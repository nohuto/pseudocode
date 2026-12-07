/*
 * XREFs of ?_ShouldFrostSiblingWindow@@YAHPEAUtagWND@@@Z
 * Callers:
 *     ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 * Callees:
 *     ?GetFrostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     ?GetGhostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     ?IsGhostWindowClass@@YA_NPEBUtagWND@@@Z
 *     _GetDesktopWindow
 *     IsWindowBeingDestroyed
 */

__int64 __fastcall _ShouldFrostSiblingWindow(struct tagWND *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rsi
  __int64 *v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx

  v1 = 0;
  v2 = *((_QWORD *)a1 + 2);
  v4 = *(__int64 **)(v2 + 464);
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 0xC0) == 0xC0
    && !(unsigned int)IsWindowBeingDestroyed((__int64)a1)
    && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0
    && *(_QWORD *)(v2 + 496) == *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20328)
    && !IsGhostWindowClass(a1, v7)
    && !GetGhostProp(a1, v8)
    && !GetFrostProp(a1, v9)
    && (*(_DWORD *)(*(_QWORD *)(v2 + 464) + 12LL) & 0x8000000) == 0
    && *v4 != *(_QWORD *)(W32GetUserGdiSessionState(v11, v10) + 40)
    && !(unsigned int)IsProcessDwm(*v4)
    && (*(_DWORD *)(v2 + 680) > 0x9900u || (*(_DWORD *)(v2 + 696) & 0x80000) == 0)
    && a1 != (struct tagWND *)GetDesktopWindow((__int64)a1)
    && a1 != *(struct tagWND **)(*(_QWORD *)(v2 + 512) + 168LL) )
  {
    return 1;
  }
  return v1;
}
