/*
 * XREFs of ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z
 * Callers:
 *     ?_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?GetState@COpenSearchViewSiteState@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     INamedPropertyStore_GetString
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall GetOpenSearchUrl(struct IShellItemArray *a1, struct IUnknown *a2, unsigned __int16 **a3)
{
  int ItemAt; // ebx
  unsigned __int16 *v7; // [rsp+30h] [rbp-30h] BYREF
  struct _GUID v8; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v9; // [rsp+48h] [rbp-18h] BYREF
  struct IShellItem *v10; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  if ( a1 )
  {
    ItemAt = IShellItemArray_GetItemAt(a1, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v10);
    if ( ItemAt >= 0 )
    {
      v9 = 0LL;
      ItemAt = GetScopeFromSearch(v10, &v9);
      if ( ItemAt >= 0 )
      {
        *(_QWORD *)v8.Data4 = 0LL;
        ItemAt = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, unsigned __int8 *))v9->lpVtbl->BindToHandler)(
                   v9,
                   0LL,
                   &BHID_SFObject,
                   &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   v8.Data4);
        if ( ItemAt >= 0 )
        {
          v7 = 0LL;
          ItemAt = INamedPropertyStore_GetString(
                     *(struct INamedPropertyStore **)v8.Data4,
                     (__int64)L"OpenSearchHTMLRolloverTemplate",
                     &v7);
          if ( ItemAt >= 0 )
          {
            if ( *v7 )
            {
              *(_QWORD *)&v8.Data1 = 0LL;
              ItemAt = GetCurrentWordWheelText(a2, &v8);
              if ( ItemAt >= 0 )
              {
                ItemAt = ReplaceSearchTerms(v7, *(const unsigned __int16 **)&v8.Data1, a3);
              }
              CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v8);
            }
            else
            {
              ItemAt = -2147467259;
            }
          }
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v7);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v8.Data4);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
    }
  }
  else
  {
    ItemAt = -2147467259;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
  return (unsigned int)ItemAt;
}
