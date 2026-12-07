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
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax

  DpiForSystem = GetDpiForSystem();
  v5 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 21056);
  if ( DpiForSystem != *(unsigned __int16 *)(v5 + 6998) )
  {
    UserSessionState = W32GetUserSessionState(v6, v5);
    a1->iCaptionWidth = EngMulDiv(
                          a1->iCaptionWidth,
                          *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 6998LL),
                          DpiForSystem);
    v10 = W32GetUserSessionState(v9, v8);
    a1->iCaptionHeight = EngMulDiv(
                           a1->iCaptionHeight,
                           *(unsigned __int16 *)(*(_QWORD *)(v10 + 21056) + 6998LL),
                           DpiForSystem);
    v13 = W32GetUserSessionState(v12, v11);
    a1->lfCaptionFont.lfWidth = EngMulDiv(
                                  a1->lfCaptionFont.lfWidth,
                                  *(unsigned __int16 *)(*(_QWORD *)(v13 + 21056) + 6998LL),
                                  DpiForSystem);
    v16 = W32GetUserSessionState(v15, v14);
    a1->lfCaptionFont.lfHeight = EngMulDiv(
                                   a1->lfCaptionFont.lfHeight,
                                   *(unsigned __int16 *)(*(_QWORD *)(v16 + 21056) + 6998LL),
                                   DpiForSystem);
    v19 = W32GetUserSessionState(v18, v17);
    a1->iSmCaptionWidth = EngMulDiv(
                            a1->iSmCaptionWidth,
                            *(unsigned __int16 *)(*(_QWORD *)(v19 + 21056) + 6998LL),
                            DpiForSystem);
    v22 = W32GetUserSessionState(v21, v20);
    a1->iSmCaptionHeight = EngMulDiv(
                             a1->iSmCaptionHeight,
                             *(unsigned __int16 *)(*(_QWORD *)(v22 + 21056) + 6998LL),
                             DpiForSystem);
    v25 = W32GetUserSessionState(v24, v23);
    a1->lfSmCaptionFont.lfWidth = EngMulDiv(
                                    a1->lfSmCaptionFont.lfWidth,
                                    *(unsigned __int16 *)(*(_QWORD *)(v25 + 21056) + 6998LL),
                                    DpiForSystem);
    v28 = W32GetUserSessionState(v27, v26);
    a1->lfSmCaptionFont.lfHeight = EngMulDiv(
                                     a1->lfSmCaptionFont.lfHeight,
                                     *(unsigned __int16 *)(*(_QWORD *)(v28 + 21056) + 6998LL),
                                     DpiForSystem);
    v31 = W32GetUserSessionState(v30, v29);
    a1->iMenuWidth = EngMulDiv(a1->iMenuWidth, *(unsigned __int16 *)(*(_QWORD *)(v31 + 21056) + 6998LL), DpiForSystem);
    v34 = W32GetUserSessionState(v33, v32);
    a1->iMenuHeight = EngMulDiv(a1->iMenuHeight, *(unsigned __int16 *)(*(_QWORD *)(v34 + 21056) + 6998LL), DpiForSystem);
    v37 = W32GetUserSessionState(v36, v35);
    a1->lfMenuFont.lfWidth = EngMulDiv(
                               a1->lfMenuFont.lfWidth,
                               *(unsigned __int16 *)(*(_QWORD *)(v37 + 21056) + 6998LL),
                               DpiForSystem);
    v40 = W32GetUserSessionState(v39, v38);
    a1->lfMenuFont.lfHeight = EngMulDiv(
                                a1->lfMenuFont.lfHeight,
                                *(unsigned __int16 *)(*(_QWORD *)(v40 + 21056) + 6998LL),
                                DpiForSystem);
    v43 = W32GetUserSessionState(v42, v41);
    a1->lfStatusFont.lfWidth = EngMulDiv(
                                 a1->lfStatusFont.lfWidth,
                                 *(unsigned __int16 *)(*(_QWORD *)(v43 + 21056) + 6998LL),
                                 DpiForSystem);
    v46 = W32GetUserSessionState(v45, v44);
    a1->lfStatusFont.lfHeight = EngMulDiv(
                                  a1->lfStatusFont.lfHeight,
                                  *(unsigned __int16 *)(*(_QWORD *)(v46 + 21056) + 6998LL),
                                  DpiForSystem);
    v49 = W32GetUserSessionState(v48, v47);
    a1->lfMessageFont.lfWidth = EngMulDiv(
                                  a1->lfMessageFont.lfWidth,
                                  *(unsigned __int16 *)(*(_QWORD *)(v49 + 21056) + 6998LL),
                                  DpiForSystem);
    v52 = W32GetUserSessionState(v51, v50);
    a1->lfMessageFont.lfHeight = EngMulDiv(
                                   a1->lfMessageFont.lfHeight,
                                   *(unsigned __int16 *)(*(_QWORD *)(v52 + 21056) + 6998LL),
                                   DpiForSystem);
    v55 = W32GetUserSessionState(v54, v53);
    a1->iScrollWidth = EngMulDiv(
                         a1->iScrollWidth,
                         *(unsigned __int16 *)(*(_QWORD *)(v55 + 21056) + 6998LL),
                         DpiForSystem);
    v58 = W32GetUserSessionState(v57, v56);
    a1->iScrollHeight = EngMulDiv(
                          a1->iScrollHeight,
                          *(unsigned __int16 *)(*(_QWORD *)(v58 + 21056) + 6998LL),
                          DpiForSystem);
    v61 = W32GetUserSessionState(v60, v59);
    a1->iBorderWidth = EngMulDiv(
                         a1->iBorderWidth,
                         *(unsigned __int16 *)(*(_QWORD *)(v61 + 21056) + 6998LL),
                         DpiForSystem);
    v64 = W32GetUserSessionState(v63, v62);
    a1->iPaddedBorderWidth = EngMulDiv(
                               a1->iPaddedBorderWidth,
                               *(unsigned __int16 *)(*(_QWORD *)(v64 + 21056) + 6998LL),
                               DpiForSystem);
  }
}
