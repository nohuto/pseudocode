/*
 * XREFs of on_query_system_flags_changed @ 0x18017E4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?compute_system_flags@details@fc@@YA?AUComputeSystemFlagsResult@12@XZ @ 0x18017DC04 (-compute_system_flags@details@fc@@YA-AUComputeSystemFlagsResult@12@XZ.c)
 */

__int64 __fastcall on_query_system_flags_changed(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a6 != 4 )
    return wil::details::in1diag3::Log_NtStatus(
             retaddr,
             (void *)0x47,
             (int)"mincore\\featuretuning\\lib\\fc_api.cpp",
             (const char *)0xC0000004LL);
  *((_DWORD *)fc::details::g_registryStore + 6) = fc::details::compute_system_flags();
  return 0LL;
}
