/*
 * XREFs of ?RescaleIconMetrics@@YAXPEAUtagICONMETRICSW@@@Z
 * Callers:
 *     ?SPISetIconMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@H@Z
 * Callees:
 *     GetDpiForSystem
 */

void __fastcall RescaleIconMetrics(struct tagICONMETRICSW *a1)
{
  UINT DpiForSystem; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax

  DpiForSystem = GetDpiForSystem();
  if ( DpiForSystem != *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(v3) + 21056) + 6998LL) )
  {
    UserSessionState = W32GetUserSessionState(v4);
    a1->iHorzSpacing = EngMulDiv(
                         a1->iHorzSpacing,
                         *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 6998LL),
                         DpiForSystem);
    v7 = W32GetUserSessionState(v6);
    a1->iVertSpacing = EngMulDiv(
                         a1->iVertSpacing,
                         *(unsigned __int16 *)(*(_QWORD *)(v7 + 21056) + 6998LL),
                         DpiForSystem);
    v9 = W32GetUserSessionState(v8);
    a1->lfFont.lfWidth = EngMulDiv(
                           a1->lfFont.lfWidth,
                           *(unsigned __int16 *)(*(_QWORD *)(v9 + 21056) + 6998LL),
                           DpiForSystem);
    v11 = W32GetUserSessionState(v10);
    a1->lfFont.lfHeight = EngMulDiv(
                            a1->lfFont.lfHeight,
                            *(unsigned __int16 *)(*(_QWORD *)(v11 + 21056) + 6998LL),
                            DpiForSystem);
  }
}
