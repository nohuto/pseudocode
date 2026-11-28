/*
 * XREFs of ??4?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18011D168
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180072F44 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009B190 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x18011C9A8 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 *     ?ResolveAppTelemetryMsaUserTicket@IAsimovEvent@Diagnostics@Microsoft@@IEAAXXZ @ 0x18011D058 (-ResolveAppTelemetryMsaUserTicket@IAsimovEvent@Diagnostics@Microsoft@@IEAAXXZ.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x18016C55C (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 *     ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801AB968 (-SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801AFAC0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::shared_ptr<Microsoft::Diagnostics::AggregateEventMetadata>::operator=(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v4; // r8
  std::_Ref_count_base *v5; // rcx

  v2 = *a2;
  v4 = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  *a1 = v2;
  v5 = (std::_Ref_count_base *)a1[1];
  a1[1] = v4;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return a1;
}
