/*
 * XREFs of HidpRemoteWakeComplete @ 0x18001F5D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdq @ 0x180002758 (WPP_RECORDER_AND_TRACE_SF_qdq.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x1800155D8 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 *     HidpToggleRemoteWake @ 0x18001F8F0 (HidpToggleRemoteWake.c)
 */

void __fastcall HidpRemoteWakeComplete(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        __int64 PowerState,
        char *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v5; // rbp
  int Status; // edx
  char v8; // si
  char v9; // r11
  char v10; // r10
  _QWORD *Pool2; // rdi
  PIO_WORKITEM WorkItem; // rax
  NTSTATUS v13; // eax
  struct _IO_WORKITEM *v14; // rcx
  __int64 v15; // [rsp+48h] [rbp-30h]

  v5 = *((_QWORD *)Context + 8);
  _InterlockedExchange64((volatile __int64 *)Context + 12, 0LL);
  _InterlockedExchange((volatile __int32 *)Context + 26, 0);
  Status = IoStatus->Status;
  if ( IoStatus->Status != -2147483631
    && Status != -1073741536
    && Status != -1073741436
    && Status != -1073741101
    && Status != -1072431071 )
  {
    if ( Status )
    {
      HidpToggleRemoteWake(Context, 0LL, PowerState);
    }
    else
    {
      v8 = 1;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40) == 0
        || (v9 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
      {
        v9 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || (v10 = 1, !LOWORD(WPP_GLOBAL_Control->DeviceType)) )
      {
        v10 = 0;
      }
      if ( v9 || v10 )
        WPP_RECORDER_AND_TRACE_SF_qdqL(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v9,
          v10,
          *(_QWORD *)(v5 + 704),
          5u,
          7u,
          0xAu,
          (__int64)&WPP_dd13b2c258423fde134ba0212f7c41a6_Traceguids,
          *(_QWORD *)(*((_QWORD *)Context + 8) + 32LL),
          *((_DWORD *)Context + 2),
          *((_QWORD *)Context + 6),
          0);
      if ( Context[84] )
      {
        Pool2 = (_QWORD *)ExAllocatePool2(64LL, 32LL, 1130654024LL);
        if ( Pool2 )
        {
          WorkItem = IoAllocateWorkItem(*((PDEVICE_OBJECT *)Context + 6));
          Pool2[2] = WorkItem;
          if ( WorkItem )
          {
            Pool2[1] = Context;
            *Pool2 = 0LL;
            v13 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(Context + 16), Pool2, File, 1u, 0x20u);
            v14 = (struct _IO_WORKITEM *)Pool2[2];
            if ( v13 < 0 )
            {
              IoFreeWorkItem(v14);
              ExFreePoolWithTag(Pool2, 0);
            }
            else
            {
              IoQueueWorkItem(v14, HidpCreateRemoteWakeIrpWorker, DelayedWorkQueue, Pool2);
            }
          }
          else
          {
            ExFreePoolWithTag(Pool2, 0);
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40) == 0
              || BYTE1(WPP_GLOBAL_Control->Timer) < 3u )
            {
              v8 = 0;
            }
            if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v15) = *((_DWORD *)Context + 2);
              WPP_RECORDER_AND_TRACE_SF_qdq(
                (__int64)WPP_GLOBAL_Control->AttachedDevice,
                v8,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                *(_QWORD *)(v5 + 704),
                3u,
                7u,
                0xBu,
                (__int64)&WPP_dd13b2c258423fde134ba0212f7c41a6_Traceguids,
                *(_QWORD *)(*((_QWORD *)Context + 8) + 32LL),
                v15,
                *((_QWORD *)Context + 6));
            }
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40) == 0
            || BYTE1(WPP_GLOBAL_Control->Timer) < 3u )
          {
            v8 = 0;
          }
          if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v15) = *((_DWORD *)Context + 2);
            WPP_RECORDER_AND_TRACE_SF_qdq(
              (__int64)WPP_GLOBAL_Control->AttachedDevice,
              v8,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              *(_QWORD *)(v5 + 704),
              3u,
              7u,
              0xCu,
              (__int64)&WPP_dd13b2c258423fde134ba0212f7c41a6_Traceguids,
              *(_QWORD *)(*((_QWORD *)Context + 8) + 32LL),
              v15,
              *((_QWORD *)Context + 6));
          }
        }
      }
    }
  }
}
