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

__int64 xxxMNDragLeave()
{
  __int64 v0; // rdi
  int v2; // r8d
  unsigned int v3; // edx
  struct tagWND *v4; // rcx

  v0 = *((_QWORD *)PtiCurrent() + 82);
  if ( !v0 )
  {
    return 0LL;
  }
  v2 = *(_DWORD *)(v0 + 92);
  v3 = *(_DWORD *)(v0 + 88);
  v4 = *(struct tagWND **)(v0 + 80);
  ++*(_DWORD *)(v0 + 40);
  xxxMNSetGapState(v4, v3, v2, 0);
  UnlockMFMWFPWindow((__int64 *)(v0 + 80));
  *(_DWORD *)(v0 + 88) = -1;
  *(_DWORD *)(v0 + 92) = 0;
  *(_DWORD *)(v0 + 8) &= ~0x8000u;
  xxxUnlockMenuStateInternal((struct tagMENUSTATE *)v0, 1);
  return 1LL;
}
