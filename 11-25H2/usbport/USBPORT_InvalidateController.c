/*
 * XREFs of USBPORT_InvalidateController @ 0x18001FAF0
 * Callers:
 *     USBPORTSVC_InvalidateController @ 0x18001FAB0 (USBPORTSVC_InvalidateController.c)
 *     USBPORT_PoRequestCompletionD0 @ 0x180036DC0 (USBPORT_PoRequestCompletionD0.c)
 *     USBPORTRTPM_IndicatingCriticalPowerFailure @ 0x180043D00 (USBPORTRTPM_IndicatingCriticalPowerFailure.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x18001E20C (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_SimulateInterrupt @ 0x18001FC58 (USBPORT_SimulateInterrupt.c)
 *     USBPORT_Core_AllocIoRequest @ 0x18001FD10 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_QueueWorkItem @ 0x180024B80 (USBPORT_QueueWorkItem.c)
 *     USBPORT_SignalInterrupt @ 0x180041A58 (USBPORT_SignalInterrupt.c)
 */

void __fastcall USBPORT_InvalidateController(_QWORD *Object, int a2)
{
  ULONG_PTR v2; // rsi
  int v5; // ebx
  int v6; // ebx
  int v7; // ebx
  WORK_QUEUE_TYPE v8; // ebx
  void *Context; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  int v12; // eax
  _QWORD *v13; // rbx
  struct _KDPC *v14; // rcx

  v2 = Object[8];
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  if ( !a2 )
  {
    USBPORT_AssertSig(Object[8], *(_DWORD *)Object[8], 0x4F444648u);
    return;
  }
  v5 = a2 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( !v7 )
      {
        USBPORT_SimulateInterrupt(Object);
        return;
      }
      v8 = v7 - 1;
      if ( v8 == CriticalWorkQueue )
      {
        USBPORT_SignalInterrupt(Object);
        return;
      }
      if ( v8 == DelayedWorkQueue )
      {
        Context = (void *)USBPORT_Core_AllocIoRequest(Object, 0LL, 559052648LL);
        if ( Context )
        {
          if ( !_InterlockedExchange((volatile __int32 *)(v2 + 5016), 1) )
          {
            USBPORT_QueueWorkItem(Object, *(PIO_WORKITEM *)(v2 + 5024), USBPORT_HcResetWI, v8, Context, 1);
            return;
          }
          v10 = (__int64)Context;
          v11 = Context;
          goto LABEL_21;
        }
      }
      return;
    }
    v12 = *(_DWORD *)(v2 + 1328);
    if ( (v12 & 0x10) != 0 )
      return;
    *(_DWORD *)(v2 + 1328) = v12 | 0x10;
    v13 = (_QWORD *)USBPORT_Core_AllocIoRequest(Object, 0LL, 1886549331LL);
    if ( !v13 )
      return;
    v14 = (struct _KDPC *)(v2 + 5032);
  }
  else
  {
    v13 = (_QWORD *)USBPORT_Core_AllocIoRequest(Object, 0LL, 559052648LL);
    if ( !v13 )
      return;
    v14 = (struct _KDPC *)(v2 + 4952);
  }
  if ( !KeInsertQueueDpc(v14, v13, 0LL) )
  {
    v10 = (__int64)v13;
    v11 = v13;
LABEL_21:
    USBPORT_Core_UnlinkAndFreeIoRequest(v11, v10);
  }
}
