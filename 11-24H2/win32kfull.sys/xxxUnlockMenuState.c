/*
 * XREFs of xxxUnlockMenuState
 * Callers:
 *     <none>
 * Callees:
 *     xxxMNEndMenuState
 */

__int64 __fastcall xxxUnlockMenuState(__int64 a1, __int64 a2)
{
  int v4; // r8d

  if ( (*(_DWORD *)(a1 + 40))-- != 1 )
  {
    return 0LL;
  }
  v4 = *(_DWORD *)(a1 + 8);
  if ( (v4 & 4) != 0 && (**(_DWORD **)a1 & 0x8000) == 0 )
  {
    return 0LL;
  }
  if ( (v4 & 0x1000000) == 0 )
  {
    return 0LL;
  }
  xxxMNEndMenuState(a1, a2);
  return 1LL;
}
