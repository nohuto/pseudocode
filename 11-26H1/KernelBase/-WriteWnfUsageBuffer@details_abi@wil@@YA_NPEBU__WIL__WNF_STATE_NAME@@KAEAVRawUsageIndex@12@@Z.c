/*
 * XREFs of ?WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z @ 0x1800786A8
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180078210 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall wil::details_abi::WriteWnfUsageBuffer(
        PCWNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP MatchingChangeStamp,
        __int64 a3,
        struct wil::details_abi::RawUsageIndex *a4)
{
  NTSTATUS updated; // eax

  if ( !*(_BYTE *)(a3 + 56) )
    return 1;
  updated = NtUpdateWnfStateData(
              StateName,
              *(const void **)(a3 + 24),
              *(_DWORD *)(a3 + 32) - *(_QWORD *)(a3 + 24),
              0LL,
              0LL,
              MatchingChangeStamp,
              1u);
  if ( updated != -1073741823 )
  {
    if ( updated )
      NtUpdateWnfStateData(
        StateName,
        *(const void **)(a3 + 24),
        *(_DWORD *)(a3 + 32) - *(_QWORD *)(a3 + 24),
        0LL,
        0LL,
        0,
        0);
    return 1;
  }
  return 0;
}
