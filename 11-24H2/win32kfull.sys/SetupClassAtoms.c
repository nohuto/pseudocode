/*
 * XREFs of SetupClassAtoms
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateMarginPropAtom@WindowMargins@@YA_NPEBG@Z
 */

__int64 SetupClassAtoms()
{
  __int64 *v0; // rsi
  int v1; // ebp
  __int64 v2; // rdi
  __int64 v3; // r14
  __int16 v4; // bx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int16 v7; // ax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  const unsigned __int16 *v45; // rdx
  WindowMargins *v46; // rcx
  int v47; // ebx
  __int64 v48; // rcx
  __int64 v49; // rcx
  int v50; // ebx
  __int64 v51; // rcx
  __int64 v52; // rcx
  int v53; // ebx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // rcx
  __int64 v74; // rcx
  __int64 v75; // rcx
  __int16 v76; // r13
  __int64 v77; // rcx
  __int64 v78; // rcx
  __int16 v79; // r12
  __int64 v80; // rcx
  __int64 v81; // rcx
  __int16 v82; // r15
  __int64 v83; // rcx
  __int64 v84; // rcx
  __int64 v85; // r14
  __int64 v86; // rcx
  __int64 v87; // rcx
  __int16 v88; // bp
  __int64 v89; // rcx
  __int64 v90; // rcx
  __int64 v91; // rcx
  __int64 v92; // rcx
  __int16 v93; // si
  __int64 v94; // rcx
  __int64 v95; // rcx
  __int64 v96; // rcx
  __int64 v97; // rcx
  __int16 v98; // di
  __int64 v99; // rcx
  __int64 v100; // rcx
  __int64 v101; // rcx
  __int64 v102; // rcx
  __int16 v104; // [rsp+20h] [rbp-88h]
  __int16 v105; // [rsp+22h] [rbp-86h]
  __int16 v106; // [rsp+24h] [rbp-84h]
  __int16 v107; // [rsp+26h] [rbp-82h]
  __int16 v108; // [rsp+28h] [rbp-80h]
  __int16 v109; // [rsp+2Ah] [rbp-7Eh]
  __int16 v110; // [rsp+2Ch] [rbp-7Ch]
  __int16 v111; // [rsp+2Eh] [rbp-7Ah]
  __int16 v112; // [rsp+30h] [rbp-78h]
  __int16 v113; // [rsp+32h] [rbp-76h]
  __int16 v114; // [rsp+34h] [rbp-74h]
  __int16 v115; // [rsp+36h] [rbp-72h]
  __int16 v116; // [rsp+38h] [rbp-70h]
  __int16 v117; // [rsp+3Ah] [rbp-6Eh]
  __int16 v118; // [rsp+3Ch] [rbp-6Ch]
  __int16 v119; // [rsp+3Eh] [rbp-6Ah]
  __int16 v120; // [rsp+40h] [rbp-68h]
  __int16 v121; // [rsp+42h] [rbp-66h]
  __int16 v122; // [rsp+44h] [rbp-64h]
  int v123; // [rsp+48h] [rbp-60h]
  int v124; // [rsp+4Ch] [rbp-5Ch]
  int v125; // [rsp+50h] [rbp-58h]
  char v126; // [rsp+54h] [rbp-54h]
  int v127; // [rsp+58h] [rbp-50h]
  bool MarginPropAtom; // [rsp+B0h] [rbp+8h]
  __int16 v129; // [rsp+B8h] [rbp+10h]
  __int16 v130; // [rsp+C0h] [rbp+18h]
  __int16 v131; // [rsp+C8h] [rbp+20h]

  v0 = (__int64 *)off_14036D190;
  v1 = 1;
  v2 = 868LL;
  v3 = 17LL;
  do
  {
    v4 = UserAddAtomEx(*v0, 1LL, 2LL);
    v6 = *(_QWORD *)(W32GetUserSessionState(v5) + 21056);
    *(_WORD *)(v2 + v6) = v4;
    ++v0;
    v7 = *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v6) + 21056) + v2);
    v2 += 2LL;
    v8 = v1 & (unsigned int)-(v7 != 0);
    v1 &= -(v7 != 0);
    --v3;
  }
  while ( v3 );
  v126 = v8;
  v9 = *(_QWORD *)(W32GetUserSessionState(v8) + 21056);
  *(_WORD *)(v9 + 904) = -32766;
  v10 = *(_QWORD *)(W32GetUserSessionState(v9) + 21056);
  *(_WORD *)(v10 + 910) = -32764;
  v11 = *(_QWORD *)(W32GetUserSessionState(v10) + 21056);
  *(_WORD *)(v11 + 912) = -32762;
  v12 = *(_QWORD *)(W32GetUserSessionState(v11) + 21056);
  *(_WORD *)(v12 + 902) = -32767;
  v13 = *(_QWORD *)(W32GetUserSessionState(v12) + 21056);
  *(_WORD *)(v13 + 908) = -32765;
  *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v13) + 21056) + 906LL) = 0x8000;
  v14 = (unsigned __int16)UserAddAtomEx((__int64)L"SHELLHOOK", 1LL, 2LL);
  v16 = *(_QWORD *)(W32GetUserSessionState(v15) + 21056);
  *(_DWORD *)(v16 + 928) = v14;
  v125 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v16) + 21056) + 928LL);
  LOWORD(v14) = UserAddAtomEx((__int64)L"SysFrostedWindow", 1LL, 2LL);
  v18 = *(_QWORD *)(W32GetUserSessionState(v17) + 21056);
  *(_WORD *)(v18 + 1378) = v14;
  v129 = *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v18) + 21056) + 1378LL);
  LOWORD(v14) = UserAddAtomEx((__int64)L"SysCP", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v19) + 42534) = v14;
  v113 = *(_WORD *)(W32GetUserSessionState(v20) + 42534);
  LOWORD(v14) = UserAddAtomEx((__int64)L"SysDT", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v21) + 42536) = v14;
  v130 = *(_WORD *)(W32GetUserSessionState(v22) + 42536);
  LOWORD(v14) = UserAddAtomEx((__int64)L"SysQOS", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v23) + 42538) = v14;
  v114 = *(_WORD *)(W32GetUserSessionState(v24) + 42538);
  LOWORD(v14) = UserAddAtomEx((__int64)L"SysDDEI", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v25) + 42540) = v14;
  v131 = *(_WORD *)(W32GetUserSessionState(v26) + 42540);
  LOWORD(v14) = UserAddAtomEx((__int64)L"SysWNDO", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v27) + 42542) = v14;
  v115 = *(_WORD *)(W32GetUserSessionState(v28) + 42542);
  LOWORD(v14) = UserAddAtomEx((__int64)L"SysIMEL", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v29) + 42544) = v14;
  v104 = *(_WORD *)(W32GetUserSessionState(v30) + 42544);
  LOWORD(v14) = UserAddAtomEx((__int64)L"SysLayer", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v31) + 42558) = v14;
  v116 = *(_WORD *)(W32GetUserSessionState(v32) + 42558);
  LOWORD(v14) = UserAddAtomEx((__int64)L"SysDispAffinity", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v33) + 42560) = v14;
  v105 = *(_WORD *)(W32GetUserSessionState(v34) + 42560);
  LOWORD(v14) = UserAddAtomEx((__int64)L"SysSwapChain", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v35) + 43458) = v14;
  v117 = *(_WORD *)(W32GetUserSessionState(v36) + 43458);
  LOWORD(v14) = UserAddAtomEx((__int64)L"SysDCompHwndTargets", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v37) + 43442) = v14;
  v106 = *(_WORD *)(W32GetUserSessionState(v38) + 43442);
  LOWORD(v14) = UserAddAtomEx((__int64)L"SysVisRgnTracker", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v39) + 43460) = v14;
  v118 = *(_WORD *)(W32GetUserSessionState(v40) + 43460);
  LOWORD(v14) = UserAddAtomEx((__int64)L"SysDCompHwndBitmap", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v41) + 43446) = v14;
  v107 = *(_WORD *)(W32GetUserSessionState(v42) + 43446);
  LOWORD(v14) = UserAddAtomEx(szCOMPOSITIONINPUTQUEUE_NAME, 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v43) + 43456) = v14;
  v108 = *(_WORD *)(W32GetUserSessionState(v44) + 43456);
  MarginPropAtom = WindowMargins::CreateMarginPropAtom(v46, v45);
  v47 = (unsigned __int16)UserAddAtomEx((__int64)L"ACTIVATESHELLWINDOW", 1LL, 2LL);
  *(_DWORD *)(W32GetUserSessionState(v48) + 50816) = v47;
  v123 = *(_DWORD *)(W32GetUserSessionState(v49) + 50816);
  v50 = (unsigned __int16)UserAddAtomEx((__int64)L"OTHERWINDOWCREATED", 1LL, 2LL);
  *(_DWORD *)(W32GetUserSessionState(v51) + 50920) = v50;
  v127 = *(_DWORD *)(W32GetUserSessionState(v52) + 50920);
  v53 = (unsigned __int16)UserAddAtomEx((__int64)L"OTHERWINDOWDESTROYED", 1LL, 2LL);
  *(_DWORD *)(W32GetUserSessionState(v54) + 50924) = v53;
  v124 = *(_DWORD *)(W32GetUserSessionState(v55) + 50924);
  LOWORD(v53) = UserAddAtomEx((__int64)L"Message", 1LL, 2LL);
  v57 = *(_QWORD *)(W32GetUserSessionState(v56) + 21056);
  *(_WORD *)(v57 + 916) = v53;
  *(_WORD *)(W32GetUserSessionState(v57) + 42528) = v53;
  v119 = *(_WORD *)(W32GetUserSessionState(v58) + 42528);
  LOWORD(v53) = UserAddAtomEx((__int64)L"SysShadow", 1LL, 2LL);
  v60 = *(_QWORD *)(W32GetUserSessionState(v59) + 21056);
  *(_WORD *)(v60 + 914) = v53;
  *(_WORD *)(W32GetUserSessionState(v60) + 42526) = v53;
  v109 = *(_WORD *)(W32GetUserSessionState(v61) + 42526);
  LOWORD(v53) = UserAddAtomEx((__int64)L"OleMainThreadWndClass", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v62) + 42530) = v53;
  v120 = *(_WORD *)(W32GetUserSessionState(v63) + 42530);
  LOWORD(v53) = UserAddAtomEx((__int64)L"FlashWState", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v64) + 42532) = v53;
  v110 = *(_WORD *)(W32GetUserSessionState(v65) + 42532);
  LOWORD(v53) = UserAddAtomEx((__int64)L"SysTouchFlags", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v66) + 42546) = v53;
  v121 = *(_WORD *)(W32GetUserSessionState(v67) + 42546);
  LOWORD(v53) = UserAddAtomEx((__int64)L"MicrosoftWindowsTargetingWindow", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v68) + 42548) = v53;
  v111 = *(_WORD *)(W32GetUserSessionState(v69) + 42548);
  LOWORD(v53) = UserAddAtom((__int64)L"SysFeedbackSettings", 1LL);
  *(_WORD *)(W32GetUserSessionState(v70) + 42550) = v53;
  v122 = *(_WORD *)(W32GetUserSessionState(v71) + 42550);
  LOWORD(v53) = UserAddAtomEx((__int64)L"ShutdownBlockingReason", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v72) + 42552) = v53;
  v112 = *(_WORD *)(W32GetUserSessionState(v73) + 42552);
  LOWORD(v53) = UserAddAtomEx((__int64)L"BrokeredForeground", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v74) + 42554) = v53;
  v76 = *(_WORD *)(W32GetUserSessionState(v75) + 42554);
  LOWORD(v53) = UserAddAtomEx(szMIPFLAGS, 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v77) + 42524) = v53;
  v79 = *(_WORD *)(W32GetUserSessionState(v78) + 42524);
  LOWORD(v53) = UserAddAtomEx((__int64)L"CoreWindowProp", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v80) + 43454) = v53;
  v82 = *(_WORD *)(W32GetUserSessionState(v81) + 43454);
  LOWORD(v53) = UserAddAtomEx((__int64)L"MonitorInheritance", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v83) + 42562) = v53;
  v85 = *(unsigned __int16 *)(W32GetUserSessionState(v84) + 42562);
  LOWORD(v53) = UserAddAtomEx((__int64)L"DesktopRecalcInfo", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v86) + 42564) = v53;
  v88 = *(_WORD *)(W32GetUserSessionState(v87) + 42564);
  LOWORD(v53) = *(_WORD *)(W32GetUserSessionState(v89) + 42564);
  *(_WORD *)(W32GetUserSessionState(v90) + 43450) = v53;
  LOWORD(v53) = UserAddAtomEx((__int64)L"DwmWindowNotifyBatch", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v91) + 42566) = v53;
  v93 = *(_WORD *)(W32GetUserSessionState(v92) + 42566);
  LOWORD(v53) = *(_WORD *)(W32GetUserSessionState(v94) + 42566);
  *(_WORD *)(W32GetUserSessionState(v95) + 43462) = v53;
  LOWORD(v53) = UserAddAtomEx((__int64)L"InterceptWindowData", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v96) + 42568) = v53;
  v98 = *(_WORD *)(W32GetUserSessionState(v97) + 42568);
  LOWORD(v53) = *(_WORD *)(W32GetUserSessionState(v99) + 42568);
  *(_WORD *)(W32GetUserSessionState(v100) + 43464) = v53;
  LOWORD(v53) = *(_WORD *)(W32GetUserSessionState(v101) + 42566);
  *(_WORD *)(W32GetUserSessionState(v102) + 42522) = v53;
  return (v98 != 0) & (unsigned __int8)(v93 != 0
                                     && v88 != 0
                                     && (_WORD)v85 != 0
                                     && v82 != 0
                                     && v79 != 0
                                     && v76 != 0
                                     && v112 != 0
                                     && v122 != 0
                                     && v111 != 0
                                     && v121 != 0
                                     && v110 != 0
                                     && v120 != 0
                                     && v109 != 0
                                     && v119 != 0
                                     && v124 != 0
                                     && v127 != 0
                                     && v123 != 0
                                     && v108 != 0
                                     && MarginPropAtom
                                     && v107 != 0
                                     && v118 != 0
                                     && v106 != 0
                                     && v117 != 0
                                     && v105 != 0
                                     && v116 != 0
                                     && v104 != 0
                                     && v115 != 0
                                     && v131 != 0
                                     && v114 != 0
                                     && v130 != 0
                                     && v113 != 0
                                     && v129 != 0
                                     && v126 & (v125 != 0));
}
