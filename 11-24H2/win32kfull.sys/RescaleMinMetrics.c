/*
 * XREFs of ?RescaleMinMetrics@@YAXPEAUtagMINIMIZEDMETRICS@@@Z
 * Callers:
 *     ?xxxSPISetMinMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagMINIMIZEDMETRICS@@H@Z
 * Callees:
 *     GetDpiForSystem
 */

void __fastcall RescaleMinMetrics(struct tagMINIMIZEDMETRICS *a1)
{
  UINT DpiForSystem; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax

  DpiForSystem = GetDpiForSystem();
  if ( DpiForSystem != *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(v3) + 21056) + 6998LL) )
  {
    UserSessionState = W32GetUserSessionState(v4);
    a1->iWidth = EngMulDiv(
                   a1->iWidth,
                   *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 6998LL),
                   DpiForSystem);
    v7 = W32GetUserSessionState(v6);
    a1->iHorzGap = EngMulDiv(a1->iHorzGap, *(unsigned __int16 *)(*(_QWORD *)(v7 + 21056) + 6998LL), DpiForSystem);
    v9 = W32GetUserSessionState(v8);
    a1->iVertGap = EngMulDiv(a1->iVertGap, *(unsigned __int16 *)(*(_QWORD *)(v9 + 21056) + 6998LL), DpiForSystem);
  }
}
