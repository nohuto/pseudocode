/*
 * XREFs of xxxMNDragLeave
 * Callers:
 *     NtUserMNDragLeave
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxUnlockMenuStateInternal@@YAHPEAUtagMENUSTATE@@H@Z
 *     UnlockMFMWFPWindow
 *     xxxMNSetGapState
 */

__int64 __fastcall xxxMNDragLeave(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v4; // r8d
  unsigned int v5; // edx
  struct tagWND *v6; // rcx

  v2 = *((_QWORD *)PtiCurrent(a1, a2) + 82);
  if ( !v2 )
  {
    return 0LL;
  }
  v4 = *(_DWORD *)(v2 + 92);
  v5 = *(_DWORD *)(v2 + 88);
  v6 = *(struct tagWND **)(v2 + 80);
  ++*(_DWORD *)(v2 + 40);
  xxxMNSetGapState(v6, v5, v4, 0);
  UnlockMFMWFPWindow((__int64 *)(v2 + 80));
  *(_DWORD *)(v2 + 88) = -1;
  *(_DWORD *)(v2 + 92) = 0;
  *(_DWORD *)(v2 + 8) &= ~0x8000u;
  xxxUnlockMenuStateInternal((struct tagMENUSTATE *)v2, 1LL);
  return 1LL;
}
