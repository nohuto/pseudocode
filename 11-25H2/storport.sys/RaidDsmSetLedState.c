/*
 * XREFs of RaidDsmSetLedState
 * Callers:
 *     NvmeAdapterSetLedStateByAcpiDsm
 *     RaidSetLedStateByAcpiDsm
 * Callees:
 *     __security_check_cookie
 *     RaDsmLedStatusToNtStatus
 *     RaidEvaluateDsmLedState
 */

__int64 __fastcall RaidDsmSetLedState(_DEVICE_OBJECT *a1, int a2)
{
  __int64 result; // rax
  ULONG v3; // [rsp+30h] [rbp-38h] BYREF
  __int128 v4; // [rsp+38h] [rbp-30h] BYREF
  __int64 v5; // [rsp+48h] [rbp-20h]

  v3 = 24;
  v4 = 0LL;
  v5 = 0LL;
  result = RaidEvaluateDsmLedState(a1, 3, a2, (LARGE_INTEGER *)&v4, &v3);
  if ( (int)result >= 0 )
  {
    return RaDsmLedStatusToNtStatus((unsigned __int16)v5);
  }
  return result;
}
