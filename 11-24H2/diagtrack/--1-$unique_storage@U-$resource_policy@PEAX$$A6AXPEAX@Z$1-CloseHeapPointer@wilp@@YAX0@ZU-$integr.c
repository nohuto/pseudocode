/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?CloseHeapPointer@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180191B64
 * Callers:
 *     ?GetXblDeviceId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180119354 (-GetXblDeviceId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_tr.c)
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18014DB18 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_W$$A6AXPEAX@Z$1?CloseHeapPointer@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180199CE4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_W$$A6AXPEAX@Z$1-CloseHeapPointer@wilp.c)
 *     ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801DA35C (-GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1801FD0AC (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?GetEtwForwarders@Exporter@Diagnostics@Microsoft@@QEBAJAEAVForwarderMap@23@@Z @ 0x1802D9974 (-GetEtwForwarders@Exporter@Diagnostics@Microsoft@@QEBAJAEAVForwarderMap@23@@Z.c)
 * Callees:
 *     ?CloseHeapPointer@wilp@@YAXPEAX@Z @ 0x1801C8490 (-CloseHeapPointer@wilp@@YAXPEAX@Z.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseHeapPointer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseHeapPointer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        wilp **a1,
        void *a2)
{
  wilp *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wilp::CloseHeapPointer(v2, a2);
}
