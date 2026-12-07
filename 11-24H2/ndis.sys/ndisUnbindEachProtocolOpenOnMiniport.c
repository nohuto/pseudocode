/*
 * XREFs of ?ndisUnbindEachProtocolOpenOnMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 * Callers:
 *     ?ndisPauseProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisUnbindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 * Callees:
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisUnbindProtocolOpen@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?RemoveBindContext@BindState@Ndis@@QEAAXPEAX@Z
 *     WPP_RECORDER_SF_Zqq
 */

void __fastcall ndisUnbindEachProtocolOpenOnMiniport(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct NDIS_BIND_PROTOCOL_LINK *a2)
{
  struct _NDIS_OPEN_BLOCK *v4; // rdi
  struct _NDIS_MINIPORT_BLOCK *v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx

  a2->BindDriver._p->_t.NeedsBindCompleteEvent = 1;
  while ( a2->BindState.m_bindContext.m_numElements )
  {
    v4 = (struct _NDIS_OPEN_BLOCK *)*a2->BindState.m_bindContext._p;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
    Ndis::BindState::RemoveBindContext(&a2->BindState, v4);
    Ndis::BindEngine::EndPolicyUpdates(&a1->BindEngine, v5);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Zqq(
        WPP_GLOBAL_Control->AutoLogContext,
        v6,
        0x1Cu,
        0x10u,
        (LPGUID)&WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids,
        &a2->BindDriver._p->_t.Name.__ptr_.__value_->Length,
        a2->BindState.Miniport,
        v4);
    }
    ndisUnbindProtocolOpen(a1, v4);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Zqq(
        WPP_GLOBAL_Control->AutoLogContext,
        v7,
        0x1Cu,
        0x11u,
        (LPGUID)&WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids,
        &a2->BindDriver._p->_t.Name.__ptr_.__value_->Length,
        a2->BindState.Miniport,
        v4);
    }
  }
}
