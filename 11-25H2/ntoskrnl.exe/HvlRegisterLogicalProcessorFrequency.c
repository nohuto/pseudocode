/*
 * XREFs of HvlRegisterLogicalProcessorFrequency
 * Callers:
 *     PpmScaleIdleStateValues
 * Callees:
 *     HvlpSetPowerProperty
 *     memset_0
 */

__int64 __fastcall HvlRegisterLogicalProcessorFrequency(int a1, int a2)
{
  __int128 v5; // [rsp+20h] [rbp-228h] BYREF
  int v6; // [rsp+30h] [rbp-218h]

  DWORD1(v5) = 0;
  memset_0(&v5, 0, 0x214uLL);
  LODWORD(v5) = 2;
  DWORD2(v5) = a1;
  v6 = a2;
  return HvlpSetPowerProperty(&v5);
}
