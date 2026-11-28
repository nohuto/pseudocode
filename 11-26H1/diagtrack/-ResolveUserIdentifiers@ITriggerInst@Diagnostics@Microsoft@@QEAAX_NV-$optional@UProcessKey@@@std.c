/*
 * XREFs of ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180072F44
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18007D35C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802F9B74 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180027A30 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x18003D108 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800587C0 (-QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetMsaIdentityProperty@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x180073400 (-GetMsaIdentityProperty@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x18007357C (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x1800983B4 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x1800BDB48 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?ResolveAppTelemetryMsaUserTicket@IAsimovEvent@Diagnostics@Microsoft@@IEAAXXZ @ 0x18011D058 (-ResolveAppTelemetryMsaUserTicket@IAsimovEvent@Diagnostics@Microsoft@@IEAAXXZ.c)
 *     ??4?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18011D168 (--4-$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x18013D6CC (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 *     ?StampWithXToken@IAsimovEvent@Diagnostics@Microsoft@@IEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x180189C40 (-StampWithXToken@IAsimovEvent@Diagnostics@Microsoft@@IEAAXAEAVXTokenIdentityProvider@23@K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801D45BC (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D82E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 */

void __fastcall Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(
        Microsoft::Diagnostics::IAsimovEvent *this,
        char a2,
        __int128 *a3)
{
  char v4; // r12
  unsigned int ResolvedUserSessionId; // eax
  const char *v7; // r9
  bool v8; // r13
  _QWORD *v9; // r14
  _QWORD *XboxUsersForSession; // rbx
  __int64 v11; // rsi
  __int64 v12; // r12
  std::_Ref_count_base *v13; // rbx
  std::_Ref_count_base *v14; // rsi
  char v15; // al
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v19; // rax
  std::_Ref_count_base *v20; // rcx
  __int64 *v21; // rax
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rdx
  std::_Ref_count_base *v25; // rcx
  char *v26; // rsi
  __int128 v27; // xmm0
  __int64 *TelemetryAccountIdByProcess; // rax
  __int64 v29; // rcx
  __int64 v30; // rdx
  std::_Ref_count_base *v31; // rcx
  std::_Ref_count_base *v32; // rcx
  __int64 v33; // rbx
  __int64 MsaIdentityProperty; // rax
  char *v35; // rsi
  unsigned int v36; // ebx
  __int64 v37; // rax
  __int128 v38; // xmm0
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  _QWORD *v40; // rax
  unsigned int v41; // ebx
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  std::_Ref_count_base *v43[2]; // [rsp+20h] [rbp-30h] BYREF
  std::_Ref_count_base *v44[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v45; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  int v47; // [rsp+90h] [rbp+40h] BYREF
  char v48; // [rsp+98h] [rbp+48h]

  v48 = a2;
  v47 = 1;
  v4 = a2;
  ResolvedUserSessionId = Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId(this);
  *((_DWORD *)this + 108) = ResolvedUserSessionId;
  v8 = Microsoft::Diagnostics::ITriggerInst::TryToResolveSidToUserAccount(this, ResolvedUserSessionId);
  if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_1804883C0 + 1, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v7);
  v9 = (_QWORD *)((char *)this + 520);
  XboxUsersForSession = (_QWORD *)Microsoft::Diagnostics::UserManager::GetXboxUsersForSession(
                                    *((_QWORD *)&xmmword_1804883C0 + 1),
                                    v44,
                                    *((unsigned int *)this + 108));
  if ( (_QWORD *)((char *)this + 520) != XboxUsersForSession )
  {
    v11 = *v9;
    if ( *v9 )
    {
      v12 = *((_QWORD *)this + 66);
      while ( v11 != v12 )
      {
        std::wstring::_Tidy_deallocate(v11);
        v11 += 40LL;
      }
      std::_Deallocate<16>(*v9, 8 * ((__int64)(*((_QWORD *)this + 67) - *((_QWORD *)this + 65)) >> 3));
      v4 = v48;
      v11 = 0LL;
      *v9 = 0LL;
      *((_QWORD *)this + 66) = 0LL;
      *((_QWORD *)this + 67) = 0LL;
    }
    *v9 = *XboxUsersForSession;
    *((_QWORD *)this + 66) = XboxUsersForSession[1];
    *((_QWORD *)this + 67) = XboxUsersForSession[2];
    *XboxUsersForSession = v11;
    XboxUsersForSession[1] = v11;
    XboxUsersForSession[2] = v11;
  }
  v13 = v44[0];
  if ( v44[0] )
  {
    v14 = v44[1];
    if ( v44[0] != v44[1] )
    {
      do
      {
        std::wstring::_Tidy_deallocate(v13);
        v13 = (std::_Ref_count_base *)((char *)v13 + 40);
      }
      while ( v13 != v14 );
      v13 = v44[0];
    }
    std::_Deallocate<16>(v13, 8 * ((v45 - (__int64)v13) >> 3));
  }
  v15 = *((_BYTE *)this + 288);
  if ( v15 != 3 && (unsigned __int8)(v15 - 1) > 1u )
  {
    Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, &v47, 0LL);
    if ( !v8 )
      goto LABEL_38;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
    {
      if ( (v47 & 0x20) == 0 && Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(this) )
      {
        if ( (v47 & 0x1000) == 0 )
        {
          MsaIdentityProperty = Microsoft::Diagnostics::IAsimovEvent::GetMsaIdentityProperty(this, v43, 3LL);
          std::shared_ptr<Microsoft::Diagnostics::AggregateEventMetadata>::operator=(
            (char *)this + 488,
            MsaIdentityProperty);
          v20 = v43[1];
LABEL_22:
          if ( v20 )
            std::_Ref_count_base::_Decref(v20);
        }
LABEL_38:
        if ( v4 )
        {
          v41 = *((_DWORD *)this + 108);
          TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v16,
                              v17,
                              v18);
          Microsoft::Diagnostics::IAsimovEvent::StampWithXToken(
            this,
            (struct Microsoft::Diagnostics::TriggerListener *)((char *)TriggerListener + 760),
            v41);
        }
        return;
      }
      v26 = (char *)&unk_1803BBE00;
      do
      {
        v33 = *(unsigned int *)v26;
        if ( (_DWORD)v33 != 4 )
        {
          v21 = (__int64 *)Microsoft::Diagnostics::IAsimovEvent::GetMsaIdentityProperty(this, v43, (unsigned int)v33);
          v22 = 2 * v33;
          v23 = *v21;
          v24 = v21[1];
          *v21 = 0LL;
          v21[1] = 0LL;
          *((_QWORD *)this + v22 + 55) = v23;
          v25 = (std::_Ref_count_base *)*((_QWORD *)this + 2 * v33 + 56);
          *((_QWORD *)this + v22 + 56) = v24;
          if ( v25 )
            std::_Ref_count_base::_Decref(v25);
          if ( v43[1] )
            std::_Ref_count_base::_Decref(v43[1]);
        }
        v26 += 4;
      }
      while ( v26 != "{" );
      if ( *((_BYTE *)a3 + 16) )
      {
        v27 = *a3;
      }
      else
      {
        v43[0] = (std::_Ref_count_base *)*((unsigned int *)this + 170);
        v43[1] = *((std::_Ref_count_base **)this + 84);
        v27 = *(_OWORD *)v43;
      }
      *(_OWORD *)v43 = v27;
      v4 = v48;
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488360 + 1, 0LL, 0LL) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x62,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
          v18);
      TelemetryAccountIdByProcess = Microsoft::Diagnostics::AppIdMetadata::QueryTelemetryAccountIdByProcess(
                                      *((_QWORD *)*(&xmmword_180488360 + 1) + 8),
                                      v44,
                                      (__int64)v43);
      v29 = *TelemetryAccountIdByProcess;
      v30 = TelemetryAccountIdByProcess[1];
      *TelemetryAccountIdByProcess = 0LL;
      TelemetryAccountIdByProcess[1] = 0LL;
      *((_QWORD *)this + 68) = v29;
      v31 = (std::_Ref_count_base *)*((_QWORD *)this + 69);
      *((_QWORD *)this + 69) = v30;
      if ( v31 )
        std::_Ref_count_base::_Decref(v31);
      v32 = v44[1];
    }
    else
    {
      if ( (v47 & 0x20) == 0 && Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(this) )
      {
        if ( (v47 & 0x1000) == 0 )
        {
          v19 = Microsoft::Diagnostics::IAsimovEvent::GetMsaIdentityProperty(this, v44, 3LL);
          std::shared_ptr<Microsoft::Diagnostics::AggregateEventMetadata>::operator=((char *)this + 488, v19);
          v20 = v44[1];
          goto LABEL_22;
        }
        goto LABEL_38;
      }
      v35 = (char *)&unk_1803BBE00;
      do
      {
        v36 = *(_DWORD *)v35;
        if ( *(_DWORD *)v35 != 4 )
        {
          v37 = Microsoft::Diagnostics::IAsimovEvent::GetMsaIdentityProperty(this, v44, v36);
          std::shared_ptr<Microsoft::Diagnostics::AggregateEventMetadata>::operator=((char *)this + 16 * v36 + 440, v37);
          if ( v44[1] )
            std::_Ref_count_base::_Decref(v44[1]);
        }
        v35 += 4;
      }
      while ( v35 != "{" );
      if ( *((_BYTE *)a3 + 16) )
      {
        v38 = *a3;
      }
      else
      {
        v43[0] = (std::_Ref_count_base *)*((unsigned int *)this + 170);
        v43[1] = *((std::_Ref_count_base **)this + 84);
        v38 = *(_OWORD *)v43;
      }
      *(_OWORD *)v44 = v38;
      MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      v40 = Microsoft::Diagnostics::AppIdMetadata::QueryTelemetryAccountIdByProcess(
              *((_QWORD *)MetadataEngine + 8),
              v43,
              (__int64)v44);
      std::shared_ptr<Microsoft::Diagnostics::AggregateEventMetadata>::operator=((char *)this + 544, v40);
      v32 = v43[1];
      v4 = v48;
    }
    if ( v32 )
      std::_Ref_count_base::_Decref(v32);
    Microsoft::Diagnostics::IAsimovEvent::ResolveAppTelemetryMsaUserTicket(this);
    goto LABEL_38;
  }
}
