/*
 * XREFs of HUBHSM_CheckingUsb4DromStatus
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall HUBHSM_CheckingUsb4DromStatus(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 960);
  if ( *(int *)(v1 + 2720) >= 0 )
  {
    return 2053LL;
  }
  if ( (__int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(v1 + 2728)) <= 50000000 )
  {
    return 2065LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(v1 + 2536), 2u, 3u, 0x39u, &WPP_07c66d653d4d3f7a1d0ddd69f9a5c239_Traceguids);
  }
  return 2045LL;
}
