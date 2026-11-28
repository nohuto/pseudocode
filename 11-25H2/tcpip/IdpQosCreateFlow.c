/*
 * XREFs of IdpQosCreateFlow @ 0x140282B50
 * Callers:
 *     IdpQosCreateOrRefFlow @ 0x140282D44 (IdpQosCreateOrRefFlow.c)
 * Callees:
 *     WfpHashtableInsert @ 0x1400174C0 (WfpHashtableInsert.c)
 *     WfpRestructureHashtable @ 0x140017600 (WfpRestructureHashtable.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpGetTickCount @ 0x1400CA9C0 (WfpGetTickCount.c)
 *     WfpHashtableRemove @ 0x1400F81A0 (WfpHashtableRemove.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1401064C0 (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x14010F6C4 (WfpFreeToNPagedLookAsideList.c)
 *     WfpStartTimer @ 0x1401748B8 (WfpStartTimer.c)
 *     memset @ 0x1401B7600 (memset.c)
 *     IdpStatsUpdateCurrentPerIPRateLimitQueues @ 0x140282520 (IdpStatsUpdateCurrentPerIPRateLimitQueues.c)
 *     IdpQosComputeHashSignature @ 0x140282B10 (IdpQosComputeHashSignature.c)
 *     IdpQosCreatePacerHandle @ 0x140282DF0 (IdpQosCreatePacerHandle.c)
 *     IdpQosIsPerIPFlow @ 0x140283214 (IdpQosIsPerIPFlow.c)
 */

__int64 __fastcall IdpQosCreateFlow(__int64 a1, __int64 a2, __int64 a3)
{
  char *v3; // rbx
  int v6; // r14d
  int IsPerIPFlow; // r15d
  unsigned __int64 v8; // rcx
  __int64 PacerHandle; // rdi
  __int64 v11; // rax
  __int64 v12; // rcx
  void *v13; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0LL;
  v13 = 0LL;
  v6 = 0;
  IsPerIPFlow = IdpQosIsPerIPFlow(a1, a2, a3);
  if ( !IsPerIPFlow || (v8 = *(unsigned int *)(a2 + 56), qword_14022F468 < v8) )
  {
    v11 = WfpAllocFromNPagedLookasideList(&gIdpQosFlowLookaside, &v13);
    v3 = (char *)v13;
    PacerHandle = v11;
    if ( !v11 )
    {
      memset(v13, 0, 0x108uLL);
      *((_OWORD *)v3 + 14) = *(_OWORD *)a1;
      *((_QWORD *)v3 + 30) = *(_QWORD *)(a1 + 16);
      *((_DWORD *)v3 + 62) = *(_DWORD *)(a1 + 24);
      if ( IsPerIPFlow )
      {
        *((_QWORD *)v3 + 24) = WfpGetTickCount();
        *((_DWORD *)v3 + 50) = *(_DWORD *)(a2 + 4);
        *((_DWORD *)v3 + 52) = 2;
      }
      else
      {
        *((_DWORD *)v3 + 52) = 1;
        *((_DWORD *)v3 + 51) = 1;
      }
      *((_QWORD *)v3 + 2) = IdpQosComputeHashSignature();
      PacerHandle = WfpHashtableInsert(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v3);
      if ( !PacerHandle )
      {
        v6 = 1;
        WfpRestructureHashtable(&gIdpQosFlowTable);
        LOBYTE(v12) = *(_BYTE *)a1;
        PacerHandle = IdpQosCreatePacerHandle(v12, *(unsigned int *)(a1 + 4), v3 + 216);
        if ( !PacerHandle )
        {
          if ( !IsPerIPFlow )
            return PacerHandle;
          PacerHandle = WfpStartTimer(
                          (__int64)&IdpQosVerifyPerIPIdleCallback,
                          *((_DWORD *)v3 + 50),
                          (_LIST_ENTRY *)v3,
                          gIdpTimerManager,
                          (PKTIMER)(v3 + 24));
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
  PacerHandle = WfpReportSysErrorAsNtStatus(v8, (int)"IdpQosCreateFlow", -1070170106);
  if ( PacerHandle )
  {
LABEL_4:
    if ( v3 )
    {
      if ( v6 )
        WfpHashtableRemove(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v3);
      if ( *((_QWORD *)v3 + 27) )
        NetioDeleteQoSFlow();
      WfpFreeToNPagedLookAsideList(&gIdpQosFlowLookaside, &v13);
    }
  }
  if ( PacerHandle )
    WfpReportError(PacerHandle, (int)"IdpQosCreateFlow");
  return PacerHandle;
}
