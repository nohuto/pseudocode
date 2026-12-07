/*
 * XREFs of WfpAlepSecureSocketDelete
 * Callers:
 *     WfpAleDereferenceSecureSocketPolicy
 * Callees:
 *     WfpAlepDeactivateFilters
 *     WfpAlepPolicyUpdateWorkQueueRoutine
 *     WfpAleReleaseCredentialInformation
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpReportError
 */

__int64 __fastcall WfpAlepSecureSocketDelete(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rcx
  _OWORD *v4; // rdi
  _OWORD *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v6 = 0LL;
  v3 = *(_QWORD *)(a1 + 112);
  if ( v3 )
  {
    WfpAleReleaseCredentialInformation(v3);
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 4) )
  {
    v1 = WfpAlepDeactivateFilters(a1);
    if ( v1 || (v1 = WfpAllocateFromPerProcessorLookasideList((__int64)socketQueuePPLookasideList, &v6)) != 0 )
    {
      WfpReportError(v1, "WfpAlepSecureSocketDelete");
    }
    else
    {
      v4 = v6;
      *v6 = 0LL;
      v4[1] = 0LL;
      v4[2] = 0LL;
      *((_QWORD *)v4 + 6) = 0LL;
      *(_DWORD *)v4 = 2;
      *(_OWORD *)((char *)v4 + 24) = *(_OWORD *)(a1 + 12);
      *(_OWORD *)((char *)v4 + 40) = *(_OWORD *)(a1 + 28);
      *((_DWORD *)v4 + 4) = 1;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue((__int64)&policyUpdateWorkQueue, (__int64)v4 + 8);
      }
      else
      {
        WfpAlepPolicyUpdateWorkQueueRoutine((_QWORD *)v4 + 1);
      }
    }
  }
  return v1;
}
