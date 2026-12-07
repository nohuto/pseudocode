/*
 * XREFs of StorpWheaReportError
 * Callers:
 *     StorpMarkDeviceFailed
 * Callees:
 *     __security_check_cookie
 */

WHEA_ERROR_SOURCE_STATE __fastcall StorpWheaReportError(__int64 a1, char a2, __int64 a3, __int64 a4, __int64 a5)
{
  WHEA_ERROR_SOURCE_STATE result; // eax
  __int64 v9; // [rsp+28h] [rbp-60h]
  __int64 v10; // [rsp+38h] [rbp-50h]
  __int128 v11; // [rsp+60h] [rbp-28h] BYREF

  v11 = 0LL;
  result = WheaErrorSourceGetState(g_StorpWheaErrorSourceId);
  if ( result == WheaErrSrcStateStarted )
  {
    if ( a2 )
    {
      LODWORD(v10) = 0;
      LODWORD(v9) = a4 != 0 ? 0x24 : 0;
      return (unsigned int)WheaReportFatalHwErrorDeviceDriverEx(
                             g_StorpWheaErrorSourceId,
                             a1,
                             (__int64)&WheaErrorData,
                             (unsigned __int16)word_14017588A,
                             a4,
                             v9,
                             (__int64)&v11,
                             v10,
                             0LL,
                             (__int64)&g_StorpSourceGuid,
                             a5);
    }
    else
    {
      return (unsigned int)WheaReportHwErrorDeviceDriverEx(g_StorpWheaErrorSourceId);
    }
  }
  return result;
}
