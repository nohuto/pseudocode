/*
 * XREFs of ?ndisBindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 * Callers:
 *     ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 * Callees:
 *     ?CheckForDriverLoaded@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     ?CheckForVBusDependency@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     ?CheckMissingMandatoryFilter@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     ?CheckMissingModifyingFilter@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     ?CoalesceFilterAttachDuringBoot@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUBindStack@2@@Z
 *     ?MakeOptionalFiltersMandatoryDuringBoot@BindRules@Ndis@@YAXPEAUBindStack@2@_N@Z
 *     ?ndisBindEnumerateProtocolDrivers@@YAXP6AXPEAXV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@@Z0@Z
 *     ?ndisBindNdis6Protocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisMDoesMiniportNeedCoNdisNdProxy@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@@Z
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
 *     Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_LZq
 *     WPP_RECORDER_SF_Zq
 *     WPP_RECORDER_SF_ZqD
 *     WPP_RECORDER_SF_ZqId
 */

void __fastcall ndisBindProtocol(struct _NDIS_MINIPORT_BLOCK *a1, struct NDIS_BIND_PROTOCOL_LINK *a2)
{
  int v3; // ebp
  KRef<NDIS_BIND_PROTOCOL_DRIVER>::KRefHolder *p; // rcx
  struct _NDIS_PROTOCOL_BLOCK *RunningDriver; // r14
  int v7; // r15d
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v9; // rdx
  LARGE_INTEGER v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  KPushLock *p_m_lock; // r12
  __int64 v14; // r8
  unsigned int m_unbindReasons; // edx
  bool v16; // cf
  unsigned int m_bindSources; // r8d
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned int v20; // r8d
  unsigned __int16 v21; // r9
  _NDIS_MINIPORT_BLOCK *m_miniport; // rsi
  struct Ndis::BindStack *v23; // rdx
  struct _NDIS_MINIPORT_BLOCK *v24; // rdx
  struct Ndis::BindStack *v25; // rdx
  struct Ndis::BindStack *v26; // rdx
  struct _NDIS_MINIPORT_BLOCK *v27; // rdx
  struct Ndis::BindStack *v28; // rdx
  struct Ndis::BindStack *v29; // rdx
  struct Ndis::BindStack *v30; // rdx
  struct Ndis::BindStack *v31; // r8
  struct Ndis::BindStack *v32; // rdx
  struct Ndis::BindStack *v33; // rdx
  struct Ndis::BindStack *v34; // rdx
  struct Ndis::BindStack *v35; // rdx
  struct Ndis::BindStack *v36; // r8
  struct Ndis::BindStack *v37; // rdx
  unsigned int m_pauseReasons; // r8d
  unsigned int v39; // edx
  int v40; // eax
  _NDIS_MINIPORT_BLOCK *v41; // rcx
  Rtl::KString *value; // rdx
  unsigned __int16 v43; // r9
  _NDIS_MINIPORT_BLOCK *v44; // rsi
  struct Ndis::BindStack *v45; // rdx
  struct _NDIS_MINIPORT_BLOCK *v46; // rdx
  struct Ndis::BindStack *v47; // rdx
  struct Ndis::BindStack *v48; // rdx
  struct _NDIS_MINIPORT_BLOCK *v49; // rdx
  struct Ndis::BindStack *v50; // rdx
  struct Ndis::BindStack *v51; // rdx
  struct Ndis::BindStack *v52; // rdx
  struct Ndis::BindStack *v53; // r8
  struct Ndis::BindStack *v54; // rdx
  struct Ndis::BindStack *v55; // rdx
  struct Ndis::BindStack *v56; // rdx
  struct Ndis::BindStack *v57; // rdx
  struct Ndis::BindStack *v58; // r8
  struct Ndis::BindStack *v59; // rdx
  int MessageGuid; // [rsp+20h] [rbp-78h]
  char v61[8]; // [rsp+28h] [rbp-70h]
  _NDIS_MINIPORT_BLOCK *Miniport; // [rsp+30h] [rbp-68h]
  LARGE_INTEGER PerformanceFrequency[2]; // [rsp+50h] [rbp-48h] BYREF
  LARGE_INTEGER v64; // [rsp+60h] [rbp-38h]

  v3 = 0;
  p = a2->BindDriver._p;
  RunningDriver = p->_t.RunningDriver;
  if ( RunningDriver->MajorNdisVersion < 6u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Zq(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)a2,
        0x1Cu,
        0x2Fu,
        (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
        &p->_t.Name.__ptr_.__value_->Length,
        a2->BindState.Miniport);
    }
    a2->BindState.PretendBindingActive = 1;
    p_m_lock = &a1->BindEngine.m_lock;
  }
  else
  {
    p->_t.NeedsBindCompleteEvent = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Zq(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)a2,
        0x1Cu,
        0x2Cu,
        (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
        &a2->BindDriver._p->_t.Name.__ptr_.__value_->Length,
        a2->BindState.Miniport);
    }
    if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
    {
      v64.QuadPart = 0LL;
      *(_OWORD *)&PerformanceFrequency[0].LowPart = 0LL;
      PerformanceFrequency[0] = KeQueryPerformanceCounter(&PerformanceFrequency[1]);
      v7 = ndisBindNdis6Protocol(a1, RunningDriver);
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v64 = PerformanceCounter;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( PerformanceFrequency[1].QuadPart )
        {
          v9 = PerformanceFrequency[0];
          if ( PerformanceCounter.QuadPart >= PerformanceFrequency[0].QuadPart )
          {
            v9.QuadPart = 1000 * (PerformanceCounter.QuadPart - PerformanceFrequency[0].QuadPart)
                        % PerformanceFrequency[1].QuadPart;
          }
        }
        HIDWORD(Miniport) = HIDWORD(a1);
        WPP_RECORDER_SF_ZqId(
          WPP_GLOBAL_Control->AutoLogContext,
          v9.QuadPart,
          v10.QuadPart,
          0x2Du,
          MessageGuid,
          &RunningDriver->Name.Length);
      }
      NdisTraceLoggingBindAdapterLatency(a1, RunningDriver, v7, (const struct KStopwatch *)PerformanceFrequency);
    }
    else
    {
      v7 = ndisBindNdis6Protocol(a1, RunningDriver);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Miniport = a2->BindState.Miniport;
      WPP_RECORDER_SF_ZqD(
        WPP_GLOBAL_Control->AutoLogContext,
        v11,
        v12,
        0x2Eu,
        MessageGuid,
        &a2->BindDriver._p->_t.Name.__ptr_.__value_->Length);
    }
    p_m_lock = &a1->BindEngine.m_lock;
    if ( v7 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
      if ( Rtl::KArray<void *,1>::reserve(&a2->BindState.m_bindContext.m_bufferSize, 0LL) )
      {
        a2->BindState.m_bindContext.m_numElements = 0;
      }
      m_unbindReasons = a2->BindState.m_unbindReasons;
      a2->BindState.m_LastErrorCode = v7;
      a2->BindState.m_unbindReasons = m_unbindReasons | 4;
      if ( !m_unbindReasons || !a2->BindState.Miniport )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          LODWORD(Miniport) = m_unbindReasons | 4;
          *(_DWORD *)v61 = m_unbindReasons;
          WPP_RECORDER_SF_Ld(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v61,
            Miniport);
        }
        v16 = (unsigned __int8)byte_140132DC3 < 4u;
        a2->BindState.Miniport->BindEngine.m_isDirty = 1;
        if ( !v16 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v61 = v7;
          WPP_RECORDER_SF_LZq(
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)a2->BindDriver._p->_t.Name.__ptr_.__value_,
            v14,
            0x30u,
            (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
            *(_QWORD *)v61,
            a2->BindDriver._p->_t.Name.__ptr_.__value_,
            a2->BindState.Miniport);
        }
      }
      m_bindSources = a2->BindState.m_bindSources;
      a2->BindState.m_bindSources = m_bindSources & 0xFFFFFFFB;
      if ( (m_bindSources != 0) == ((m_bindSources & 0xFFFFFFFB) != 0) )
      {
        goto LABEL_58;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(Miniport) = m_bindSources & 0xFFFFFFFB;
        *(_DWORD *)v61 = m_bindSources;
        WPP_RECORDER_SF_Ld(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0x1Cu,
          0xAu,
          (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
          *(_QWORD *)v61,
          Miniport);
      }
      v18 = a2->BindState.m_unbindReasons;
      if ( a2->BindState.m_bindSources )
      {
        v19 = (unsigned int)v18 & 0xFFFFFFFE;
        a2->BindState.m_unbindReasons = v19;
        if ( ((_DWORD)v18 != 0) != ((v18 & 0xFFFFFFFE) != 0) || !a2->BindState.Miniport )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            LODWORD(Miniport) = v18 & 0xFFFFFFFE;
            *(_DWORD *)v61 = v18;
            WPP_RECORDER_SF_Ld(
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              0x1Cu,
              0xEu,
              (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
              *(_QWORD *)v61,
              Miniport);
          }
          v16 = (unsigned __int8)byte_140132DC3 < 4u;
          a2->BindState.Miniport->BindEngine.m_isDirty = 1;
          if ( !v16 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v61 = a2->BindState.m_bindSources;
            WPP_RECORDER_SF_LZq(
              WPP_GLOBAL_Control->AutoLogContext,
              v18,
              v19,
              0xBu,
              (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
              *(_QWORD *)v61,
              0LL,
              0LL);
          }
        }
        v20 = a2->BindState.m_unbindReasons;
        v18 = v20 & 0xFFFBFFE3;
        a2->BindState.m_unbindReasons = v18;
        if ( (v20 != 0) == ((_DWORD)v18 != 0) && a2->BindState.Miniport )
        {
          goto LABEL_55;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          LODWORD(Miniport) = v20 & 0xFFFBFFE3;
          *(_DWORD *)v61 = v20;
          WPP_RECORDER_SF_Ld(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v61,
            Miniport);
        }
        v16 = (unsigned __int8)byte_140132DC3 < 4u;
        a2->BindState.Miniport->BindEngine.m_isDirty = 1;
        if ( v16 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_55;
        }
        v21 = 12;
      }
      else
      {
        a2->BindState.m_unbindReasons = v18 | 1;
        if ( (_DWORD)v18 && a2->BindState.Miniport )
        {
          goto LABEL_55;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          LODWORD(Miniport) = v18 | 1;
          *(_DWORD *)v61 = v18;
          WPP_RECORDER_SF_Ld(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0x1Cu,
            0xEu,
            (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
            *(_QWORD *)v61,
            Miniport);
        }
        v16 = (unsigned __int8)byte_140132DC3 < 4u;
        a2->BindState.Miniport->BindEngine.m_isDirty = 1;
        if ( v16 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_55;
        }
        v21 = 13;
      }
      WPP_RECORDER_SF_Zq(
        WPP_GLOBAL_Control->AutoLogContext,
        v18,
        0x1Cu,
        v21,
        (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
        0LL,
        0LL);
LABEL_55:
      v16 = (unsigned __int8)byte_140132DC3 < 4u;
      a2->BindState.Miniport->BindEngine.m_isDirty = 1;
      if ( !v16 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Zq(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)a2->BindDriver._p->_t.Name.__ptr_.__value_,
          0x1Cu,
          0x31u,
          (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
          &a2->BindDriver._p->_t.Name.__ptr_.__value_->Length,
          a2->BindState.Miniport);
      }
      do
      {
LABEL_58:
        m_miniport = a1->BindEngine.m_miniport;
        LOBYTE(v3) = a1->BindEngine.m_isDirty | v3;
        a1->BindEngine.m_isDirty = 0;
        if ( ndisMDoesMiniportNeedCoNdisNdProxy(m_miniport) )
        {
          ndisBindEnumerateProtocolDrivers(
            (void (__fastcall *)(__int64, __int64 *))lambda_1b37a015b038c0fb9460a3d4ca11395f_::_lambda_invoker_cdecl_,
            (__int64)m_miniport);
        }
        Ndis::BindRules::ReEnableTemporaryUnbind((Ndis::BindRules *)&m_miniport->Bindings, v23);
        Ndis::BindRules::ReStartTemporaryPause(m_miniport, v24);
        Ndis::BindRules::CheckForDriverLoaded((Ndis::BindRules *)&m_miniport->Bindings, v25);
        Ndis::BindRules::CheckForVBusDependency((Ndis::BindRules *)&m_miniport->Bindings, v26);
        Ndis::BindRules::UnbindIncompatibleDriversForMacChange(m_miniport, v27);
        Ndis::BindRules::CheckMissingModifyingFilter((Ndis::BindRules *)&m_miniport->Bindings, v28);
        Ndis::BindRules::RetryProtocolBindingsAfterMiniportChange((Ndis::BindRules *)&m_miniport->Bindings, v29);
        Ndis::BindRules::CheckMissingMandatoryFilter((Ndis::BindRules *)&m_miniport->Bindings, v30);
        Ndis::BindRules::CoalesceFilterAttachDuringBoot(
          m_miniport,
          (struct _NDIS_MINIPORT_BLOCK *)&m_miniport->Bindings,
          v31);
        Ndis::BindRules::UnbindOnAttach((Ndis::BindRules *)&m_miniport->Bindings, v32);
        Ndis::BindRules::UnbindOnDetach((Ndis::BindRules *)&m_miniport->Bindings, v33);
        LOBYTE(v34) = m_miniport->InitMode != 0;
        Ndis::BindRules::MakeOptionalFiltersMandatoryDuringBoot((Ndis::BindRules *)&m_miniport->Bindings, v34);
        Ndis::BindRules::UnbindMiniportStack((Ndis::BindRules *)&m_miniport->Bindings, v35);
        Ndis::BindRules::PauseNeededForBind(m_miniport, (struct _NDIS_MINIPORT_BLOCK *)&m_miniport->Bindings, v36);
        Ndis::BindRules::PauseMiniportStack((Ndis::BindRules *)&m_miniport->Bindings, v37);
      }
      while ( a1->BindEngine.m_isDirty );
      goto LABEL_87;
    }
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
  m_pauseReasons = a2->BindState.m_pauseReasons;
  v39 = m_pauseReasons & 0xFFFFFFFE;
  v16 = RunningDriver->MajorNdisVersion < 6u;
  a2->BindState.m_pauseReasons = m_pauseReasons & 0xFFFFFFFE;
  v40 = 0;
  if ( v16 )
  {
    LOBYTE(v40) = m_pauseReasons != 0;
    LOBYTE(v3) = v39 != 0;
    if ( v40 == v3 && a2->BindState.Miniport )
    {
      goto LABEL_83;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LODWORD(Miniport) = m_pauseReasons & 0xFFFFFFFE;
      *(_DWORD *)v61 = m_pauseReasons;
      WPP_RECORDER_SF_Ld(
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        0x1Cu,
        0xFu,
        (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
        *(_QWORD *)v61,
        Miniport);
    }
    v16 = (unsigned __int8)byte_140132DC3 < 4u;
    a2->BindState.Miniport->BindEngine.m_isDirty = 1;
    if ( v16 )
    {
      goto LABEL_83;
    }
    v41 = a2->BindState.Miniport;
    value = a2->BindDriver._p->_t.Name.__ptr_.__value_;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_83;
    }
    v43 = 51;
  }
  else
  {
    LOBYTE(v40) = m_pauseReasons != 0;
    LOBYTE(v3) = v39 != 0;
    if ( v40 == v3 && a2->BindState.Miniport )
    {
      goto LABEL_83;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LODWORD(Miniport) = m_pauseReasons & 0xFFFFFFFE;
      *(_DWORD *)v61 = m_pauseReasons;
      WPP_RECORDER_SF_Ld(
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        0x1Cu,
        0xFu,
        (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
        *(_QWORD *)v61,
        Miniport);
    }
    v16 = (unsigned __int8)byte_140132DC3 < 4u;
    a2->BindState.Miniport->BindEngine.m_isDirty = 1;
    if ( v16 )
    {
      goto LABEL_83;
    }
    v41 = a2->BindState.Miniport;
    value = a2->BindDriver._p->_t.Name.__ptr_.__value_;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_83;
    }
    v43 = 50;
  }
  WPP_RECORDER_SF_Zq(
    WPP_GLOBAL_Control->AutoLogContext,
    (__int64)value,
    0x1Cu,
    v43,
    (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
    &value->Length,
    v41);
LABEL_83:
  LOBYTE(v3) = 0;
  do
  {
    v44 = a1->BindEngine.m_miniport;
    LOBYTE(v3) = a1->BindEngine.m_isDirty | v3;
    a1->BindEngine.m_isDirty = 0;
    if ( ndisMDoesMiniportNeedCoNdisNdProxy(v44) )
    {
      ndisBindEnumerateProtocolDrivers(
        (void (__fastcall *)(__int64, __int64 *))lambda_1b37a015b038c0fb9460a3d4ca11395f_::_lambda_invoker_cdecl_,
        (__int64)v44);
    }
    Ndis::BindRules::ReEnableTemporaryUnbind((Ndis::BindRules *)&v44->Bindings, v45);
    Ndis::BindRules::ReStartTemporaryPause(v44, v46);
    Ndis::BindRules::CheckForDriverLoaded((Ndis::BindRules *)&v44->Bindings, v47);
    Ndis::BindRules::CheckForVBusDependency((Ndis::BindRules *)&v44->Bindings, v48);
    Ndis::BindRules::UnbindIncompatibleDriversForMacChange(v44, v49);
    Ndis::BindRules::CheckMissingModifyingFilter((Ndis::BindRules *)&v44->Bindings, v50);
    Ndis::BindRules::RetryProtocolBindingsAfterMiniportChange((Ndis::BindRules *)&v44->Bindings, v51);
    Ndis::BindRules::CheckMissingMandatoryFilter((Ndis::BindRules *)&v44->Bindings, v52);
    Ndis::BindRules::CoalesceFilterAttachDuringBoot(v44, (struct _NDIS_MINIPORT_BLOCK *)&v44->Bindings, v53);
    Ndis::BindRules::UnbindOnAttach((Ndis::BindRules *)&v44->Bindings, v54);
    Ndis::BindRules::UnbindOnDetach((Ndis::BindRules *)&v44->Bindings, v55);
    LOBYTE(v56) = v44->InitMode != 0;
    Ndis::BindRules::MakeOptionalFiltersMandatoryDuringBoot((Ndis::BindRules *)&v44->Bindings, v56);
    Ndis::BindRules::UnbindMiniportStack((Ndis::BindRules *)&v44->Bindings, v57);
    Ndis::BindRules::PauseNeededForBind(v44, (struct _NDIS_MINIPORT_BLOCK *)&v44->Bindings, v58);
    Ndis::BindRules::PauseMiniportStack((Ndis::BindRules *)&v44->Bindings, v59);
  }
  while ( a1->BindEngine.m_isDirty );
LABEL_87:
  a1->BindEngine.m_isDirty = v3;
  ExReleasePushLockExclusiveEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
  KeLeaveCriticalRegion();
}
