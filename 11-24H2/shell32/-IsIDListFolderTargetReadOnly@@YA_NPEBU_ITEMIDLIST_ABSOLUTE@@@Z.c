/*
 * XREFs of ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800ADA10
 * Callers:
 *     ?QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18001E450 (-QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?GetState@CNewItemCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180149580 (-GetState@CNewItemCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetTargetFolderIDList @ 0x1800ADE4C (SHGetTargetFolderIDList.c)
 *     ?IsFolderItemReadOnly@@YA_NPEAUIShellItem@@@Z @ 0x1801811F8 (-IsFolderItemReadOnly@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall IsIDListFolderTargetReadOnly(const ITEMIDLIST *a1)
{
  bool v1; // bl
  int v2; // eax
  HRESULT v3; // eax
  bool Only; // di
  void *v5; // rcx
  void *v7; // rcx
  void *ppv; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = 0;
  v2 = SHGetTargetFolderIDList(a1);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4C5,
      (int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v2);
  }
  else
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v3 = SHCreateItemFromIDList(0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4C8,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v3);
      v7 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    else
    {
      Only = IsFolderItemReadOnly((struct IShellItem *)ppv);
      v5 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
      }
      v1 = Only;
    }
  }
  CoTaskMemFree(0LL);
  return v1;
}
