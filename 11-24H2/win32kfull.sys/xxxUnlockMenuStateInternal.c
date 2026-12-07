/*
 * XREFs of ?xxxUnlockMenuStateInternal@@YAHPEAUtagMENUSTATE@@H@Z
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNDragLeave
 *     xxxMNDragOver
 *     xxxMNStartMenuState
 * Callees:
 *     xxxMNEndMenuState
 */

__int64 __fastcall xxxUnlockMenuStateInternal(struct tagMENUSTATE *a1, __int64 a2)
{
  int v4; // r9d

  if ( (*((_DWORD *)a1 + 10))-- != 1 )
  {
    return 0LL;
  }
  v4 = *((_DWORD *)a1 + 2);
  if ( (v4 & 4) != 0 && (**(_DWORD **)a1 & 0x8000) == 0 )
  {
    return 0LL;
  }
  if ( !(_DWORD)a2 && (v4 & 0x1000000) == 0 )
  {
    return 0LL;
  }
  xxxMNEndMenuState((__int64)a1, a2);
  return 1LL;
}
