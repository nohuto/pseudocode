/*
 * XREFs of NotifyHandler
 * Callers:
 *     AcpiNativeNotifyEventHandler
 * Callees:
 *     ACPIInitReferenceDeviceExtension
 *     OSNotifyDeviceCheck
 *     OSNotifyDeviceEject
 *     OSNotifyDeviceEnum
 *     OSNotifyDeviceWake
 *     WPP_RECORDER_SF_iDD
 */

__int64 __fastcall NotifyHandler(__int64 a1, __int64 a2, __int64 *a3, __int64 a4)
{
  int v5; // esi
  __int64 v6; // rdi
  KIRQL v7; // al
  __int64 v8; // r8
  KIRQL v9; // al
  __int64 v10; // rbx
  _QWORD *v12; // rax
  _QWORD *v13; // rbx
  _QWORD *v14; // rax
  char v15; // bl
  int Timeout; // [rsp+20h] [rbp-28h]

  v5 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_iDD(WPP_GLOBAL_Control->AutoLogContext, a2, (__int64)a3, a4, Timeout);
  }
  if ( v5 )
  {
    switch ( v5 )
    {
      case 1:
        OSNotifyDeviceCheck(a3);
        break;
      case 2:
        OSNotifyDeviceWake(a3);
        break;
      case 3:
        OSNotifyDeviceEject((__int64)a3, a2, (__int64)a3, a4);
        break;
    }
  }
  else
  {
    OSNotifyDeviceEnum(a3);
  }
  v6 = 0LL;
  v7 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  v8 = *(_QWORD *)(*a3 + 104);
  if ( v8 && *(_DWORD *)(v8 + 16) == 1599293264 )
  {
    v6 = v8 + 376;
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v7);
  if ( v6 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc(&NotifyHandlerLock);
    v10 = *(_QWORD *)(v6 + 16);
    KeReleaseSpinLock(&NotifyHandlerLock, v9);
    if ( v10 )
    {
      v12 = ExAllocateFromNPagedLookasideList(&NotificationContextLookAsideList);
      v13 = v12;
      if ( v12 )
      {
        v12[1] = v12;
        *v12 = v12;
        *((_DWORD *)v12 + 4) = v5;
        KeWaitForSingleObject((PVOID)(v6 + 528), Executive, 0, 0, 0LL);
        v14 = *(_QWORD **)(v6 + 496);
        if ( *v14 != v6 + 488 )
        {
          __fastfail(3u);
        }
        *v13 = v6 + 488;
        v13[1] = v14;
        *v14 = v13;
        *(_QWORD *)(v6 + 496) = v13;
        v15 = *(_BYTE *)(v6 + 560);
        if ( !v15 )
        {
          *(_BYTE *)(v6 + 560) = 1;
        }
        KeSetEvent((PRKEVENT)(v6 + 528), 0, 0);
        if ( !v15 )
        {
          ACPIInitReferenceDeviceExtension(v6 - 376);
          ExQueueWorkItem(*(PWORK_QUEUE_ITEM *)(v6 + 552), DelayedWorkQueue);
        }
      }
    }
  }
  return 0LL;
}
