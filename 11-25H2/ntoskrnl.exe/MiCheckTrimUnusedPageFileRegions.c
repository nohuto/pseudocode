/*
 * XREFs of MiCheckTrimUnusedPageFileRegions
 * Callers:
 *     MiWorkingSetManager
 * Callees:
 *     ExQueueWorkItemToPartition
 *     MiNumberWsSwapPagefiles
 *     PsReferencePartitionSafe
 */

char __fastcall MiCheckTrimUnusedPageFileRegions(__int64 a1)
{
  unsigned __int64 v1; // rax
  __int64 *v2; // r10
  __int64 v3; // r8
  __int64 *v4; // r10
  signed __int32 v6[10]; // [rsp+0h] [rbp-28h] BYREF

  LODWORD(v1) = MiNumberWsSwapPagefiles(a1);
  if ( (_DWORD)v1 )
  {
    if ( !v2[140] )
    {
      _InterlockedOr(v6, 0);
      v1 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias - v2[141];
      if ( v1 >= 0x861C46800LL )
      {
        if ( byte_140E302C1 )
        {
          LOBYTE(v1) = LOBYTE(SharedUserData.InterruptTime.LowPart) - LOBYTE(SharedUserData.InterruptTimeBias);
          v2[141] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias - 33000000000LL;
        }
        else
        {
          LOBYTE(v1) = PsReferencePartitionSafe(v2[23], 36000000000LL, 0LL, 0xFFFFF780000003B0uLL);
          if ( (_BYTE)v1 )
          {
            v4[137] = v3;
            v4[139] = (__int64)MiTrimUnusedPageFileRegionsWorker;
            v4[140] = (__int64)v4;
            LOBYTE(v1) = ExQueueWorkItemToPartition(v4 + 137, 3, 0xFFFFFFFF, v4[23]);
          }
        }
      }
    }
  }
  return v1;
}
