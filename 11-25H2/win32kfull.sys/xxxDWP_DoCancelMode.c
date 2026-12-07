/*
 * XREFs of ?xxxDWP_DoCancelMode@@YAXPEAUtagWND@@@Z
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0MenuStateOwnerLockxxxUnlock@@QEAA@PEAUtagMENUSTATE@@@Z
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxEndMenu
 *     xxxEndScroll
 *     xxxReleaseCapture
 */

void __fastcall xxxDWP_DoCancelMode(struct tagWND *a1)
{
  struct tagTHREADINFO *v2; // rsi
  struct tagWND *v3; // rbp
  struct tagTHREADINFO *v4; // rdx
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 UserSessionState; // rax
  char v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = PtiCurrent();
  v3 = *(struct tagWND **)(*((_QWORD *)v2 + 59) + 128LL);
  v4 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 2);
  v5 = *((_QWORD *)v4 + 82);
  if ( v5 )
  {
    v4 = *(struct tagTHREADINFO **)v5;
    if ( a1 == *(struct tagWND **)(*(_QWORD *)v5 + 8LL) && (*(_DWORD *)(v5 + 8) & 0x100) == 0 )
    {
      MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock(
        (MenuStateOwnerLockxxxUnlock *)&v9,
        (struct tagTHREADINFO **)v5);
      xxxEndMenu(v5);
      MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v9);
    }
  }
  if ( v3 == a1 )
  {
    v6 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 760LL);
    if ( v6 && *(_QWORD *)(v6 + 48) )
    {
      xxxEndScroll((HWND)a1, 1LL);
    }
    v7 = *((_QWORD *)v2 + 90);
    if ( v7 )
    {
      *(_DWORD *)(v7 + 200) |= 8u;
      _InterlockedAnd((volatile signed __int32 *)v2 + 134, 0xFFFF7FFF);
      UserSessionState = W32GetUserSessionState(v6, v4);
      CCursorClip::ClearClip(*(_QWORD *)(UserSessionState + 37424));
    }
    xxxReleaseCapture();
  }
}
