/*
 * XREFs of s_GetShellItemBasedOnSelectionModel @ 0x18052FCEC
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18052E8B0 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18052ED10 (-Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18052EF80 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A5980 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1800A6B38 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AFC1C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1802A88A0 (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall s_GetShellItemBasedOnSelectionModel(
        struct IShellItemArray *a1,
        struct IUnknown *a2,
        int a3,
        _QWORD *a4)
{
  int EstimatedCount; // ebx
  void *v10; // [rsp+20h] [rbp-20h] BYREF
  struct IUnknown *v11; // [rsp+28h] [rbp-18h] BYREF

  EstimatedCount = -2147467259;
  v11 = 0LL;
  *a4 = 0LL;
  if ( a1 )
  {
    LODWORD(v10) = 0;
    EstimatedCount = IShellItemArray_GetEstimatedCount(a1, (unsigned int *)&v10);
    if ( EstimatedCount >= 0 )
    {
      if ( (_DWORD)v10 )
      {
        EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IUnknown **))a1->lpVtbl->GetItemAt)(
                           a1,
                           0LL,
                           &v11);
        if ( EstimatedCount >= 0 )
        {
          if ( a3 != 7 && !IsLibrary((struct IShellItem *)v11) )
          {
            ATL::AtlComPtrAssign(&v11, 0LL);
            EstimatedCount = -2147467259;
          }
          if ( EstimatedCount >= 0 )
            goto LABEL_18;
        }
      }
      else
      {
        EstimatedCount = -2147023728;
      }
    }
  }
  if ( a3 != 7 )
  {
    v10 = 0LL;
    EstimatedCount = IUnknown_QueryCurrentView(a2, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v10);
    if ( EstimatedCount >= 0 )
    {
      EstimatedCount = (*(__int64 (__fastcall **)(void *, GUID *, struct IUnknown **))(*(_QWORD *)v10 + 40LL))(
                         v10,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         &v11);
      if ( EstimatedCount >= 0 && !IsLibrary((struct IShellItem *)v11) )
        EstimatedCount = -2147467259;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
  }
  if ( EstimatedCount >= 0 )
LABEL_18:
    ((void (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))v11->lpVtbl->QueryInterface)(
      v11,
      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
      a4);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
  return (unsigned int)EstimatedCount;
}
