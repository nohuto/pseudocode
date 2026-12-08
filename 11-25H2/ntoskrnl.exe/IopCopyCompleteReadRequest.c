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

void __fastcall IopCopyCompleteReadRequest(__int64 a1, __int64 a2, __int64 a3, ULONG_PTR *a4, __int64 a5)
{
  struct _KTHREAD *CurrentThread; // rbp
  IRP *v6; // rbx
  ULONG_PTR v7; // rdi
  volatile signed __int64 *v8; // rsi
  PKEVENT UserEvent; // rcx

  CurrentThread = KeGetCurrentThread();
  v6 = (IRP *)(a1 - 120);
  v7 = *a4;
  v8 = 0LL;
  if ( (*(_DWORD *)(*a4 + 80) & 0x4000000) == 0 )
  {
    KeSetEvent((PRKEVENT)(v7 + 152), 0, 0);
  }
  *(_DWORD *)(v7 + 56) = v6->IoStatus.Status;
  if ( (v6->Flags & 0x2000) != 0 )
  {
    v8 = (volatile signed __int64 *)(v6->Overlay.AllocationSize.QuadPart & 0xFFFFFFFFFFFFFFF9uLL);
  }
  if ( !(unsigned int)Feature_1042264378__private_IsEnabledDeviceUsageNoInline() )
  {
    IopProcessBufferedIoCompletion(v6);
  }
  IopUpdateIrpTransferCount((__int64)v6, v8);
  if ( (v6->Flags & 0x2000) != 0 )
  {
    IopDequeueIrpFromFileObject(v6, v7);
  }
  else
  {
    v6->Tail.Overlay.Thread = CurrentThread;
    IopDequeueIrpFromThread(v6);
  }
  UserEvent = v6->UserEvent;
  if ( UserEvent )
  {
    ObfDereferenceObjectWithTag(UserEvent, 'tlfD');
    v6->UserEvent = 0LL;
  }
  IopDropIrp(v6, v7);
}
