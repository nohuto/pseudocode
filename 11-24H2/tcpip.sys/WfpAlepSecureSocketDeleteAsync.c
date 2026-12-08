/*
 * XREFs of WfpAlepSecureSocketDeleteAsync
 * Callers:
 *     WfpAlepPolicyUpdateWorkQueueRoutine
 * Callees:
 *     WfpAlepSecureSocketDeleteComplete
 *     WfpAleRetrieveEngineHandle
 *     WfpReportSysErrorAsNtStatus
 */

void __fastcall WfpAlepSecureSocketDeleteAsync(__int64 a1)
{
  __int64 v2; // r8
  volatile signed __int32 *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0LL;
  if ( !WfpAleRetrieveEngineHandle(&v9) )
  {
    v2 = ALE_GUID_NULL;
    v3 = (volatile signed __int32 *)(a1 + 16);
    v4 = *(_QWORD *)(a1 + 24) - ALE_GUID_NULL;
    if ( !v4 )
    {
      v4 = *(_QWORD *)(a1 + 32);
    }
    if ( v4 )
    {
      v5 = v9;
      ++*v3;
      v6 = FwpmSecureSocketDeleteByKeyAsync0(v5, a1 + 24, (__int64)WfpAlepSecureSocketDeleteComplete, a1);
      if ( v6 < 0 )
      {
        --*v3;
LABEL_15:
        WfpReportSysErrorAsNtStatus(v7, "FwpmSecureSocketDeleteByKeyAsync0", v6);
        goto LABEL_16;
      }
      if ( v6 )
      {
        goto LABEL_15;
      }
      v2 = ALE_GUID_NULL;
    }
    v8 = *(_QWORD *)(a1 + 40) - v2;
    if ( !v8 )
    {
      v8 = *(_QWORD *)(a1 + 48);
    }
    if ( v8 )
    {
      _InterlockedIncrement(v3);
      v6 = FwpmSecureSocketDeleteByKeyAsync0(v9, a1 + 40, (__int64)WfpAlepSecureSocketDeleteComplete, a1);
      if ( v6 < 0 )
      {
        _InterlockedDecrement(v3);
        goto LABEL_15;
      }
      if ( v6 )
      {
        goto LABEL_15;
      }
    }
  }
LABEL_16:
  WfpAlepSecureSocketDeleteComplete((volatile signed __int32 *)a1);
}
