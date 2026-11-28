/*
 * XREFs of WfpAlepSecureSocketDeleteAsync @ 0x1401621C4
 * Callers:
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x140161DF0 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepSecureSocketDeleteComplete @ 0x1401622D0 (WfpAlepSecureSocketDeleteComplete.c)
 *     WfpAleRetrieveEngineHandle @ 0x14016B4FC (WfpAleRetrieveEngineHandle.c)
 */

__int64 __fastcall WfpAlepSecureSocketDeleteAsync(_QWORD *a1)
{
  unsigned int v2; // edi
  __int64 v3; // r8
  volatile signed __int32 *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v11 = 0LL;
  if ( !WfpAleRetrieveEngineHandle(&v11) )
  {
    v3 = ALE_GUID_NULL;
    v4 = (volatile signed __int32 *)(a1 + 2);
    v5 = a1[3] - ALE_GUID_NULL;
    if ( !v5 )
      v5 = a1[4];
    if ( v5 )
    {
      v6 = v11;
      ++*v4;
      v7 = FwpmSecureSocketDeleteByKeyAsync0(v6, a1 + 3, WfpAlepSecureSocketDeleteComplete, a1);
      v2 = v7;
      if ( v7 < 0 )
      {
        --*v4;
LABEL_15:
        WfpReportSysErrorAsNtStatus(v8, (int)"FwpmSecureSocketDeleteByKeyAsync0", v7);
        return WfpAlepSecureSocketDeleteComplete(a1, v2);
      }
      if ( v7 )
        goto LABEL_15;
      v3 = ALE_GUID_NULL;
    }
    v9 = a1[5] - v3;
    if ( !v9 )
      v9 = a1[6];
    if ( v9 )
    {
      _InterlockedIncrement(v4);
      v7 = FwpmSecureSocketDeleteByKeyAsync0(v11, a1 + 5, WfpAlepSecureSocketDeleteComplete, a1);
      v2 = v7;
      if ( v7 < 0 )
      {
        _InterlockedDecrement(v4);
        goto LABEL_15;
      }
      if ( v7 )
        goto LABEL_15;
    }
  }
  return WfpAlepSecureSocketDeleteComplete(a1, v2);
}
