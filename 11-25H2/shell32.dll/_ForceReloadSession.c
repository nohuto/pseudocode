/*
 * XREFs of ?_ForceReloadSession@@YAXPEBU_GUID@@@Z
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z
 * Callees:
 *     _GetGrpLog
 */

void __fastcall _ForceReloadSession(const struct _GUID *a1)
{
  struct CUADBLog * near *GrpLog; // rax

  GrpLog = GetGrpLog(a1);
  if ( GrpLog )
  {
    *((_DWORD *)GrpLog + 305) = 1;
  }
}
