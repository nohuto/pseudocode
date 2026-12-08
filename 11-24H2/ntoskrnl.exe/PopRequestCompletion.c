/*
 * XREFs of PopRequestCompletion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopDiagTraceIrpFinish
 *     PopDirectedDripsStartDisengageTimer
 *     PopFreeIrp
 *     PopFxDereferenceDevice
 *     PopFxNotifyPreDIrpCompletion
 *     PopHandleDevicePowerIrpCompletion
 *     PopPepUpdateConstraints
 *     PopUpdateWakeSource
 */

__int64 __fastcall PopRequestCompletion(__int64 a1, IRP *a2, __int64 a3)
{
  ULONG_PTR v3; // rdi
  char v5; // r14
  IO_STATUS_BLOCK *p_IoStatus; // rbp
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx

  v3 = *(_QWORD *)(a3 + 200);
  v5 = *(_BYTE *)(a3 + 184);
  if ( v3 && v5 == 2 )
  {
    PopFxNotifyPreDIrpCompletion(v3, (__int64)a2, a2->IoStatus.Status);
  }
  p_IoStatus = &a2->IoStatus;
  if ( *(_QWORD *)(a3 + 216) )
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(a3 + 232));
  }
  if ( v5 )
  {
    PopHandleDevicePowerIrpCompletion(a3);
  }
  else
  {
    PopDiagTraceIrpFinish((__int64)a2);
    if ( p_IoStatus->Status >= 0 )
    {
      if ( *(_BYTE *)(a3 + 240) )
      {
        PopUpdateWakeSource(*(PVOID *)(a3 + 24));
      }
      if ( p_IoStatus->Status >= 0 )
      {
        v9 = *(_QWORD *)(a3 + 24);
        if ( v9 )
        {
          v10 = *(_QWORD *)(*(_QWORD *)(v9 + 312) + 40LL);
          if ( v10 )
          {
            if ( (*(_DWORD *)(v10 + 760) & 0x30000) != 0 )
            {
              PopDirectedDripsStartDisengageTimer(0);
            }
          }
        }
      }
    }
    if ( v3 )
    {
      v11 = *(_QWORD *)(v3 + 56);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 128), 0xFFFFFFFF) == 1 )
      {
        PopPepUpdateConstraints(v11, 5, 1);
      }
      PopFxDereferenceDevice(v3, 0);
    }
    PopFreeIrp(a2);
  }
  return 3221225494LL;
}
