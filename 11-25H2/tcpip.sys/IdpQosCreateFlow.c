/*
 * XREFs of IdpQosCreateFlow
 * Callers:
 *     IdpQosCreateOrRefFlow
 * Callees:
 *     IdpQosComputeHashSignature
 *     IdpQosCreatePacerHandle
 *     IdpQosIsPerIPFlow
 *     IdpStatsUpdateCurrentPerIPRateLimitQueues
 *     memset
 *     WfpAllocFromNPagedLookasideList
 *     WfpFreeToNPagedLookAsideList
 *     WfpGetTickCount
 *     WfpHashtableInsert
 *     WfpHashtableRemove
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpRestructureHashtable
 *     WfpStartTimer
 */

__int64 __fastcall IdpQosCreateFlow(__int64 a1, __int64 a2)
{
  char *v2; // rbx
  int v5; // r14d
  BOOL IsPerIPFlow; // r15d
  unsigned __int64 v7; // rcx
  __int64 PacerHandle; // rdi
  __int64 v10; // rax
  void *v11; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0LL;
  v11 = 0LL;
  v5 = 0;
  IsPerIPFlow = IdpQosIsPerIPFlow(a1);
  if ( !IsPerIPFlow || (v7 = *(unsigned int *)(a2 + 56), qword_14022F468 < v7) )
  {
    v10 = WfpAllocFromNPagedLookasideList(&gIdpQosFlowLookaside, &v11);
    v2 = (char *)v11;
    PacerHandle = v10;
    if ( !v10 )
    {
      memset(v11, 0, 0x108uLL);
      *((_OWORD *)v2 + 14) = *(_OWORD *)a1;
      *((_QWORD *)v2 + 30) = *(_QWORD *)(a1 + 16);
      *((_DWORD *)v2 + 62) = *(_DWORD *)(a1 + 24);
      if ( IsPerIPFlow )
      {
        *((_QWORD *)v2 + 24) = WfpGetTickCount();
        *((_DWORD *)v2 + 50) = *(_DWORD *)(a2 + 4);
        *((_DWORD *)v2 + 52) = 2;
      }
      else
      {
        *((_DWORD *)v2 + 52) = 1;
        *((_DWORD *)v2 + 51) = 1;
      }
      *((_QWORD *)v2 + 2) = IdpQosComputeHashSignature(a1);
      PacerHandle = WfpHashtableInsert(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v2);
      if ( !PacerHandle )
      {
        v5 = 1;
        WfpRestructureHashtable(&gIdpQosFlowTable);
        PacerHandle = IdpQosCreatePacerHandle(*(_BYTE *)a1, *(_DWORD *)(a1 + 4), (__int64)(v2 + 216));
        if ( !PacerHandle )
        {
          if ( !IsPerIPFlow )
          {
            return PacerHandle;
          }
          PacerHandle = WfpStartTimer(
                          (__int64)&IdpQosVerifyPerIPIdleCallback,
                          *((_DWORD *)v2 + 50),
                          (_LIST_ENTRY *)v2,
                          gIdpTimerManager,
                          (PKTIMER)(v2 + 24));
          if ( !PacerHandle )
          {
            IdpStatsUpdateCurrentPerIPRateLimitQueues(1);
            return PacerHandle;
          }
        }
      }
    }
    goto LABEL_4;
  }
  PacerHandle = WfpReportSysErrorAsNtStatus(v7, "IdpQosCreateFlow", -1070170106);
  if ( PacerHandle )
  {
LABEL_4:
    if ( v2 )
    {
      if ( v5 )
      {
        WfpHashtableRemove(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v2);
      }
      if ( *((_QWORD *)v2 + 27) )
      {
        NetioDeleteQoSFlow();
      }
      WfpFreeToNPagedLookAsideList(&gIdpQosFlowLookaside, &v11);
    }
  }
  if ( PacerHandle )
  {
    WfpReportError(PacerHandle, "IdpQosCreateFlow");
  }
  return PacerHandle;
}
