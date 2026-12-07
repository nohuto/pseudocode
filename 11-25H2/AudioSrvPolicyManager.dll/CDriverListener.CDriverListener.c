/*
 * XREFs of ??0CDriverListener@@QEAA@XZ
 * Callers:
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 * Callees:
 *     WPP_SF_
 */

CDriverListener *__fastcall CDriverListener::CDriverListener(char *CallbackContext)
{
  PWNF_USER_SUBSCRIPTION *v2; // rcx

  *((_DWORD *)CallbackContext + 124) = 0;
  *(_QWORD *)CallbackContext = &CDriverListener::`vftable';
  v2 = (PWNF_USER_SUBSCRIPTION *)(CallbackContext + 504);
  *((_QWORD *)CallbackContext + 64) = 0LL;
  *v2 = 0LL;
  RtlSubscribeWnfStateChangeNotification(
    v2,
    WNF_AVLC_VOLUME_WARNING_ACCEPTED,
    0,
    CDriverListener::s_ShellWnfCallback,
    CallbackContext,
    0LL,
    0,
    0);
  RtlSubscribeWnfStateChangeNotification(
    (PWNF_USER_SUBSCRIPTION *)CallbackContext + 64,
    WNF_AVLC_DRIVER_REQUEST,
    0,
    CDriverListener::s_DriverWnfCallback,
    CallbackContext,
    0LL,
    0,
    0);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_640341ffe704312f5290c3b127ee24a4_Traceguids);
  }
  return (CDriverListener *)CallbackContext;
}
