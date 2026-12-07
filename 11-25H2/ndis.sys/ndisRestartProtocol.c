/*
 * XREFs of ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callers:
 *     ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 * Callees:
 *     ?CheckForDriverLoaded@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     ?CheckForVBusDependency@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     ?CheckMissingMandatoryFilter@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     ?CheckMissingModifyingFilter@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     ?CoalesceFilterAttachDuringBoot@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUBindStack@2@@Z
 *     ?MakeOptionalFiltersMandatoryDuringBoot@BindRules@Ndis@@YAXPEAUBindStack@2@_N@Z
 *     ?ndisAcquireMiniportPnPEventLock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_KEVENT@@@Z
 *     ?ndisBindEnumerateProtocolDrivers@@YAXP6AXPEAXV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@@Z0@Z
 *     ?ndisBindLegacyProtocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisInitializeMiniportRestartAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisInitializeNetPnPEvent@@YAXPEAU_NET_PNP_EVENT_NOTIFICATION@@PEAU_KEVENT@@@Z
 *     ?ndisMDoesMiniportNeedCoNdisNdProxy@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPnPNotifyBinding@@_Y2PAGENPNP@@AHPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReleaseMiniportPnPEventLock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?NdisTraceLoggingBindAdapterLatency@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@HAEBVKStopwatch@@@Z
 *     ?PauseMiniportStack@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     ?PauseNeededForBind@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUBindStack@2@@Z
 *     ?ReEnableTemporaryUnbind@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     ?reserve@?$KArray@PEAX$00@Rtl@@QEAA_N_K@Z
 *     ?ReStartTemporaryPause@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?RetryProtocolBindingsAfterMiniportChange@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     ?UnbindIncompatibleDriversForMacChange@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?UnbindMiniportStack@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     ?UnbindOnAttach@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     ?UnbindOnDetach@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     __security_check_cookie
 *     Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_LZq
 *     WPP_RECORDER_SF_Zq
 *     WPP_RECORDER_SF_ZqD
 *     WPP_RECORDER_SF_ZqId
 *     WPP_RECORDER_SF_Zqq
 */

void __fastcall ndisRestartProtocol(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct NDIS_BIND_PROTOCOL_LINK *a2,
        struct NDIS_RESTART_INFORMATION *a3)
{
  _NDIS_PROTOCOL_BLOCK *RunningDriver; // r15
  __int64 m_numElements; // r15
  unsigned __int64 i; // rsi
  struct _NDIS_OPEN_BLOCK *v9; // r14
  KPushLock *p_m_lock; // r15
  char v11; // bp
  _NDIS_MINIPORT_BLOCK *m_miniport; // rsi
  struct Ndis::BindStack *v13; // rdx
  struct _NDIS_MINIPORT_BLOCK *v14; // rdx
  struct Ndis::BindStack *v15; // rdx
  struct Ndis::BindStack *v16; // rdx
  struct _NDIS_MINIPORT_BLOCK *v17; // rdx
  struct Ndis::BindStack *v18; // rdx
  struct Ndis::BindStack *v19; // rdx
  struct Ndis::BindStack *v20; // rdx
  struct Ndis::BindStack *v21; // r8
  struct Ndis::BindStack *v22; // rdx
  struct Ndis::BindStack *v23; // rdx
  struct Ndis::BindStack *v24; // rdx
  struct Ndis::BindStack *v25; // rdx
  struct Ndis::BindStack *v26; // r8
  struct Ndis::BindStack *v27; // rdx
  int v28; // r14d
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v30; // rdx
  LARGE_INTEGER v31; // r8
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r8
  unsigned int m_unbindReasons; // edx
  bool v36; // cf
  unsigned int m_bindSources; // r8d
  __int64 v38; // rdx
  __int64 v39; // r8
  unsigned int v40; // r8d
  unsigned __int16 v41; // r9
  _NDIS_MINIPORT_BLOCK *v42; // rsi
  struct Ndis::BindStack *v43; // rdx
  struct _NDIS_MINIPORT_BLOCK *v44; // rdx
  struct Ndis::BindStack *v45; // rdx
  struct Ndis::BindStack *v46; // rdx
  struct _NDIS_MINIPORT_BLOCK *v47; // rdx
  struct Ndis::BindStack *v48; // rdx
  struct Ndis::BindStack *v49; // rdx
  struct Ndis::BindStack *v50; // rdx
  struct Ndis::BindStack *v51; // r8
  struct Ndis::BindStack *v52; // rdx
  struct Ndis::BindStack *v53; // rdx
  struct Ndis::BindStack *v54; // rdx
  struct Ndis::BindStack *v55; // rdx
  struct Ndis::BindStack *v56; // r8
  struct Ndis::BindStack *v57; // rdx
  int MessageGuid; // [rsp+20h] [rbp-148h]
  char v59[8]; // [rsp+28h] [rbp-140h]
  _NDIS_MINIPORT_BLOCK *Miniport; // [rsp+30h] [rbp-138h]
  struct _KEVENT PerformanceFrequency; // [rsp+50h] [rbp-118h] BYREF
  struct _NET_PNP_EVENT_NOTIFICATION v62; // [rsp+70h] [rbp-F8h] BYREF

  RunningDriver = a2->BindDriver._p->_t.RunningDriver;
  if ( !a3->Attributes.Oid )
  {
    ndisInitializeMiniportRestartAttributes(a1, a3);
  }
  if ( RunningDriver->MajorNdisVersion >= 6u )
  {
    m_numElements = a2->BindState.m_bindContext.m_numElements;
    for ( i = 0LL; i != m_numElements; ++i )
    {
      if ( i >= a2->BindState.m_bindContext.m_numElements )
      {
        __fastfail(5u);
      }
      _mm_lfence();
      v9 = (struct _NDIS_OPEN_BLOCK *)a2->BindState.m_bindContext._p[i];
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Zqq(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)a2,
          0x1Cu,
          0x21u,
          (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
          &a2->BindDriver._p->_t.Name.__ptr_.__value_->Length,
          a2->BindState.Miniport,
          v9);
      }
      memset(&v62, 0, sizeof(v62));
      ndisInitializeNetPnPEvent(&v62, 0LL);
      v62.NetPnPEvent.NetEvent = NetEventRestart;
      v62.NetPnPEvent.Buffer = &a3->ProtocolParameters;
      v62.NetPnPEvent.BufferLength = 56;
      memset(&PerformanceFrequency, 0, sizeof(PerformanceFrequency));
      ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
      ndisAcquireMiniportPnPEventLock(v9->MiniportHandle, &PerformanceFrequency);
      ndisPnPNotifyBinding(v9, &v62);
      ndisReleaseMiniportPnPEventLock(v9->MiniportHandle);
      ndisDereferencePackage((PVOID *)&ndisPkgs);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Zqq(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)a2,
          0x1Cu,
          0x22u,
          (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
          &a2->BindDriver._p->_t.Name.__ptr_.__value_->Length,
          a2->BindState.Miniport,
          v9);
      }
    }
    p_m_lock = &a1->BindEngine.m_lock;
LABEL_14:
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
    v11 = 0;
    a2->BindState.m_actualPauseState = DatapathRunning;
    do
    {
      m_miniport = a1->BindEngine.m_miniport;
      v11 |= a1->BindEngine.m_isDirty;
      a1->BindEngine.m_isDirty = 0;
      if ( ndisMDoesMiniportNeedCoNdisNdProxy(m_miniport) )
      {
        ndisBindEnumerateProtocolDrivers(
          (void (__fastcall *)(__int64, __int64 *))lambda_1b37a015b038c0fb9460a3d4ca11395f_::_lambda_invoker_cdecl_,
          (__int64)m_miniport);
      }
      Ndis::BindRules::ReEnableTemporaryUnbind((Ndis::BindRules *)&m_miniport->Bindings, v13);
      Ndis::BindRules::ReStartTemporaryPause(m_miniport, v14);
      Ndis::BindRules::CheckForDriverLoaded((Ndis::BindRules *)&m_miniport->Bindings, v15);
      Ndis::BindRules::CheckForVBusDependency((Ndis::BindRules *)&m_miniport->Bindings, v16);
      Ndis::BindRules::UnbindIncompatibleDriversForMacChange(m_miniport, v17);
      Ndis::BindRules::CheckMissingModifyingFilter((Ndis::BindRules *)&m_miniport->Bindings, v18);
      Ndis::BindRules::RetryProtocolBindingsAfterMiniportChange((Ndis::BindRules *)&m_miniport->Bindings, v19);
      Ndis::BindRules::CheckMissingMandatoryFilter((Ndis::BindRules *)&m_miniport->Bindings, v20);
      Ndis::BindRules::CoalesceFilterAttachDuringBoot(
        m_miniport,
        (struct _NDIS_MINIPORT_BLOCK *)&m_miniport->Bindings,
        v21);
      Ndis::BindRules::UnbindOnAttach((Ndis::BindRules *)&m_miniport->Bindings, v22);
      Ndis::BindRules::UnbindOnDetach((Ndis::BindRules *)&m_miniport->Bindings, v23);
      LOBYTE(v24) = m_miniport->InitMode != 0;
      Ndis::BindRules::MakeOptionalFiltersMandatoryDuringBoot((Ndis::BindRules *)&m_miniport->Bindings, v24);
      Ndis::BindRules::UnbindMiniportStack((Ndis::BindRules *)&m_miniport->Bindings, v25);
      Ndis::BindRules::PauseNeededForBind(m_miniport, (struct _NDIS_MINIPORT_BLOCK *)&m_miniport->Bindings, v26);
      Ndis::BindRules::PauseMiniportStack((Ndis::BindRules *)&m_miniport->Bindings, v27);
    }
    while ( a1->BindEngine.m_isDirty );
    goto LABEL_18;
  }
  a2->BindDriver._p->_t.NeedsBindCompleteEvent = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Zq(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      0x1Cu,
      0x23u,
      (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
      &a2->BindDriver._p->_t.Name.__ptr_.__value_->Length,
      a2->BindState.Miniport);
  }
  if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
  {
    memset(&PerformanceFrequency, 0, sizeof(PerformanceFrequency));
    *(LARGE_INTEGER *)&PerformanceFrequency.Header.Lock = KeQueryPerformanceCounter((PLARGE_INTEGER)&PerformanceFrequency.Header.WaitListHead);
    v28 = ndisBindLegacyProtocol(a1, RunningDriver, a2);
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    PerformanceFrequency.Header.WaitListHead.Blink = (_LIST_ENTRY *)PerformanceCounter.QuadPart;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( PerformanceFrequency.Header.WaitListHead.Flink )
      {
        v30 = *(LARGE_INTEGER *)&PerformanceFrequency.Header.Lock;
        if ( PerformanceCounter.QuadPart >= *(__int64 *)&PerformanceFrequency.Header.Lock )
        {
          v30.QuadPart = 1000 * (PerformanceCounter.QuadPart - *(_QWORD *)&PerformanceFrequency.Header.Lock)
                       % (__int64)PerformanceFrequency.Header.WaitListHead.Flink;
        }
      }
      HIDWORD(Miniport) = HIDWORD(a1);
      WPP_RECORDER_SF_ZqId(
        WPP_GLOBAL_Control->AutoLogContext,
        v30.QuadPart,
        v31.QuadPart,
        0x24u,
        MessageGuid,
        &RunningDriver->Name.Length);
    }
    NdisTraceLoggingBindAdapterLatency(a1, RunningDriver, v28, (const struct KStopwatch *)&PerformanceFrequency);
  }
  else
  {
    v28 = ndisBindLegacyProtocol(a1, RunningDriver, a2);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    Miniport = a2->BindState.Miniport;
    WPP_RECORDER_SF_ZqD(
      WPP_GLOBAL_Control->AutoLogContext,
      v32,
      v33,
      0x25u,
      MessageGuid,
      &a2->BindDriver._p->_t.Name.__ptr_.__value_->Length);
  }
  p_m_lock = &a1->BindEngine.m_lock;
  if ( !v28 )
  {
    goto LABEL_14;
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
  if ( Rtl::KArray<void *,1>::reserve(&a2->BindState.m_bindContext.m_bufferSize, 0LL) )
  {
    a2->BindState.m_bindContext.m_numElements = 0;
  }
  m_unbindReasons = a2->BindState.m_unbindReasons;
  a2->BindState.m_LastErrorCode = v28;
  a2->BindState.m_unbindReasons = m_unbindReasons | 4;
  if ( !m_unbindReasons || !a2->BindState.Miniport )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LODWORD(Miniport) = m_unbindReasons | 4;
      *(_DWORD *)v59 = m_unbindReasons;
      WPP_RECORDER_SF_Ld(
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        0x1Cu,
        0xEu,
        (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
        *(_QWORD *)v59,
        Miniport);
    }
    v36 = (unsigned __int8)byte_140132DC3 < 4u;
    a2->BindState.Miniport->BindEngine.m_isDirty = 1;
    if ( !v36 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v59 = v28;
      WPP_RECORDER_SF_LZq(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)a2->BindDriver._p->_t.Name.__ptr_.__value_,
        v34,
        0x26u,
        (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
        *(_QWORD *)v59,
        a2->BindDriver._p->_t.Name.__ptr_.__value_,
        a2->BindState.Miniport);
    }
  }
  m_bindSources = a2->BindState.m_bindSources;
  a2->BindState.m_bindSources = m_bindSources & 0xFFFFFFFB;
  if ( (m_bindSources != 0) != ((m_bindSources & 0xFFFFFFFB) != 0) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LODWORD(Miniport) = m_bindSources & 0xFFFFFFFB;
      *(_DWORD *)v59 = m_bindSources;
      WPP_RECORDER_SF_Ld(
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        0x1Cu,
        0xAu,
        (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
        *(_QWORD *)v59,
        Miniport);
    }
    v38 = a2->BindState.m_unbindReasons;
    if ( a2->BindState.m_bindSources )
    {
      v39 = (unsigned int)v38 & 0xFFFFFFFE;
      a2->BindState.m_unbindReasons = v39;
      if ( ((_DWORD)v38 != 0) != ((v38 & 0xFFFFFFFE) != 0) || !a2->BindState.Miniport )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          LODWORD(Miniport) = v38 & 0xFFFFFFFE;
          *(_DWORD *)v59 = v38;
          WPP_RECORDER_SF_Ld(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v59,
            Miniport);
        }
        v36 = (unsigned __int8)byte_140132DC3 < 4u;
        a2->BindState.Miniport->BindEngine.m_isDirty = 1;
        if ( !v36 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v59 = a2->BindState.m_bindSources;
          WPP_RECORDER_SF_LZq(
            WPP_GLOBAL_Control->AutoLogContext,
            v38,
            v39,
            0xBu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v59,
            0LL,
            0LL);
        }
      }
      v40 = a2->BindState.m_unbindReasons;
      v38 = v40 & 0xFFFBFFE3;
      a2->BindState.m_unbindReasons = v38;
      if ( (v40 != 0) == ((_DWORD)v38 != 0) && a2->BindState.Miniport )
      {
        goto LABEL_72;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(Miniport) = v40 & 0xFFFBFFE3;
        *(_DWORD *)v59 = v40;
        WPP_RECORDER_SF_Ld(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0x1Cu,
          0xEu,
          (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
          *(_QWORD *)v59,
          Miniport);
      }
      v36 = (unsigned __int8)byte_140132DC3 < 4u;
      a2->BindState.Miniport->BindEngine.m_isDirty = 1;
      if ( v36 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_72;
      }
      v41 = 12;
    }
    else
    {
      a2->BindState.m_unbindReasons = v38 | 1;
      if ( (_DWORD)v38 && a2->BindState.Miniport )
      {
        goto LABEL_72;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(Miniport) = v38 | 1;
        *(_DWORD *)v59 = v38;
        WPP_RECORDER_SF_Ld(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0x1Cu,
          0xEu,
          (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
          *(_QWORD *)v59,
          Miniport);
      }
      v36 = (unsigned __int8)byte_140132DC3 < 4u;
      a2->BindState.Miniport->BindEngine.m_isDirty = 1;
      if ( v36 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_72;
      }
      v41 = 13;
    }
    WPP_RECORDER_SF_Zq(
      WPP_GLOBAL_Control->AutoLogContext,
      v38,
      0x1Cu,
      v41,
      (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
      0LL,
      0LL);
LABEL_72:
    v36 = (unsigned __int8)byte_140132DC3 < 4u;
    a2->BindState.Miniport->BindEngine.m_isDirty = 1;
    if ( !v36 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Zq(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)a2->BindDriver._p->_t.Name.__ptr_.__value_,
        0x1Cu,
        0x27u,
        (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
        &a2->BindDriver._p->_t.Name.__ptr_.__value_->Length,
        a2->BindState.Miniport);
    }
  }
  v11 = 0;
  do
  {
    v42 = a1->BindEngine.m_miniport;
    v11 |= a1->BindEngine.m_isDirty;
    a1->BindEngine.m_isDirty = 0;
    if ( ndisMDoesMiniportNeedCoNdisNdProxy(v42) )
    {
      ndisBindEnumerateProtocolDrivers(
        (void (__fastcall *)(__int64, __int64 *))lambda_1b37a015b038c0fb9460a3d4ca11395f_::_lambda_invoker_cdecl_,
        (__int64)v42);
    }
    Ndis::BindRules::ReEnableTemporaryUnbind((Ndis::BindRules *)&v42->Bindings, v43);
    Ndis::BindRules::ReStartTemporaryPause(v42, v44);
    Ndis::BindRules::CheckForDriverLoaded((Ndis::BindRules *)&v42->Bindings, v45);
    Ndis::BindRules::CheckForVBusDependency((Ndis::BindRules *)&v42->Bindings, v46);
    Ndis::BindRules::UnbindIncompatibleDriversForMacChange(v42, v47);
    Ndis::BindRules::CheckMissingModifyingFilter((Ndis::BindRules *)&v42->Bindings, v48);
    Ndis::BindRules::RetryProtocolBindingsAfterMiniportChange((Ndis::BindRules *)&v42->Bindings, v49);
    Ndis::BindRules::CheckMissingMandatoryFilter((Ndis::BindRules *)&v42->Bindings, v50);
    Ndis::BindRules::CoalesceFilterAttachDuringBoot(v42, (struct _NDIS_MINIPORT_BLOCK *)&v42->Bindings, v51);
    Ndis::BindRules::UnbindOnAttach((Ndis::BindRules *)&v42->Bindings, v52);
    Ndis::BindRules::UnbindOnDetach((Ndis::BindRules *)&v42->Bindings, v53);
    LOBYTE(v54) = v42->InitMode != 0;
    Ndis::BindRules::MakeOptionalFiltersMandatoryDuringBoot((Ndis::BindRules *)&v42->Bindings, v54);
    Ndis::BindRules::UnbindMiniportStack((Ndis::BindRules *)&v42->Bindings, v55);
    Ndis::BindRules::PauseNeededForBind(v42, (struct _NDIS_MINIPORT_BLOCK *)&v42->Bindings, v56);
    Ndis::BindRules::PauseMiniportStack((Ndis::BindRules *)&v42->Bindings, v57);
  }
  while ( a1->BindEngine.m_isDirty );
LABEL_18:
  a1->BindEngine.m_isDirty = v11;
  ExReleasePushLockExclusiveEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
  KeLeaveCriticalRegion();
}
