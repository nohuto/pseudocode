/*
 * XREFs of USBC_Dispatch @ 0x1400076C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x140002294 (WPP_RECORDER_SF_D_ea_140002294.c)
 *     WPP_RECORDER_SF_qdd @ 0x140002670 (WPP_RECORDER_SF_qdd.c)
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     DispatchPdoInternalDeviceControl @ 0x140007AC0 (DispatchPdoInternalDeviceControl.c)
 *     UsbcForwardIrp @ 0x140007E90 (UsbcForwardIrp.c)
 *     UsbcCompleteIrp @ 0x140008730 (UsbcCompleteIrp.c)
 *     USBC_Power @ 0x140008AD4 (USBC_Power.c)
 *     DispatchFdoInternalDeviceControl @ 0x140009D90 (DispatchFdoInternalDeviceControl.c)
 *     USBC_PnP @ 0x140028090 (USBC_PnP.c)
 *     USBC_DeviceControl @ 0x14002C2D8 (USBC_DeviceControl.c)
 *     USBC_Create @ 0x14002C4F8 (USBC_Create.c)
 *     USBC_SystemControl @ 0x14002CB98 (USBC_SystemControl.c)
 */

__int64 __fastcall USBC_Dispatch(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  char v3; // si
  __int64 v4; // rbp
  int MinorFunction; // ecx
  int MajorFunction; // r12d
  __int64 v8; // r13
  __int64 v9; // rbx
  __int64 Pool2; // rax
  __int64 v11; // rdi
  _QWORD *v12; // rdi
  _QWORD *v13; // rcx
  void *v14; // rcx
  unsigned int v15; // edi
  __int64 v17; // [rsp+28h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-58h] BYREF
  char v20; // [rsp+A8h] [rbp+10h]
  int v21; // [rsp+B0h] [rbp+18h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 64);
  MinorFunction = CurrentStackLocation->MinorFunction;
  MajorFunction = CurrentStackLocation->MajorFunction;
  v21 = MinorFunction;
  v20 = *(_BYTE *)(v4 + 4);
  if ( v20 )
  {
    v8 = v4 + 8;
    v9 = 0LL;
    goto LABEL_4;
  }
  v8 = *(_QWORD *)(v4 + 240);
  v9 = v4 + 8;
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 316));
  if ( *(_DWORD *)(v4 + 28) != 10 )
  {
    v3 = 1;
LABEL_4:
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 200), a2, File, 1u, 0x20u) < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(g_RecorderLog, 4u, 1u, 0xAu, (__int64)&WPP_b8ba6c0bda43381ffdf12cf14fa10529_Traceguids, a2);
      if ( MajorFunction == 22 && v21 )
        PoStartNextPowerIrp(a2);
      v15 = -1073741738;
      a2->IoStatus.Information = 0LL;
      a2->IoStatus.Status = -1073741738;
      IofCompleteRequest(a2, 0);
    }
    else
    {
      Pool2 = ExAllocatePool2(64LL, 40LL, 1130525525LL);
      v11 = Pool2;
      if ( Pool2 )
      {
        *(_DWORD *)Pool2 = 1801678668;
        *(_DWORD *)(Pool2 + 24) = 1148219977;
        *(_QWORD *)(Pool2 + 32) = a2;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 248), &LockHandle);
        v12 = (_QWORD *)(v11 + 8);
        v13 = *(_QWORD **)(v8 + 240);
        if ( *v13 != v8 + 232 )
          __fastfail(3u);
        v12[1] = v13;
        *v12 = v8 + 232;
        *v13 = v12;
        *(_QWORD *)(v8 + 240) = v12;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qdd(
          *(_QWORD *)(v8 + 1376),
          5u,
          9u,
          0xBu,
          (__int64)&WPP_b8ba6c0bda43381ffdf12cf14fa10529_Traceguids,
          a1,
          MajorFunction,
          v21,
          LockHandle.LockQueue.Next,
          LockHandle.LockQueue.Lock,
          *(_QWORD *)&LockHandle.OldIrql);
      if ( MajorFunction )
      {
        switch ( MajorFunction )
        {
          case 15:
            v14 = (void *)(v4 + 8);
            if ( *(_BYTE *)(v4 + 4) )
              v15 = DispatchFdoInternalDeviceControl(v14, a2);
            else
              v15 = DispatchPdoInternalDeviceControl(v14, a2);
            break;
          case 2:
            if ( *(_BYTE *)(v4 + 4) )
            {
              v15 = UsbcForwardIrp(v4 + 8, *(_QWORD *)(v4 + 48), a2);
            }
            else
            {
              v15 = -1073741637;
              UsbcCompleteIrp(*(_QWORD *)(v4 + 240), 3221225659LL, a2);
            }
            break;
          case 14:
            v15 = USBC_DeviceControl(v4, a2);
            break;
          case 22:
            v15 = USBC_Power(v4, a2);
            break;
          case 23:
            v15 = USBC_SystemControl(v4, a2);
            break;
          case 27:
            v15 = USBC_PnP(v4, a2);
            break;
          default:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v17) = MajorFunction;
              WPP_RECORDER_SF_D(
                *(_QWORD *)(v8 + 1376),
                2u,
                9u,
                0xCu,
                (__int64)&WPP_b8ba6c0bda43381ffdf12cf14fa10529_Traceguids,
                v17);
            }
            if ( v20 )
            {
              v15 = UsbcForwardIrp(v8, *(_QWORD *)(v8 + 40), a2);
            }
            else
            {
              v15 = -1073741637;
              UsbcCompleteIrp(v8, 3221225659LL, a2);
            }
            break;
        }
      }
      else
      {
        v15 = USBC_Create(v4, a2);
      }
    }
    if ( v3 && _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 308), 0xFFFFFFFF) == 1 )
      KeSetEvent((PRKEVENT)(v9 + 312), 0, 0);
    return v15;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 316));
  if ( MajorFunction == 22 && MinorFunction )
    PoStartNextPowerIrp(a2);
  v15 = -1073741738;
  a2->IoStatus.Information = 0LL;
  a2->IoStatus.Status = -1073741738;
  IofCompleteRequest(a2, 0);
  return v15;
}
