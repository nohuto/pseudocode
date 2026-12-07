/*
 * XREFs of KiCheckPreferredHeteroProcessor
 * Callers:
 *     KeUpdateThreadTag
 *     KiQuantumEnd
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiUpdateRunTime
 * Callees:
 *     __security_check_cookie
 *     KiFindBiasedProcessorIndex
 *     KiGenerateHeteroSets
 *     KiGetProcessorClassForPolicy
 *     KiHeteroComputeThreadWorkloadProperties
 *     KiHeteroScanQueueForPreemptionSwapTarget
 *     KiIsQosGroupingActive
 *     KiIsThreadEligibleForPreemptionSwap
 *     KiReduceAffinityToRankListValuesEqualTo
 *     memset_0
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall KiCheckPreferredHeteroProcessor(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rsi
  _WORD *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // r14
  __int64 v14; // rdx
  unsigned __int8 v15; // r8
  __int64 v16; // r9
  unsigned __int8 ProcessorClassForPolicy; // bl
  __int64 v18; // r10
  unsigned __int64 i; // r10
  int v20; // r8d
  unsigned __int64 v21; // rdx
  __int64 v22; // r10
  __int64 v23; // r11
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // r10
  __int64 v27; // rcx
  __int128 v29; // [rsp+30h] [rbp-59h] BYREF
  int v30; // [rsp+40h] [rbp-49h]
  char v31; // [rsp+44h] [rbp-45h]
  __int128 v32; // [rsp+48h] [rbp-41h] BYREF
  __int64 v33; // [rsp+58h] [rbp-31h]
  int v34; // [rsp+60h] [rbp-29h]
  _BYTE Destination[64]; // [rsp+70h] [rbp-19h] BYREF

  v33 = 0LL;
  v30 = 0;
  v31 = 0;
  v32 = 0LL;
  v29 = 0LL;
  memset_0(Destination, 0, sizeof(Destination));
  if ( KeHeteroSystem )
  {
    KiHeteroComputeThreadWorkloadProperties(a1, (__int64)&v29);
    v6 = *(_QWORD *)(a2 + 192);
    v7 = *(_WORD **)(a1 + 576);
    v8 = *(unsigned __int16 *)(v6 + 136);
    v9 = (unsigned __int16)v8 >= *v7 ? 0LL : *(_QWORD *)&v7[4 * v8 + 4];
    if ( (v9 & *(_QWORD *)(v6 + 128)) != 0 )
    {
      KiGenerateHeteroSets(*(_QWORD *)(a2 + 192), v9, v30, SDWORD1(v29), SDWORD2(v29), (__int64)&v32);
      if ( (*(_QWORD *)(a2 + 200) & v33) == 0 )
      {
        return 1LL;
      }
      if ( KiIsQosGroupingActive() && ((DWORD1(v29) - 1) & 0xFFFFFFFA) == 0 )
      {
        if ( KeHeteroSystemQos )
        {
          v11 = *(_QWORD *)(v6 + 328);
          if ( (v11 & v10) != 0 && (v11 & *(_QWORD *)(a2 + 200)) == 0 )
          {
            return 1LL;
          }
        }
      }
      if ( (*(_QWORD *)(a2 + 200) & (unsigned __int64)v32) == 0 )
      {
        v12 = *(_QWORD *)(v6 + 24) & v10;
        v13 = *(_QWORD *)(a2 + 200) | *(_QWORD *)(v6 + 16);
        if ( (v13 & *(_QWORD *)(a2 + 36448)) != *(_QWORD *)(a2 + 36448) )
        {
          if ( v12 )
          {
            v10 &= *(_QWORD *)(v6 + 24);
          }
          v12 = v10;
        }
        RtlCopyVolatileMemory(Destination, (const volatile void *)(v6 + 576), 0x40uLL);
        v14 = 0LL;
        v15 = 0;
        v16 = 0LL;
        do
        {
          if ( _bittest64(&v12, v15) && Destination[v16] < Destination[*(unsigned __int8 *)(a2 + 209)] )
          {
            v14 |= 1LL << v16;
          }
          ++v15;
          ++v16;
        }
        while ( v15 < 0x40u );
        if ( (v14 & (unsigned __int64)v32) != 0 )
        {
          return 1LL;
        }
        if ( a3 )
        {
          ProcessorClassForPolicy = KiGetProcessorClassForPolicy(a2, SHIDWORD(v29), v30);
          for ( i = *((_QWORD *)&v32 + 1) & v18; i; i = ~*(_QWORD *)(v23 + 200) & v22 )
          {
            v20 = *(unsigned __int16 *)(v6 + 136);
            v34 = 0;
            _BitScanReverse64(&v21, i);
            if ( (unsigned __int8)KiGetProcessorClassForPolicy(
                                    *((_QWORD *)&KiProcessorBlock
                                    + *((unsigned int *)qword_140F23608 + (unsigned int)(v21 + (v20 << 6)))),
                                    SHIDWORD(v29),
                                    v30) > ProcessorClassForPolicy )
            {
              return 1LL;
            }
          }
          if ( KiIsThreadEligibleForPreemptionSwap(&v29)
            && !*(_DWORD *)(a2 + 33752)
            && !*(_DWORD *)(*(_QWORD *)(a2 + 36424) + 8LL) )
          {
            v24 = *(_QWORD *)(v6 + 80) & *((_QWORD *)&v32 + 1) & ~v13;
            if ( (v13 & *(_QWORD *)(a2 + 36448)) == *(_QWORD *)(a2 + 36448) )
            {
              RtlCopyVolatileMemory(Destination, (const volatile void *)(v6 + 512), 0x40uLL);
              v24 = KiReduceAffinityToRankListValuesEqualTo(v24, (__int64)Destination);
            }
            if ( v24 )
            {
              v25 = *(unsigned int *)(a1 + 588);
              v26 = *((_QWORD *)&KiProcessorBlock + v25);
              v27 = (v24 & *(_QWORD *)(v26 + 36416)) != 0
                  ? *((_QWORD *)&KiProcessorBlock + v25)
                  : *((_QWORD *)&KiProcessorBlock
                    + (unsigned int)KiFindBiasedProcessorIndex(
                                      *(unsigned __int8 *)(v26 + 208),
                                      *(unsigned __int8 *)(v26 + 209),
                                      v24));
              if ( KiHeteroScanQueueForPreemptionSwapTarget(*(_QWORD *)(v27 + 36424), v26, a2, v24, (__int64)&v29) )
              {
                return 1LL;
              }
            }
          }
        }
      }
    }
  }
  return 0LL;
}
