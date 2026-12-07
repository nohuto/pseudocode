/*
 * XREFs of KiConfigureCpuSetSchedulingInformation
 * Callers:
 *     KeConfigureHeteroProcessors
 *     KiConfigureSchedulingInformation
 * Callees:
 *     KeIsEmptyAffinityEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

__int64 __fastcall KiConfigureCpuSetSchedulingInformation(__int64 a1)
{
  unsigned __int8 CurrentIrql; // bp
  signed __int64 v3; // rax
  signed __int64 v4; // rtt
  _WORD *v5; // r14
  unsigned __int16 *v6; // r15
  _BYTE *v7; // rbx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rsi
  __int64 v10; // r12
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  __int64 result; // rax

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  KxAcquireSpinLock(&KiCpuSetLock);
  _m_prefetchw(&KiCpuSetSequence);
  v3 = KiCpuSetSequence;
  while ( (v3 & 1) != 0 )
  {
    v3 = KiCpuSetSequence;
LABEL_17:
    _mm_pause();
  }
  v4 = v3;
  v3 = _InterlockedCompareExchange64((volatile signed __int64 *)&KiCpuSetSequence, v3 + 1, v3);
  if ( v4 != v3 )
  {
    goto LABEL_17;
  }
  v5 = (_WORD *)(a1 + 44800);
  v6 = (unsigned __int16 *)(a1 + 44800);
  v7 = (_BYTE *)(KiCpuSetData
               + 16 * (*(unsigned __int8 *)(a1 + 209) + ((unsigned __int64)*(unsigned __int8 *)(a1 + 208) << 6)));
  *v7 = *(_BYTE *)(a1 + 208);
  v7[1] = *(_BYTE *)(a1 + 209);
  _BitScanForward64(&v8, *(_QWORD *)(a1 + 36448));
  v9 = 0LL;
  v7[2] = v8;
  v10 = 5LL;
  do
  {
    if ( !(unsigned int)KeIsEmptyAffinityEx(v6) )
    {
      v11 = *(unsigned __int8 *)(a1 + 208);
      if ( (unsigned __int16)v11 >= *v5 )
      {
        v9 = 0LL;
      }
      else
      {
        v9 = *(_QWORD *)&v5[4 * v11 + 4];
      }
    }
    v6 += 132;
    v5 += 132;
    --v10;
  }
  while ( v10 );
  if ( v9 )
  {
    _BitScanForward64(&v12, v9);
    v7[3] = v12;
  }
  _BitScanForward64(&v13, *(_QWORD *)(*(_QWORD *)(a1 + 192) + 128LL));
  v7[4] = v13;
  v7[5] = *(_BYTE *)(a1 + 35336) != 0;
  v7[6] = *(_BYTE *)(a1 + 35337);
  ++KiCpuSetSequence;
  KxReleaseSpinLock((volatile signed __int64 *)&KiCpuSetLock);
  if ( KiIrqlFlags )
  {
    LOBYTE(v14) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
