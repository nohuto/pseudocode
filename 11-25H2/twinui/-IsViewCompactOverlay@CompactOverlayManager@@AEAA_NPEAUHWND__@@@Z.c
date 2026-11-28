/*
 * XREFs of ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUHWND__@@@Z @ 0x180178540
 * Callers:
 *     ?OnShellHookMessage@CompactOverlayManager@@UEAAJ_K_J@Z @ 0x180178600 (-OnShellHookMessage@CompactOverlayManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180038988 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CompactOverlayManager::IsViewCompactOverlay(CompactOverlayManager *this, HWND a2)
{
  char v4; // si
  _RTL_CRITICAL_SECTION *v5; // rdi
  char v6; // bl
  _RTL_CRITICAL_SECTION *v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+60h] [rbp+18h] BYREF
  int v10; // [rsp+68h] [rbp+20h]

  v4 = 0;
  v10 = 0;
  v9 = 0;
  if ( (int)CompactOverlayManager::EnsurePositioner(this) < 0 )
  {
    v5 = v8;
LABEL_6:
    v6 = 0;
    goto LABEL_7;
  }
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 816);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 816));
  v4 = 1;
  v10 = 1;
  if ( (*(int (__fastcall **)(_QWORD, HWND, int *))(**((_QWORD **)this + 91) + 80LL))(*((_QWORD *)this + 91), a2, &v9) < 0
    || !v9 )
  {
    goto LABEL_6;
  }
  v6 = 1;
LABEL_7:
  if ( (v4 & 1) != 0 && v5 )
    LeaveCriticalSection(v5);
  return v6;
}
