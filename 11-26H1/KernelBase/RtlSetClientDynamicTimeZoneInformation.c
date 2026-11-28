/*
 * XREFs of RtlSetClientDynamicTimeZoneInformation @ 0x18009A2A8
 * Callers:
 *     SetClientDynamicTimeZoneInformation @ 0x18009A240 (SetClientDynamicTimeZoneInformation.c)
 *     SetClientTimeZoneInformation @ 0x180110FC0 (SetClientTimeZoneInformation.c)
 *     SetDynamicTimeZoneInformation @ 0x18018C2E0 (SetDynamicTimeZoneInformation.c)
 * Callees:
 *     CsrBasepSetClientTimeZoneInformation @ 0x18009A30C (CsrBasepSetClientTimeZoneInformation.c)
 *     CalcClientTimeZoneIdAndBias @ 0x18009A400 (CalcClientTimeZoneIdAndBias.c)
 */

__int64 __fastcall RtlSetClientDynamicTimeZoneInformation(PVOID MessageBuffer)
{
  NTSTATUS v2; // eax
  ULONG v4; // eax
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]

  v5 = 0LL;
  v6 = 0;
  CalcClientTimeZoneIdAndBias(MessageBuffer, &v5);
  v2 = CsrBasepSetClientTimeZoneInformation(MessageBuffer);
  if ( v2 >= 0 )
    return 1LL;
  v4 = RtlNtStatusToDosError(v2);
  RtlSetLastWin32Error(v4);
  return 0LL;
}
