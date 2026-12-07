/*
 * XREFs of ndisHandleLegacyBindIoctl
 * Callers:
 *     ndisHandleUModePnPOp
 * Callees:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceMiniportByName@@YAXPEBU_UNICODE_STRING@@PEAPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall ndisHandleLegacyBindIoctl(struct _UNICODE_STRING *a1, int a2, const UNICODE_STRING *a3)
{
  struct _NDIS_MINIPORT_BLOCK *v6; // rdi
  struct _NDIS_MINIPORT_BLOCK *v7; // rdx
  __int64 m_numElements; // r15
  unsigned __int64 i; // rbx
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *p; // r14
  Ndis::BindState *p_BindState; // rcx
  NDIS_BIND_PROTOCOL_LINK *value; // rax
  _NDIS_MINIPORT_BLOCK *Miniport; // rcx
  unsigned __int16 v14; // r9
  NDIS_BIND_PROTOCOL_LINK *v15; // rax
  struct _NDIS_MINIPORT_BLOCK *v16; // [rsp+88h] [rbp+20h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0xDu,
      (LPGUID)&WPP_1554e880d08a3eb9ddfb9ea105b80242_Traceguids);
  }
  v16 = 0LL;
  ndisReferenceMiniportByName(a1, &v16, 0, 0x30u);
  v6 = v16;
  if ( v16 )
  {
    Ndis::BindEngine::BeginPolicyUpdates(&v16->BindEngine);
    m_numElements = v6->Bindings.Protocols.m_numElements;
    for ( i = 0LL; ; ++i )
    {
      if ( i == m_numElements )
      {
        Ndis::BindEngine::EndPolicyUpdates(&v6->BindEngine, v7);
        Ndis::BindEngine::ApplyBindChanges(&v6->BindEngine, RunSynchronous, 0);
        ndisDereferenceMiniport(v6, 0x30u);
        return;
      }
      if ( i >= v6->Bindings.Protocols.m_numElements )
      {
        __fastfail(5u);
      }
      p = v6->Bindings.Protocols._p;
      if ( RtlEqualUnicodeString(&p[i].__ptr_.__value_->BindDriver._p->_t.Name.__ptr_.__value_->_UNICODE_STRING, a3, 1u) )
      {
        p_BindState = &p[i].__ptr_.__value_->BindState;
        if ( a2 == 1 )
        {
          if ( Ndis::BindState::SetBinding(p_BindState, BindingEnabled, Reason_DisabledByLegacyIoctl) )
          {
            if ( (unsigned __int8)byte_140121C1B >= 4u )
            {
              value = p[i].__ptr_.__value_;
              Miniport = value->BindState.Miniport;
              v7 = (struct _NDIS_MINIPORT_BLOCK *)value->BindDriver._p->_t.Name.__ptr_.__value_;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v14 = 14;
LABEL_17:
                WPP_RECORDER_SF_Zq(
                  WPP_GLOBAL_Control->AutoLogContext,
                  (__int64)v7,
                  0x1Cu,
                  v14,
                  (LPGUID)&WPP_1554e880d08a3eb9ddfb9ea105b80242_Traceguids,
                  (unsigned __int16 *)&v7->Header.Type,
                  Miniport);
                continue;
              }
            }
          }
        }
        else if ( Ndis::BindState::SetBinding(p_BindState, BindingDisabled, Reason_DisabledByLegacyIoctl) )
        {
          if ( (unsigned __int8)byte_140121C1B >= 4u )
          {
            v15 = p[i].__ptr_.__value_;
            Miniport = v15->BindState.Miniport;
            v7 = (struct _NDIS_MINIPORT_BLOCK *)v15->BindDriver._p->_t.Name.__ptr_.__value_;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v14 = 15;
              goto LABEL_17;
            }
          }
        }
      }
    }
  }
}
