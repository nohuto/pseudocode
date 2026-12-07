/*
 * XREFs of ?Stop@?$CCrossProcessControl@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?AERTUnlockZoneHeap@@YAJPEAX@Z
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     McTemplateU0p_EventWriteTransfer
 *     McTemplateU0pqx_EventWriteTransfer
 */

__int64 __fastcall CCrossProcessControl<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::Stop(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rdx
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _RTL_CRITICAL_SECTION *v14; // [rsp+40h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(*(_QWORD *)(a1 + 8) + 16LL);
  EnterCriticalSection(v2);
  v4 = *(_QWORD *)(a1 + 8);
  v14 = v2;
  v5 = *(unsigned int *)(v4 + 56);
  if ( !(_DWORD)v5 )
  {
    v6 = -2005139437;
LABEL_9:
    AudCPTraceLoggingErrorHelper(
      "CCrossProcessControl<struct StaticControlData_V2,struct VolatileControlData_V0,struct ControlData_V2>::Stop",
      0x68Bu,
      v6);
    goto LABEL_12;
  }
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL);
  v8 = *(_DWORD *)(v7 + 164);
  if ( (v8 & 0xFFFFFFF8) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 8);
    v10 = *(_QWORD *)(v9 + 88);
    if ( (byte_1400E5EC1 & 4) != 0 )
    {
      McTemplateU0p_EventWriteTransfer(v7, v5, *(_QWORD *)(v9 + 88));
    }
    AudCPTraceLoggingErrorHelper("VolatileControlData_V0::IsValidFlags", 0x62u, 2147500037LL);
    _InterlockedAnd((volatile signed __int32 *)(v10 + 164), 0xFFFFFFFE);
    v6 = -2005139387;
    goto LABEL_9;
  }
  if ( (v8 & 1) == 0 )
  {
    v6 = -2005139433;
    goto LABEL_9;
  }
  v6 = 0;
  _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL) + 164LL), 0xFFFFFFFC);
  AERTUnlockZoneHeap(
    *(void **)(*(_QWORD *)(a1 + 8) + 160LL),
    (unsigned int)_InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 8) + 176LL), 1),
    v3);
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqx_EventWriteTransfer(v12, v11, a1, 7);
  }
LABEL_12:
  CSAutoLock<1>::~CSAutoLock<1>(&v14);
  return v6;
}
