/*
 * XREFs of ?Reset@?$CCrossProcessControl@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?DrainAndResetQueue@?$CCrossProcessBaseEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@IEAAXXZ
 *     McTemplateU0p_EventWriteTransfer
 *     McTemplateU0pqx_EventWriteTransfer
 */

__int64 __fastcall CCrossProcessControl<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::Reset(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  _RTL_CRITICAL_SECTION *v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(*(_QWORD *)(a1 + 8) + 16LL);
  EnterCriticalSection(v2);
  v3 = *(_QWORD *)(a1 + 8);
  v13 = v2;
  v4 = *(unsigned int *)(v3 + 56);
  if ( !(_DWORD)v4 )
  {
    v5 = -2005139437;
LABEL_9:
    AudCPTraceLoggingErrorHelper(
      "CCrossProcessControl<struct StaticControlData_V2,struct VolatileControlData_V0,struct ControlData_V2>::Reset",
      0x618u,
      v5);
    goto LABEL_12;
  }
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL);
  v7 = *(_DWORD *)(v6 + 164);
  if ( (v7 & 0xFFFFFFF8) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 8);
    v9 = *(_QWORD *)(v8 + 88);
    if ( (byte_1400E5EC1 & 4) != 0 )
    {
      McTemplateU0p_EventWriteTransfer(v6, v4, *(_QWORD *)(v8 + 88));
    }
    AudCPTraceLoggingErrorHelper("VolatileControlData_V0::IsValidFlags", 0x62u, 2147500037LL);
    _InterlockedAnd((volatile signed __int32 *)(v9 + 164), 0xFFFFFFFE);
    v5 = -2005139387;
    goto LABEL_9;
  }
  if ( (v7 & 1) != 0 )
  {
    v5 = -2005139434;
    goto LABEL_9;
  }
  v5 = 0;
  _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL) + 24LL), 0LL);
  _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL) + 16LL), 0LL);
  _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL) + 152LL), 0LL);
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 200LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = 0LL;
  CCrossProcessBaseEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::DrainAndResetQueue(
    *(_QWORD *)(a1 + 8),
    (unsigned int)_InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 8) + 176LL), 1));
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqx_EventWriteTransfer(v11, v10, a1, 8);
  }
LABEL_12:
  CSAutoLock<1>::~CSAutoLock<1>(&v13);
  return v5;
}
