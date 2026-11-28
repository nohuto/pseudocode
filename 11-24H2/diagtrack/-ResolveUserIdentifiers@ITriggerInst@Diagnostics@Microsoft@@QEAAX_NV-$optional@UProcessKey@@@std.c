/*
 * XREFs of ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x18016A6DC
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18016AA2C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802DAA90 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180012FF4 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?StampWithXToken@IAsimovEvent@Diagnostics@Microsoft@@IEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x180013D20 (-StampWithXToken@IAsimovEvent@Diagnostics@Microsoft@@IEAAXAEAVXTokenIdentityProvider@23@K@Z.c)
 *     ?GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ @ 0x18001A2FC (-GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001BA84 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?ResolveAppTelemetryMsaUserTicket@IAsimovEvent@Diagnostics@Microsoft@@IEAAXXZ @ 0x1800260EC (-ResolveAppTelemetryMsaUserTicket@IAsimovEvent@Diagnostics@Microsoft@@IEAAXXZ.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x180026610 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?GetMsaIdentityProperty@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x180026D1C (-GetMsaIdentityProperty@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18004B5D4 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x180054DA4 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x18006EE88 (-QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV.c)
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x18006EF3C (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800DB3E0 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x180103BA8 (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D4E00 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801DCE74 (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(
        Microsoft::Diagnostics::IAsimovEvent *this,
        char a2,
        __int128 *a3)
{
  unsigned int ResolvedUserSessionId; // eax
  char v7; // r14
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  struct Microsoft::Diagnostics::UserManager *UserManager; // rax
  _QWORD *XboxUsersForSession; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  __int16 v16; // bx
  int v17; // esi
  __int64 *MsaIdentityProperty; // rax
  std::_Ref_count_base *v19; // rcx
  unsigned int *v20; // rsi
  unsigned int v21; // ebx
  __int64 *v22; // rax
  __int128 *v23; // rax
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  __int64 *TelemetryAccountIdByProcess; // rax
  std::_Ref_count_base *v26; // rcx
  __int64 *v27; // rax
  unsigned int *v28; // rsi
  unsigned int v29; // ebx
  __int64 *v30; // rax
  __int64 *v31; // rax
  struct Microsoft::Diagnostics::MetadataEngine *v32; // rax
  __int64 *v33; // rax
  unsigned int v34; // ebx
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  __int64 v36; // [rsp+20h] [rbp-50h] BYREF
  std::_Ref_count_base *v37; // [rsp+28h] [rbp-48h]
  __int64 v38; // [rsp+30h] [rbp-40h] BYREF
  std::_Ref_count_base *v39; // [rsp+38h] [rbp-38h]
  __int128 v40; // [rsp+40h] [rbp-30h] BYREF
  std::_Ref_count_base *v41[2]; // [rsp+50h] [rbp-20h] BYREF

  ResolvedUserSessionId = Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId(this);
  *((_DWORD *)this + 108) = ResolvedUserSessionId;
  v7 = Microsoft::Diagnostics::ITriggerInst::TryToResolveSidToUserAccount(this, ResolvedUserSessionId);
  UserManager = Microsoft::Diagnostics::LifetimeManager::GetUserManager(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v8,
                  v9,
                  v10);
  XboxUsersForSession = Microsoft::Diagnostics::UserManager::GetXboxUsersForSession(
                          UserManager,
                          v41,
                          *((_DWORD *)this + 108));
  if ( (_QWORD *)((char *)this + 520) != XboxUsersForSession )
  {
    std::vector<std::pair<std::wstring,long>>::_Tidy((__int64)this + 520);
    *((_QWORD *)this + 65) = *XboxUsersForSession;
    *((_QWORD *)this + 66) = XboxUsersForSession[1];
    *((_QWORD *)this + 67) = XboxUsersForSession[2];
    *XboxUsersForSession = 0LL;
    XboxUsersForSession[1] = 0LL;
    XboxUsersForSession[2] = 0LL;
  }
  std::vector<std::pair<std::wstring,long>>::_Tidy((__int64)v41);
  if ( (unsigned __int8)(*((_BYTE *)this + 288) - 1) > 2u )
  {
    v16 = qword_180475168;
    if ( !v7 )
      goto LABEL_37;
    v17 = qword_180475168 & 0x20;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
    {
      if ( !v17 && Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(this) )
      {
        if ( (v16 & 0x1000) == 0 )
        {
          MsaIdentityProperty = Microsoft::Diagnostics::IAsimovEvent::GetMsaIdentityProperty(
                                  (__int64)this,
                                  &v36,
                                  3LL,
                                  v15);
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            (_QWORD *)this + 61,
            MsaIdentityProperty);
          v19 = v37;
          goto LABEL_23;
        }
        goto LABEL_37;
      }
      v20 = (unsigned int *)&unk_1803B6D70;
      do
      {
        v21 = *v20;
        if ( *v20 != 4 )
        {
          v22 = Microsoft::Diagnostics::IAsimovEvent::GetMsaIdentityProperty((__int64)this, &v38, v21, v15);
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            (_QWORD *)this + 2 * v21 + 55,
            v22);
          if ( v39 )
            std::_Ref_count_base::_Decref(v39);
        }
        ++v20;
      }
      while ( v20 != (unsigned int *)&unk_1803B6D84 );
      if ( *((_BYTE *)a3 + 16) )
      {
        v40 = *a3;
        v23 = &v40;
      }
      else
      {
        v36 = *((unsigned int *)this + 170);
        v37 = (std::_Ref_count_base *)*((_QWORD *)this + 84);
        v23 = (__int128 *)&v36;
      }
      v40 = *v23;
      MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v13,
                         v14,
                         v15);
      TelemetryAccountIdByProcess = Microsoft::Diagnostics::AppIdMetadata::QueryTelemetryAccountIdByProcess(
                                      *((_QWORD *)MetadataEngine + 8),
                                      v41,
                                      (__int64)&v40);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        (_QWORD *)this + 68,
        TelemetryAccountIdByProcess);
      v26 = v41[1];
    }
    else
    {
      if ( !v17 && Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(this) )
      {
        if ( (v16 & 0x1000) == 0 )
        {
          v27 = Microsoft::Diagnostics::IAsimovEvent::GetMsaIdentityProperty((__int64)this, v41, 3LL, v15);
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            (_QWORD *)this + 61,
            v27);
          v19 = v41[1];
LABEL_23:
          if ( v19 )
            std::_Ref_count_base::_Decref(v19);
        }
LABEL_37:
        if ( a2 )
        {
          v34 = *((_DWORD *)this + 108);
          TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v13,
                              v14,
                              v15);
          Microsoft::Diagnostics::IAsimovEvent::StampWithXToken(
            this,
            (struct Microsoft::Diagnostics::TriggerListener *)((char *)TriggerListener + 520),
            v34);
        }
        return;
      }
      v28 = (unsigned int *)&unk_1803B6D70;
      do
      {
        v29 = *v28;
        if ( *v28 != 4 )
        {
          v30 = Microsoft::Diagnostics::IAsimovEvent::GetMsaIdentityProperty((__int64)this, v41, v29, v15);
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            (_QWORD *)this + 2 * v29 + 55,
            v30);
          if ( v41[1] )
            std::_Ref_count_base::_Decref(v41[1]);
        }
        ++v28;
      }
      while ( v28 != (unsigned int *)&unk_1803B6D84 );
      if ( *((_BYTE *)a3 + 16) )
      {
        v40 = *a3;
        v31 = (__int64 *)&v40;
      }
      else
      {
        v36 = *((unsigned int *)this + 170);
        v37 = (std::_Ref_count_base *)*((_QWORD *)this + 84);
        v31 = &v36;
      }
      *(_OWORD *)v41 = *(_OWORD *)v31;
      v32 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v13,
              v14,
              v15);
      v33 = Microsoft::Diagnostics::AppIdMetadata::QueryTelemetryAccountIdByProcess(
              *((_QWORD *)v32 + 8),
              &v38,
              (__int64)v41);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        (_QWORD *)this + 68,
        v33);
      v26 = v39;
    }
    if ( v26 )
      std::_Ref_count_base::_Decref(v26);
    Microsoft::Diagnostics::IAsimovEvent::ResolveAppTelemetryMsaUserTicket(this);
    goto LABEL_37;
  }
}
