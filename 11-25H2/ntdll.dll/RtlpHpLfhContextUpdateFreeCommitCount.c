/*
 * XREFs of RtlpHpLfhContextUpdateFreeCommitCount
 * Callers:
 *     RtlpHpLfhOwnerRunMaintenance
 *     RtlpHpLfhSubsegmentFree
 *     RtlpHpLfhSubsegmentReformatAsMulti
 *     RtlpHpLfhSubsegmentReformatAsSingle
 * Callees:
 *     RtlpHpTlLogGCScheduled
 *     TpSetTimerEx
 */

int __fastcall RtlpHpLfhContextUpdateFreeCommitCount(__int64 a1, __int64 a2, signed __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  v3 = *(__int16 *)(a1 + 66);
  _InterlockedAdd64((volatile signed __int64 *)(v3 + a1 + 24), a3);
  if ( a3 > 0 )
  {
    v4 = a1 + ((unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6);
    if ( !*(_BYTE *)(v4 + 92) )
    {
      LODWORD(v3) = qword_1801D3300;
      if ( !(_DWORD)qword_1801D3300 )
      {
        if ( Timer )
        {
          if ( !byte_1801D7928 )
          {
            LODWORD(v3) = _InterlockedCompareExchange((volatile signed __int32 *)&qword_1801D3300, 1, 0);
            if ( !(_DWORD)v3 )
            {
              LODWORD(v3) = TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
              if ( (RtlpHpHeapFeatures & 8) != 0 )
              {
                LODWORD(v3) = RtlpHpTlLogGCScheduled(v6, v5, v7, v8);
              }
            }
          }
        }
      }
      *(_BYTE *)(v4 + 92) = 1;
    }
  }
  return v3;
}
