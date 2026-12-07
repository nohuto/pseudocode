/*
 * XREFs of HalpHpetArmTimer
 * Callers:
 *     <none>
 * Callees:
 *     HalpHpetSetMatchValue
 *     HalSetTimerProblem
 */

__int64 __fastcall HalpHpetArmTimer(int *a1, int a2, unsigned __int64 a3)
{
  __int64 v4; // rdx

  if ( a3 < 0x80000000 )
  {
    a1[2] = a2;
    v4 = HalpHpetBaseAddress;
    a1[4] = a3;
    return HalpHpetSetMatchValue(a1, *(_DWORD *)(v4 + 240), 0);
  }
  else
  {
    HalSetTimerProblem((__int64)a1, 4, 0);
    return 3221225485LL;
  }
}
