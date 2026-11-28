/*
 * XREFs of ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z @ 0x1802A6144
 * Callers:
 *     ?GetState@COpenSearchViewSiteState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802A6850 (-GetState@COpenSearchViewSiteState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802AEAE0 (-_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18002659C (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180181F04 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     INamedPropertyStore_GetString @ 0x1801E28F4 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x180280AD4 (-GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z @ 0x180288280 (-ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
          ItemAt = INamedPropertyStore_GetString(*(__int64 **)v8.Data4, (__int64)L"OpenSearchHTMLRolloverTemplate", &v7);
          if ( ItemAt >= 0 )
          {
            if ( *v7 )
            {
              *(_QWORD *)&v8.Data1 = 0LL;
              ItemAt = GetCurrentWordWheelText(a2, &v8);
              if ( ItemAt >= 0 )
                ItemAt = ReplaceSearchTerms(v7, *(const unsigned __int16 **)&v8.Data1, a3);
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
