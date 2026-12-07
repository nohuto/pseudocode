/*
 * XREFs of ?VmBusLogEventGlobal@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_GETDEVICESTATE_VB@@@@YAPEAUDXGKVMB_COMMAND_GETDEVICESTATE_VB@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?DxgCreateLiveDumpWithWdLogs@@YAJK_K000T_WD_LIVEREPORT_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusLogEventGlobal(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-38h]
  __int64 v8; // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+30h] [rbp-28h]

  v1 = CastToVmBusCommand<DXGKVMB_COMMAND_GETDEVICESTATE_VB>((__int64)a1);
  v2 = v1;
  if ( v1 )
  {
    v3 = *(int *)(v1 + 32);
    v4 = *(unsigned int *)(v1 + 28);
    v5 = *(int *)(v1 + 24);
    if ( (int)v3 >= 0 )
    {
      WdLogSingleEntry2(4LL, v5, v4);
      WdLogGlobalForLineNumber = 8489;
    }
    else
    {
      WdLogSingleEntry3(2LL, v3, v5, (unsigned int)v4);
      v9 = *(unsigned int *)(v2 + 28);
      v8 = *(int *)(v2 + 24);
      v7 = *(int *)(v2 + 32);
      WdLogGlobalForLineNumber = 8484;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Status: 0x%I64x, Scenario: 0x%I64x, EventId: 0x%I64x",
        v7,
        v8,
        v9,
        0LL,
        0LL);
    }
    if ( *(_DWORD *)(v2 + 24) == 1 && !_InterlockedCompareExchange(&dword_14016CDC4, 1, 0) )
    {
      DxgCreateLiveDumpWithWdLogs(
        *(_DWORD *)(v2 + 28),
        *(_QWORD *)(v2 + 40),
        *(_QWORD *)(v2 + 48),
        *(_QWORD *)(v2 + 56),
        *(_QWORD *)(v2 + 64),
        *(_BYTE *)(v2 + 72));
    }
  }
  return 0;
}
