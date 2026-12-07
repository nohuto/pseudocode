/*
 * XREFs of KiRcuStartGracePeriodEnumCallback
 * Callers:
 *     KiRcuForEachParticipatingCpu
 * Callees:
 *     KiRcuCheckQuiescentForIdle
 */

__int64 __fastcall KiRcuStartGracePeriodEnumCallback(unsigned __int64 *a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  bool v6; // zf

  v4 = a1[2];
  v6 = *(_BYTE *)(v4 + 14567) == 0;
  *(_BYTE *)(v4 + 14565) = 1;
  if ( v6 && (unsigned int)KiRcuCheckQuiescentForIdle(a1, (__int64)a2, v4, a4) )
  {
    *a2 = 1;
  }
  return 1LL;
}
