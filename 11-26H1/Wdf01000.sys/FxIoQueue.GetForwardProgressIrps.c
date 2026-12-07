/*
 * XREFs of ?GetForwardProgressIrps@FxIoQueue@@AEAAXPEAU_LIST_ENTRY@@PEAU_FILE_OBJECT@@@Z
 * Callers:
 *     ?PurgeForwardProgressIrps@FxIoQueue@@AEAAXPEAU_FILE_OBJECT@@@Z
 *     ?QueueIdle@FxIoQueue@@QEAAJEP6AXPEAUWDFQUEUE__@@PEAX@Z1@Z
 * Callees:
 *     ?GetForwardProgressIrpLocked@FxIoQueue@@AEAAPEAU_IRP@@PEAU_FILE_OBJECT@@@Z
 */

void __fastcall FxIoQueue::GetForwardProgressIrps(FxIoQueue *this, _LIST_ENTRY *IrpListHead, _FILE_OBJECT *FileObject)
{
  _LIST_ENTRY **ForwardProgressIrpLocked; // rax
  KIRQL v7; // r11
  _LIST_ENTRY *v8; // rcx
  _LIST_ENTRY *Blink; // rax

  KeAcquireSpinLockRaiseToDpc(&this->m_FwdProgContext->m_PendedReserveLock.m_Lock);
  while ( 1 )
  {
    ForwardProgressIrpLocked = FxIoQueue::GetForwardProgressIrpLocked(this, FileObject);
    if ( !ForwardProgressIrpLocked )
    {
      break;
    }
    v8 = (_LIST_ENTRY *)(ForwardProgressIrpLocked + 21);
    Blink = IrpListHead->Blink;
    if ( Blink->Flink != IrpListHead )
    {
      __fastfail(3u);
    }
    v8->Flink = IrpListHead;
    v8->Blink = Blink;
    Blink->Flink = v8;
    IrpListHead->Blink = v8;
  }
  KeReleaseSpinLock(&this->m_FwdProgContext->m_PendedReserveLock.m_Lock, v7);
}
