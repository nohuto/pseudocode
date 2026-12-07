/*
 * XREFs of ?DestroyChildren@FxObject@@IEAAXXZ
 * Callers:
 *     ?CompleteInternal@FxRequest@@AEAAJJ@Z
 *     ?DeletedAndDisposedWorkerLocked@FxObject@@AEAAXEE@Z
 *     ?DeleteDeviceFromFailedCreateNoDelete@FxDevice@@AEAAJJE@Z
 *     ?DeleteEarlyDisposedObject@FxObject@@IEAAXXZ
 *     ?DeleteObject@FxObject@@UEAAXXZ
 *     ?Dispose@FxDevice@@UEAAEXZ
 *     ?Dispose@FxMpDevice@@UEAAEXZ
 *     ?PnpEventPdoInitFailed@FxPkgPnp@@KA?AW4_WDF_DEVICE_PNP_STATE@@PEAV1@@Z
 *     ?PnpEventRemovedCommonCode@FxPkgPnp@@IEAAXXZ
 *     ?PreProcessSendAndForget@FxRequest@@QEAAXXZ
 *     imp_WdfRequestSend
 * Callees:
 *     ?DeletedAndDisposedWorkerLocked@FxObject@@AEAAXEE@Z
 *     ?TraceDroppedEvent@FxObject@@QEAAXW4FxObjectDroppedEvent@@@Z
 */

void __fastcall FxObject::DestroyChildren(FxObject *this)
{
  _LIST_ENTRY *p_m_ChildListHead; // rbx
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v3; // rcx
  FxObject *p_Blink; // rdi
  KIRQL v5; // al
  int m_ObjectState; // edx
  KIRQL v7; // bp

  p_m_ChildListHead = &this->m_ChildListHead;
  while ( 1 )
  {
    Flink = p_m_ChildListHead->Flink;
    if ( p_m_ChildListHead->Flink == p_m_ChildListHead )
    {
      break;
    }
    if ( Flink->Blink != p_m_ChildListHead || (v3 = Flink->Flink, Flink->Flink->Blink != Flink) )
    {
      __fastfail(3u);
    }
    p_m_ChildListHead->Flink = v3;
    p_Blink = (FxObject *)&Flink[-5].Blink;
    v3->Blink = p_m_ChildListHead;
    Flink->Blink = Flink;
    Flink->Flink = Flink;
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Flink[-1]);
    m_ObjectState = p_Blink->m_ObjectState;
    v7 = v5;
    p_Blink->m_ParentObject = 0LL;
    if ( m_ObjectState == 10 )
    {
LABEL_6:
      KeReleaseSpinLock(&p_Blink->m_SpinLock.m_Lock, v7);
    }
    else
    {
      if ( m_ObjectState != 2 )
      {
        switch ( m_ObjectState )
        {
          case 8:
            break;
          case 9:
            FxObject::TraceDroppedEvent(p_Blink, 6u);
            goto LABEL_6;
          default:
            goto LABEL_6;
        }
      }
      FxObject::DeletedAndDisposedWorkerLocked(p_Blink, v5, 1u);
    }
  }
}
