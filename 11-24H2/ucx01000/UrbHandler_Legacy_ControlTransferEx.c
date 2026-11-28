/*
 * XREFs of UrbHandler_Legacy_ControlTransferEx @ 0x140005250
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pppppn_EtwWriteTransfer @ 0x1400069A0 (McTemplateK0pppppn_EtwWriteTransfer.c)
 *     UCX_LockBufferPagesInUrbForDMA @ 0x140006B50 (UCX_LockBufferPagesInUrbForDMA.c)
 *     __security_check_cookie @ 0x1400244D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UrbHandler_Legacy_ControlTransferEx(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  int v8; // esi
  __int64 v9; // rbp
  __int64 v10; // rax
  int v11; // ecx
  __int128 *v12; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v14; // rax
  _IO_STACK_LOCATION *v15; // rax
  __int128 v17; // [rsp+50h] [rbp-58h] BYREF

  v17 = 0LL;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    v8 = WPP_MAIN_CB.Queue.ListEntry.Blink
       ? ((__int64 (__fastcall *)(_IRP *, __int128 *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a2, &v17)
       : -1073741275;
    v9 = *(_QWORD *)(a3 + 8);
    v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v9,
            off_14002B8C0);
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
    {
      v12 = &v17;
      if ( v8 < 0 )
        LODWORD(v12) = 0;
      McTemplateK0pppppn_EtwWriteTransfer(
        v11,
        (unsigned int)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_CONTROL_TRANSFER_EX,
        (_DWORD)v12,
        *(_QWORD *)(*(_QWORD *)(v10 + 24) + 40LL),
        v9,
        *(_QWORD *)(a3 + 24),
        (char)a2,
        a3,
        136,
        a3);
    }
  }
  if ( *(_WORD *)(a3 + 2) == 8
    || *(_WORD *)(a3 + 2) == 9
    || *(_WORD *)(a3 + 2) == 10
    || *(_WORD *)(a3 + 2) == 50
    || *(_WORD *)(a3 + 2) == 55
    || *(_WORD *)(a3 + 2) == 56
    || (unsigned int)*(unsigned __int16 *)(a3 + 2) - 57 >= 2 )
  {
    *(_DWORD *)(a3 + 16) &= ~0x20000000u;
    if ( KeGetCurrentIrql() < 2u && !*(_QWORD *)(a3 + 48) && *(_QWORD *)(a3 + 40) && *(_DWORD *)(a3 + 36) )
      UCX_LockBufferPagesInUrbForDMA(a3);
  }
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v14 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            a1);
  if ( IoSetCompletionRoutineEx(v14, a2, Urb_LegacyTransferUrbCompletion, (PVOID)a3, 1u, 1u, 1u) < 0 )
  {
    v15 = a2->Tail.Overlay.CurrentStackLocation;
    v15[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
    v15[-1].Context = (void *)a3;
    v15[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a1,
    a2,
    a4,
    2);
  return 259LL;
}
