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
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax

  DpiForSystem = GetDpiForSystem();
  v5 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 21056);
  if ( DpiForSystem != *(unsigned __int16 *)(v5 + 6998) )
  {
    UserSessionState = W32GetUserSessionState(v6, v5);
    a1->iWidth = EngMulDiv(
                   a1->iWidth,
                   *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 6998LL),
                   DpiForSystem);
    v10 = W32GetUserSessionState(v9, v8);
    a1->iHorzGap = EngMulDiv(a1->iHorzGap, *(unsigned __int16 *)(*(_QWORD *)(v10 + 21056) + 6998LL), DpiForSystem);
    v13 = W32GetUserSessionState(v12, v11);
    a1->iVertGap = EngMulDiv(a1->iVertGap, *(unsigned __int16 *)(*(_QWORD *)(v13 + 21056) + 6998LL), DpiForSystem);
  }
}
