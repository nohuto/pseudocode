/*
 * XREFs of KiRcuStartGracePeriodEnumCallback
 * Callers:
 *     KiRcuForEachParticipatingCpu
 * Callees:
 *     KiRcuCheckQuiescentForIdle
 */

__int64 __fastcall KiRcuStartGracePeriodEnumCallback(unsigned __int64 *a1, _DWORD *a2)
{
  unsigned __int64 v2; // r8
  bool v4; // zf

  v2 = a1[2];
  v4 = *(_BYTE *)(v2 + 14567) == 0;
  *(_BYTE *)(v2 + 14565) = 1;
  if ( v4 && (unsigned int)KiRcuCheckQuiescentForIdle(a1) )
  {
    *a2 = 1;
  }
  return 1LL;
}
