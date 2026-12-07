/*
 * XREFs of RtlpHpLfhSubsegmentDecBlockCounts
 * Callers:
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhOwnerGetSubsegment
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentDelayFreeProcess
 * Callees:
 *     RtlpHpTlLogGCScheduled
 *     TpSetTimerEx
 */

__int64 __fastcall RtlpHpLfhSubsegmentDecBlockCounts(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  char v6; // cl
  __int64 v7; // r10
  __int64 v8; // rbx
  char *v9; // rdx
  __int64 v10; // rdi
  unsigned int v11; // eax
  int v12; // r8d
  char *v13; // rcx
  signed __int16 v14; // ax
  signed __int64 v16; // rcx
  unsigned __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9

  v6 = *(_BYTE *)(a2 + 38);
  v7 = a3 >> 12 >> v6;
  v8 = 2 * v7;
  v9 = (char *)(2 * v7 + a2 + 8LL * *(unsigned __int8 *)(a2 + 24));
  _m_prefetchw(v9);
  LODWORD(v10) = -1;
  v11 = a4 + a3 - 1;
  v12 = 0;
  v13 = &v9[2 * ((v11 >> 12 >> v6) - (unsigned int)v7) + 2];
  if ( v9 < v13 )
  {
    do
    {
      v14 = _InterlockedDecrement16((volatile signed __int16 *)v9);
      if ( v14 )
      {
        if ( v14 == -1 )
        {
          --v12;
        }
      }
      else
      {
        ++v12;
        if ( (_DWORD)v10 == -1 )
        {
          v10 = v8 >> 1;
        }
      }
      v9 += 2;
      v8 += 2LL;
    }
    while ( v9 < v13 );
    if ( v12 )
    {
      v16 = (v12 << 12 << *(_BYTE *)(a2 + 38)) / 4096;
      _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 66) + a1 + 24), v16);
      if ( v16 > 0 )
      {
        v17 = (unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6;
        if ( !*(_BYTE *)(v17 + a1 + 92) )
        {
          if ( !(_DWORD)qword_1801D3300 )
          {
            if ( Timer )
            {
              if ( !byte_1801D7928 && !_InterlockedCompareExchange((volatile signed __int32 *)&qword_1801D3300, 1, 0) )
              {
                TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
                if ( (RtlpHpHeapFeatures & 8) != 0 )
                {
                  RtlpHpTlLogGCScheduled(v19, v18, v20, v21);
                }
              }
            }
          }
          *(_BYTE *)(v17 + a1 + 92) = 1;
        }
      }
    }
  }
  return (unsigned int)v10;
}
