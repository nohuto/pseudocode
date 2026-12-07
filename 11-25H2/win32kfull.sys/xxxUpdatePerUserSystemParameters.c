/*
 * XREFs of xxxUpdatePerUserSystemParameters
 * Callers:
 *     NtUserUpdatePerUserSystemParameters
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?CalcScreenSaverTimeout@@YAXPEAU_UNICODE_STRING@@K@Z
 *     ?LoadCPUserPreferences@@YAHPEAU_UNICODE_STRING@@K@Z
 *     ?LW_LoadResources@@YAXPEAU_UNICODE_STRING@@@Z
 *     ?PerformLegacyDpiUpgrade@@YAHPEAU_UNICODE_STRING@@K@Z
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?TraceLoggingAutoRotationStateEvent@@YAXXZ
 *     ?UserReinitializeStockFonts@@YAXKH@Z
 *     ?xxxLoadSomeStrings@@YAXXZ
 *     ?xxxUpdateSystemCursorsFromRegistry@@YAXPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 *     ?zzzRefreshSizes@CCursorSizes@@QEAAXXZ
 *     __security_check_cookie
 *     _DestroyMenu
 *     _SetCaretBlinkTime
 *     AttachInputDevices
 *     CheckEasPolicyChange
 *     GetKbdLangSwitch
 *     GreSetFontEnumeration
 *     GreSetLCDOrientation
 *     GreTextInitialized
 *     InitializeTouchStatus
 *     PopAndFreeAlwaysW32ThreadLock
 *     SetIconMetrics
 *     SetMinMetrics
 *     SetMouseTrails
 *     UnlockDesktopSysMenu
 *     UpdatePerUserKeyboardIndicators
 *     UserSetLastError
 *     W32GetCurrentWin32kSessionId
 *     WakeRIT
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     xxxSetWindowNCMetrics
 *     xxxUpdateSystemIconsFromRegistry
 *     xxxUserResetDisplayDevice
 */

__int64 __fastcall xxxUpdatePerUserSystemParameters(__int64 a1, __int64 a2)
{
  char v2; // bl
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // r14d
  int v6; // ecx
  __int64 v7; // rcx
  __int64 v8; // rdx
  int v9; // ecx
  __int64 v10; // rdx
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  char v21; // di
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // r12d
  __int64 v31; // rdx
  __int64 v32; // rcx
  int v33; // r13d
  int v34; // r15d
  HANDLE v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rdx
  WPP_TRACE_CONTROL_BLOCK *v40; // rcx
  char v41; // si
  int CurrentWin32kSessionId; // ebx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rax
  HANDLE v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rcx
  struct _UNICODE_STRING *ProfileUserName; // rdi
  __int64 v54; // rdx
  __int64 v55; // rbx
  void *v56; // rcx
  __int64 v57; // rax
  int v58; // eax
  __int64 v60; // rax
  unsigned int v61; // esi
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rcx
  int v70; // ebx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // r14
  int v77; // ebx
  Gre::Base *v78; // rcx
  int v79; // r12d
  struct Gre::Base::SESSION_GLOBALS *v80; // rax
  __int64 v81; // rax
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // rdx
  _QWORD *i; // rbx
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rcx
  __int64 v100; // rax
  __int64 v101; // rdx
  unsigned int v102; // r14d
  __int64 *v103; // rbx
  __int64 v104; // rcx
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // rax
  unsigned int v108; // r14d
  __int64 *v109; // rbx
  int v110; // edx
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // rdx
  volatile signed __int32 *v114; // rcx
  __int64 v115; // rax
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // rax
  __int64 v119; // rax
  __int64 v120; // rdx
  __int64 v121; // rcx
  __int64 v122; // rax
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // rax
  __int64 v126; // rax
  __int64 v127; // rax
  __int64 v128; // rax
  unsigned int v129; // eax
  unsigned int j; // ebx
  __int64 v131; // rdx
  __int64 v132; // rdx
  __int64 v133; // rcx
  __int64 v134; // rbx
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // rax
  __int64 v138; // rdx
  __int64 v139; // rcx
  __int64 v140; // rbx
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // rax
  __int64 v144; // rdx
  __int64 v145; // rcx
  __int64 v146; // rbx
  __int64 v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // rax
  __int64 v150; // rdx
  __int64 v151; // rcx
  __int64 v152; // rdx
  __int64 v153; // rcx
  __int64 v154; // rdx
  __int64 v155; // rcx
  __int64 v156; // rdx
  __int64 v157; // rcx
  __int64 v158; // rax
  __int64 v159; // rdx
  __int64 v160; // rcx
  int v161; // ebx
  __int64 v162; // rdx
  __int64 v163; // rcx
  __int64 v164; // rdx
  __int64 v165; // rcx
  void *v166; // rbx
  __int64 v167; // rdx
  __int64 v168; // rdx
  __int64 v169; // rdx
  __int64 v170; // rdx
  __int64 v171; // rcx
  int v172; // ebx
  unsigned int *v173; // rax
  __int64 v174; // rdx
  __int64 v175; // rdx
  __int64 v176; // rcx
  int v177; // ebx
  __int64 v178; // rcx
  __int64 v179; // rdx
  __int64 v180; // rcx
  __int64 v181; // rdx
  __int64 v182; // rcx
  __int64 v183; // rdx
  __int64 v184; // rcx
  __int64 v185; // rdx
  __int64 v186; // rcx
  __int64 v187; // rcx
  __int64 v188; // rcx
  __int64 v189; // rdx
  __int64 v190; // rcx
  __int64 v191; // [rsp+20h] [rbp-E0h]
  __int64 v192; // [rsp+20h] [rbp-E0h]
  __int64 v193; // [rsp+28h] [rbp-D8h]
  __int64 v194; // [rsp+28h] [rbp-D8h]
  __int64 v195; // [rsp+28h] [rbp-D8h]
  __int64 v196; // [rsp+28h] [rbp-D8h]
  __int64 v197; // [rsp+28h] [rbp-D8h]
  __int64 v198; // [rsp+28h] [rbp-D8h]
  __int64 v199; // [rsp+28h] [rbp-D8h]
  __int64 v200; // [rsp+28h] [rbp-D8h]
  __int64 v201; // [rsp+30h] [rbp-D0h]
  unsigned int v202; // [rsp+60h] [rbp-A0h] BYREF
  char v203[4]; // [rsp+64h] [rbp-9Ch] BYREF
  int v204; // [rsp+68h] [rbp-98h]
  unsigned int v205; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v206; // [rsp+70h] [rbp-90h] BYREF
  int v207; // [rsp+74h] [rbp-8Ch] BYREF
  int v208; // [rsp+78h] [rbp-88h] BYREF
  int v209; // [rsp+7Ch] [rbp-84h] BYREF
  int v210; // [rsp+80h] [rbp-80h] BYREF
  int v211; // [rsp+84h] [rbp-7Ch] BYREF
  int v212; // [rsp+88h] [rbp-78h] BYREF
  int v213; // [rsp+8Ch] [rbp-74h] BYREF
  int v214; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v215; // [rsp+94h] [rbp-6Ch] BYREF
  __int128 v216; // [rsp+98h] [rbp-68h] BYREF
  __int64 v217; // [rsp+A8h] [rbp-58h]
  __int64 v218[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v219; // [rsp+C0h] [rbp-40h]
  __int64 v220; // [rsp+C8h] [rbp-38h]
  __int128 v221; // [rsp+D0h] [rbp-30h]
  __int64 v222; // [rsp+E0h] [rbp-20h]
  int v223; // [rsp+F0h] [rbp-10h]
  int v224; // [rsp+F4h] [rbp-Ch]
  __int64 v225; // [rsp+F8h] [rbp-8h] BYREF
  int v226; // [rsp+100h] [rbp+0h]
  int v227; // [rsp+104h] [rbp+4h]
  __int64 v228; // [rsp+108h] [rbp+8h]
  int v229; // [rsp+110h] [rbp+10h]
  int v230; // [rsp+114h] [rbp+14h]
  int v231; // [rsp+118h] [rbp+18h]
  int v232; // [rsp+11Ch] [rbp+1Ch]
  int v233; // [rsp+120h] [rbp+20h]
  int v234; // [rsp+124h] [rbp+24h]
  int v235; // [rsp+128h] [rbp+28h]
  int v236; // [rsp+12Ch] [rbp+2Ch]
  int v237; // [rsp+130h] [rbp+30h]
  int v238; // [rsp+134h] [rbp+34h]
  int v239; // [rsp+138h] [rbp+38h]
  int v240; // [rsp+13Ch] [rbp+3Ch]
  int v241; // [rsp+140h] [rbp+40h]
  int v242; // [rsp+144h] [rbp+44h]
  int v243; // [rsp+148h] [rbp+48h]
  int v244; // [rsp+14Ch] [rbp+4Ch]
  int v245; // [rsp+150h] [rbp+50h]
  int v246; // [rsp+154h] [rbp+54h]
  int v247; // [rsp+158h] [rbp+58h]
  int v248; // [rsp+15Ch] [rbp+5Ch]
  int v249; // [rsp+160h] [rbp+60h]
  int v250; // [rsp+164h] [rbp+64h]
  int v251; // [rsp+168h] [rbp+68h]
  int v252; // [rsp+16Ch] [rbp+6Ch]
  int v253; // [rsp+170h] [rbp+70h]
  int v254; // [rsp+174h] [rbp+74h]
  int v255; // [rsp+178h] [rbp+78h]
  int v256; // [rsp+17Ch] [rbp+7Ch]
  int v257; // [rsp+180h] [rbp+80h]
  int v258; // [rsp+184h] [rbp+84h]
  int v259; // [rsp+188h] [rbp+88h]
  int v260; // [rsp+18Ch] [rbp+8Ch]
  int v261; // [rsp+190h] [rbp+90h]
  int v262; // [rsp+194h] [rbp+94h]
  __int64 v263; // [rsp+198h] [rbp+98h]
  int v264; // [rsp+1A0h] [rbp+A0h]
  int v265; // [rsp+1A4h] [rbp+A4h]
  __int64 v266; // [rsp+1A8h] [rbp+A8h] BYREF
  int v267; // [rsp+1B0h] [rbp+B0h]
  int v268; // [rsp+1B4h] [rbp+B4h]
  int v269; // [rsp+1B8h] [rbp+B8h]
  int v270; // [rsp+1BCh] [rbp+BCh]
  int v271; // [rsp+1C0h] [rbp+C0h]
  int v272; // [rsp+1C4h] [rbp+C4h]
  int v273; // [rsp+1C8h] [rbp+C8h]
  int v274; // [rsp+1CCh] [rbp+CCh]
  int v275; // [rsp+1D0h] [rbp+D0h]
  int v276; // [rsp+1D4h] [rbp+D4h]
  int v277; // [rsp+1D8h] [rbp+D8h]
  int v278; // [rsp+1DCh] [rbp+DCh]
  int v279; // [rsp+1E0h] [rbp+E0h]
  int v280; // [rsp+1E4h] [rbp+E4h]
  int v281; // [rsp+1E8h] [rbp+E8h]
  int v282; // [rsp+1ECh] [rbp+ECh]
  int v283; // [rsp+1F0h] [rbp+F0h]
  int v284; // [rsp+1F4h] [rbp+F4h]
  __int64 v285; // [rsp+1F8h] [rbp+F8h]
  int v286; // [rsp+200h] [rbp+100h]
  int v287; // [rsp+204h] [rbp+104h]
  __int64 v288; // [rsp+208h] [rbp+108h]
  int v289; // [rsp+210h] [rbp+110h]
  int v290; // [rsp+214h] [rbp+114h]
  int v291; // [rsp+218h] [rbp+118h]
  int v292; // [rsp+21Ch] [rbp+11Ch]
  int v293; // [rsp+220h] [rbp+120h]
  int v294; // [rsp+224h] [rbp+124h]
  int v295; // [rsp+228h] [rbp+128h]
  int v296; // [rsp+22Ch] [rbp+12Ch]
  int v297; // [rsp+230h] [rbp+130h]
  int v298; // [rsp+234h] [rbp+134h]
  int v299; // [rsp+238h] [rbp+138h]
  int v300; // [rsp+23Ch] [rbp+13Ch]
  int v301; // [rsp+240h] [rbp+140h]
  int v302; // [rsp+244h] [rbp+144h]
  int v303; // [rsp+248h] [rbp+148h]
  int v304; // [rsp+24Ch] [rbp+14Ch]
  int v305; // [rsp+250h] [rbp+150h]
  int v306; // [rsp+254h] [rbp+154h]
  int v307; // [rsp+258h] [rbp+158h]
  int v308; // [rsp+25Ch] [rbp+15Ch]
  int v309; // [rsp+260h] [rbp+160h]
  int v310; // [rsp+264h] [rbp+164h]
  int v311; // [rsp+268h] [rbp+168h]
  int v312; // [rsp+26Ch] [rbp+16Ch]
  int v313; // [rsp+270h] [rbp+170h]
  int v314; // [rsp+274h] [rbp+174h]
  int v315; // [rsp+278h] [rbp+178h]
  int v316; // [rsp+27Ch] [rbp+17Ch]
  int v317; // [rsp+280h] [rbp+180h]
  int v318; // [rsp+284h] [rbp+184h]
  __int64 v319; // [rsp+288h] [rbp+188h]
  int v320; // [rsp+290h] [rbp+190h] BYREF
  __int64 v321; // [rsp+298h] [rbp+198h]
  int v322; // [rsp+2A0h] [rbp+1A0h]
  __int64 v323; // [rsp+2A8h] [rbp+1A8h]
  int v324; // [rsp+2B0h] [rbp+1B0h]
  __int64 v325; // [rsp+2B8h] [rbp+1B8h]
  int v326; // [rsp+2C0h] [rbp+1C0h]
  __int64 v327; // [rsp+2C8h] [rbp+1C8h]
  int v328; // [rsp+2D0h] [rbp+1D0h]
  __int64 v329; // [rsp+2D8h] [rbp+1D8h]
  int v330; // [rsp+2E0h] [rbp+1E0h]
  int *v331; // [rsp+2E8h] [rbp+1E8h]
  int v332; // [rsp+2F0h] [rbp+1F0h]
  __int64 v333; // [rsp+2F8h] [rbp+1F8h]
  int v334; // [rsp+300h] [rbp+200h]
  __int64 v335; // [rsp+308h] [rbp+208h]
  int v336; // [rsp+310h] [rbp+210h] BYREF
  __int64 v337; // [rsp+318h] [rbp+218h]
  int v338; // [rsp+320h] [rbp+220h]
  __int64 v339; // [rsp+328h] [rbp+228h]
  int v340; // [rsp+330h] [rbp+230h]
  __int64 v341; // [rsp+338h] [rbp+238h]
  int v342; // [rsp+340h] [rbp+240h]
  int *v343; // [rsp+348h] [rbp+248h]
  int v344; // [rsp+350h] [rbp+250h]
  __int64 v345; // [rsp+358h] [rbp+258h]
  int v346; // [rsp+360h] [rbp+260h]
  __int64 v347; // [rsp+368h] [rbp+268h]
  int v348; // [rsp+370h] [rbp+270h]
  __int64 v349; // [rsp+378h] [rbp+278h]
  int v350; // [rsp+380h] [rbp+280h]
  __int64 v351; // [rsp+388h] [rbp+288h]
  int v352; // [rsp+390h] [rbp+290h]
  __int64 v353; // [rsp+398h] [rbp+298h]
  int v354; // [rsp+3A0h] [rbp+2A0h]
  int *v355; // [rsp+3A8h] [rbp+2A8h]
  int v356; // [rsp+3B0h] [rbp+2B0h]
  __int64 v357; // [rsp+3B8h] [rbp+2B8h]
  int v358; // [rsp+3C0h] [rbp+2C0h]
  int *v359; // [rsp+3C8h] [rbp+2C8h]
  int v360; // [rsp+3D0h] [rbp+2D0h]
  __int64 v361; // [rsp+3D8h] [rbp+2D8h]
  int v362; // [rsp+3E0h] [rbp+2E0h]
  __int64 v363; // [rsp+3E8h] [rbp+2E8h]
  int v364; // [rsp+3F0h] [rbp+2F0h]
  __int64 v365; // [rsp+3F8h] [rbp+2F8h]
  int v366; // [rsp+400h] [rbp+300h]
  __int64 v367; // [rsp+408h] [rbp+308h]
  int v368; // [rsp+410h] [rbp+310h]
  __int64 v369; // [rsp+418h] [rbp+318h]
  int v370; // [rsp+420h] [rbp+320h]
  int *v371; // [rsp+428h] [rbp+328h]
  unsigned __int16 v372[40]; // [rsp+430h] [rbp+330h] BYREF
  _BYTE v373[80]; // [rsp+480h] [rbp+380h] BYREF

  v220 = a2;
  v2 = a1;
  v208 = a1;
  v3 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  v207 = *(_DWORD *)(v3 + 20372);
  v206 = 96;
  v221 = 0LL;
  v5 = 0;
  v205 = 0;
  v6 = *(_DWORD *)(W32GetUserSessionState(v4, v3) + 54352);
  v222 = 0LL;
  v7 = v6 & 0x100000;
  v216 = 0LL;
  v213 = v7;
  v217 = -1LL;
  v211 = 0;
  v224 = 4135;
  v223 = 4;
  v225 = 112LL;
  v9 = *(_DWORD *)(W32GetUserSessionState(v7, v8) + 54352) & 0x10000;
  v214 = 0;
  v212 = v9;
  v210 = 1;
  v226 = 4;
  v227 = 17;
  v264 = 13;
  v228 = 100LL;
  v229 = 4;
  v230 = 77;
  v231 = 199;
  v232 = 4;
  v233 = 4;
  v234 = 76;
  v235 = 198;
  v236 = 4;
  v237 = 4;
  v238 = 105;
  v239 = 14;
  v240 = 3;
  v241 = 4;
  v242 = 109;
  v243 = 15;
  v244 = 3;
  v245 = 4;
  v246 = 131;
  v247 = 18;
  v248 = 1;
  v249 = 4;
  v250 = 141;
  v251 = 624;
  v252 = 1;
  v253 = 4;
  v254 = 145;
  v255 = 625;
  v256 = 1;
  v257 = 4;
  v258 = 143;
  v259 = 626;
  v260 = 1;
  v261 = 4;
  v262 = 159;
  v263 = 628LL;
  v267 = 13;
  v269 = 13;
  v268 = 11;
  v280 = 30;
  v300 = 30;
  v308 = 30;
  v299 = 17;
  v312 = 50;
  v316 = 50;
  v265 = 23;
  v266 = 106LL;
  v270 = 15;
  v271 = 12;
  v272 = 32;
  v273 = 6;
  v274 = 500;
  v275 = 12;
  v276 = 29;
  v277 = 97;
  v278 = 4;
  v279 = 12;
  v281 = 98;
  v282 = 4;
  v283 = 12;
  v284 = 96;
  v285 = 7LL;
  v286 = 3;
  v287 = 28;
  v288 = 96LL;
  v289 = 35;
  v290 = 111;
  v291 = 236;
  v292 = 1;
  v293 = 12;
  v294 = 127;
  v295 = 16;
  v296 = 1;
  v297 = 12;
  v298 = 129;
  v301 = 12;
  v302 = 133;
  v303 = 19;
  v304 = 20;
  v305 = 12;
  v306 = 135;
  v307 = 20;
  v309 = 12;
  v310 = 137;
  v311 = 21;
  v313 = 12;
  v314 = 139;
  v315 = 22;
  v317 = 4;
  v318 = 169;
  v319 = 205LL;
  v336 = 4;
  v337 = 94LL;
  v338 = 400;
  UserSessionState = W32GetUserSessionState(20LL, v10);
  v341 = 107LL;
  v340 = 4;
  v339 = UserSessionState + 53544;
  v342 = 2;
  v343 = &v213;
  v344 = 4;
  v345 = 159LL;
  v346 = 3;
  v347 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 21056) + 4996LL;
  v348 = 4;
  v349 = 160LL;
  v350 = 3;
  v15 = *(_QWORD *)(W32GetUserSessionState(v347, v14) + 21056);
  v355 = &v207;
  v351 = v15 + 5000;
  v352 = 4;
  v354 = 0;
  v358 = 0;
  v353 = 200LL;
  v356 = 4;
  v357 = 618LL;
  v359 = &v211;
  v360 = 4;
  v361 = 621LL;
  v362 = 5000;
  v17 = W32GetUserSessionState(0LL, v16);
  v364 = 4;
  v363 = v17 + 56696;
  v365 = 622LL;
  v366 = 5000;
  v20 = W32GetUserSessionState(v19, v18);
  v368 = 23;
  v369 = 149LL;
  v367 = v20 + 37608;
  v21 = 1;
  v370 = 1;
  v371 = &v212;
  v320 = 12;
  v321 = 10LL;
  v322 = 6;
  v24 = W32GetUserSessionState(v23, v22);
  v324 = 12;
  v323 = v24 + 17312;
  v325 = 11LL;
  v326 = 10;
  v27 = W32GetUserSessionState(v26, v25);
  v328 = 12;
  v329 = 12LL;
  v327 = v27 + 17316;
  v331 = &v210;
  v330 = 1;
  v332 = 35;
  v333 = 237LL;
  v334 = 0;
  v30 = v2 & 4;
  v335 = W32GetUserSessionState(v29, v28) + 15732;
  v33 = v2 & 2;
  v204 = v30;
  v34 = v2 & 1;
  if ( (v2 & 0x10) != 0 )
  {
    v35 = *(HANDLE *)(W32GetUserSessionState(v32, v31) + 51056);
    if ( PsGetCurrentProcessId() != v35 )
    {
LABEL_3:
      LODWORD(v38) = 5;
LABEL_31:
      UserSetLastError(v38);
      goto LABEL_32;
    }
    if ( v33 || v34 || v30 )
    {
      LODWORD(v38) = 87;
      goto LABEL_31;
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v37, v36) + 348) )
    {
      v40 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v21 = 0;
      }
      v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
        v45 = W32GetUserSessionState(v44, v43);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v21,
          v41,
          *(void **)(v45 + 56744),
          4u,
          0x14u,
          0xBu,
          &WPP_9ce94add80923b735ba6fb463c186b2c_Traceguids,
          CurrentWin32kSessionId);
      }
      *(_DWORD *)(W32GetUserSessionState(v40, v39) + 348) = 0;
      AttachInputDevices(1LL, v46);
      v49 = W32GetUserSessionState(v48, v47);
      CHidInput::HandleDirectStartStopDeviceReadRequest(*(_QWORD *)(v49 + 17896));
    }
  }
  else
  {
    if ( (v2 & 2) == 0 )
    {
      v50 = *(HANDLE *)(W32GetUserSessionState(v32, v31) + 51056);
      if ( PsGetCurrentProcessId() != v50 )
      {
        goto LABEL_3;
      }
    }
    ProfileUserName = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&v216);
    if ( !ProfileUserName )
    {
LABEL_32:
      if ( v217 != -1 )
      {
        PopAndFreeAlwaysW32ThreadLock((__int64)&v216, v51);
      }
      return 0LL;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v52, v51) + 51032) )
    {
      v55 = *(_QWORD *)(W32GetUserSessionState(v38, v54) + 51032);
      v56 = *(void **)(v55 + 208);
      if ( v56 )
      {
        Win32FreePool(v56);
      }
      v57 = Win32AllocPoolZInit(ProfileUserName->Length, 1852863317LL);
      *(_QWORD *)(v55 + 208) = v57;
      if ( v57 )
      {
        *(_WORD *)(v55 + 202) = ProfileUserName->Length;
        *(_WORD *)(v55 + 200) = 0;
        RtlCopyUnicodeString((PUNICODE_STRING)(v55 + 200), ProfileUserName);
      }
      if ( v34 )
      {
        WakeRIT(64LL, v54);
      }
    }
    if ( v33 && !v30 )
    {
      v205 = CheckEasPolicyChange();
      v58 = CheckDesktopPolicyChange(ProfileUserName);
      v38 = 0LL;
      if ( !v58 && !v205 )
      {
        goto LABEL_31;
      }
      v5 = 16;
    }
    if ( v34 )
    {
      v60 = W32GetUserSessionState(v38, v54);
      *(_DWORD *)(v60 + 50296) |= 2u;
    }
    v202 = 300;
    v61 = v5 | 8;
    if ( !v30 )
    {
      v61 = v5;
    }
    v62 = W32GetUserSessionState(v38, v54);
    LODWORD(v201) = v61;
    LODWORD(v193) = 4;
    FastGetProfileValue((__int64)ProfileUserName, 4LL, 607LL, (__int64)&v202, v62 + 51712, v193, v201);
    if ( *(int *)(W32GetUserSessionState(v64, v63) + 51712) > 0 )
    {
      v70 = 1000;
      if ( *(int *)(W32GetUserSessionState(v66, v65) + 51712) < 1000 )
      {
        v70 = *(_DWORD *)(W32GetUserSessionState(v72, v71) + 51712);
      }
      v67 = W32GetUserSessionState(v72, v71);
    }
    else
    {
      v67 = W32GetUserSessionState(v66, v65);
      v70 = 1000;
    }
    *(_DWORD *)(v67 + 51712) = v70;
    v73 = W32GetUserSessionState(v69, v68);
    v76 = v73;
    if ( v34 )
    {
      if ( !*(_DWORD *)(v73 + 53616) && !(unsigned int)UserRemoteConnectedSessionUsingWddm() )
      {
        LODWORD(v191) = v61;
        FastGetProfileDwordEx((__int64)ProfileUserName, 4LL, (__int64)L"LogPixels", 0LL, v191, (__int64)&v206, 0LL);
        v209 = 0;
        v77 = DrvInitializeDxgkrnlDpiCache((__int64)&v209);
        v79 = PerformLegacyDpiUpgrade(ProfileUserName, v206);
        if ( v77 < 0
          || v209
          || (v80 = Gre::Base::Globals(v78), v75 = *((unsigned __int16 *)v80 + 540), *((_WORD *)v80 + 541) != (_WORD)v75)
          || v79
          || v206 )
        {
          GreReinitializeDpiSetting();
          v203[0] = 0;
          LOBYTE(v194) = 0;
          if ( (int)xxxUserSetDisplayConfig(0LL, 0LL, 2191LL, 516LL, 0LL, v194, 0LL, 0LL, (__int64)v203, v220, 0LL) >= 0 )
          {
            if ( v203[0] )
            {
              xxxUserResetDisplayDevice(v75, v74);
            }
            W32GetUserSessionState(v75, v74);
            UserReinitializeStockFonts();
            *(_DWORD *)(v76 + 53616) = 1;
          }
        }
      }
    }
    v81 = W32GetUserSessionState(v75, v74);
    CInputGlobals::UpdateWakeOnInputDeviceTypesFromRegistry(*(_QWORD *)(v81 + 3056));
    LoadCPUserPreferences(ProfileUserName, v61);
    if ( !v33 )
    {
      xxxODI_ColorInit((__int64)ProfileUserName);
      LW_LoadResources(ProfileUserName);
      if ( (unsigned int)GreTextInitialized(v83, v82) )
      {
        xxxSetWindowNCMetrics(ProfileUserName, 0LL, -1);
      }
      SetMinMetrics(ProfileUserName, 0LL);
      SetIconMetrics(ProfileUserName, 0LL);
      GetKbdLangSwitch((__int64)ProfileUserName);
      ZwSetDefaultLocale(1u, 0);
      ZwSetDefaultUILanguage(0);
      v86 = W32GetUserSessionState(v85, v84);
      ZwQueryDefaultUILanguage((LANGID *)(*(_QWORD *)(v86 + 21056) + 7012LL));
      xxxLoadSomeStrings(v88, v87);
      if ( *(_QWORD *)(W32GetUserSessionState(v90, v89) + 51032) )
      {
        SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v218, v91);
        for ( i = *(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v94, v93) + 51032) + 16LL); i; i = (_QWORD *)i[4] )
        {
          v97 = i[7];
          if ( v97 )
          {
            v219 = 0LL;
            SmartObjStackRefBase<tagMENU>::operator=(v218, v97);
            if ( UnlockDesktopSysMenu((__int64)(i + 7)) )
            {
              v98 = v219;
              if ( !v219 )
              {
                v98 = *(_QWORD *)v218[0];
              }
              DestroyMenu(v98);
            }
          }
          v95 = i[8];
          if ( v95 )
          {
            v219 = 0LL;
            SmartObjStackRefBase<tagMENU>::operator=(v218, v95);
            if ( UnlockDesktopSysMenu((__int64)(i + 8)) )
            {
              v99 = v219;
              if ( !v219 )
              {
                v99 = *(_QWORD *)v218[0];
              }
              DestroyMenu(v99);
            }
          }
        }
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v218, v95);
      }
      v100 = W32GetUserSessionState(v92, v91);
      CCursorSizes::zzzRefreshSizes(*(CCursorSizes **)(v100 + 37536));
      xxxUpdateSystemCursorsFromRegistry((__int64)ProfileUserName, 1);
      xxxUpdateSystemIconsFromRegistry((__int64)ProfileUserName, v101);
      v102 = 0;
      v103 = &v266;
      do
      {
        LODWORD(v194) = 0;
        if ( (unsigned int)FastGetProfileIntFromID(
                             (__int64)ProfileUserName,
                             *((unsigned int *)v103 - 2),
                             *(unsigned int *)v103,
                             *((unsigned int *)v103 + 1),
                             (__int64)&v202,
                             v194) )
        {
          xxxSystemParametersInfo(*((unsigned int *)v103 - 1), v202, 0LL, 0x8000LL);
        }
        ++v102;
        v103 += 2;
      }
      while ( v102 < 0xF );
      FastGetProfileIntsW((__int64)ProfileUserName, (__int64)&v320, 4LL, 0LL);
      LOBYTE(v104) = v210 != 0;
      EnableMouseAcceleration(v104);
    }
    xxxSystemParametersInfo(21LL, 0xFFFFFFFFLL, 0LL, 0LL);
    if ( v34 )
    {
      v107 = W32GetUserSessionState(v106, v105);
      LODWORD(v194) = 0;
      FastGetProfileIntFromID((__int64)ProfileUserName, 35LL, 236LL, 1LL, v107 + 15320, v194);
    }
    v108 = 0;
    v109 = &v225;
    do
    {
      LODWORD(v194) = v61;
      if ( (unsigned int)FastGetProfileIntFromID(
                           (__int64)ProfileUserName,
                           *((unsigned int *)v109 - 2),
                           *(unsigned int *)v109,
                           *((unsigned int *)v109 + 1),
                           (__int64)&v202,
                           v194) )
      {
        xxxSystemParametersInfo(*((unsigned int *)v109 - 1), v202, 0LL, 0x8000LL);
      }
      ++v108;
      v109 += 2;
    }
    while ( v108 < 0xB );
    v110 = v61;
    if ( v205 )
    {
      v110 = 2;
    }
    CalcScreenSaverTimeout(ProfileUserName, v110);
    FastGetProfileIntsW((__int64)ProfileUserName, (__int64)&v336, 9LL, v61);
    if ( v211 )
    {
      v114 = *(volatile signed __int32 **)(W32GetUserSessionState(v112, v111) + 21056);
      _InterlockedOr(v114, 0x200u);
    }
    else
    {
      v114 = *(volatile signed __int32 **)(W32GetUserSessionState(v112, v111) + 21056);
      _InterlockedAnd(v114, 0xFFFFFDFF);
    }
    if ( v212 )
    {
      v115 = W32GetUserSessionState(v114, v113);
      *(_DWORD *)(v115 + 54352) |= 0x10000u;
    }
    else
    {
      v118 = W32GetUserSessionState(v114, v113);
      *(_DWORD *)(v118 + 54352) &= ~0x10000u;
    }
    if ( v213 == 2 )
    {
      v119 = W32GetUserSessionState(v117, v116);
      if ( (unsigned int)GreGetDeviceCaps(*(_QWORD *)(*(_QWORD *)(v119 + 44480) + 64LL), 119LL) )
      {
        v125 = W32GetUserSessionState(v121, v120);
        *(_DWORD *)(v125 + 54352) &= ~0x100000u;
      }
      else
      {
        v122 = W32GetUserSessionState(v121, v120);
        *(_DWORD *)(v122 + 54352) |= 0x100000u;
      }
      if ( v34 )
      {
        v126 = W32GetUserSessionState(v124, v123);
        RtlStringCchPrintfW(v372, 40LL, L"%d", (*(_DWORD *)(v126 + 54352) >> 20) & 1);
        RtlLoadStringOrError(107LL, (__int64)v373, 40LL, 0LL);
        FastWriteProfileStringW((__int64)ProfileUserName, 4LL, (__int64)v373, (__int64)v372);
      }
    }
    else if ( v213 )
    {
      v127 = W32GetUserSessionState(v117, v116);
      *(_DWORD *)(v127 + 54352) |= 0x100000u;
    }
    else
    {
      v128 = W32GetUserSessionState(v117, v116);
      *(_DWORD *)(v128 + 54352) &= ~0x100000u;
    }
    v202 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v124, v123) + 21056) + 4984LL);
    v129 = v33;
    if ( v204 )
    {
      v129 = v61;
    }
    LODWORD(v194) = v129;
    if ( (unsigned int)FastGetProfileIntFromID((__int64)ProfileUserName, 4LL, 4LL, 500LL, (__int64)&v202, v194) )
    {
      SetCaretBlinkTime(v202);
    }
    if ( !v33 )
    {
      LODWORD(v195) = 0;
      v205 = 0;
      FastGetProfileIntFromID((__int64)ProfileUserName, 12LL, 608LL, 10LL, (__int64)&v205, v195);
      UpdateMouseSensitivity(v205);
      for ( j = 0; j < 2; ++j )
      {
        ReadDefaultAccelerationCurves(j, (__int64)ProfileUserName);
        ResetAccelerationCurves(j);
      }
      LODWORD(v196) = 0;
      FastGetProfileIntFromID((__int64)ProfileUserName, 12LL, 613LL, 0LL, (__int64)&v202, v196);
      SetMouseTrails(v202);
      LODWORD(v197) = 0;
      FastGetProfileIntW((__int64)ProfileUserName, 7LL, (__int64)L"TTOnly", 0LL, (__int64)&v202, v197);
      GreSetFontEnumeration(v202, v131);
      v134 = W32GetUserSessionState(v133, v132) + 17300;
      v137 = W32GetUserSessionState(v136, v135);
      LODWORD(v198) = 0;
      FastGetProfileIntFromID(
        (__int64)ProfileUserName,
        12LL,
        91LL,
        *(unsigned int *)(*(_QWORD *)(v137 + 21056) + 2040LL),
        v134,
        v198);
      v140 = W32GetUserSessionState(v139, v138) + 17304;
      v143 = W32GetUserSessionState(v142, v141);
      LODWORD(v199) = 0;
      FastGetProfileIntFromID(
        (__int64)ProfileUserName,
        12LL,
        92LL,
        *(unsigned int *)(*(_QWORD *)(v143 + 21056) + 2044LL),
        v140,
        v199);
      v146 = W32GetUserSessionState(v145, v144) + 17308;
      v149 = W32GetUserSessionState(v148, v147);
      LODWORD(v200) = 0;
      FastGetProfileIntFromID((__int64)ProfileUserName, 12LL, 93LL, *(unsigned int *)(v149 + 53544), v146, v200);
      if ( *(_DWORD *)(W32GetUserSessionState(v151, v150) + 17308) < 0xAu )
      {
        *(_DWORD *)(W32GetUserSessionState(v153, v152) + 17308) = 10;
      }
      if ( *(_DWORD *)(W32GetUserSessionState(v153, v152) + 17308) > 0x7FFFFFFFu )
      {
        *(_DWORD *)(W32GetUserSessionState(v155, v154) + 17308) = 0x7FFFFFFF;
      }
      ReadRawMouseThrottlingThresholds((__int64)ProfileUserName);
      UpdatePerUserKeyboardIndicators((__int64)ProfileUserName);
      InitScancodeMap();
      v158 = W32GetUserSessionState(v157, v156);
      FastGetProfileDword((__int64)ProfileUserName, 24LL, (__int64)L"Attributes", 0LL, v158 + 15200);
      v161 = (*(_DWORD *)(W32GetUserSessionState(v160, v159) + 15200) >> 15) & 2;
      *(_DWORD *)(W32GetUserSessionState(v163, v162) + 15200) = v161;
      xxxUpdatePerUserAccessPackSettings((__int64)ProfileUserName);
    }
    v166 = (void *)OpenCacheKeyEx(0LL, 22LL, 131097LL, 0LL);
    if ( v166 )
    {
      *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v165, v164) + 21056) + 2148LL) = 1;
      ZwClose(v166);
    }
    v167 = *(_QWORD *)(W32GetUserSessionState(v165, v164) + 21056);
    *(_DWORD *)(v167 + 2148) |= 2u;
    GreSetFontEnumeration(4LL, v167);
    GreSetFontEnumeration(32LL, v168);
    if ( (v207 & 2) != 0 )
    {
      GreSetFontEnumeration(v207 | 4u, v169);
    }
    if ( (*(_DWORD *)UPDWORDPointer(8202LL) & 2) != 0 )
    {
      GreSetFontEnumeration(v207 | 0x30u, v170);
    }
    v172 = *(_DWORD *)UPDWORDPointer(8204LL);
    if ( !v172 )
    {
      v172 = 1200;
    }
    *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v171) + 96) + 13456LL) = v172;
    v173 = (unsigned int *)UPDWORDPointer(8210LL);
    GreSetLCDOrientation(*v173, v174);
    v177 = *(_DWORD *)(W32GetUserSessionState(v176, v175) + 54360) & 0x400;
    v180 = *(_QWORD *)(W32GetSessionState(v178) + 96);
    *(_DWORD *)(v180 + 24320) = v177;
    if ( v208 == 2 )
    {
      xxxUserResetDisplayDevice(v180, v179);
    }
    FastGetProfileDword(0LL, 49LL, (__int64)L"RestrictDebuggerForeground", 0LL, (__int64)&v214);
    if ( v214 )
    {
      *(_DWORD *)(W32GetUserSessionState(v182, v181) + 20028) = 1;
    }
    if ( v34 )
    {
      InitializeTouchStatus();
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v182, v181) + 50448) == 1 )
    {
      v208 = 0;
      *(_DWORD *)(W32GetUserSessionState(v184, v183) + 50448) = 0;
      UserLogError(3221226518LL);
      UserSessionSwitchLeaveCrit(v186, v185);
      LODWORD(v192) = 7;
      ExRaiseHardError(3221226518LL, 0LL, 0LL, 0LL, v192, (__int64)&v208);
      EnterCrit(1LL, 0LL);
    }
    xxxDwmControl(1037LL, 0LL);
    LOBYTE(v187) = *(_DWORD *)UPDWORDPointer(8244LL) != 0;
    SendCrosshairEnabledStatusChanged(v187);
    v215 = 0;
    if ( (unsigned int)ReadPointerDeviceSettings(178LL, (__int64)&v215) )
    {
      SendCrosshairPropertiesChanged(v215);
    }
    ReadInputHapticSettings();
    if ( v34 )
    {
      TraceLoggingAutoRotationStateEvent(v188, v39);
      _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(v190, v189) + 21056), 0x400u);
    }
  }
  if ( v217 != -1 )
  {
    PopAndFreeAlwaysW32ThreadLock((__int64)&v216, v39);
  }
  return 1LL;
}
