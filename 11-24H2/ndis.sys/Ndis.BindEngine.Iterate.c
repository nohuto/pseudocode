/*
 * XREFs of ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 * Callers:
 *     ?UpdateBindings@BindEngine@Ndis@@AEAAXAEAVKLockThisExclusive@@@Z
 * Callees:
 *     ??0Filter@BindingMetrics@@QEAA@W4OperationType@1@PEBU_NDIS_MINIPORT_BLOCK@@PEBUNDIS_BIND_FILTER_LINK@@AEBU_GUID@@@Z
 *     ??0Miniport@BindingMetrics@@QEAA@W4OperationType@1@PEBU_NDIS_MINIPORT_BLOCK@@AEBU_GUID@@@Z
 *     ??1Filter@BindingMetrics@@QEAA@XZ
 *     ??1KLockHolder@@QEAA@XZ
 *     ??1Miniport@BindingMetrics@@QEAA@XZ
 *     ??1NDIS_RESTART_INFORMATION@@QEAA@XZ
 *     ??1Protocol@BindingMetrics@@QEAA@XZ
 *     ?ApplyRules@BindEngine@Ndis@@AEAAXXZ
 *     ?GarbageCollectDeadBindings@BindStack@Ndis@@QEAAXXZ
 *     ?GetActualBindingState@BindState@Ndis@@QEAA?AW4BINDING_ENABLED_OR_DISABLED@@XZ
 *     ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisBindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisDetachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisMCheckForInitModeExit@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMPauseMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMRecalculateMiniportStackAfterBinding@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMRestartMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisPauseFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisPauseProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisPostProcessRestartParametersAfterFilters@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisPostProcessRestartParametersAfterMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisPostProcessRestartParametersAfterProtocols@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisRestartFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisUnbindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?Release@?$KNeutralLock@W4NDIS_MINIPORT_POLICY_OWNER@@@Rtl@@QEAAXW4NDIS_MINIPORT_POLICY_OWNER@@@Z
 *     ?SetSource@BindState@Ndis@@QEAA_NW4BIND_SOURCE_STATE@@W4Flags@BindSource@2@@Z
 *     __security_check_cookie
 *     WPP_RECORDER_SF_Zq
 */

char __fastcall Ndis::BindEngine::Iterate(Ndis::BindEngine *this, const struct _GUID *a2)
{
  KPushLock *p_m_lock; // r13
  unsigned __int64 v3; // rbx
  struct _NDIS_MINIPORT_BLOCK *v6; // rdx
  _NDIS_MINIPORT_BLOCK *m_miniport; // r14
  __int64 m_numElements; // r15
  __int64 value; // rsi
  int v10; // eax
  _NDIS_MINIPORT_BLOCK *v11; // r8
  struct _NDIS_MINIPORT_BLOCK *v12; // rdx
  __int64 v13; // r14
  unsigned __int64 i; // rsi
  _NDIS_MINIPORT_BLOCK *v15; // r8
  wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK> > *p; // rax
  NDIS_BIND_FILTER_LINK *v17; // rbx
  __int64 v18; // r9
  struct _NDIS_MINIPORT_BLOCK *v19; // rdx
  _NDIS_MINIPORT_BLOCK *v20; // r8
  unsigned __int64 v21; // rsi
  unsigned int *p_m_numElements; // rdx
  __int64 v23; // r9
  __int64 v24; // r14
  unsigned int *v25; // r15
  _NDIS_MINIPORT_BLOCK *v26; // r12
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *v27; // rax
  Ndis::BindState *p_BindState; // rcx
  struct NDIS_BIND_PROTOCOL_LINK **p_value; // rbx
  int v30; // eax
  Ndis::BindState *v31; // rcx
  __int64 v32; // rsi
  unsigned __int64 v33; // rbx
  wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK> > *v34; // rax
  struct NDIS_BIND_FILTER_LINK *v35; // r14
  int v36; // eax
  __int64 v37; // r8
  unsigned __int64 j; // rbx
  _NDIS_MINIPORT_BLOCK *v39; // rsi
  wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK> > *v40; // rax
  struct NDIS_BIND_FILTER_LINK *v41; // r14
  int v42; // eax
  __int64 v43; // r14
  unsigned __int64 k; // rbx
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *v45; // rax
  NDIS_BIND_LINK_BASE *v46; // r15
  int v47; // eax
  _NDIS_MINIPORT_BLOCK *v48; // r8
  unsigned __int64 m; // rbx
  NDIS_BIND_FILTER_LINK *v50; // rsi
  int v51; // eax
  __int64 v52; // r8
  struct _NDIS_MINIPORT_BLOCK *v53; // rdx
  _NDIS_MINIPORT_BLOCK *v54; // r15
  unsigned __int64 v55; // rbx
  __int64 v56; // r12
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *v57; // rax
  __int64 v58; // rsi
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *v59; // r14
  int v60; // eax
  void *v61; // rdx
  _NDIS_MINIPORT_BLOCK *v62; // r8
  struct _NDIS_MINIPORT_BLOCK *v63; // rdx
  struct _NDIS_MINIPORT_BLOCK *v64; // rdx
  struct _NDIS_MINIPORT_BLOCK *v66; // rdx
  _NDIS_MINIPORT_BLOCK *v67; // r8
  struct _NDIS_MINIPORT_BLOCK *v68; // rdx
  struct NDIS_BIND_PROTOCOL_LINK *v69; // rbx
  const struct _GUID *v70; // rax
  _NDIS_MINIPORT_BLOCK *v71; // r8
  struct _NDIS_MINIPORT_BLOCK *v72; // rdx
  struct _NDIS_MINIPORT_BLOCK *v73; // rdx
  __int64 v74; // r8
  struct _NDIS_MINIPORT_BLOCK *v75; // rdx
  unsigned __int16 *p_Length; // rdx
  LPGUID MessageGuid; // [rsp+20h] [rbp-E0h]
  LPGUID MessageGuida; // [rsp+20h] [rbp-E0h]
  LPGUID MessageGuidb; // [rsp+20h] [rbp-E0h]
  LPGUID MessageGuidc; // [rsp+20h] [rbp-E0h]
  LPGUID MessageGuidd; // [rsp+20h] [rbp-E0h]
  KLockHolder v82; // [rsp+40h] [rbp-C0h] BYREF
  const struct _GUID *v83; // [rsp+58h] [rbp-A8h]
  LARGE_INTEGER v84[8]; // [rsp+60h] [rbp-A0h] BYREF
  struct NDIS_RESTART_INFORMATION v85; // [rsp+A0h] [rbp-60h] BYREF

  v83 = a2;
  p_m_lock = &this->m_lock;
  v3 = 0LL;
  *(_QWORD *)&v85.FilterInstanceBuffer.m_bufferSize = 0LL;
  v85.FilterInstanceBuffer._p = 0LL;
  memset(&v85, 0, 104);
  v82.m_Lock = &this->m_lock;
  memset(&v85.RssCaps, 0, sizeof(v85.RssCaps));
  memset(&v85.ProtocolParameters, 0, 60);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
  this->m_isDirty = 0;
  ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
  KeLeaveCriticalRegion();
  ndisMCheckForInitModeExit(this->m_miniport);
  KeEnterCriticalRegion();
  v82.m_Region.m_Entered = 1;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
  v82.m_State = Exclusive;
  this->m_currentOperation = 0LL;
  Ndis::BindEngine::ApplyRules(this, v6);
  if ( this->m_isDirty )
  {
    KLockHolder::~KLockHolder(&v82);
    NDIS_RESTART_INFORMATION::~NDIS_RESTART_INFORMATION(&v85);
    return 1;
  }
  else
  {
    m_miniport = this->m_miniport;
    m_numElements = this->m_miniport->Bindings.Protocols.m_numElements;
    while ( v3 != m_numElements )
    {
      if ( v3 >= m_miniport->Bindings.Protocols.m_numElements )
      {
LABEL_85:
        __fastfail(5u);
      }
      value = (__int64)m_miniport->Bindings.Protocols._p[v3].__ptr_.__value_;
      LOBYTE(v10) = Ndis::BindState::GetActualBindingState((Ndis::BindState *)value);
      if ( !v10 && *(_DWORD *)(value + 36) && *(_DWORD *)(value + 40) == 1 )
      {
        v11 = this->m_miniport;
        this->m_currentOperation = (NDIS_BIND_LINK_BASE *)value;
        BindingMetrics::Filter::Filter((__int64)v84, 1, (__int64)v11, value, (__int64)a2);
        ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
        KeLeaveCriticalRegion();
        ndisPauseProtocol(this->m_miniport, (struct NDIS_BIND_PROTOCOL_LINK *)value);
        KeEnterCriticalRegion();
        v82.m_Region.m_Entered = 1;
        ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
        v82.m_State = Exclusive;
        this->m_currentOperation = 0LL;
        Ndis::BindEngine::ApplyRules(this, v12);
        if ( this->m_isDirty )
        {
          BindingMetrics::Protocol::~Protocol(v84);
          KLockHolder::~KLockHolder(&v82);
LABEL_67:
          NDIS_RESTART_INFORMATION::~NDIS_RESTART_INFORMATION(&v85);
          return 1;
        }
        BindingMetrics::Protocol::~Protocol(v84);
      }
      ++v3;
    }
    v13 = this->m_miniport->Bindings.Filters.m_numElements;
    for ( i = v13 - 1; ; --i )
    {
      v15 = this->m_miniport;
      if ( !v13 )
      {
        break;
      }
      if ( i >= v15->Bindings.Filters.m_numElements )
      {
        goto LABEL_85;
      }
      p = v15->Bindings.Filters._p;
      v17 = p[i].__ptr_.__value_;
      if ( (v17->BindState.PretendBindingActive || v17->BindState.m_bindContext.m_numElements)
        && v17->BindState.m_pauseReasons
        && v17->BindState.m_actualPauseState == DatapathRunning )
      {
        v18 = (__int64)p[i].__ptr_.__value_;
        this->m_currentOperation = (NDIS_BIND_LINK_BASE *)v17;
        BindingMetrics::Filter::Filter((__int64)v84, 1, (__int64)v15, v18, (__int64)a2);
        ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
        KeLeaveCriticalRegion();
        ndisPauseFilter(this->m_miniport, v17);
        KeEnterCriticalRegion();
        v82.m_Region.m_Entered = 1;
        ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
        v82.m_State = Exclusive;
        this->m_currentOperation = 0LL;
        Ndis::BindEngine::ApplyRules(this, v19);
        if ( this->m_isDirty )
        {
LABEL_77:
          BindingMetrics::Filter::~Filter(v84);
          goto LABEL_66;
        }
        BindingMetrics::Filter::~Filter(v84);
      }
      --v13;
    }
    if ( v15->Bindings.Miniport.m_pauseReasons && v15->Bindings.Miniport.m_actualPauseState == DatapathRunning )
    {
      BindingMetrics::Miniport::Miniport((__int64)v84, 1, (__int64)v15, (__int64)a2);
      ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
      KeLeaveCriticalRegion();
      ndisMPauseMiniport(this->m_miniport);
      KeEnterCriticalRegion();
      v82.m_Region.m_Entered = 1;
      ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
      v82.m_State = Exclusive;
      this->m_currentOperation = 0LL;
      Ndis::BindEngine::ApplyRules(this, v64);
      if ( this->m_isDirty )
      {
        BindingMetrics::Miniport::~Miniport(v84);
LABEL_66:
        ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
        KeLeaveCriticalRegion();
        goto LABEL_67;
      }
      BindingMetrics::Miniport::~Miniport(v84);
    }
    v20 = this->m_miniport;
    v21 = 0LL;
    p_m_numElements = &this->m_miniport->Bindings.Protocols.m_numElements;
    v23 = *p_m_numElements;
    while ( 1 )
    {
      v24 = v23;
      v25 = p_m_numElements;
      v26 = v20;
      if ( v21 == v23 )
      {
        break;
      }
      if ( v21 >= *p_m_numElements )
      {
        goto LABEL_85;
      }
      v27 = v20->Bindings.Protocols._p;
      p_BindState = &v27[v21].__ptr_.__value_->BindState;
      p_value = &v27[v21].__ptr_.__value_;
      if ( p_BindState->m_unbindReasons )
      {
        LOBYTE(v30) = Ndis::BindState::GetActualBindingState(p_BindState);
        if ( !v30 )
        {
          if ( Ndis::BindState::SetSource(v31, RemoveBindSource, UnsolicitedOpen)
            && (unsigned __int8)byte_140121C1B >= 4u
            && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            p_Length = &(*p_value)->BindDriver._p->_t.Name.__ptr_.__value_->Length;
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)p_Length,
              0x1Cu,
              0xAu,
              (LPGUID)&WPP_5ba552c322ee33529412a828c3ecb581_Traceguids,
              p_Length,
              (*p_value)->BindState.Miniport);
          }
          v69 = *p_value;
          v70 = v83;
          v71 = this->m_miniport;
          this->m_currentOperation = (NDIS_BIND_LINK_BASE *)v69;
          BindingMetrics::Filter::Filter((__int64)v84, 2, (__int64)v71, (__int64)v69, (__int64)v70);
          ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
          KeLeaveCriticalRegion();
          ndisUnbindProtocol(this->m_miniport, v69);
          KeEnterCriticalRegion();
          v82.m_Region.m_Entered = 1;
          ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
          v82.m_State = Exclusive;
          this->m_currentOperation = 0LL;
          Ndis::BindEngine::ApplyRules(this, v72);
          if ( this->m_isDirty )
          {
LABEL_75:
            BindingMetrics::Protocol::~Protocol(v84);
            goto LABEL_66;
          }
          BindingMetrics::Protocol::~Protocol(v84);
          v20 = v26;
          p_m_numElements = v25;
          v23 = v24;
        }
      }
      ++v21;
    }
    v32 = this->m_miniport->Bindings.Filters.m_numElements;
    v33 = v32 - 1;
    while ( v32 )
    {
      if ( v33 >= this->m_miniport->Bindings.Filters.m_numElements )
      {
        goto LABEL_85;
      }
      v34 = this->m_miniport->Bindings.Filters._p;
      v35 = v34[v33].__ptr_.__value_;
      if ( v35->BindState.m_unbindReasons )
      {
        LOBYTE(v36) = Ndis::BindState::GetActualBindingState(&v34[v33].__ptr_.__value_->BindState);
        if ( !v36 )
        {
          MessageGuidc = (LPGUID)v83;
          this->m_currentOperation = (NDIS_BIND_LINK_BASE *)v35;
          BindingMetrics::Filter::Filter((__int64)v84, 5, v37, (__int64)v35, (__int64)MessageGuidc);
          ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
          KeLeaveCriticalRegion();
          ndisDetachFilter(this->m_miniport, v35);
          KeEnterCriticalRegion();
          v82.m_Region.m_Entered = 1;
          ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
          v82.m_State = Exclusive;
          this->m_currentOperation = 0LL;
          Ndis::BindEngine::ApplyRules(this, v73);
          if ( this->m_isDirty )
          {
            goto LABEL_77;
          }
          BindingMetrics::Filter::~Filter(v84);
        }
      }
      --v32;
      --v33;
    }
    for ( j = 0LL; ; ++j )
    {
      v39 = this->m_miniport;
      if ( j >= this->m_miniport->Bindings.Filters.m_numElements )
      {
        break;
      }
      v40 = v39->Bindings.Filters._p;
      v41 = v40[j].__ptr_.__value_;
      if ( !v41->BindState.m_unbindReasons )
      {
        LOBYTE(v42) = Ndis::BindState::GetActualBindingState(&v40[j].__ptr_.__value_->BindState);
        if ( v42 == 1 )
        {
          MessageGuidd = (LPGUID)v83;
          this->m_currentOperation = (NDIS_BIND_LINK_BASE *)v41;
          BindingMetrics::Filter::Filter((__int64)v84, 6, (__int64)v39, (__int64)v41, (__int64)MessageGuidd);
          ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
          KeLeaveCriticalRegion();
          ndisAttachFilter(this->m_miniport, v41, v74);
          KeEnterCriticalRegion();
          v82.m_Region.m_Entered = 1;
          ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
          v82.m_State = Exclusive;
          this->m_currentOperation = 0LL;
          Ndis::BindEngine::ApplyRules(this, v75);
          if ( this->m_isDirty )
          {
LABEL_90:
            BindingMetrics::Filter::~Filter(v84);
            KLockHolder::~KLockHolder(&v82);
            NDIS_RESTART_INFORMATION::~NDIS_RESTART_INFORMATION(&v85);
            return 1;
          }
          BindingMetrics::Filter::~Filter(v84);
        }
      }
    }
    v43 = v39->Bindings.Protocols.m_numElements;
    for ( k = 0LL; k != v43; ++k )
    {
      if ( k >= v39->Bindings.Protocols.m_numElements )
      {
        goto LABEL_85;
      }
      v45 = v39->Bindings.Protocols._p;
      v46 = &v45[k].__ptr_.__value_->NDIS_BIND_LINK_BASE;
      if ( !v46->BindState.m_unbindReasons )
      {
        LOBYTE(v47) = Ndis::BindState::GetActualBindingState(&v45[k].__ptr_.__value_->BindState);
        if ( v47 == 1 )
        {
          v67 = this->m_miniport;
          MessageGuidb = (LPGUID)v83;
          this->m_currentOperation = v46;
          BindingMetrics::Filter::Filter((__int64)v84, 3, (__int64)v67, (__int64)v46, (__int64)MessageGuidb);
          ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
          KeLeaveCriticalRegion();
          ndisBindProtocol(this->m_miniport, &v46->BindState);
          KeEnterCriticalRegion();
          v82.m_Region.m_Entered = 1;
          ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
          v82.m_State = Exclusive;
          this->m_currentOperation = 0LL;
          Ndis::BindEngine::ApplyRules(this, v68);
          if ( this->m_isDirty )
          {
            BindingMetrics::Protocol::~Protocol(v84);
            KLockHolder::~KLockHolder(&v82);
            NDIS_RESTART_INFORMATION::~NDIS_RESTART_INFORMATION(&v85);
            return 1;
          }
          BindingMetrics::Protocol::~Protocol(v84);
        }
      }
    }
    ndisMRecalculateMiniportStackAfterBinding(this->m_miniport);
    v48 = this->m_miniport;
    if ( !this->m_miniport->Bindings.Miniport.m_pauseReasons
      && v48->Bindings.Miniport.m_actualPauseState == DatapathPaused )
    {
      BindingMetrics::Miniport::Miniport((__int64)v84, 4, (__int64)v48, (__int64)v83);
      ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
      KeLeaveCriticalRegion();
      ndisMRestartMiniport(this->m_miniport, &v85);
      KeEnterCriticalRegion();
      v82.m_Region.m_Entered = 1;
      ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
      v82.m_State = Exclusive;
      this->m_currentOperation = 0LL;
      Ndis::BindEngine::ApplyRules(this, v66);
      if ( this->m_isDirty )
      {
        BindingMetrics::Miniport::~Miniport(v84);
        KLockHolder::~KLockHolder(&v82);
        NDIS_RESTART_INFORMATION::~NDIS_RESTART_INFORMATION(&v85);
        return 1;
      }
      BindingMetrics::Miniport::~Miniport(v84);
    }
    ndisPostProcessRestartParametersAfterMiniport(this->m_miniport, &v85);
    for ( m = 0LL; m < this->m_miniport->Bindings.Filters.m_numElements; ++m )
    {
      v50 = this->m_miniport->Bindings.Filters._p[m].__ptr_.__value_;
      LOBYTE(v51) = Ndis::BindState::GetActualBindingState(&v50->BindState);
      if ( !v51 && !v50->BindState.m_pauseReasons && v50->BindState.m_actualPauseState == DatapathPaused )
      {
        MessageGuid = (LPGUID)v83;
        this->m_currentOperation = (NDIS_BIND_LINK_BASE *)v50;
        BindingMetrics::Filter::Filter((__int64)v84, 4, v52, (__int64)v50, (__int64)MessageGuid);
        ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
        KeLeaveCriticalRegion();
        ndisRestartFilter(this->m_miniport, v50, &v85);
        KeEnterCriticalRegion();
        v82.m_Region.m_Entered = 1;
        ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
        v82.m_State = Exclusive;
        this->m_currentOperation = 0LL;
        Ndis::BindEngine::ApplyRules(this, v53);
        if ( this->m_isDirty )
        {
          goto LABEL_90;
        }
        BindingMetrics::Filter::~Filter(v84);
      }
    }
    ndisPostProcessRestartParametersAfterFilters(this->m_miniport, &v85);
    v54 = this->m_miniport;
    v55 = 0LL;
    v56 = this->m_miniport->Bindings.Protocols.m_numElements;
    while ( v55 != v56 )
    {
      if ( v55 >= v54->Bindings.Protocols.m_numElements )
      {
        goto LABEL_85;
      }
      v57 = v54->Bindings.Protocols._p;
      v58 = (__int64)v57[v55].__ptr_.__value_;
      v59 = &v57[v55];
      LOBYTE(v60) = Ndis::BindState::GetActualBindingState((Ndis::BindState *)v58);
      if ( !v60 && !*(_DWORD *)(v58 + 36) && !*(_DWORD *)(v58 + 40) )
      {
        v62 = this->m_miniport;
        MessageGuida = (LPGUID)v83;
        this->m_currentOperation = (NDIS_BIND_LINK_BASE *)v58;
        BindingMetrics::Filter::Filter((__int64)v84, 4, (__int64)v62, v58, (__int64)MessageGuida);
        ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
        KeLeaveCriticalRegion();
        ndisRestartProtocol(this->m_miniport, (struct NDIS_BIND_PROTOCOL_LINK *)v58, &v85);
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
        this->m_currentOperation = 0LL;
        Ndis::BindEngine::ApplyRules(this, v63);
        if ( this->m_isDirty )
        {
          goto LABEL_75;
        }
        BindingMetrics::Protocol::~Protocol(v84);
        v61 = 0LL;
      }
      ++v55;
      v59->__ptr_.__value_->BindState.m_AdditionalContext = v61;
    }
    ndisPostProcessRestartParametersAfterProtocols(this->m_miniport, &v85);
    ndisMRecalculateMiniportStackAfterBinding(this->m_miniport);
    Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::Release((__int64)&this->m_miniport->MiniportOwner);
    Ndis::BindStack::GarbageCollectDeadBindings(&this->m_miniport->Bindings);
    ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
    KeLeaveCriticalRegion();
    NDIS_RESTART_INFORMATION::~NDIS_RESTART_INFORMATION(&v85);
    return 0;
  }
}
