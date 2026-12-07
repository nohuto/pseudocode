/*
 * XREFs of ??1BindEngine@Ndis@@QEAA@XZ
 * Callers:
 *     ?ndisMDeleteMiniportBlockOnRemove@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?Wait@?$KWaitEventBase@U?$integral_constant@W4_EVENT_TYPE@@$0A@@wistd@@@@QEAAXXZ
 */

void __fastcall Ndis::BindEngine::~BindEngine(Ndis::BindEngine *this)
{
  KWaitEvent *m_removeReadyEvent; // rcx
  _KEVENT Event; // [rsp+20h] [rbp-28h] BYREF

  KeInitializeEvent(&Event, NotificationEvent, 0);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&this->m_lock, 0);
  if ( this->m_bindThread )
  {
    this->m_removeReadyEvent = (KWaitEvent *)&Event;
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)&this->m_lock, 0);
  KeLeaveCriticalRegion();
  m_removeReadyEvent = this->m_removeReadyEvent;
  if ( m_removeReadyEvent )
  {
    KWaitEventBase<wistd::integral_constant<enum _EVENT_TYPE,0>>::Wait(m_removeReadyEvent);
  }
}
