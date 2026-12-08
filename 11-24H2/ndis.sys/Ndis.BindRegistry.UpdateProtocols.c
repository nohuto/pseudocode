/*
 * XREFs of ?UpdateProtocols@BindRegistry@Ndis@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@AEAV?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@1W4Flags@ReadBindingsOptions@2@@Z
 * Callers:
 *     ?Reload@BindRegistry@Ndis@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4Flags@ReadBindingsOptions@2@@Z
 * Callees:
 *     ??$AddBindingToSet@UNDIS_BIND_PROTOCOL_LINK@@@BindRegistry@Ndis@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@AEAV?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@_KAEAV?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@@Z
 *     ?reserve@?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@QEAA_N_K@Z
 *     ?SetSource@BindState@Ndis@@QEAA_NW4BIND_SOURCE_STATE@@W4Flags@BindSource@2@@Z
 *     WPP_RECORDER_SF_Zq
 */

char __fastcall Ndis::BindRegistry::UpdateProtocols(
        _NDIS_MINIPORT_BLOCK *a1,
        Ndis::BindStack *a2,
        Ndis::BindStack *a3,
        char a4)
{
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rsi
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *v10; // r9
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *p; // rax
  Ndis::BindState *p_BindState; // rcx
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *v13; // r12
  KRef<NDIS_BIND_PROTOCOL_DRIVER>::KRefHolder *m_AdditionalContext; // rdx
  unsigned __int16 *p_Length; // rdx
  unsigned __int16 *v16; // rdx
  unsigned __int64 i; // rax
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *v18; // rbx
  unsigned __int16 *v19; // rdx

  if ( !Rtl::KArray<wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>,1>::reserve(
          &a2->Protocols.m_bufferSize,
          a3->Protocols.m_numElements) )
  {
    return 0;
  }
  v8 = 0LL;
  v9 = 0LL;
  while ( v9 < a3->Protocols.m_numElements )
  {
    v10 = &a3->Protocols._p[v9];
    if ( v8 < a2->Protocols.m_numElements )
    {
      p = a2->Protocols._p;
      p_BindState = &p[v8].__ptr_.__value_->BindState;
      v13 = &p[v8];
      m_AdditionalContext = (KRef<NDIS_BIND_PROTOCOL_DRIVER>::KRefHolder *)p_BindState[1].m_AdditionalContext;
      if ( m_AdditionalContext == v10->__ptr_.__value_->BindDriver._p )
      {
        if ( Ndis::BindState::SetSource(p_BindState, AddBindSource, Registry)
          && (unsigned __int8)byte_140121C1B >= 4u
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          p_Length = &v13->__ptr_.__value_->BindDriver._p->_t.Name.__ptr_.__value_->Length;
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)p_Length,
            0x1Cu,
            0xBu,
            (LPGUID)&WPP_388d5b0555a83352147e712e55d69f1d_Traceguids,
            p_Length,
            v13->__ptr_.__value_->BindState.Miniport);
        }
        ++v9;
      }
      else if ( m_AdditionalContext >= v10->__ptr_.__value_->BindDriver._p )
      {
        if ( !Ndis::BindRegistry::AddBindingToSet<NDIS_BIND_PROTOCOL_LINK>(a1, (__int64)a2, v8, (Ndis::BindState **)v10) )
        {
          return 0;
        }
        ++v9;
      }
      else if ( (a4 & 1) == 0
             && Ndis::BindState::SetSource(p_BindState, RemoveBindSource, Registry)
             && (unsigned __int8)byte_140121C1B >= 4u
             && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v16 = &v13->__ptr_.__value_->BindDriver._p->_t.Name.__ptr_.__value_->Length;
        WPP_RECORDER_SF_Zq(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)v16,
          0x1Cu,
          0xCu,
          (LPGUID)&WPP_388d5b0555a83352147e712e55d69f1d_Traceguids,
          v16,
          v13->__ptr_.__value_->BindState.Miniport);
      }
      ++v8;
    }
    else
    {
      if ( !Ndis::BindRegistry::AddBindingToSet<NDIS_BIND_PROTOCOL_LINK>(a1, (__int64)a2, v8, (Ndis::BindState **)v10) )
      {
        return 0;
      }
      ++v9;
      ++v8;
    }
  }
  if ( (a4 & 1) == 0 )
  {
    for ( i = a2->Protocols.m_numElements; v8 < i; ++v8 )
    {
      if ( v8 >= i )
      {
        __fastfail(5u);
      }
      v18 = &a2->Protocols._p[v8];
      if ( Ndis::BindState::SetSource(&v18->__ptr_.__value_->BindState, RemoveBindSource, Registry)
        && (unsigned __int8)byte_140121C1B >= 4u
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = &v18->__ptr_.__value_->BindDriver._p->_t.Name.__ptr_.__value_->Length;
        WPP_RECORDER_SF_Zq(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)v19,
          0x1Cu,
          0xDu,
          (LPGUID)&WPP_388d5b0555a83352147e712e55d69f1d_Traceguids,
          v19,
          v18->__ptr_.__value_->BindState.Miniport);
      }
      i = a2->Protocols.m_numElements;
    }
  }
  return 1;
}
