/*
 * XREFs of IopCopyCompleteReadRequest
 * Callers:
 *     IopCopyAbortCopyReadRequest
 *     IopCopyCompleteReadIrp
 * Callees:
 *     Feature_1042264378__private_IsEnabledDeviceUsageNoInline
 *     IopDequeueIrpFromFileObject
 *     IopDequeueIrpFromThread
 *     IopDropIrp
 *     IopProcessBufferedIoCompletion
 *     IopUpdateIrpTransferCount
 *     KeSetEvent
 *     ObfDereferenceObjectWithTag
 */

void __fastcall IopCopyCompleteReadRequest(__int64 a1, __int64 a2, __int64 a3, ULONG_PTR *a4)
{
  struct _KTHREAD *CurrentThread; // rbp
  IRP *v5; // rbx
  ULONG_PTR v6; // rdi
  volatile signed __int64 *v7; // rsi
  PKEVENT UserEvent; // rcx

  CurrentThread = KeGetCurrentThread();
  v5 = (IRP *)(a1 - 120);
  v6 = *a4;
  v7 = 0LL;
  if ( (*(_DWORD *)(*a4 + 80) & 0x4000000) == 0 )
  {
    KeSetEvent((PRKEVENT)(v6 + 152), 0, 0);
  }
  *(_DWORD *)(v6 + 56) = v5->IoStatus.Status;
  if ( (v5->Flags & 0x2000) != 0 )
  {
    v7 = (volatile signed __int64 *)(v5->Overlay.AllocationSize.QuadPart & 0xFFFFFFFFFFFFFFF9uLL);
  }
  if ( !(unsigned int)Feature_1042264378__private_IsEnabledDeviceUsageNoInline() )
  {
    IopProcessBufferedIoCompletion((__int64)v5);
  }
  IopUpdateIrpTransferCount((__int64)v5, v7);
  if ( (v5->Flags & 0x2000) != 0 )
  {
    IopDequeueIrpFromFileObject((__int64)v5, v6);
  }
  else
  {
    v5->Tail.Overlay.Thread = CurrentThread;
    IopDequeueIrpFromThread(v5);
  }
  UserEvent = v5->UserEvent;
  if ( UserEvent )
  {
    ObfDereferenceObjectWithTag(UserEvent, 'tlfD');
    v5->UserEvent = 0LL;
  }
  IopDropIrp(v5, v6);
}
