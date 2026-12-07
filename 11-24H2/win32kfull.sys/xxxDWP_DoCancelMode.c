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

void __fastcall xxxDWP_DoCancelMode(struct tagWND *a1, __int64 a2)
{
  struct tagTHREADINFO *v3; // rsi
  struct tagWND *v4; // rbp
  struct tagTHREADINFO *v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 UserSessionState; // rax
  char v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = PtiCurrent((__int64)a1, a2);
  v4 = *(struct tagWND **)(*((_QWORD *)v3 + 59) + 128LL);
  v5 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 2);
  v6 = *((_QWORD *)v5 + 82);
  if ( v6 )
  {
    v5 = *(struct tagTHREADINFO **)v6;
    if ( a1 == *(struct tagWND **)(*(_QWORD *)v6 + 8LL) && (*(_DWORD *)(v6 + 8) & 0x100) == 0 )
    {
      MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock(
        (MenuStateOwnerLockxxxUnlock *)&v11,
        (struct tagTHREADINFO **)v6);
      xxxEndMenu(v6);
      MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v11, v7);
    }
  }
  if ( v4 == a1 )
  {
    v8 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 760LL);
    if ( v8 && *(_QWORD *)(v8 + 48) )
    {
      xxxEndScroll((HWND)a1, 1LL);
    }
    v9 = *((_QWORD *)v3 + 90);
    if ( v9 )
    {
      *(_DWORD *)(v9 + 200) |= 8u;
      _InterlockedAnd((volatile signed __int32 *)v3 + 134, 0xFFFF7FFF);
      UserSessionState = W32GetUserSessionState(v8);
      CCursorClip::ClearClip(*(_QWORD *)(UserSessionState + 37424));
    }
    xxxReleaseCapture(v8, (__int64)v5);
  }
}
