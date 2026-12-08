/*
 * XREFs of InitUserScreen
 * Callers:
 *     InitVideo
 * Callees:
 *     ?CreateProfileUserName@@YAPEAU_UNICODE_STRING@@PEAU?$Win32RawOptionalLockedItemAlways@UtagPROFILEUSERNAME@@$1?Win32FreePool@@YAXPEAX@Z@@@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?PreAllocateForPrimaryMonitorChange@@YAHXZ
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     _guard_dispatch_icall
 *     CreateCacheDC
 *     CreateEmptyRgnPublic
 *     GreCreateCompatibleDC
 *     GreCreateDisplayDC
 *     GreGetSystemFont
 *     GreLockVisRgn
 *     GreMarkDCUnreadable
 *     GreSelectFont
 *     GreSetDCOwnerEx
 *     GreUnlockVisRgn
 *     PopAndFreeAlwaysW32ThreadLock
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxODI_ColorInit
 */

__int64 InitUserScreen()
{
  __int64 v0; // rcx
  WPP_TRACE_CONTROL_BLOCK *v1; // rdx
  char v2; // bl
  char v3; // di
  __int64 UserSessionState; // rax
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 DisplayDC; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v19; // ebx
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 CompatibleDC; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rbx
  __int64 v38; // rax
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rbx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rdi
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rbx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rdx
  _BOOL8 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int16 v69; // bx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rdx
  __int64 i; // rcx
  __int64 v75; // r8
  __int64 v76; // r9
  __int64 v77; // rdx
  __int64 v78; // rcx
  int (*v79)(void); // rax
  __int64 v80; // r8
  __int64 v81; // r9
  unsigned int (*v82)(void); // rax
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v87; // rdx
  __int64 v88; // rcx
  int updated; // eax
  unsigned __int64 EmptyRgnPublic; // rbx
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // rcx
  unsigned __int64 v95; // rbx
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // rdx
  __int64 v99; // rcx
  unsigned __int64 v100; // rbx
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // rdx
  __int64 v104; // rcx
  unsigned __int64 v105; // rbx
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // rdx
  __int64 v109; // rcx
  unsigned __int64 v110; // rbx
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // rdx
  __int64 v114; // rcx
  unsigned __int64 v115; // rbx
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // rdx
  __int64 v119; // rcx
  unsigned __int64 v120; // rbx
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // rdx
  __int64 v124; // rcx
  unsigned __int64 v125; // rbx
  __int64 v126; // rdx
  __int64 v127; // rcx
  __int64 v128; // rdx
  __int64 v129; // rcx
  unsigned __int64 v130; // rbx
  __int64 v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // rdx
  __int64 v134; // rcx
  unsigned __int64 v135; // rbx
  __int64 v136; // rdx
  __int64 v137; // rcx
  __int64 v138; // rdx
  __int64 v139; // rcx
  unsigned __int64 v140; // rbx
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // rdx
  __int64 v144; // rcx
  unsigned __int64 v145; // rbx
  __int64 v146; // rdx
  __int64 v147; // rcx
  __int64 v148; // rdx
  __int64 v149; // rcx
  unsigned __int64 v150; // rbx
  __int64 v151; // rdx
  __int64 v152; // rcx
  __int64 v153; // rdx
  __int64 v154; // rcx
  __int64 v155; // r13
  unsigned __int64 v156; // rbx
  __int64 v157; // rdx
  __int64 v158; // rcx
  __int64 v159; // rdx
  __int64 v160; // rcx
  __int64 v161; // r12
  unsigned __int64 v162; // rbx
  __int64 v163; // rdx
  __int64 v164; // rcx
  __int64 v165; // rdx
  __int64 v166; // rcx
  __int64 v167; // r15
  unsigned __int64 v168; // rbx
  __int64 v169; // rdx
  __int64 v170; // rcx
  __int64 v171; // rdx
  __int64 v172; // rcx
  __int64 v173; // r14
  unsigned __int64 v174; // rbx
  __int64 v175; // rdx
  __int64 v176; // rcx
  __int64 v177; // rdx
  __int64 v178; // rcx
  __int64 v179; // rbp
  unsigned __int64 v180; // rbx
  __int64 v181; // rdx
  __int64 v182; // rcx
  __int64 v183; // rdx
  __int64 v184; // rcx
  __int64 v185; // rsi
  unsigned __int64 v186; // rbx
  __int64 v187; // rdx
  __int64 v188; // rcx
  __int64 v189; // rdx
  __int64 v190; // rcx
  __int64 v191; // rdi
  unsigned __int64 v192; // rbx
  __int64 v193; // rdx
  __int64 v194; // rcx
  __int64 v195; // rdx
  __int64 v196; // rcx
  __int64 v197; // rax
  __int64 v198; // rdx
  __int64 v199; // rcx
  __int64 v200; // rax
  __int64 v201; // rdi
  __int64 v202; // rdx
  __int64 v203; // rcx
  __int64 v204; // rax
  __int64 v205; // rdx
  __int64 v206; // rcx
  __int64 v207; // rax
  __int64 v208; // rdx
  __int64 v209; // rcx
  __int64 v210; // rcx
  __int64 v211; // rdx
  __int64 v212; // rcx
  __int64 v213; // rdx
  __int64 v214; // rdx
  __int64 v215; // rdx
  __int64 v216; // rcx
  __int64 v217; // r8
  __int64 v218; // r9
  int (*v219)(void); // rax
  __int64 v220; // rdx
  __int64 v221; // rcx
  __int64 v222; // r8
  __int64 v223; // r9
  void (*v224)(void); // rax
  __int64 v226; // [rsp+40h] [rbp-C8h]
  __int64 v227; // [rsp+48h] [rbp-C0h]
  __int64 v228; // [rsp+50h] [rbp-B8h]
  __int64 v229; // [rsp+58h] [rbp-B0h]
  __int64 v230; // [rsp+60h] [rbp-A8h]
  __int64 v231; // [rsp+68h] [rbp-A0h]
  __int64 v232; // [rsp+70h] [rbp-98h]
  __int64 v233; // [rsp+78h] [rbp-90h]
  __int64 v234; // [rsp+80h] [rbp-88h]
  UNICODE_STRING *Source; // [rsp+88h] [rbp-80h]
  __int128 v236; // [rsp+90h] [rbp-78h] BYREF
  __int64 v237; // [rsp+A0h] [rbp-68h]
  __int64 v238; // [rsp+B8h] [rbp-50h]
  bool v239; // [rsp+110h] [rbp+8h]
  __int64 v240; // [rsp+118h] [rbp+10h]
  __int64 v241; // [rsp+120h] [rbp+18h]
  __int64 v242; // [rsp+128h] [rbp+20h]

  v238 = 0LL;
  v236 = 0LL;
  v237 = -1LL;
  Source = CreateProfileUserName((__int64 *)&v236);
  v1 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v2 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v2 = 0;
  }
  v3 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v0, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      *(void **)(UserSessionState + 56728),
      4u,
      0xEu,
      0xBu,
      &WPP_3e525dd00cf63770cfed61f95e49d5d7_Traceguids);
  }
  v5 = *(_QWORD *)(W32GetUserSessionState(v0, v1) + 21056);
  v8 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 21056);
  *(_DWORD *)(v5 + 5100) = 1;
  *(_DWORD *)(v8 + 5204) = 1;
  *(_QWORD *)(v5 + 5120) = GreGetSystemFont(1LL);
  *(_QWORD *)(v8 + 5224) = GreGetSystemFont(0LL);
  v11 = W32GetUserSessionState(v10, v9);
  DisplayDC = GreCreateDisplayDC(*(HDEV *)(*(_QWORD *)(v11 + 44480) + 48LL), 0, 0);
  v15 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 44480);
  *(_QWORD *)(v15 + 64) = DisplayDC;
  v18 = *(_QWORD *)(W32GetUserSessionState(v15, v16) + 44480);
  if ( !*(_QWORD *)(v18 + 64) )
  {
    goto LABEL_9;
  }
  v20 = *(_QWORD *)(v5 + 5120);
  v21 = W32GetUserSessionState(v18, v17);
  GreSelectFont(*(_QWORD *)(*(_QWORD *)(v21 + 44480) + 64LL), v20, v22, v23);
  v26 = W32GetUserSessionState(v25, v24);
  GreSetDCOwnerEx(*(struct HOBJ__ **)(*(_QWORD *)(v26 + 44480) + 64LL), 0, 0, 0);
  v29 = W32GetUserSessionState(v28, v27);
  CompatibleDC = GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(v29 + 44480) + 64LL));
  v33 = *(_QWORD *)(W32GetUserSessionState(v32, v31) + 44480);
  *(_QWORD *)(v33 + 72) = CompatibleDC;
  v36 = *(_QWORD *)(W32GetUserSessionState(v33, v34) + 44480);
  if ( !*(_QWORD *)(v36 + 72) )
  {
    goto LABEL_9;
  }
  v37 = *(_QWORD *)(v5 + 5120);
  v38 = W32GetUserSessionState(v36, v35);
  GreSelectFont(*(_QWORD *)(*(_QWORD *)(v38 + 44480) + 72LL), v37, v39, v40);
  v43 = W32GetUserSessionState(v42, v41);
  GreSetDCOwnerEx(*(struct HOBJ__ **)(*(_QWORD *)(v43 + 44480) + 72LL), 0, 0, 0);
  v46 = W32GetUserSessionState(v45, v44);
  v47 = GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(v46 + 44480) + 64LL));
  *(_QWORD *)(W32GetUserSessionState(v49, v48) + 44440) = v47;
  v52 = *(_QWORD *)(W32GetUserSessionState(v51, v50) + 44440);
  v55 = W32GetUserSessionState(v54, v53);
  v56 = GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(v55 + 44480) + 64LL));
  *(_QWORD *)(W32GetUserSessionState(v58, v57) + 44448) = v56;
  v62 = *(_QWORD *)(W32GetUserSessionState(v60, v59) + 44448) != 0LL;
  v19 = v52 != 0 && v62;
  v239 = v52 != 0 && v62;
  if ( !v19 )
  {
    goto LABEL_30;
  }
  v63 = W32GetUserSessionState(v62, v61);
  GreSetDCOwnerEx(*(struct HOBJ__ **)(v63 + 44440), 0, 0, 0);
  v66 = W32GetUserSessionState(v65, v64);
  GreSetDCOwnerEx(*(struct HOBJ__ **)(v66 + 44448), 0, 0, 0);
  v68 = *(_QWORD *)(W32GetSessionState(v67) + 88);
  v69 = *(_WORD *)(v68 + 1080);
  v71 = *(_QWORD *)(W32GetUserSessionState(v68, v70) + 21056);
  ++*(_WORD *)(v71 + 7014);
  *(_WORD *)(v71 + 6998) = v69;
  for ( i = *(_QWORD *)(W32GetUserSessionState(v71, v72) + 37560); i; i = *(_QWORD *)(i + 376) )
  {
    *(_WORD *)(i + 272) = v69;
  }
  v78 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(0LL, v73, v75, v76) + 48);
  v79 = *(int (**)(void))(v78 + 2712);
  if ( v79 )
  {
    if ( v79() >= 0 )
    {
      v82 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v78, v77, v80, v81) + 48) + 2720LL);
      if ( !v82 || !v82() )
      {
        goto LABEL_9;
      }
    }
  }
  if ( !(unsigned int)PreAllocateForPrimaryMonitorChange(v78, v77) )
  {
    goto LABEL_9;
  }
  if ( !*(_QWORD *)W32GetUserSessionState(v84, v83) || !IS_USERCRIT_OWNED_AT_ALL() )
  {
    KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v85);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  updated = zzzUpdateUserScreen(v88, v87);
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  if ( updated < 0 )
  {
LABEL_9:
    v19 = 0;
    goto LABEL_30;
  }
  EmptyRgnPublic = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v92, v91) + 50872) = EmptyRgnPublic;
  v229 = *(_QWORD *)(W32GetUserSessionState(v94, v93) + 50872);
  v95 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v97, v96) + 50880) = v95;
  v240 = *(_QWORD *)(W32GetUserSessionState(v99, v98) + 50880);
  v100 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v102, v101) + 50888) = v100;
  v230 = *(_QWORD *)(W32GetUserSessionState(v104, v103) + 50888);
  v105 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v107, v106) + 44280) = v105;
  v241 = *(_QWORD *)(W32GetUserSessionState(v109, v108) + 44280);
  v110 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v112, v111) + 44288) = v110;
  v231 = *(_QWORD *)(W32GetUserSessionState(v114, v113) + 44288);
  v115 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v117, v116) + 44272) = v115;
  v242 = *(_QWORD *)(W32GetUserSessionState(v119, v118) + 44272);
  v120 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v122, v121) + 44296) = v120;
  v232 = *(_QWORD *)(W32GetUserSessionState(v124, v123) + 44296);
  v125 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v127, v126) + 44304) = v125;
  v226 = *(_QWORD *)(W32GetUserSessionState(v129, v128) + 44304);
  v130 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v132, v131) + 44312) = v130;
  v233 = *(_QWORD *)(W32GetUserSessionState(v134, v133) + 44312);
  v135 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v137, v136) + 44320) = v135;
  v227 = *(_QWORD *)(W32GetUserSessionState(v139, v138) + 44320);
  v140 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v142, v141) + 44328) = v140;
  v234 = *(_QWORD *)(W32GetUserSessionState(v144, v143) + 44328);
  v145 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v147, v146) + 44336) = v145;
  v228 = *(_QWORD *)(W32GetUserSessionState(v149, v148) + 44336);
  v150 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v152, v151) + 44344) = v150;
  v155 = *(_QWORD *)(W32GetUserSessionState(v154, v153) + 44344);
  v156 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v158, v157) + 50824) = v156;
  v161 = *(_QWORD *)(W32GetUserSessionState(v160, v159) + 50824);
  v162 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v164, v163) + 50832) = v162;
  v167 = *(_QWORD *)(W32GetUserSessionState(v166, v165) + 50832);
  v168 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v170, v169) + 50840) = v168;
  v173 = *(_QWORD *)(W32GetUserSessionState(v172, v171) + 50840);
  v174 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v176, v175) + 50848) = v174;
  v179 = *(_QWORD *)(W32GetUserSessionState(v178, v177) + 50848);
  v180 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v182, v181) + 50856) = v180;
  v185 = *(_QWORD *)(W32GetUserSessionState(v184, v183) + 50856);
  v186 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v188, v187) + 50864) = v186;
  v191 = *(_QWORD *)(W32GetUserSessionState(v190, v189) + 50864);
  v192 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v194, v193) + 44256) = v192;
  v197 = W32GetUserSessionState(v196, v195);
  v198 = (v179 != 0) & (unsigned __int8)(v173 != 0
                                      && v167 != 0
                                      && v161 != 0
                                      && v155 != 0
                                      && v228 != 0
                                      && v234 != 0
                                      && v227 != 0
                                      && v233 != 0
                                      && v226 != 0
                                      && v232 != 0
                                      && v242 != 0
                                      && v231 != 0
                                      && v241 != 0
                                      && v230 != 0
                                      && v240 != 0
                                      && v239
                                      && v229 != 0);
  v199 = (v191 != 0) & (v185 != 0 ? v198 : 0);
  v19 = *(_QWORD *)(v197 + 44256) != 0LL ? v199 : 0;
  v200 = W32GetUserSessionState(v199, v198);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v200 + 44480) + 48LL));
  v201 = 5LL;
  do
  {
    v203 = (unsigned int)-(CreateCacheDC(0LL, 0x802u, 0LL) != 0);
    v19 &= v203;
    --v201;
  }
  while ( v201 );
  v204 = W32GetUserSessionState(v203, v202);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v204 + 44480) + 48LL));
  if ( v19 )
  {
    v207 = W32GetUserSessionState(v206, v205);
    GreMarkDCUnreadable(*(_QWORD *)(*(_QWORD *)(v207 + 44480) + 64LL));
    v210 = *(_QWORD *)(W32GetUserSessionState(v209, v208) + 21056);
    *(_DWORD *)(v210 + 1984) = 0;
    v212 = *(_QWORD *)(W32GetUserSessionState(v210, v211) + 21056);
    *(_DWORD *)(v212 + 2164) = InitSafeBootMode;
    *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v212, v213) + 21056) + 2188LL) = 0;
    xxxODI_ColorInit(Source, v214);
    v219 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v216, v215, v217, v218) + 48) + 3688LL);
    if ( v219 )
    {
      if ( v219() >= 0 )
      {
        v224 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v221, v220, v222, v223) + 48) + 3696LL);
        if ( v224 )
        {
          v224();
        }
      }
    }
  }
LABEL_30:
  if ( v237 != -1 )
  {
    PopAndFreeAlwaysW32ThreadLock(&v236);
  }
  return v19;
}
