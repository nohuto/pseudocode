/*
 * XREFs of ?_ApplyFolderSettings@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z @ 0x1802CB9F4
 * Callers:
 *     ?SetFolderSettings@CExplorerBrowser@@UEAAJPEBUFOLDERSETTINGS@@@Z @ 0x1802CB7E0 (-SetFolderSettings@CExplorerBrowser@@UEAAJPEBUFOLDERSETTINGS@@@Z.c)
 * Callees:
 *     ?_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z @ 0x1801BE718 (-_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::_ApplyFolderSettings(CExplorerBrowser *this, struct IShellView *a2)
{
  int v4; // edi
  struct IShellViewVtbl *lpVtbl; // rax
  struct IShellViewVtbl *v6; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  struct FOLDERSETTINGS v10; // [rsp+30h] [rbp-18h] BYREF

  v4 = -2147024809;
  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    v8 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IShellView *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a2,
           &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           &v8) >= 0 )
    {
      v10 = 0LL;
      if ( !(unsigned int)CExplorerBrowser::_DetermineViewMode(this, 0LL, &v10) )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, *((unsigned int *)this + 148));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v6 = a2->lpVtbl;
    v9 = 0LL;
    v4 = ((__int64 (__fastcall *)(struct IShellView *, GUID *, __int64 *))v6->QueryInterface)(
           a2,
           &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
           &v9);
    if ( v4 >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v9 + 192LL))(
        v9,
        0xFFFFFFFFLL,
        *((unsigned int *)this + 149));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v4;
}
