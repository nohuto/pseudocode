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
  __int64 v2; // rdx
  __int64 v3; // rcx
  OUTPUTDUPL_SESSION_MGR *v4; // rbx
  struct _EPROCESS *CurrentProcess; // rax
  __int64 v6; // rax
  const wchar_t *v7; // r9

  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( SessionData )
  {
    v4 = (OUTPUTDUPL_SESSION_MGR *)*((_QWORD *)SessionData + 1);
    if ( v4 )
    {
      CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v3, v2);
      OUTPUTDUPL_SESSION_MGR::ProcessTerminated(v4, CurrentProcess);
      return;
    }
    WdLogSingleEntry0(2LL);
    v6 = 3090LL;
    v7 = L"OUTPUTDUPL_SESSION_MGR is NULL";
  }
  else
  {
    WdLogSingleEntry0(2LL);
    v6 = 3083LL;
    v7 = L"DXGSESSIONDATA is NULL";
  }
  WdLogGlobalForLineNumber = v6;
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v7, v6, 0LL, 0LL, 0LL, 0LL);
}
