/*
 * XREFs of IrqPolicyQuerySteeringEnabledForInterrupt
 * Callers:
 *     ProcessorpFindIdtEntriesApic
 * Callees:
 *     IrqPolicyQueryInterruptSteeringEnabled
 */

char __fastcall IrqPolicyQuerySteeringEnabledForInterrupt(int a1, __int64 a2, char a3)
{
  char v5; // cl
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  if ( IrqMachinePolicy != 6 )
  {
    return 0;
  }
  v6 = 0LL;
  v7 = 0LL;
  LODWORD(v6) = a1;
  BYTE5(v6) = a3;
  v5 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
  if ( (unsigned int)(a1 + 0x100000) > 0xFFFFE )
  {
    v5 = 1;
  }
  BYTE6(v6) = 1;
  BYTE4(v6) = v5;
  LOWORD(v7) = 0;
  *((_QWORD *)&v6 + 1) = KeQueryGroupAffinity(0);
  return IrqPolicyQueryInterruptSteeringEnabled(&v6);
}
