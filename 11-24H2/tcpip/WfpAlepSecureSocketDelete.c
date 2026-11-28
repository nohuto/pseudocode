/*
 * XREFs of WfpAlepSecureSocketDelete @ 0x1401287F4
 * Callers:
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1401287BC (WfpAleDereferenceSecureSocketPolicy.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAlepDeactivateFilters @ 0x140161DD0 (WfpAlepDeactivateFilters.c)
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x140162010 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 *     WfpAleReleaseCredentialInformation @ 0x14016B288 (WfpAleReleaseCredentialInformation.c)
 */

__int64 __fastcall WfpAlepSecureSocketDelete(__int64 a1)
{
  __int64 v1; // rbx
  _OWORD *v3; // rdi
  _OWORD *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v5 = 0LL;
  if ( *(_QWORD *)(a1 + 112) )
  {
    WfpAleReleaseCredentialInformation();
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 4) )
  {
    v1 = WfpAlepDeactivateFilters(a1);
    if ( v1 || (v1 = WfpAllocateFromPerProcessorLookasideList((__int64)socketQueuePPLookasideList, &v5)) != 0 )
    {
      WfpReportError(v1, (int)"WfpAlepSecureSocketDelete");
    }
    else
    {
      v3 = v5;
      *v5 = 0LL;
      v3[1] = 0LL;
      v3[2] = 0LL;
      *((_QWORD *)v3 + 6) = 0LL;
      *(_DWORD *)v3 = 2;
      *(_OWORD *)((char *)v3 + 24) = *(_OWORD *)(a1 + 12);
      *(_OWORD *)((char *)v3 + 40) = *(_OWORD *)(a1 + 28);
      *((_DWORD *)v3 + 4) = 1;
      if ( KeGetCurrentIrql() )
        NetioInsertWorkQueue(&policyUpdateWorkQueue, (char *)v3 + 8);
      else
        WfpAlepPolicyUpdateWorkQueueRoutine((char *)v3 + 8);
    }
  }
  return v1;
}
