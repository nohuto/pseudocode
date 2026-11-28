/*
 * XREFs of ?CleanUpLogger@CUserAssist@@UEAAJPEBU_GUID@@@Z @ 0x180520900
 * Callers:
 *     ?UpdateLoggerState@CUserAssist@@UEAAJI@Z @ 0x180520DD0 (-UpdateLoggerState@CUserAssist@@UEAAJI@Z.c)
 * Callees:
 *     _GetGrpLog @ 0x1800782E0 (_GetGrpLog.c)
 */

__int64 __fastcall CUserAssist::CleanUpLogger(CUserAssist *this, struct _GUID *a2)
{
  CUADBLog *GrpLog; // rax

  GrpLog = (CUADBLog *)GetGrpLog(a2);
  if ( GrpLog )
    return CUADBLog::CleanUpLog(GrpLog);
  else
    return 2147500037LL;
}
