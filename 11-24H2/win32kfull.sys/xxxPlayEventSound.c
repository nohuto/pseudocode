/*
 * XREFs of xxxPlayEventSound
 * Callers:
 *     NtUserPlayEventSound
 *     xxxMenuWindowProc
 *     xxxMNCancel
 *     xxxMNOpenHierarchy
 *     xxxSnapWindow
 *     xxxSysCommand
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxPlaySoundAsynchronous@CUserPlaySound@@SAJK@Z
 */

__int64 __fastcall xxxPlayEventSound(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  struct tagTHREADINFO *v3; // rdi
  __int64 v4; // rcx

  v2 = a1;
  v3 = PtiCurrent(a1, a2);
  if ( (*(_DWORD *)(W32GetUserSessionState(v4) + 54352) & 0x1000000) != 0
    && (_InterlockedCompareExchange((volatile signed __int32 *)v3 + 134, 0, 0) & 4) == 0 )
  {
    CUserPlaySound::xxxPlaySoundAsynchronous(v2);
  }
  return 1LL;
}
