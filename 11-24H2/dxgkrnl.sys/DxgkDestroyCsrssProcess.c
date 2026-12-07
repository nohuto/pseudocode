/*
 * XREFs of DxgkDestroyCsrssProcess
 * Callers:
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ?DestroyCsrssProcess@DXGSESSIONDATA@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     DxgkLogInternalTriageEvent
 */

void DxgkDestroyCsrssProcess()
{
  DXGGLOBAL *Global; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  struct DXGSESSIONDATA *SessionData; // rbx

  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 732;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pSessionData != NULL", 732LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_QWORD *)SessionData + 2332) != PsGetCurrentProcess(v2, v1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 733;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pSessionData->GetEProcessCSRSS() == PsGetCurrentProcess()",
      733LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGSESSIONDATA::DestroyCsrssProcess((DXGSESSIONDATA **)SessionData);
}
