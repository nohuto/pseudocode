/*
 * XREFs of WINRT_IMPL_SysFreeString
 * Callers:
 *     ??1CustomProfile@@QEAA@XZ
 *     ?_CacheCustomProfiles@InputProfileSettings@@AEAA_NXZ
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall WINRT_IMPL_SysFreeString(BSTR bstrString)
{
  SysFreeString(bstrString);
}
