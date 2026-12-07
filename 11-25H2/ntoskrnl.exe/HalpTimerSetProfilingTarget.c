/*
 * XREFs of HalpTimerSetProfilingTarget
 * Callers:
 *     Amd64SetInterval
 *     EmonSetIntervalEnhanced
 *     EmonSetIntervalOriginal
 * Callees:
 *     HalpDisableInterrupts
 */

bool HalpTimerSetProfilingTarget()
{
  bool result; // al
  __int64 v1; // r8
  __int64 v2; // r10
  int v3; // r11d
  int v4; // edx

  result = HalpDisableInterrupts();
  v1 = HalpProfileData;
  v2 = 296LL * KeGetPcr()->Prcb.Number;
  *(_DWORD *)(v2 + HalpProfileData + 20) = 0;
  *(_DWORD *)(v2 + v1 + 24) = v3;
  *(_DWORD *)(v2 + v1 + 16) = v4;
  *(_DWORD *)(v2 + v1 + 28) = v4;
  if ( result )
  {
    _enable();
  }
  return result;
}
