/*
 * XREFs of OutputDuplProcessTerminateForSession
 * Callers:
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?ProcessTerminated@OUTPUTDUPL_SESSION_MGR@@QEAAXPEAU_EPROCESS@@@Z
 *     DxgkLogInternalTriageEvent
 */

void OutputDuplProcessTerminateForSession()
{
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  OUTPUTDUPL_SESSION_MGR *v2; // rbx
  struct _EPROCESS *CurrentProcess; // rax
  __int64 v4; // rax
  const wchar_t *v5; // r9

  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( SessionData )
  {
    v2 = (OUTPUTDUPL_SESSION_MGR *)*((_QWORD *)SessionData + 1);
    if ( v2 )
    {
      CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess();
      OUTPUTDUPL_SESSION_MGR::ProcessTerminated(v2, CurrentProcess);
      return;
    }
    WdLogSingleEntry0(2LL);
    v4 = 3146LL;
    v5 = L"OUTPUTDUPL_SESSION_MGR is NULL";
  }
  else
  {
    WdLogSingleEntry0(2LL);
    v4 = 3139LL;
    v5 = L"DXGSESSIONDATA is NULL";
  }
  WdLogGlobalForLineNumber = v4;
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v5, v4, 0LL, 0LL, 0LL, 0LL);
}
