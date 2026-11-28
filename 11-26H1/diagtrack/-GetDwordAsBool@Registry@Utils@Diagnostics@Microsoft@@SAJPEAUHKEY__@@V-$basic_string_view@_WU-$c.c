/*
 * XREFs of ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x180025B10
 * Callers:
 *     ??0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801ED89C (--0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?LoadStateFromRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801EEEE8 (-LoadStateFromRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SvcInit@@YAJXZ @ 0x1802317E0 (-SvcInit@@YAJXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RecordDirtyShutdown@LifetimeManager@Diagnostics@Microsoft@@AEAAXAEAK0@Z @ 0x18024B7B8 (-RecordDirtyShutdown@LifetimeManager@Diagnostics@Microsoft@@AEAAXAEAK0@Z.c)
 *     ?RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180259D7C (-RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x18025C104 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ?SubmitOutputUsingAzureProfiler@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@1@Z @ 0x1802C45F4 (-SubmitOutputUsingAzureProfiler@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_strin.c)
 *     ??0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180303B44 (--0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        bool *a4)
{
  __int128 v5; // xmm1
  __int64 result; // rax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF

  v5 = *a2;
  v7 = *a3;
  v8 = v5;
  v9 = 0;
  result = Microsoft::Diagnostics::Utils::Registry::GetDword(a1, &v8, &v7, &v9);
  if ( (int)result >= 0 )
  {
    *a4 = v9 == 1;
    return 0LL;
  }
  return result;
}
