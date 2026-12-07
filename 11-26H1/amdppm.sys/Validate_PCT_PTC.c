/*
 * XREFs of Validate_PCT_PTC
 * Callers:
 *     ValidateAcpi2PStates
 *     ValidateAcpiThrottleStates
 * Callees:
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall Validate_PCT_PTC(unsigned __int8 *a1)
{
  unsigned int v1; // ebx
  int v2; // edx

  v1 = -1073741637;
  if ( !*((_QWORD *)a1 + 2) || *a1 == a1[12] )
  {
    v2 = *a1;
    if ( v2 && (v2 == 1 || v2 == 127) )
    {
      return 0;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0xBu,
        (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
        v2);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DD(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      0xAu,
      (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
      *a1,
      a1[12]);
  }
  return v1;
}
