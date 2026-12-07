/*
 * XREFs of ?RescaleNonClientMetrics@@YAXPEAUtagNONCLIENTMETRICSW@@@Z
 * Callers:
 *     ?xxxSPISetNCMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagNONCLIENTMETRICSW@@H@Z
 * Callees:
 *     GetDpiForSystem
 */

void __fastcall RescaleNonClientMetrics(struct tagNONCLIENTMETRICSW *a1)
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
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax

  DpiForSystem = GetDpiForSystem();
  if ( DpiForSystem != *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(v3) + 21056) + 6998LL) )
  {
    UserSessionState = W32GetUserSessionState(v4);
    a1->iCaptionWidth = EngMulDiv(
                          a1->iCaptionWidth,
                          *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 6998LL),
                          DpiForSystem);
    v7 = W32GetUserSessionState(v6);
    a1->iCaptionHeight = EngMulDiv(
                           a1->iCaptionHeight,
                           *(unsigned __int16 *)(*(_QWORD *)(v7 + 21056) + 6998LL),
                           DpiForSystem);
    v9 = W32GetUserSessionState(v8);
    a1->lfCaptionFont.lfWidth = EngMulDiv(
                                  a1->lfCaptionFont.lfWidth,
                                  *(unsigned __int16 *)(*(_QWORD *)(v9 + 21056) + 6998LL),
                                  DpiForSystem);
    v11 = W32GetUserSessionState(v10);
    a1->lfCaptionFont.lfHeight = EngMulDiv(
                                   a1->lfCaptionFont.lfHeight,
                                   *(unsigned __int16 *)(*(_QWORD *)(v11 + 21056) + 6998LL),
                                   DpiForSystem);
    v13 = W32GetUserSessionState(v12);
    a1->iSmCaptionWidth = EngMulDiv(
                            a1->iSmCaptionWidth,
                            *(unsigned __int16 *)(*(_QWORD *)(v13 + 21056) + 6998LL),
                            DpiForSystem);
    v15 = W32GetUserSessionState(v14);
    a1->iSmCaptionHeight = EngMulDiv(
                             a1->iSmCaptionHeight,
                             *(unsigned __int16 *)(*(_QWORD *)(v15 + 21056) + 6998LL),
                             DpiForSystem);
    v17 = W32GetUserSessionState(v16);
    a1->lfSmCaptionFont.lfWidth = EngMulDiv(
                                    a1->lfSmCaptionFont.lfWidth,
                                    *(unsigned __int16 *)(*(_QWORD *)(v17 + 21056) + 6998LL),
                                    DpiForSystem);
    v19 = W32GetUserSessionState(v18);
    a1->lfSmCaptionFont.lfHeight = EngMulDiv(
                                     a1->lfSmCaptionFont.lfHeight,
                                     *(unsigned __int16 *)(*(_QWORD *)(v19 + 21056) + 6998LL),
                                     DpiForSystem);
    v21 = W32GetUserSessionState(v20);
    a1->iMenuWidth = EngMulDiv(a1->iMenuWidth, *(unsigned __int16 *)(*(_QWORD *)(v21 + 21056) + 6998LL), DpiForSystem);
    v23 = W32GetUserSessionState(v22);
    a1->iMenuHeight = EngMulDiv(a1->iMenuHeight, *(unsigned __int16 *)(*(_QWORD *)(v23 + 21056) + 6998LL), DpiForSystem);
    v25 = W32GetUserSessionState(v24);
    a1->lfMenuFont.lfWidth = EngMulDiv(
                               a1->lfMenuFont.lfWidth,
                               *(unsigned __int16 *)(*(_QWORD *)(v25 + 21056) + 6998LL),
                               DpiForSystem);
    v27 = W32GetUserSessionState(v26);
    a1->lfMenuFont.lfHeight = EngMulDiv(
                                a1->lfMenuFont.lfHeight,
                                *(unsigned __int16 *)(*(_QWORD *)(v27 + 21056) + 6998LL),
                                DpiForSystem);
    v29 = W32GetUserSessionState(v28);
    a1->lfStatusFont.lfWidth = EngMulDiv(
                                 a1->lfStatusFont.lfWidth,
                                 *(unsigned __int16 *)(*(_QWORD *)(v29 + 21056) + 6998LL),
                                 DpiForSystem);
    v31 = W32GetUserSessionState(v30);
    a1->lfStatusFont.lfHeight = EngMulDiv(
                                  a1->lfStatusFont.lfHeight,
                                  *(unsigned __int16 *)(*(_QWORD *)(v31 + 21056) + 6998LL),
                                  DpiForSystem);
    v33 = W32GetUserSessionState(v32);
    a1->lfMessageFont.lfWidth = EngMulDiv(
                                  a1->lfMessageFont.lfWidth,
                                  *(unsigned __int16 *)(*(_QWORD *)(v33 + 21056) + 6998LL),
                                  DpiForSystem);
    v35 = W32GetUserSessionState(v34);
    a1->lfMessageFont.lfHeight = EngMulDiv(
                                   a1->lfMessageFont.lfHeight,
                                   *(unsigned __int16 *)(*(_QWORD *)(v35 + 21056) + 6998LL),
                                   DpiForSystem);
    v37 = W32GetUserSessionState(v36);
    a1->iScrollWidth = EngMulDiv(
                         a1->iScrollWidth,
                         *(unsigned __int16 *)(*(_QWORD *)(v37 + 21056) + 6998LL),
                         DpiForSystem);
    v39 = W32GetUserSessionState(v38);
    a1->iScrollHeight = EngMulDiv(
                          a1->iScrollHeight,
                          *(unsigned __int16 *)(*(_QWORD *)(v39 + 21056) + 6998LL),
                          DpiForSystem);
    v41 = W32GetUserSessionState(v40);
    a1->iBorderWidth = EngMulDiv(
                         a1->iBorderWidth,
                         *(unsigned __int16 *)(*(_QWORD *)(v41 + 21056) + 6998LL),
                         DpiForSystem);
    v43 = W32GetUserSessionState(v42);
    a1->iPaddedBorderWidth = EngMulDiv(
                               a1->iPaddedBorderWidth,
                               *(unsigned __int16 *)(*(_QWORD *)(v43 + 21056) + 6998LL),
                               DpiForSystem);
  }
}
