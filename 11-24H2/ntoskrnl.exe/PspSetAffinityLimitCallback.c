/*
 * XREFs of PspSetAffinityLimitCallback
 * Callers:
 *     <none>
 * Callees:
 *     PspCheckJobAccessState
 */

__int64 __fastcall PspSetAffinityLimitCallback(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a1 + 500) & 0x4000000) == 0 || (*(_DWORD *)(a1 + 496) & 1) != 0 )
  {
    return 0LL;
  }
  else
  {
    return PspCheckJobAccessState(a2, a1);
  }
}
