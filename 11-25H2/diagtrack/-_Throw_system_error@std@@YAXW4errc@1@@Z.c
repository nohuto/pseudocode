/*
 * XREFs of ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x1801987C0
 * Callers:
 *     ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x18001D85C (-unlock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     ?TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001E4E8 (-TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NotifyDynamicThreadIntervalEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@VExternalHangBucket@EnumDetails@23@@Z @ 0x180038930 (-NotifyDynamicThreadIntervalEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV-$_List_iterator@V-$_Li.c)
 *     ?AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@@Z @ 0x180038B4C (-AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vtimed_mutex@st.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180038E30 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??$TryLockFor@V?$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x1800393FC (--$TryLockFor@V-$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NA.c)
 *     ?FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@std@@K@Z @ 0x1800BCADC (-FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAS.c)
 *     ?lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x180116E50 (-lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     ?_Validate@?$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ @ 0x18011CFC4 (-_Validate@-$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ.c)
 * Callees:
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x180198808 (--0system_error@std@@QEAA@Verror_code@1@@Z.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Throw_system_error(int a1)
{
  int v1; // [rsp+20h] [rbp-48h] BYREF
  void ***v2; // [rsp+28h] [rbp-40h]
  _BYTE pExceptionObject[56]; // [rsp+30h] [rbp-38h] BYREF

  v1 = a1;
  v2 = &`std::_Immortalize_memcpy_image<std::_Generic_error_category>'::`2'::_Static;
  std::system_error::system_error(pExceptionObject, &v1);
  throw (std::system_error *)pExceptionObject;
}
