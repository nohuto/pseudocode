/*
 * XREFs of ?Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804552A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180021B88 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ApplyFileAttributesAsync@CFilePropSheetPage@@QEAAXPEBUATTRIBUTESTATE@@PEAUHWND__@@@Z @ 0x1803892D0 (-ApplyFileAttributesAsync@CFilePropSheetPage@@QEAAXPEBUATTRIBUTESTATE@@PEAUHWND__@@@Z.c)
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180389F90 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     CFilePropSheetPage_Create @ 0x18039BF30 (CFilePropSheetPage_Create.c)
 *     ??1?$CComPtr@VCFilePropSheetPage@@@ATL@@QEAA@XZ @ 0x180454C0C (--1-$CComPtr@VCFilePropSheetPage@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHideSelectedCommand::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int v6; // edi
  struct IShellItemArray *v7; // rdx
  CFilePropSheetPage *v8; // rbx
  CFilePropSheetPage *v10; // [rsp+20h] [rbp-40h] BYREF
  __int128 v11; // [rsp+28h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h]
  int v13; // [rsp+40h] [rbp-20h]
  HWND phwnd; // [rsp+48h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-10h] BYREF

  v10 = 0LL;
  v6 = CFilePropSheetPage_Create(&v10);
  if ( v6 >= 0 )
  {
    v7 = a2;
    v8 = v10;
    v6 = CFilePropSheetPage::InitWithItems(v10, v7, a3);
    if ( v6 >= 0 )
    {
      v11 = *(_OWORD *)((char *)v8 + 1304);
      v12 = *((_QWORD *)v8 + 165);
      v13 = *((_DWORD *)v8 + 332);
      DWORD1(v11) = DWORD1(v11) != 1;
      phwnd = 0LL;
      GetWindowFromSite(*(this - 1), &phwnd);
      CFilePropSheetPage::ApplyFileAttributesAsync(v8, (const struct ATTRIBUTESTATE *)&v11, phwnd);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             *(this - 1),
             &GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
             &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 3LL);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
    }
  }
  ATL::CComPtr<CFilePropSheetPage>::~CComPtr<CFilePropSheetPage>(&v10);
  return (unsigned int)v6;
}
