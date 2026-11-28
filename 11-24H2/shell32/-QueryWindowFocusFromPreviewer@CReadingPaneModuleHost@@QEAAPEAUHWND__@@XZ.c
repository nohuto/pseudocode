/*
 * XREFs of ?QueryWindowFocusFromPreviewer@CReadingPaneModuleHost@@QEAAPEAUHWND__@@XZ @ 0x1801556C4
 * Callers:
 *     ?HasFocusIO@CReadingPaneModuleInner@@UEAAJXZ @ 0x180155650 (-HasFocusIO@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z @ 0x180155740 (-QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HWND __fastcall CReadingPaneModuleHost::QueryWindowFocusFromPreviewer(CReadingPaneModuleHost *this)
{
  CPreviewHost *v1; // rcx
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(CPreviewHost *__hidden, HWND *); // rax
  int v4; // eax
  HWND v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = (CPreviewHost *)*((_QWORD *)this + 41);
  v2 = 0LL;
  v6 = 0LL;
  if ( v1 )
  {
    v3 = *(__int64 (__fastcall **)(CPreviewHost *__hidden, HWND *))(*(_QWORD *)v1 + 64LL);
    if ( v3 == CPreviewHost::QueryWindowFocus )
      v4 = CPreviewHost::QueryWindowFocus(v1, &v6);
    else
      v4 = v3(v1, &v6);
    if ( v4 >= 0 )
      return v6;
  }
  return (HWND)v2;
}
