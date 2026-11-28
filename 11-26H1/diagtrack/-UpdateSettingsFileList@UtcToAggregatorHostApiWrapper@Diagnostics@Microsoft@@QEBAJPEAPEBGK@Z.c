/*
 * XREFs of ?UpdateSettingsFileList@UtcToAggregatorHostApiWrapper@Diagnostics@Microsoft@@QEBAJPEAPEBGK@Z @ 0x1800D9428
 * Callers:
 *     ?SendNewSettingsFileList@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEBV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1800D9214 (-SendNewSettingsFileList@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEBV-$set@V-$basic_.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall Microsoft::Diagnostics::UtcToAggregatorHostApiWrapper::UpdateSettingsFileList(
        Microsoft::Diagnostics::UtcToAggregatorHostApiWrapper *this,
        const unsigned __int16 **a2,
        int a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 1u, 0LL, *((_QWORD *)this + 1), a2, a3);
}
