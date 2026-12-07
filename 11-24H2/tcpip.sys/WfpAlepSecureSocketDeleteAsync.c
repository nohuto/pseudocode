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
  unsigned int v2; // edi
  __int64 v3; // r8
  volatile signed __int32 *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v10 = 0LL;
  if ( !WfpAleRetrieveEngineHandle(&v10) )
  {
    v3 = ALE_GUID_NULL;
    v4 = (volatile signed __int32 *)(a1 + 16);
    v5 = *(_QWORD *)(a1 + 24) - ALE_GUID_NULL;
    if ( !v5 )
    {
      v5 = *(_QWORD *)(a1 + 32);
    }
    if ( v5 )
    {
      v6 = v10;
      ++*v4;
      v7 = FwpmSecureSocketDeleteByKeyAsync0(v6, a1 + 24, (__int64)WfpAlepSecureSocketDeleteComplete, a1);
      v2 = v7;
      if ( v7 < 0 )
      {
        --*v4;
LABEL_15:
        WfpReportSysErrorAsNtStatus(v8, "FwpmSecureSocketDeleteByKeyAsync0", v7);
        goto LABEL_16;
      }
      if ( v7 )
      {
        goto LABEL_15;
      }
      v3 = ALE_GUID_NULL;
    }
    v9 = *(_QWORD *)(a1 + 40) - v3;
    if ( !v9 )
    {
      v9 = *(_QWORD *)(a1 + 48);
    }
    if ( v9 )
    {
      _InterlockedIncrement(v4);
      v7 = FwpmSecureSocketDeleteByKeyAsync0(v10, a1 + 40, (__int64)WfpAlepSecureSocketDeleteComplete, a1);
      v2 = v7;
      if ( v7 < 0 )
      {
        _InterlockedDecrement(v4);
        goto LABEL_15;
      }
      if ( v7 )
      {
        goto LABEL_15;
      }
    }
  }
LABEL_16:
  WfpAlepSecureSocketDeleteComplete((volatile signed __int32 *)a1, v2);
}
