/*
 * XREFs of ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x18001117C
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800106A0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x1801B80E0 (-_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z.c)
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1801DEC64 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     GetSearchDepth @ 0x180011330 (GetSearchDepth.c)
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x1801A92A8 (-_UpdateColors@CDefView@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_ApplySettings(IUnknown **this, int a2, int a3)
{
  _DWORD *v6; // r8
  unsigned int v7; // esi
  int v8; // ecx
  unsigned int v9; // ebx
  IUnknown *v10; // rcx
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v12; // [rsp+28h] [rbp-30h] BYREF

  memset(&v12, 0, sizeof(v12));
  SHGetSetSettings(&v12, 0x1800400u, 0);
  v6 = this + 111;
  if ( a2 || (unsigned __int8)(*(_BYTE *)&v12 & 0x80) >> 7 != ((*v6 & 0x800) != 0) )
  {
    *v6 ^= (*v6 ^ (*(_DWORD *)&v12 >> 7 << 11)) & 0x800;
    if ( a3 )
      CDefView::_UpdateColors((CDefView *)this);
  }
  v7 = 136314880;
  v8 = SHRegGetBoolValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"FullRowSelect",
         1)
     ? 0x200000
     : 0;
  v9 = v8 | 0x8000000;
  if ( (*((_BYTE *)&v12 + 28) & 8) == 0 )
    v9 = v8;
  if ( ((_DWORD)this[181] & 0x1000000) == 0 )
  {
    v7 = 153092096;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           this[18],
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_000214e2_0000_0000_c000_000000000046,
           &ppvOut) >= 0 )
      v9 |= 0x1000000u;
    if ( ppvOut )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  ((void (__fastcall *)(IUnknown *, _QWORD, _QWORD))this[173]->lpVtbl[3].QueryInterface)(this[173], v7, v9);
  GetSearchDepth(this[18], this + 154);
  v10 = this[162];
  if ( v10 )
    ((void (__fastcall *)(IUnknown *))v10->lpVtbl[14].AddRef)(v10);
}
