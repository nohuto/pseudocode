/*
 * XREFs of ?CleanUpLogger@CUserAssist@@UEAAJPEBU_GUID@@@Z
 * Callers:
 *     ?UpdateLoggerState@CUserAssist@@UEAAJI@Z
 * Callees:
 *     ?CleanUpLog@CUADBLog@@QEAAJXZ
 *     _GetGrpLog
 */

__int64 __fastcall CUserAssist::CleanUpLogger(CUserAssist *this, const struct _GUID *a2)
{
  HKEY *GrpLog; // rax

  GrpLog = (HKEY *)GetGrpLog(a2);
  if ( GrpLog )
  {
    return CUADBLog::CleanUpLog(GrpLog);
  }
  else
  {
    return 2147500037LL;
  }
}
