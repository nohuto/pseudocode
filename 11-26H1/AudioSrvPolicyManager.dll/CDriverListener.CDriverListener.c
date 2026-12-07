/*
 * XREFs of ??0CDriverListener@@QEAA@XZ
 * Callers:
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 * Callees:
 *     <none>
 */

CDriverListener *__fastcall CDriverListener::CDriverListener(char *CallbackContext)
{
  PWNF_USER_SUBSCRIPTION *v2; // rcx

  *(_QWORD *)CallbackContext = &CDriverListener::`vftable';
  *((_DWORD *)CallbackContext + 124) = 0;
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
  return (CDriverListener *)CallbackContext;
}
