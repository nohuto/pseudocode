/*
 * XREFs of WINRT_IMPL_SysFreeString @ 0x18000DE60
 * Callers:
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E2C (-close@-$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??1CustomProfile@@QEAA@XZ @ 0x18025B4CC (--1CustomProfile@@QEAA@XZ.c)
 *     ?_CacheCustomProfiles@InputProfileSettings@@AEAA_NXZ @ 0x18025C628 (-_CacheCustomProfiles@InputProfileSettings@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall WINRT_IMPL_SysFreeString(BSTR bstrString)
{
  SysFreeString(bstrString);
}
