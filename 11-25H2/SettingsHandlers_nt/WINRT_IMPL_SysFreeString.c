/*
 * XREFs of WINRT_IMPL_SysFreeString @ 0x18005EB39
 * Callers:
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800DD8D8 (-close@-$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??1CustomProfile@@QEAA@XZ @ 0x1802B0B1C (--1CustomProfile@@QEAA@XZ.c)
 *     ?_CacheCustomProfiles@InputProfileSettings@@AEAA_NXZ @ 0x1802B1BF8 (-_CacheCustomProfiles@InputProfileSettings@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall WINRT_IMPL_SysFreeString(BSTR bstrString)
{
  SysFreeString(bstrString);
}
