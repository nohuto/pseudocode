/*
 * XREFs of ?Start@?$CCrossProcessControl@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?AERTLockZoneHeap@@YAJPEAX@Z
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0p_EventWriteTransfer
 *     McTemplateU0pqx_EventWriteTransfer
 */

__int64 __fastcall CCrossProcessControl<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::Start(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v3; // rax
  int v4; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rdx
  _RTL_CRITICAL_SECTION *v15; // [rsp+40h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(*(_QWORD *)(a1 + 8) + 16LL);
  EnterCriticalSection(v2);
  v3 = *(_QWORD *)(a1 + 8);
  v15 = v2;
  if ( !*(_DWORD *)(v3 + 56) )
  {
    v4 = -2005139437;
LABEL_3:
    AudCPTraceLoggingErrorHelper(
      "CCrossProcessControl<struct StaticControlData_V2,struct VolatileControlData_V0,struct ControlData_V2>::Start",
      0x655u,
      (unsigned int)v4);
    goto LABEL_4;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 72LL))(*(_QWORD *)(a1 + 8));
  if ( v4 < 0 )
  {
    goto LABEL_3;
  }
  AERTLockZoneHeap(*(PVOID *)(*(_QWORD *)(a1 + 8) + 160LL), v6, v7);
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL);
  v10 = *(_DWORD *)(v9 + 164);
  if ( (v10 & 0xFFFFFFF8) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 8);
    v12 = *(_QWORD *)(v11 + 88);
    if ( (byte_1400E5EC1 & 4) != 0 )
    {
      McTemplateU0p_EventWriteTransfer(v9, v8, *(_QWORD *)(v11 + 88));
    }
    AudCPTraceLoggingErrorHelper("VolatileControlData_V0::IsValidFlags", 0x62u, 2147500037LL);
    _InterlockedAnd((volatile signed __int32 *)(v12 + 164), 0xFFFFFFFE);
    v4 = -2005139387;
    goto LABEL_3;
  }
  if ( (v10 & 1) != 0 )
  {
    v4 = -2005139434;
    goto LABEL_3;
  }
  v4 = 0;
  v13 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL);
  _InterlockedOr((volatile signed __int32 *)(v13 + 164), 1u);
  v14 = (unsigned int)_InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 8) + 176LL), 1);
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqx_EventWriteTransfer(v13, v14, a1, 6);
  }
LABEL_4:
  CSAutoLock<1>::~CSAutoLock<1>(&v15);
  return (unsigned int)v4;
}
