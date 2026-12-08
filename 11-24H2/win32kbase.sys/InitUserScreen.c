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
  __int64 i; // rcx
  __int64 v74; // rdx
  __int64 v75; // rcx
  int (*v76)(void); // rax
  unsigned int (*v77)(void); // rax
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v82; // rdx
  __int64 v83; // rcx
  int updated; // eax
  unsigned __int64 EmptyRgnPublic; // rbx
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // rcx
  unsigned __int64 v90; // rbx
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
  __int64 v150; // r13
  unsigned __int64 v151; // rbx
  __int64 v152; // rdx
  __int64 v153; // rcx
  __int64 v154; // rdx
  __int64 v155; // rcx
  __int64 v156; // r12
  unsigned __int64 v157; // rbx
  __int64 v158; // rdx
  __int64 v159; // rcx
  __int64 v160; // rdx
  __int64 v161; // rcx
  __int64 v162; // r15
  unsigned __int64 v163; // rbx
  __int64 v164; // rdx
  __int64 v165; // rcx
  __int64 v166; // rdx
  __int64 v167; // rcx
  __int64 v168; // r14
  unsigned __int64 v169; // rbx
  __int64 v170; // rdx
  __int64 v171; // rcx
  __int64 v172; // rdx
  __int64 v173; // rcx
  __int64 v174; // rbp
  unsigned __int64 v175; // rbx
  __int64 v176; // rdx
  __int64 v177; // rcx
  __int64 v178; // rdx
  __int64 v179; // rcx
  __int64 v180; // rsi
  unsigned __int64 v181; // rbx
  __int64 v182; // rdx
  __int64 v183; // rcx
  __int64 v184; // rdx
  __int64 v185; // rcx
  __int64 v186; // rdi
  unsigned __int64 v187; // rbx
  __int64 v188; // rdx
  __int64 v189; // rcx
  __int64 v190; // rdx
  __int64 v191; // rcx
  __int64 v192; // rax
  __int64 v193; // rdx
  __int64 v194; // rcx
  __int64 v195; // rax
  __int64 v196; // rdi
  __int64 v197; // rdx
  __int64 v198; // rcx
  __int64 v199; // rax
  __int64 v200; // rdx
  __int64 v201; // rcx
  __int64 v202; // rax
  __int64 v203; // rdx
  __int64 v204; // rcx
  __int64 v205; // rcx
  __int64 v206; // rdx
  __int64 v207; // rcx
  __int64 v208; // rdx
  __int64 v209; // rdx
  __int64 v210; // rcx
  int (*v211)(void); // rax
  __int64 v212; // rcx
  void (*v213)(void); // rax
  __int64 v215; // [rsp+40h] [rbp-C8h]
  __int64 v216; // [rsp+48h] [rbp-C0h]
  __int64 v217; // [rsp+50h] [rbp-B8h]
  __int64 v218; // [rsp+58h] [rbp-B0h]
  __int64 v219; // [rsp+60h] [rbp-A8h]
  __int64 v220; // [rsp+68h] [rbp-A0h]
  __int64 v221; // [rsp+70h] [rbp-98h]
  __int64 v222; // [rsp+78h] [rbp-90h]
  __int64 v223; // [rsp+80h] [rbp-88h]
  UNICODE_STRING *Source; // [rsp+88h] [rbp-80h]
  __int128 v225; // [rsp+90h] [rbp-78h] BYREF
  __int64 v226; // [rsp+A0h] [rbp-68h]
  __int64 v227; // [rsp+B8h] [rbp-50h]
  bool v228; // [rsp+110h] [rbp+8h]
  __int64 v229; // [rsp+118h] [rbp+10h]
  __int64 v230; // [rsp+120h] [rbp+18h]
  __int64 v231; // [rsp+128h] [rbp+20h]

  v227 = 0LL;
  v225 = 0LL;
  v226 = -1LL;
  Source = CreateProfileUserName((__int64 *)&v225);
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
  v228 = v52 != 0 && v62;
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
  v75 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(0LL) + 48);
  v76 = *(int (**)(void))(v75 + 2712);
  if ( v76 )
  {
    if ( v76() >= 0 )
    {
      v77 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v75) + 48) + 2720LL);
      if ( !v77 || !v77() )
      {
        goto LABEL_9;
      }
    }
  }
  if ( !(unsigned int)PreAllocateForPrimaryMonitorChange(v75, v74) )
  {
    goto LABEL_9;
  }
  if ( !*(_QWORD *)W32GetUserSessionState(v79, v78) || !IS_USERCRIT_OWNED_AT_ALL() )
  {
    KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v80);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  updated = zzzUpdateUserScreen(v83, v82);
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  if ( updated < 0 )
  {
LABEL_9:
    v19 = 0;
    goto LABEL_30;
  }
  EmptyRgnPublic = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v87, v86) + 50872) = EmptyRgnPublic;
  v218 = *(_QWORD *)(W32GetUserSessionState(v89, v88) + 50872);
  v90 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v92, v91) + 50880) = v90;
  v229 = *(_QWORD *)(W32GetUserSessionState(v94, v93) + 50880);
  v95 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v97, v96) + 50888) = v95;
  v219 = *(_QWORD *)(W32GetUserSessionState(v99, v98) + 50888);
  v100 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v102, v101) + 44280) = v100;
  v230 = *(_QWORD *)(W32GetUserSessionState(v104, v103) + 44280);
  v105 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v107, v106) + 44288) = v105;
  v220 = *(_QWORD *)(W32GetUserSessionState(v109, v108) + 44288);
  v110 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v112, v111) + 44272) = v110;
  v231 = *(_QWORD *)(W32GetUserSessionState(v114, v113) + 44272);
  v115 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v117, v116) + 44296) = v115;
  v221 = *(_QWORD *)(W32GetUserSessionState(v119, v118) + 44296);
  v120 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v122, v121) + 44304) = v120;
  v215 = *(_QWORD *)(W32GetUserSessionState(v124, v123) + 44304);
  v125 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v127, v126) + 44312) = v125;
  v222 = *(_QWORD *)(W32GetUserSessionState(v129, v128) + 44312);
  v130 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v132, v131) + 44320) = v130;
  v216 = *(_QWORD *)(W32GetUserSessionState(v134, v133) + 44320);
  v135 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v137, v136) + 44328) = v135;
  v223 = *(_QWORD *)(W32GetUserSessionState(v139, v138) + 44328);
  v140 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v142, v141) + 44336) = v140;
  v217 = *(_QWORD *)(W32GetUserSessionState(v144, v143) + 44336);
  v145 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v147, v146) + 44344) = v145;
  v150 = *(_QWORD *)(W32GetUserSessionState(v149, v148) + 44344);
  v151 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v153, v152) + 50824) = v151;
  v156 = *(_QWORD *)(W32GetUserSessionState(v155, v154) + 50824);
  v157 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v159, v158) + 50832) = v157;
  v162 = *(_QWORD *)(W32GetUserSessionState(v161, v160) + 50832);
  v163 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v165, v164) + 50840) = v163;
  v168 = *(_QWORD *)(W32GetUserSessionState(v167, v166) + 50840);
  v169 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v171, v170) + 50848) = v169;
  v174 = *(_QWORD *)(W32GetUserSessionState(v173, v172) + 50848);
  v175 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v177, v176) + 50856) = v175;
  v180 = *(_QWORD *)(W32GetUserSessionState(v179, v178) + 50856);
  v181 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v183, v182) + 50864) = v181;
  v186 = *(_QWORD *)(W32GetUserSessionState(v185, v184) + 50864);
  v187 = CreateEmptyRgnPublic();
  *(_QWORD *)(W32GetUserSessionState(v189, v188) + 44256) = v187;
  v192 = W32GetUserSessionState(v191, v190);
  v193 = (v174 != 0) & (unsigned __int8)(v168 != 0
                                      && v162 != 0
                                      && v156 != 0
                                      && v150 != 0
                                      && v217 != 0
                                      && v223 != 0
                                      && v216 != 0
                                      && v222 != 0
                                      && v215 != 0
                                      && v221 != 0
                                      && v231 != 0
                                      && v220 != 0
                                      && v230 != 0
                                      && v219 != 0
                                      && v229 != 0
                                      && v228
                                      && v218 != 0);
  v194 = (v186 != 0) & (v180 != 0 ? v193 : 0);
  v19 = *(_QWORD *)(v192 + 44256) != 0LL ? v194 : 0;
  v195 = W32GetUserSessionState(v194, v193);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v195 + 44480) + 48LL));
  v196 = 5LL;
  do
  {
    v198 = (unsigned int)-(CreateCacheDC(0LL, 0x802u, 0LL) != 0);
    v19 &= v198;
    --v196;
  }
  while ( v196 );
  v199 = W32GetUserSessionState(v198, v197);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v199 + 44480) + 48LL));
  if ( v19 )
  {
    v202 = W32GetUserSessionState(v201, v200);
    GreMarkDCUnreadable(*(_QWORD *)(*(_QWORD *)(v202 + 44480) + 64LL));
    v205 = *(_QWORD *)(W32GetUserSessionState(v204, v203) + 21056);
    *(_DWORD *)(v205 + 1984) = 0;
    v207 = *(_QWORD *)(W32GetUserSessionState(v205, v206) + 21056);
    *(_DWORD *)(v207 + 2164) = InitSafeBootMode;
    *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v207, v208) + 21056) + 2188LL) = 0;
    xxxODI_ColorInit(Source, v209);
    v211 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v210) + 48) + 3688LL);
    if ( v211 )
    {
      if ( v211() >= 0 )
      {
        v213 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v212) + 48) + 3696LL);
        if ( v213 )
        {
          v213();
        }
      }
    }
  }
LABEL_30:
  if ( v226 != -1 )
  {
    PopAndFreeAlwaysW32ThreadLock(&v225);
  }
  return v19;
}
