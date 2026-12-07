/*
 * XREFs of ?_ShouldFrostCrashedWindow@@YAHPEAUtagWND@@@Z
 * Callers:
 *     ?xxxFrostCrashedWindow@@YAPEAUHWND__@@PEAUtagWND@@PEAU1@@Z
 * Callees:
 *     ?IsGhostWindowClass@@YA_NPEBUtagWND@@@Z
 *     _GetDesktopWindow
 *     _IsTopLevelWindow
 *     IsWindowBeingDestroyed
 */

__int64 __fastcall _ShouldFrostCrashedWindow(struct tagWND *a1)
{
  __int64 v1; // rdi
  unsigned int v3; // ebx
  __int64 *v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx

  v1 = *((_QWORD *)a1 + 2);
  v3 = 0;
  v4 = *(__int64 **)(v1 + 464);
  if ( !(unsigned int)IsWindowBeingDestroyed((__int64)a1)
    && IsTopLevelWindow((__int64)a1)
    && *(_QWORD *)(v1 + 496) == *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20328)
    && !IsGhostWindowClass(a1, v7)
    && (*(_DWORD *)(*(_QWORD *)(v1 + 464) + 12LL) & 0x8000000) == 0
    && *v4 != *(_QWORD *)(W32GetUserGdiSessionState(v9, v8) + 40)
    && !(unsigned int)IsProcessDwm(*v4)
    && !PsGetProcessDebugPort(**(_QWORD **)(v1 + 464))
    && (*(_DWORD *)(v1 + 680) > 0x9900u || (*(_DWORD *)(v1 + 696) & 0x80000) == 0)
    && a1 != (struct tagWND *)GetDesktopWindow((__int64)a1) )
  {
    return 1;
  }
  return v3;
}
