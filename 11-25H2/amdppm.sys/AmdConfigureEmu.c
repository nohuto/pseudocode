/*
 * XREFs of AmdConfigureEmu
 * Callers:
 *     <none>
 * Callees:
 *     AmdPctPlatformCounterState
 */

__int64 __fastcall AmdConfigureEmu(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v3; // r10

  result = AmdPctPlatformCounterState(a1, a2);
  *(_QWORD *)(result + 32) = v3;
  return result;
}
