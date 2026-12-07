/*
 * XREFs of InitUserScreen
 * Callers:
 *     InitVideo
 * Callees:
 *     ?CreateProfileUserName@@YAPEAU_UNICODE_STRING@@PEAU?$Win32RawOptionalLockedItemAlways@UtagPROFILEUSERNAME@@$1?Win32FreePool@@YAXPEAX@Z@@@Z
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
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
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r9
  __int64 DisplayDC; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned int v26; // ebx
  __int64 v27; // rbx
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 CompatibleDC; // rbx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rbx
  __int64 v48; // rax
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // rbx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rdi
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rax
  __int64 v69; // rdx
  __int64 v70; // r8
  __int64 v71; // r9
  __int64 v72; // rbx
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rdx
  _BOOL8 v78; // rcx
  __int64 v79; // rax
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // r8
  __int64 v86; // r9
  __int64 v87; // rcx
  __int16 v88; // bx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // rdx
  __int64 i; // rcx
  __int64 v94; // r8
  __int64 v95; // r9
  __int64 v96; // rdx
  __int64 v97; // rcx
  int (*v98)(void); // rax
  __int64 v99; // r8
  __int64 v100; // r9
  unsigned int (*v101)(void); // rax
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v106; // rdx
  __int64 v107; // rcx
  int updated; // eax
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 v111; // r8
  __int64 v112; // r9
  unsigned __int64 EmptyRgnPublic; // rbx
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // r8
  __int64 v121; // r9
  unsigned __int64 v122; // rbx
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // rdx
  __int64 v128; // rcx
  __int64 v129; // r8
  __int64 v130; // r9
  unsigned __int64 v131; // rbx
  __int64 v132; // rdx
  __int64 v133; // rcx
  __int64 v134; // rdx
  __int64 v135; // rcx
  __int64 v136; // rdx
  __int64 v137; // rcx
  __int64 v138; // r8
  __int64 v139; // r9
  unsigned __int64 v140; // rbx
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // rdx
  __int64 v144; // rcx
  __int64 v145; // rdx
  __int64 v146; // r8
  __int64 v147; // r9
  unsigned __int64 v148; // rbx
  __int64 v149; // rdx
  __int64 v150; // rcx
  __int64 v151; // rdx
  __int64 v152; // rcx
  __int64 v153; // rdx
  __int64 v154; // rcx
  __int64 v155; // r8
  __int64 v156; // r9
  unsigned __int64 v157; // rbx
  __int64 v158; // rdx
  __int64 v159; // rcx
  __int64 v160; // rdx
  __int64 v161; // rcx
  __int64 v162; // rdx
  __int64 v163; // r8
  __int64 v164; // r9
  unsigned __int64 v165; // rbx
  __int64 v166; // rdx
  __int64 v167; // rcx
  __int64 v168; // rdx
  __int64 v169; // rcx
  __int64 v170; // rdx
  __int64 v171; // rcx
  __int64 v172; // r8
  __int64 v173; // r9
  unsigned __int64 v174; // rbx
  __int64 v175; // rdx
  __int64 v176; // rcx
  __int64 v177; // rdx
  __int64 v178; // rcx
  __int64 v179; // rdx
  __int64 v180; // r8
  __int64 v181; // r9
  unsigned __int64 v182; // rbx
  __int64 v183; // rdx
  __int64 v184; // rcx
  __int64 v185; // rdx
  __int64 v186; // rcx
  __int64 v187; // rdx
  __int64 v188; // rcx
  __int64 v189; // r8
  __int64 v190; // r9
  unsigned __int64 v191; // rbx
  __int64 v192; // rdx
  __int64 v193; // rcx
  __int64 v194; // rdx
  __int64 v195; // rcx
  __int64 v196; // rdx
  __int64 v197; // r8
  __int64 v198; // r9
  unsigned __int64 v199; // rbx
  __int64 v200; // rdx
  __int64 v201; // rcx
  __int64 v202; // rdx
  __int64 v203; // rcx
  __int64 v204; // rdx
  __int64 v205; // rcx
  __int64 v206; // r8
  __int64 v207; // r9
  unsigned __int64 v208; // rbx
  __int64 v209; // rdx
  __int64 v210; // rcx
  __int64 v211; // rdx
  __int64 v212; // rcx
  __int64 v213; // rdx
  __int64 v214; // r8
  __int64 v215; // r9
  unsigned __int64 v216; // rbx
  __int64 v217; // rdx
  __int64 v218; // rcx
  __int64 v219; // rdx
  __int64 v220; // rcx
  __int64 v221; // r13
  __int64 v222; // rdx
  __int64 v223; // rcx
  __int64 v224; // r8
  __int64 v225; // r9
  unsigned __int64 v226; // rbx
  __int64 v227; // rdx
  __int64 v228; // rcx
  __int64 v229; // rdx
  __int64 v230; // rcx
  __int64 v231; // r12
  __int64 v232; // rdx
  __int64 v233; // rcx
  __int64 v234; // r8
  __int64 v235; // r9
  unsigned __int64 v236; // rbx
  __int64 v237; // rdx
  __int64 v238; // rcx
  __int64 v239; // rdx
  __int64 v240; // rcx
  __int64 v241; // r15
  __int64 v242; // rdx
  __int64 v243; // rcx
  __int64 v244; // r8
  __int64 v245; // r9
  unsigned __int64 v246; // rbx
  __int64 v247; // rdx
  __int64 v248; // rcx
  __int64 v249; // rdx
  __int64 v250; // rcx
  __int64 v251; // r14
  __int64 v252; // rdx
  __int64 v253; // rcx
  __int64 v254; // r8
  __int64 v255; // r9
  unsigned __int64 v256; // rbx
  __int64 v257; // rdx
  __int64 v258; // rcx
  __int64 v259; // rdx
  __int64 v260; // rcx
  __int64 v261; // rbp
  __int64 v262; // rdx
  __int64 v263; // rcx
  __int64 v264; // r8
  __int64 v265; // r9
  unsigned __int64 v266; // rbx
  __int64 v267; // rdx
  __int64 v268; // rcx
  __int64 v269; // rdx
  __int64 v270; // rcx
  __int64 v271; // rsi
  __int64 v272; // rdx
  __int64 v273; // rcx
  __int64 v274; // r8
  __int64 v275; // r9
  unsigned __int64 v276; // rbx
  __int64 v277; // rdx
  __int64 v278; // rcx
  __int64 v279; // rdx
  __int64 v280; // rcx
  __int64 v281; // rdi
  __int64 v282; // rdx
  __int64 v283; // rcx
  __int64 v284; // r8
  __int64 v285; // r9
  unsigned __int64 v286; // rbx
  __int64 v287; // rdx
  __int64 v288; // rcx
  __int64 v289; // rdx
  __int64 v290; // rcx
  __int64 v291; // rax
  __int64 v292; // rdx
  __int64 v293; // rcx
  __int64 v294; // rax
  __int64 v295; // rdi
  __int64 v296; // rdx
  __int64 v297; // rcx
  __int64 v298; // rax
  __int64 v299; // rdx
  __int64 v300; // rcx
  __int64 v301; // rax
  __int64 v302; // rdx
  __int64 v303; // r8
  __int64 v304; // r9
  __int64 v305; // rdx
  __int64 v306; // rcx
  __int64 v307; // rcx
  __int64 v308; // rdx
  __int64 v309; // rcx
  __int64 v310; // rdx
  __int64 v311; // rdx
  __int64 v312; // rdx
  __int64 v313; // rcx
  __int64 v314; // r8
  __int64 v315; // r9
  int (*v316)(void); // rax
  __int64 v317; // rdx
  __int64 v318; // rcx
  __int64 v319; // r8
  __int64 v320; // r9
  void (*v321)(void); // rax
  __int64 v323; // [rsp+40h] [rbp-C8h]
  __int64 v324; // [rsp+48h] [rbp-C0h]
  __int64 v325; // [rsp+50h] [rbp-B8h]
  __int64 v326; // [rsp+58h] [rbp-B0h]
  __int64 v327; // [rsp+60h] [rbp-A8h]
  __int64 v328; // [rsp+68h] [rbp-A0h]
  __int64 v329; // [rsp+70h] [rbp-98h]
  __int64 v330; // [rsp+78h] [rbp-90h]
  __int64 v331; // [rsp+80h] [rbp-88h]
  UNICODE_STRING *Source; // [rsp+88h] [rbp-80h]
  __int128 v333; // [rsp+90h] [rbp-78h] BYREF
  __int64 v334; // [rsp+A0h] [rbp-68h]
  __int64 v335; // [rsp+B8h] [rbp-50h]
  bool v336; // [rsp+110h] [rbp+8h]
  __int64 v337; // [rsp+118h] [rbp+10h]
  __int64 v338; // [rsp+120h] [rbp+18h]
  __int64 v339; // [rsp+128h] [rbp+20h]

  v335 = 0LL;
  v333 = 0LL;
  v334 = -1LL;
  Source = CreateProfileUserName((__int64 *)&v333);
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
  *(_QWORD *)(v5 + 5120) = GreGetSystemFont(1LL, v9, v10, v11);
  *(_QWORD *)(v8 + 5224) = GreGetSystemFont(0LL, v12, v13, v14);
  v17 = W32GetUserSessionState(v16, v15);
  DisplayDC = GreCreateDisplayDC(*(HDEV *)(*(_QWORD *)(v17 + 44480) + 48LL), 0LL, 0LL, v18);
  v22 = *(_QWORD *)(W32GetUserSessionState(v21, v20) + 44480);
  *(_QWORD *)(v22 + 64) = DisplayDC;
  v25 = *(_QWORD *)(W32GetUserSessionState(v22, v23) + 44480);
  if ( !*(_QWORD *)(v25 + 64) )
  {
    goto LABEL_9;
  }
  v27 = *(_QWORD *)(v5 + 5120);
  v28 = W32GetUserSessionState(v25, v24);
  GreSelectFont(*(_QWORD *)(*(_QWORD *)(v28 + 44480) + 64LL), v27, v29, v30);
  v33 = W32GetUserSessionState(v32, v31);
  GreSetDCOwnerEx(*(struct HOBJ__ **)(*(_QWORD *)(v33 + 44480) + 64LL), 0LL, 0LL, 0LL);
  v36 = W32GetUserSessionState(v35, v34);
  CompatibleDC = GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(v36 + 44480) + 64LL), v37, v38, v39);
  v43 = *(_QWORD *)(W32GetUserSessionState(v42, v41) + 44480);
  *(_QWORD *)(v43 + 72) = CompatibleDC;
  v46 = *(_QWORD *)(W32GetUserSessionState(v43, v44) + 44480);
  if ( !*(_QWORD *)(v46 + 72) )
  {
    goto LABEL_9;
  }
  v47 = *(_QWORD *)(v5 + 5120);
  v48 = W32GetUserSessionState(v46, v45);
  GreSelectFont(*(_QWORD *)(*(_QWORD *)(v48 + 44480) + 72LL), v47, v49, v50);
  v53 = W32GetUserSessionState(v52, v51);
  GreSetDCOwnerEx(*(struct HOBJ__ **)(*(_QWORD *)(v53 + 44480) + 72LL), 0LL, 0LL, 0LL);
  v56 = W32GetUserSessionState(v55, v54);
  v60 = GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(v56 + 44480) + 64LL), v57, v58, v59);
  *(_QWORD *)(W32GetUserSessionState(v62, v61) + 44440) = v60;
  v65 = *(_QWORD *)(W32GetUserSessionState(v64, v63) + 44440);
  v68 = W32GetUserSessionState(v67, v66);
  v72 = GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(v68 + 44480) + 64LL), v69, v70, v71);
  *(_QWORD *)(W32GetUserSessionState(v74, v73) + 44448) = v72;
  v78 = *(_QWORD *)(W32GetUserSessionState(v76, v75) + 44448) != 0LL;
  v26 = v65 != 0 && v78;
  v336 = v65 != 0 && v78;
  if ( !v26 )
  {
    goto LABEL_30;
  }
  v79 = W32GetUserSessionState(v78, v77);
  GreSetDCOwnerEx(*(struct HOBJ__ **)(v79 + 44440), 0LL, 0LL, 0LL);
  v82 = W32GetUserSessionState(v81, v80);
  GreSetDCOwnerEx(*(struct HOBJ__ **)(v82 + 44448), 0LL, 0LL, 0LL);
  v87 = *(_QWORD *)(W32GetSessionState(v84, v83, v85, v86) + 88);
  v88 = *(_WORD *)(v87 + 1080);
  v90 = *(_QWORD *)(W32GetUserSessionState(v87, v89) + 21056);
  ++*(_WORD *)(v90 + 7014);
  *(_WORD *)(v90 + 6998) = v88;
  for ( i = *(_QWORD *)(W32GetUserSessionState(v90, v91) + 37560); i; i = *(_QWORD *)(i + 376) )
  {
    *(_WORD *)(i + 272) = v88;
  }
  v97 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(0LL, v92, v94, v95) + 48);
  v98 = *(int (**)(void))(v97 + 2712);
  if ( v98 )
  {
    if ( v98() >= 0 )
    {
      v101 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v97, v96, v99, v100) + 48) + 2720LL);
      if ( !v101 || !v101() )
      {
        goto LABEL_9;
      }
    }
  }
  if ( !(unsigned int)PreAllocateForPrimaryMonitorChange(v97, v96) )
  {
    goto LABEL_9;
  }
  if ( !*(_QWORD *)W32GetUserSessionState(v103, v102) || !(unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v104);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  updated = zzzUpdateUserScreen(v107, v106);
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  if ( updated < 0 )
  {
LABEL_9:
    v26 = 0;
    goto LABEL_30;
  }
  EmptyRgnPublic = CreateEmptyRgnPublic(v110, v109, v111, v112);
  *(_QWORD *)(W32GetUserSessionState(v115, v114) + 50872) = EmptyRgnPublic;
  v326 = *(_QWORD *)(W32GetUserSessionState(v117, v116) + 50872);
  v122 = CreateEmptyRgnPublic(v119, v118, v120, v121);
  *(_QWORD *)(W32GetUserSessionState(v124, v123) + 50880) = v122;
  v337 = *(_QWORD *)(W32GetUserSessionState(v126, v125) + 50880);
  v131 = CreateEmptyRgnPublic(v128, v127, v129, v130);
  *(_QWORD *)(W32GetUserSessionState(v133, v132) + 50888) = v131;
  v327 = *(_QWORD *)(W32GetUserSessionState(v135, v134) + 50888);
  v140 = CreateEmptyRgnPublic(v137, v136, v138, v139);
  *(_QWORD *)(W32GetUserSessionState(v142, v141) + 44280) = v140;
  v338 = *(_QWORD *)(W32GetUserSessionState(v144, v143) + 44280);
  v148 = CreateEmptyRgnPublic(v338, v145, v146, v147);
  *(_QWORD *)(W32GetUserSessionState(v150, v149) + 44288) = v148;
  v328 = *(_QWORD *)(W32GetUserSessionState(v152, v151) + 44288);
  v157 = CreateEmptyRgnPublic(v154, v153, v155, v156);
  *(_QWORD *)(W32GetUserSessionState(v159, v158) + 44272) = v157;
  v339 = *(_QWORD *)(W32GetUserSessionState(v161, v160) + 44272);
  v165 = CreateEmptyRgnPublic(v339, v162, v163, v164);
  *(_QWORD *)(W32GetUserSessionState(v167, v166) + 44296) = v165;
  v329 = *(_QWORD *)(W32GetUserSessionState(v169, v168) + 44296);
  v174 = CreateEmptyRgnPublic(v171, v170, v172, v173);
  *(_QWORD *)(W32GetUserSessionState(v176, v175) + 44304) = v174;
  v323 = *(_QWORD *)(W32GetUserSessionState(v178, v177) + 44304);
  v182 = CreateEmptyRgnPublic(v323, v179, v180, v181);
  *(_QWORD *)(W32GetUserSessionState(v184, v183) + 44312) = v182;
  v330 = *(_QWORD *)(W32GetUserSessionState(v186, v185) + 44312);
  v191 = CreateEmptyRgnPublic(v188, v187, v189, v190);
  *(_QWORD *)(W32GetUserSessionState(v193, v192) + 44320) = v191;
  v324 = *(_QWORD *)(W32GetUserSessionState(v195, v194) + 44320);
  v199 = CreateEmptyRgnPublic(v324, v196, v197, v198);
  *(_QWORD *)(W32GetUserSessionState(v201, v200) + 44328) = v199;
  v331 = *(_QWORD *)(W32GetUserSessionState(v203, v202) + 44328);
  v208 = CreateEmptyRgnPublic(v205, v204, v206, v207);
  *(_QWORD *)(W32GetUserSessionState(v210, v209) + 44336) = v208;
  v325 = *(_QWORD *)(W32GetUserSessionState(v212, v211) + 44336);
  v216 = CreateEmptyRgnPublic(v325, v213, v214, v215);
  *(_QWORD *)(W32GetUserSessionState(v218, v217) + 44344) = v216;
  v221 = *(_QWORD *)(W32GetUserSessionState(v220, v219) + 44344);
  v226 = CreateEmptyRgnPublic(v223, v222, v224, v225);
  *(_QWORD *)(W32GetUserSessionState(v228, v227) + 50824) = v226;
  v231 = *(_QWORD *)(W32GetUserSessionState(v230, v229) + 50824);
  v236 = CreateEmptyRgnPublic(v233, v232, v234, v235);
  *(_QWORD *)(W32GetUserSessionState(v238, v237) + 50832) = v236;
  v241 = *(_QWORD *)(W32GetUserSessionState(v240, v239) + 50832);
  v246 = CreateEmptyRgnPublic(v243, v242, v244, v245);
  *(_QWORD *)(W32GetUserSessionState(v248, v247) + 50840) = v246;
  v251 = *(_QWORD *)(W32GetUserSessionState(v250, v249) + 50840);
  v256 = CreateEmptyRgnPublic(v253, v252, v254, v255);
  *(_QWORD *)(W32GetUserSessionState(v258, v257) + 50848) = v256;
  v261 = *(_QWORD *)(W32GetUserSessionState(v260, v259) + 50848);
  v266 = CreateEmptyRgnPublic(v263, v262, v264, v265);
  *(_QWORD *)(W32GetUserSessionState(v268, v267) + 50856) = v266;
  v271 = *(_QWORD *)(W32GetUserSessionState(v270, v269) + 50856);
  v276 = CreateEmptyRgnPublic(v273, v272, v274, v275);
  *(_QWORD *)(W32GetUserSessionState(v278, v277) + 50864) = v276;
  v281 = *(_QWORD *)(W32GetUserSessionState(v280, v279) + 50864);
  v286 = CreateEmptyRgnPublic(v283, v282, v284, v285);
  *(_QWORD *)(W32GetUserSessionState(v288, v287) + 44256) = v286;
  v291 = W32GetUserSessionState(v290, v289);
  v292 = (v261 != 0) & (unsigned __int8)(v251 != 0
                                      && v241 != 0
                                      && v231 != 0
                                      && v221 != 0
                                      && v325 != 0
                                      && v331 != 0
                                      && v324 != 0
                                      && v330 != 0
                                      && v323 != 0
                                      && v329 != 0
                                      && v339 != 0
                                      && v328 != 0
                                      && v338 != 0
                                      && v327 != 0
                                      && v337 != 0
                                      && v336
                                      && v326 != 0);
  v293 = (v281 != 0) & (v271 != 0 ? v292 : 0);
  v26 = *(_QWORD *)(v291 + 44256) != 0LL ? v293 : 0;
  v294 = W32GetUserSessionState(v293, v292);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v294 + 44480) + 48LL));
  v295 = 5LL;
  do
  {
    v297 = (unsigned int)-(CreateCacheDC(0LL, 0x802u, 0LL) != 0);
    v26 &= v297;
    --v295;
  }
  while ( v295 );
  v298 = W32GetUserSessionState(v297, v296);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v298 + 44480) + 48LL));
  if ( v26 )
  {
    v301 = W32GetUserSessionState(v300, v299);
    GreMarkDCUnreadable(*(_QWORD *)(*(_QWORD *)(v301 + 44480) + 64LL), v302, v303, v304);
    v307 = *(_QWORD *)(W32GetUserSessionState(v306, v305) + 21056);
    *(_DWORD *)(v307 + 1984) = 0;
    v309 = *(_QWORD *)(W32GetUserSessionState(v307, v308) + 21056);
    *(_DWORD *)(v309 + 2164) = InitSafeBootMode;
    *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v309, v310) + 21056) + 2188LL) = 0;
    xxxODI_ColorInit(Source, v311);
    v316 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v313, v312, v314, v315) + 48) + 3688LL);
    if ( v316 )
    {
      if ( v316() >= 0 )
      {
        v321 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v318, v317, v319, v320) + 48) + 3696LL);
        if ( v321 )
        {
          v321();
        }
      }
    }
  }
LABEL_30:
  if ( v334 != -1 )
  {
    PopAndFreeAlwaysW32ThreadLock(&v333);
  }
  return v26;
}
