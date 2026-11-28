/*
 * XREFs of ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801AB968
 * Callers:
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801ECFE0 (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetMsaIdentityProperty@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x180073400 (-GetMsaIdentityProperty@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18011D168 (--4-$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ITriggerInst::SetUserSid(__int64 a1, __int64 a2)
{
  const char *v3; // r9
  __int64 *MsaIdentityProperty; // rax
  const char *v5; // r9
  __int64 *v6; // rax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v8; // [rsp+28h] [rbp-10h]
  int v9; // [rsp+40h] [rbp+8h] BYREF

  std::wstring::operator=(a1 + 304, a2);
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v9, 0);
  if ( (v9 & 0x20) != 0 )
  {
    MsaIdentityProperty = Microsoft::Diagnostics::IAsimovEvent::GetMsaIdentityProperty(a1, &v7, 0, v3);
    std::shared_ptr<Microsoft::Diagnostics::AggregateEventMetadata>::operator=(
      (_QWORD *)(a1 + 440),
      MsaIdentityProperty);
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
    v6 = Microsoft::Diagnostics::IAsimovEvent::GetMsaIdentityProperty(a1, &v7, 1u, v5);
    std::shared_ptr<Microsoft::Diagnostics::AggregateEventMetadata>::operator=((_QWORD *)(a1 + 456), v6);
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
  }
}
