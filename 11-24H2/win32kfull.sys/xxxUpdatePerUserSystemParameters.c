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

__int64 __fastcall xxxUpdatePerUserSystemParameters(int a1, __int64 a2)
{
  char v2; // bl
  __int64 v3; // rcx
  int v4; // r14d
  int v5; // ecx
  __int64 v6; // rcx
  int v7; // ecx
  __int64 UserSessionState; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  char v14; // di
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // r12d
  __int64 v21; // rcx
  int v22; // r13d
  int v23; // r15d
  HANDLE v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdx
  WPP_TRACE_CONTROL_BLOCK *v28; // rcx
  char v29; // si
  int CurrentWin32kSessionId; // ebx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  HANDLE v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  struct _UNICODE_STRING *ProfileUserName; // rdi
  __int64 v39; // rbx
  void *v40; // rcx
  __int64 v41; // rax
  int v42; // eax
  __int64 v44; // rax
  unsigned int v45; // esi
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  int v51; // ebx
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // r14
  int v56; // ebx
  Gre::Base *v57; // rcx
  int v58; // r12d
  struct Gre::Base::SESSION_GLOBALS *v59; // rax
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rdx
  _QWORD *i; // rbx
  __int64 v70; // rdx
  struct _HEAD *v71; // rcx
  struct _HEAD *v72; // rcx
  __int64 v73; // rax
  unsigned int v74; // r14d
  __int64 *v75; // rbx
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // rax
  unsigned int v79; // r14d
  __int64 *v80; // rbx
  int v81; // edx
  __int64 v82; // rcx
  volatile signed __int32 *v83; // rcx
  __int64 v84; // rax
  __int64 v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rax
  __int64 v88; // rcx
  __int64 v89; // rax
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v92; // rax
  __int64 v93; // rax
  __int64 v94; // rax
  unsigned int v95; // eax
  unsigned int j; // ebx
  int v97; // edx
  __int64 v98; // rcx
  __int64 v99; // rbx
  __int64 v100; // rcx
  __int64 v101; // rax
  __int64 v102; // rcx
  __int64 v103; // rbx
  __int64 v104; // rcx
  __int64 v105; // rax
  __int64 v106; // rcx
  __int64 v107; // rbx
  __int64 v108; // rcx
  __int64 v109; // rax
  __int64 v110; // rcx
  __int64 v111; // rcx
  __int64 v112; // rcx
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // rax
  __int64 v116; // rcx
  int v117; // ebx
  __int64 v118; // rcx
  __int64 v119; // rcx
  void *v120; // rbx
  __int64 v121; // rdx
  int v122; // edx
  int v123; // edx
  int v124; // edx
  int v125; // edx
  int v126; // ecx
  int v127; // ebx
  int *v128; // rax
  int v129; // edx
  __int64 v130; // rcx
  int v131; // ebx
  int v132; // edx
  int v133; // ecx
  __int64 v134; // rcx
  __int64 v135; // rcx
  __int64 v136; // rcx
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // rcx
  __int64 v140; // rcx
  __int64 v141; // rcx
  __int64 v142; // [rsp+20h] [rbp-E0h]
  __int64 v143; // [rsp+20h] [rbp-E0h]
  __int64 v144; // [rsp+28h] [rbp-D8h]
  __int64 v145; // [rsp+28h] [rbp-D8h]
  __int64 v146; // [rsp+28h] [rbp-D8h]
  __int64 v147; // [rsp+28h] [rbp-D8h]
  __int64 v148; // [rsp+28h] [rbp-D8h]
  __int64 v149; // [rsp+28h] [rbp-D8h]
  __int64 v150; // [rsp+28h] [rbp-D8h]
  __int64 v151; // [rsp+28h] [rbp-D8h]
  __int64 v152; // [rsp+30h] [rbp-D0h]
  unsigned int v153; // [rsp+60h] [rbp-A0h] BYREF
  char v154[4]; // [rsp+64h] [rbp-9Ch] BYREF
  int v155; // [rsp+68h] [rbp-98h]
  unsigned int v156; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v157; // [rsp+70h] [rbp-90h] BYREF
  int v158; // [rsp+74h] [rbp-8Ch] BYREF
  int v159; // [rsp+78h] [rbp-88h] BYREF
  int v160; // [rsp+7Ch] [rbp-84h] BYREF
  int v161; // [rsp+80h] [rbp-80h] BYREF
  int v162; // [rsp+84h] [rbp-7Ch] BYREF
  int v163; // [rsp+88h] [rbp-78h] BYREF
  int v164; // [rsp+8Ch] [rbp-74h] BYREF
  int v165; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v166; // [rsp+94h] [rbp-6Ch] BYREF
  __int128 v167; // [rsp+98h] [rbp-68h] BYREF
  __int64 v168; // [rsp+A8h] [rbp-58h]
  __int64 v169[2]; // [rsp+B0h] [rbp-50h] BYREF
  struct _HEAD *v170; // [rsp+C0h] [rbp-40h]
  __int64 v171; // [rsp+C8h] [rbp-38h]
  __int128 v172; // [rsp+D0h] [rbp-30h]
  __int64 v173; // [rsp+E0h] [rbp-20h]
  int v174; // [rsp+F0h] [rbp-10h]
  int v175; // [rsp+F4h] [rbp-Ch]
  __int64 v176; // [rsp+F8h] [rbp-8h] BYREF
  int v177; // [rsp+100h] [rbp+0h]
  int v178; // [rsp+104h] [rbp+4h]
  __int64 v179; // [rsp+108h] [rbp+8h]
  int v180; // [rsp+110h] [rbp+10h]
  int v181; // [rsp+114h] [rbp+14h]
  int v182; // [rsp+118h] [rbp+18h]
  int v183; // [rsp+11Ch] [rbp+1Ch]
  int v184; // [rsp+120h] [rbp+20h]
  int v185; // [rsp+124h] [rbp+24h]
  int v186; // [rsp+128h] [rbp+28h]
  int v187; // [rsp+12Ch] [rbp+2Ch]
  int v188; // [rsp+130h] [rbp+30h]
  int v189; // [rsp+134h] [rbp+34h]
  int v190; // [rsp+138h] [rbp+38h]
  int v191; // [rsp+13Ch] [rbp+3Ch]
  int v192; // [rsp+140h] [rbp+40h]
  int v193; // [rsp+144h] [rbp+44h]
  int v194; // [rsp+148h] [rbp+48h]
  int v195; // [rsp+14Ch] [rbp+4Ch]
  int v196; // [rsp+150h] [rbp+50h]
  int v197; // [rsp+154h] [rbp+54h]
  int v198; // [rsp+158h] [rbp+58h]
  int v199; // [rsp+15Ch] [rbp+5Ch]
  int v200; // [rsp+160h] [rbp+60h]
  int v201; // [rsp+164h] [rbp+64h]
  int v202; // [rsp+168h] [rbp+68h]
  int v203; // [rsp+16Ch] [rbp+6Ch]
  int v204; // [rsp+170h] [rbp+70h]
  int v205; // [rsp+174h] [rbp+74h]
  int v206; // [rsp+178h] [rbp+78h]
  int v207; // [rsp+17Ch] [rbp+7Ch]
  int v208; // [rsp+180h] [rbp+80h]
  int v209; // [rsp+184h] [rbp+84h]
  int v210; // [rsp+188h] [rbp+88h]
  int v211; // [rsp+18Ch] [rbp+8Ch]
  int v212; // [rsp+190h] [rbp+90h]
  int v213; // [rsp+194h] [rbp+94h]
  __int64 v214; // [rsp+198h] [rbp+98h]
  int v215; // [rsp+1A0h] [rbp+A0h]
  int v216; // [rsp+1A4h] [rbp+A4h]
  __int64 v217; // [rsp+1A8h] [rbp+A8h] BYREF
  int v218; // [rsp+1B0h] [rbp+B0h]
  int v219; // [rsp+1B4h] [rbp+B4h]
  int v220; // [rsp+1B8h] [rbp+B8h]
  int v221; // [rsp+1BCh] [rbp+BCh]
  int v222; // [rsp+1C0h] [rbp+C0h]
  int v223; // [rsp+1C4h] [rbp+C4h]
  int v224; // [rsp+1C8h] [rbp+C8h]
  int v225; // [rsp+1CCh] [rbp+CCh]
  int v226; // [rsp+1D0h] [rbp+D0h]
  int v227; // [rsp+1D4h] [rbp+D4h]
  int v228; // [rsp+1D8h] [rbp+D8h]
  int v229; // [rsp+1DCh] [rbp+DCh]
  int v230; // [rsp+1E0h] [rbp+E0h]
  int v231; // [rsp+1E4h] [rbp+E4h]
  int v232; // [rsp+1E8h] [rbp+E8h]
  int v233; // [rsp+1ECh] [rbp+ECh]
  int v234; // [rsp+1F0h] [rbp+F0h]
  int v235; // [rsp+1F4h] [rbp+F4h]
  __int64 v236; // [rsp+1F8h] [rbp+F8h]
  int v237; // [rsp+200h] [rbp+100h]
  int v238; // [rsp+204h] [rbp+104h]
  __int64 v239; // [rsp+208h] [rbp+108h]
  int v240; // [rsp+210h] [rbp+110h]
  int v241; // [rsp+214h] [rbp+114h]
  int v242; // [rsp+218h] [rbp+118h]
  int v243; // [rsp+21Ch] [rbp+11Ch]
  int v244; // [rsp+220h] [rbp+120h]
  int v245; // [rsp+224h] [rbp+124h]
  int v246; // [rsp+228h] [rbp+128h]
  int v247; // [rsp+22Ch] [rbp+12Ch]
  int v248; // [rsp+230h] [rbp+130h]
  int v249; // [rsp+234h] [rbp+134h]
  int v250; // [rsp+238h] [rbp+138h]
  int v251; // [rsp+23Ch] [rbp+13Ch]
  int v252; // [rsp+240h] [rbp+140h]
  int v253; // [rsp+244h] [rbp+144h]
  int v254; // [rsp+248h] [rbp+148h]
  int v255; // [rsp+24Ch] [rbp+14Ch]
  int v256; // [rsp+250h] [rbp+150h]
  int v257; // [rsp+254h] [rbp+154h]
  int v258; // [rsp+258h] [rbp+158h]
  int v259; // [rsp+25Ch] [rbp+15Ch]
  int v260; // [rsp+260h] [rbp+160h]
  int v261; // [rsp+264h] [rbp+164h]
  int v262; // [rsp+268h] [rbp+168h]
  int v263; // [rsp+26Ch] [rbp+16Ch]
  int v264; // [rsp+270h] [rbp+170h]
  int v265; // [rsp+274h] [rbp+174h]
  int v266; // [rsp+278h] [rbp+178h]
  int v267; // [rsp+27Ch] [rbp+17Ch]
  int v268; // [rsp+280h] [rbp+180h]
  int v269; // [rsp+284h] [rbp+184h]
  __int64 v270; // [rsp+288h] [rbp+188h]
  int v271; // [rsp+290h] [rbp+190h] BYREF
  __int64 v272; // [rsp+298h] [rbp+198h]
  int v273; // [rsp+2A0h] [rbp+1A0h]
  __int64 v274; // [rsp+2A8h] [rbp+1A8h]
  int v275; // [rsp+2B0h] [rbp+1B0h]
  __int64 v276; // [rsp+2B8h] [rbp+1B8h]
  int v277; // [rsp+2C0h] [rbp+1C0h]
  __int64 v278; // [rsp+2C8h] [rbp+1C8h]
  int v279; // [rsp+2D0h] [rbp+1D0h]
  __int64 v280; // [rsp+2D8h] [rbp+1D8h]
  int v281; // [rsp+2E0h] [rbp+1E0h]
  int *v282; // [rsp+2E8h] [rbp+1E8h]
  int v283; // [rsp+2F0h] [rbp+1F0h]
  __int64 v284; // [rsp+2F8h] [rbp+1F8h]
  int v285; // [rsp+300h] [rbp+200h]
  __int64 v286; // [rsp+308h] [rbp+208h]
  int v287; // [rsp+310h] [rbp+210h] BYREF
  __int64 v288; // [rsp+318h] [rbp+218h]
  int v289; // [rsp+320h] [rbp+220h]
  __int64 v290; // [rsp+328h] [rbp+228h]
  int v291; // [rsp+330h] [rbp+230h]
  __int64 v292; // [rsp+338h] [rbp+238h]
  int v293; // [rsp+340h] [rbp+240h]
  int *v294; // [rsp+348h] [rbp+248h]
  int v295; // [rsp+350h] [rbp+250h]
  __int64 v296; // [rsp+358h] [rbp+258h]
  int v297; // [rsp+360h] [rbp+260h]
  __int64 v298; // [rsp+368h] [rbp+268h]
  int v299; // [rsp+370h] [rbp+270h]
  __int64 v300; // [rsp+378h] [rbp+278h]
  int v301; // [rsp+380h] [rbp+280h]
  __int64 v302; // [rsp+388h] [rbp+288h]
  int v303; // [rsp+390h] [rbp+290h]
  __int64 v304; // [rsp+398h] [rbp+298h]
  int v305; // [rsp+3A0h] [rbp+2A0h]
  int *v306; // [rsp+3A8h] [rbp+2A8h]
  int v307; // [rsp+3B0h] [rbp+2B0h]
  __int64 v308; // [rsp+3B8h] [rbp+2B8h]
  int v309; // [rsp+3C0h] [rbp+2C0h]
  int *v310; // [rsp+3C8h] [rbp+2C8h]
  int v311; // [rsp+3D0h] [rbp+2D0h]
  __int64 v312; // [rsp+3D8h] [rbp+2D8h]
  int v313; // [rsp+3E0h] [rbp+2E0h]
  __int64 v314; // [rsp+3E8h] [rbp+2E8h]
  int v315; // [rsp+3F0h] [rbp+2F0h]
  __int64 v316; // [rsp+3F8h] [rbp+2F8h]
  int v317; // [rsp+400h] [rbp+300h]
  __int64 v318; // [rsp+408h] [rbp+308h]
  int v319; // [rsp+410h] [rbp+310h]
  __int64 v320; // [rsp+418h] [rbp+318h]
  int v321; // [rsp+420h] [rbp+320h]
  int *v322; // [rsp+428h] [rbp+328h]
  unsigned __int16 v323[40]; // [rsp+430h] [rbp+330h] BYREF
  _BYTE v324[80]; // [rsp+480h] [rbp+380h] BYREF

  v171 = a2;
  v2 = a1;
  v159 = a1;
  v158 = *(_DWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 20372LL);
  v157 = 96;
  v172 = 0LL;
  v4 = 0;
  v156 = 0;
  v5 = *(_DWORD *)(W32GetUserSessionState(v3) + 54352);
  v173 = 0LL;
  v6 = v5 & 0x100000;
  v167 = 0LL;
  v164 = v6;
  v168 = -1LL;
  v162 = 0;
  v175 = 4135;
  v174 = 4;
  v176 = 112LL;
  v7 = *(_DWORD *)(W32GetUserSessionState(v6) + 54352) & 0x10000;
  v165 = 0;
  v163 = v7;
  v161 = 1;
  v177 = 4;
  v178 = 17;
  v215 = 13;
  v179 = 100LL;
  v180 = 4;
  v181 = 77;
  v182 = 199;
  v183 = 4;
  v184 = 4;
  v185 = 76;
  v186 = 198;
  v187 = 4;
  v188 = 4;
  v189 = 105;
  v190 = 14;
  v191 = 3;
  v192 = 4;
  v193 = 109;
  v194 = 15;
  v195 = 3;
  v196 = 4;
  v197 = 131;
  v198 = 18;
  v199 = 1;
  v200 = 4;
  v201 = 141;
  v202 = 624;
  v203 = 1;
  v204 = 4;
  v205 = 145;
  v206 = 625;
  v207 = 1;
  v208 = 4;
  v209 = 143;
  v210 = 626;
  v211 = 1;
  v212 = 4;
  v213 = 159;
  v214 = 628LL;
  v218 = 13;
  v220 = 13;
  v219 = 11;
  v231 = 30;
  v251 = 30;
  v259 = 30;
  v250 = 17;
  v263 = 50;
  v267 = 50;
  v216 = 23;
  v217 = 106LL;
  v221 = 15;
  v222 = 12;
  v223 = 32;
  v224 = 6;
  v225 = 500;
  v226 = 12;
  v227 = 29;
  v228 = 97;
  v229 = 4;
  v230 = 12;
  v232 = 98;
  v233 = 4;
  v234 = 12;
  v235 = 96;
  v236 = 7LL;
  v237 = 3;
  v238 = 28;
  v239 = 96LL;
  v240 = 35;
  v241 = 111;
  v242 = 236;
  v243 = 1;
  v244 = 12;
  v245 = 127;
  v246 = 16;
  v247 = 1;
  v248 = 12;
  v249 = 129;
  v252 = 12;
  v253 = 133;
  v254 = 19;
  v255 = 20;
  v256 = 12;
  v257 = 135;
  v258 = 20;
  v260 = 12;
  v261 = 137;
  v262 = 21;
  v264 = 12;
  v265 = 139;
  v266 = 22;
  v268 = 4;
  v269 = 169;
  v270 = 205LL;
  v287 = 4;
  v288 = 94LL;
  v289 = 400;
  UserSessionState = W32GetUserSessionState(20LL);
  v292 = 107LL;
  v291 = 4;
  v290 = UserSessionState + 53544;
  v293 = 2;
  v294 = &v164;
  v295 = 4;
  v296 = 159LL;
  v297 = 3;
  v298 = *(_QWORD *)(W32GetUserSessionState(v9) + 21056) + 4996LL;
  v299 = 4;
  v300 = 160LL;
  v301 = 3;
  v10 = *(_QWORD *)(W32GetUserSessionState(v298) + 21056);
  v306 = &v158;
  v302 = v10 + 5000;
  v303 = 4;
  v305 = 0;
  v309 = 0;
  v304 = 200LL;
  v307 = 4;
  v308 = 618LL;
  v310 = &v162;
  v311 = 4;
  v312 = 621LL;
  v313 = 5000;
  v11 = W32GetUserSessionState(0LL);
  v315 = 4;
  v314 = v11 + 56696;
  v316 = 622LL;
  v317 = 5000;
  v13 = W32GetUserSessionState(v12);
  v319 = 23;
  v320 = 149LL;
  v318 = v13 + 37608;
  v14 = 1;
  v321 = 1;
  v322 = &v163;
  v271 = 12;
  v272 = 10LL;
  v273 = 6;
  v16 = W32GetUserSessionState(v15);
  v275 = 12;
  v274 = v16 + 17312;
  v276 = 11LL;
  v277 = 10;
  v18 = W32GetUserSessionState(v17);
  v279 = 12;
  v280 = 12LL;
  v278 = v18 + 17316;
  v282 = &v161;
  v281 = 1;
  v283 = 35;
  v284 = 237LL;
  v285 = 0;
  v20 = v2 & 4;
  v286 = W32GetUserSessionState(v19) + 15732;
  v22 = v2 & 2;
  v155 = v20;
  v23 = v2 & 1;
  if ( (v2 & 0x10) != 0 )
  {
    v24 = *(HANDLE *)(W32GetUserSessionState(v21) + 51056);
    if ( PsGetCurrentProcessId() != v24 )
    {
LABEL_3:
      LODWORD(v26) = 5;
LABEL_31:
      UserSetLastError(v26);
      goto LABEL_32;
    }
    if ( v22 || v23 || v20 )
    {
      LODWORD(v26) = 87;
      goto LABEL_31;
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v25) + 348) )
    {
      v28 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v14 = 0;
      }
      v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
        v32 = W32GetUserSessionState(v31);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v14,
          v29,
          *(void **)(v32 + 56744),
          4u,
          0x14u,
          0xBu,
          &WPP_902514a188b3365965aba8f6e3c99cac_Traceguids,
          CurrentWin32kSessionId);
      }
      *(_DWORD *)(W32GetUserSessionState(v28) + 348) = 0;
      AttachInputDevices(1LL);
      v34 = W32GetUserSessionState(v33);
      CHidInput::HandleDirectStartStopDeviceReadRequest(*(_QWORD *)(v34 + 17896));
    }
  }
  else
  {
    if ( (v2 & 2) == 0 )
    {
      v35 = *(HANDLE *)(W32GetUserSessionState(v21) + 51056);
      if ( PsGetCurrentProcessId() != v35 )
      {
        goto LABEL_3;
      }
    }
    ProfileUserName = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&v167);
    if ( !ProfileUserName )
    {
LABEL_32:
      if ( v168 != -1 )
      {
        PopAndFreeAlwaysW32ThreadLock((__int64)&v167, v36);
      }
      return 0LL;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v37) + 51032) )
    {
      v39 = *(_QWORD *)(W32GetUserSessionState(v26) + 51032);
      v40 = *(void **)(v39 + 208);
      if ( v40 )
      {
        Win32FreePool(v40);
      }
      v41 = Win32AllocPoolZInit(ProfileUserName->Length, 1852863317LL);
      *(_QWORD *)(v39 + 208) = v41;
      if ( v41 )
      {
        *(_WORD *)(v39 + 202) = ProfileUserName->Length;
        *(_WORD *)(v39 + 200) = 0;
        RtlCopyUnicodeString((PUNICODE_STRING)(v39 + 200), ProfileUserName);
      }
      if ( v23 )
      {
        WakeRIT(64LL);
      }
    }
    if ( v22 && !v20 )
    {
      v156 = CheckEasPolicyChange();
      v42 = CheckDesktopPolicyChange(ProfileUserName);
      v26 = 0LL;
      if ( !v42 && !v156 )
      {
        goto LABEL_31;
      }
      v4 = 16;
    }
    if ( v23 )
    {
      v44 = W32GetUserSessionState(v26);
      *(_DWORD *)(v44 + 50296) |= 2u;
    }
    v153 = 300;
    v45 = v4 | 8;
    if ( !v20 )
    {
      v45 = v4;
    }
    v46 = W32GetUserSessionState(v26);
    LODWORD(v152) = v45;
    LODWORD(v144) = 4;
    FastGetProfileValue((__int64)ProfileUserName, 4LL, 607LL, (__int64)&v153, v46 + 51712, v144, v152);
    if ( *(int *)(W32GetUserSessionState(v47) + 51712) > 0 )
    {
      v51 = 1000;
      if ( *(int *)(W32GetUserSessionState(v48) + 51712) < 1000 )
      {
        v51 = *(_DWORD *)(W32GetUserSessionState(v52) + 51712);
      }
      v49 = W32GetUserSessionState(v52);
    }
    else
    {
      v49 = W32GetUserSessionState(v48);
      v51 = 1000;
    }
    *(_DWORD *)(v49 + 51712) = v51;
    v53 = W32GetUserSessionState(v50);
    v55 = v53;
    if ( v23 )
    {
      if ( !*(_DWORD *)(v53 + 53616) && !(unsigned int)UserRemoteConnectedSessionUsingWddm() )
      {
        LODWORD(v142) = v45;
        FastGetProfileDwordEx((__int64)ProfileUserName, 4LL, (__int64)L"LogPixels", 0LL, v142, (__int64)&v157, 0LL);
        v160 = 0;
        v56 = DrvInitializeDxgkrnlDpiCache((__int64)&v160);
        v58 = PerformLegacyDpiUpgrade(ProfileUserName, v157);
        if ( v56 < 0
          || v160
          || (v59 = Gre::Base::Globals(v57), v54 = *((unsigned __int16 *)v59 + 540), *((_WORD *)v59 + 541) != (_WORD)v54)
          || v58
          || v157 )
        {
          GreReinitializeDpiSetting();
          v154[0] = 0;
          LOBYTE(v145) = 0;
          if ( (int)xxxUserSetDisplayConfig(0LL, 0LL, 2191LL, 516LL, 0LL, v145, 0LL, 0LL, (__int64)v154, v171, 0LL) >= 0 )
          {
            if ( v154[0] )
            {
              xxxUserResetDisplayDevice(v54);
            }
            W32GetUserSessionState(v54);
            UserReinitializeStockFonts();
            *(_DWORD *)(v55 + 53616) = 1;
          }
        }
      }
    }
    v60 = W32GetUserSessionState(v54);
    CInputGlobals::UpdateWakeOnInputDeviceTypesFromRegistry(*(_QWORD *)(v60 + 3056));
    LoadCPUserPreferences(ProfileUserName, v45);
    if ( !v22 )
    {
      xxxODI_ColorInit((__int64)ProfileUserName);
      LW_LoadResources(ProfileUserName);
      if ( (unsigned int)GreTextInitialized() )
      {
        xxxSetWindowNCMetrics(ProfileUserName, 0LL, -1);
      }
      SetMinMetrics(ProfileUserName, 0LL);
      SetIconMetrics(ProfileUserName, 0LL);
      GetKbdLangSwitch((__int64)ProfileUserName);
      ZwSetDefaultLocale(1u, 0);
      ZwSetDefaultUILanguage(0);
      v62 = W32GetUserSessionState(v61);
      ZwQueryDefaultUILanguage((LANGID *)(*(_QWORD *)(v62 + 21056) + 7012LL));
      xxxLoadSomeStrings(v63);
      if ( *(_QWORD *)(W32GetUserSessionState(v64) + 51032) )
      {
        SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v169, v65);
        for ( i = *(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v67) + 51032) + 16LL); i; i = (_QWORD *)i[4] )
        {
          v70 = i[7];
          if ( v70 )
          {
            v170 = 0LL;
            SmartObjStackRefBase<tagMENU>::operator=(v169, v70);
            if ( UnlockDesktopSysMenu((__int64)(i + 7)) )
            {
              v71 = v170;
              if ( !v170 )
              {
                v71 = *(struct _HEAD **)v169[0];
              }
              DestroyMenu(v71);
            }
          }
          v68 = i[8];
          if ( v68 )
          {
            v170 = 0LL;
            SmartObjStackRefBase<tagMENU>::operator=(v169, v68);
            if ( UnlockDesktopSysMenu((__int64)(i + 8)) )
            {
              v72 = v170;
              if ( !v170 )
              {
                v72 = *(struct _HEAD **)v169[0];
              }
              DestroyMenu(v72);
            }
          }
        }
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v169, v68);
      }
      v73 = W32GetUserSessionState(v66);
      CCursorSizes::zzzRefreshSizes(*(CCursorSizes **)(v73 + 37536));
      xxxUpdateSystemCursorsFromRegistry((__int64)ProfileUserName, 1);
      xxxUpdateSystemIconsFromRegistry((__int64)ProfileUserName);
      v74 = 0;
      v75 = &v217;
      do
      {
        LODWORD(v145) = 0;
        if ( (unsigned int)FastGetProfileIntFromID(
                             (__int64)ProfileUserName,
                             *((unsigned int *)v75 - 2),
                             *(unsigned int *)v75,
                             *((unsigned int *)v75 + 1),
                             (__int64)&v153,
                             v145) )
        {
          xxxSystemParametersInfo(*((unsigned int *)v75 - 1), v153, 0LL, 0x8000LL);
        }
        ++v74;
        v75 += 2;
      }
      while ( v74 < 0xF );
      FastGetProfileIntsW((__int64)ProfileUserName, (__int64)&v271, 4LL, 0LL);
      LOBYTE(v76) = v161 != 0;
      EnableMouseAcceleration(v76);
    }
    xxxSystemParametersInfo(21LL, 0xFFFFFFFFLL, 0LL, 0LL);
    if ( v23 )
    {
      v78 = W32GetUserSessionState(v77);
      LODWORD(v145) = 0;
      FastGetProfileIntFromID((__int64)ProfileUserName, 35LL, 236LL, 1LL, v78 + 15320, v145);
    }
    v79 = 0;
    v80 = &v176;
    do
    {
      LODWORD(v145) = v45;
      if ( (unsigned int)FastGetProfileIntFromID(
                           (__int64)ProfileUserName,
                           *((unsigned int *)v80 - 2),
                           *(unsigned int *)v80,
                           *((unsigned int *)v80 + 1),
                           (__int64)&v153,
                           v145) )
      {
        xxxSystemParametersInfo(*((unsigned int *)v80 - 1), v153, 0LL, 0x8000LL);
      }
      ++v79;
      v80 += 2;
    }
    while ( v79 < 0xB );
    v81 = v45;
    if ( v156 )
    {
      v81 = 2;
    }
    CalcScreenSaverTimeout(ProfileUserName, v81);
    FastGetProfileIntsW((__int64)ProfileUserName, (__int64)&v287, 9LL, v45);
    if ( v162 )
    {
      v83 = *(volatile signed __int32 **)(W32GetUserSessionState(v82) + 21056);
      _InterlockedOr(v83, 0x200u);
    }
    else
    {
      v83 = *(volatile signed __int32 **)(W32GetUserSessionState(v82) + 21056);
      _InterlockedAnd(v83, 0xFFFFFDFF);
    }
    if ( v163 )
    {
      v84 = W32GetUserSessionState(v83);
      *(_DWORD *)(v84 + 54352) |= 0x10000u;
    }
    else
    {
      v86 = W32GetUserSessionState(v83);
      *(_DWORD *)(v86 + 54352) &= ~0x10000u;
    }
    if ( v164 == 2 )
    {
      v87 = W32GetUserSessionState(v85);
      if ( (unsigned int)GreGetDeviceCaps(*(_QWORD *)(*(_QWORD *)(v87 + 44480) + 64LL), 119LL) )
      {
        v91 = W32GetUserSessionState(v88);
        *(_DWORD *)(v91 + 54352) &= ~0x100000u;
      }
      else
      {
        v89 = W32GetUserSessionState(v88);
        *(_DWORD *)(v89 + 54352) |= 0x100000u;
      }
      if ( v23 )
      {
        v92 = W32GetUserSessionState(v90);
        RtlStringCchPrintfW(v323, 40LL, L"%d", (*(_DWORD *)(v92 + 54352) >> 20) & 1);
        RtlLoadStringOrError(107LL, (__int64)v324, 40LL, 0LL);
        FastWriteProfileStringW((__int64)ProfileUserName, 4LL, (__int64)v324, (__int64)v323);
      }
    }
    else if ( v164 )
    {
      v93 = W32GetUserSessionState(v85);
      *(_DWORD *)(v93 + 54352) |= 0x100000u;
    }
    else
    {
      v94 = W32GetUserSessionState(v85);
      *(_DWORD *)(v94 + 54352) &= ~0x100000u;
    }
    v153 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v90) + 21056) + 4984LL);
    v95 = v22;
    if ( v155 )
    {
      v95 = v45;
    }
    LODWORD(v145) = v95;
    if ( (unsigned int)FastGetProfileIntFromID((__int64)ProfileUserName, 4LL, 4LL, 500LL, (__int64)&v153, v145) )
    {
      SetCaretBlinkTime(v153);
    }
    if ( !v22 )
    {
      LODWORD(v146) = 0;
      v156 = 0;
      FastGetProfileIntFromID((__int64)ProfileUserName, 12LL, 608LL, 10LL, (__int64)&v156, v146);
      UpdateMouseSensitivity(v156);
      for ( j = 0; j < 2; ++j )
      {
        ReadDefaultAccelerationCurves(j, (__int64)ProfileUserName);
        ResetAccelerationCurves(j);
      }
      LODWORD(v147) = 0;
      FastGetProfileIntFromID((__int64)ProfileUserName, 12LL, 613LL, 0LL, (__int64)&v153, v147);
      SetMouseTrails(v153);
      LODWORD(v148) = 0;
      FastGetProfileIntW((__int64)ProfileUserName, 7LL, (__int64)L"TTOnly", 0LL, (__int64)&v153, v148);
      GreSetFontEnumeration(v153, v97);
      v99 = W32GetUserSessionState(v98) + 17300;
      v101 = W32GetUserSessionState(v100);
      LODWORD(v149) = 0;
      FastGetProfileIntFromID(
        (__int64)ProfileUserName,
        12LL,
        91LL,
        *(unsigned int *)(*(_QWORD *)(v101 + 21056) + 2040LL),
        v99,
        v149);
      v103 = W32GetUserSessionState(v102) + 17304;
      v105 = W32GetUserSessionState(v104);
      LODWORD(v150) = 0;
      FastGetProfileIntFromID(
        (__int64)ProfileUserName,
        12LL,
        92LL,
        *(unsigned int *)(*(_QWORD *)(v105 + 21056) + 2044LL),
        v103,
        v150);
      v107 = W32GetUserSessionState(v106) + 17308;
      v109 = W32GetUserSessionState(v108);
      LODWORD(v151) = 0;
      FastGetProfileIntFromID((__int64)ProfileUserName, 12LL, 93LL, *(unsigned int *)(v109 + 53544), v107, v151);
      if ( *(_DWORD *)(W32GetUserSessionState(v110) + 17308) < 0xAu )
      {
        *(_DWORD *)(W32GetUserSessionState(v111) + 17308) = 10;
      }
      if ( *(_DWORD *)(W32GetUserSessionState(v111) + 17308) > 0x7FFFFFFFu )
      {
        *(_DWORD *)(W32GetUserSessionState(v112) + 17308) = 0x7FFFFFFF;
      }
      ReadRawMouseThrottlingThresholds((__int64)ProfileUserName);
      UpdatePerUserKeyboardIndicators((__int64)ProfileUserName, v113);
      InitScancodeMap();
      v115 = W32GetUserSessionState(v114);
      FastGetProfileDword((__int64)ProfileUserName, 24LL, (__int64)L"Attributes", 0LL, v115 + 15200);
      v117 = (*(_DWORD *)(W32GetUserSessionState(v116) + 15200) >> 15) & 2;
      *(_DWORD *)(W32GetUserSessionState(v118) + 15200) = v117;
      xxxUpdatePerUserAccessPackSettings((__int64)ProfileUserName);
    }
    v120 = (void *)OpenCacheKeyEx(0LL, 22LL, 131097LL, 0LL);
    if ( v120 )
    {
      *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v119) + 21056) + 2148LL) = 1;
      ZwClose(v120);
    }
    v121 = *(_QWORD *)(W32GetUserSessionState(v119) + 21056);
    *(_DWORD *)(v121 + 2148) |= 2u;
    GreSetFontEnumeration(4, v121);
    GreSetFontEnumeration(32, v122);
    if ( (v158 & 2) != 0 )
    {
      GreSetFontEnumeration(v158 | 4, v123);
    }
    if ( (*(_DWORD *)UPDWORDPointer(8202LL) & 2) != 0 )
    {
      GreSetFontEnumeration(v158 | 0x30, v124);
    }
    v127 = *(_DWORD *)UPDWORDPointer(8204LL);
    if ( !v127 )
    {
      v127 = 1200;
    }
    *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v126, v125) + 96) + 13456LL) = v127;
    v128 = (int *)UPDWORDPointer(8210LL);
    GreSetLCDOrientation(*v128, v129);
    v131 = *(_DWORD *)(W32GetUserSessionState(v130) + 54360) & 0x400;
    v134 = *(_QWORD *)(W32GetSessionState(v133, v132) + 96);
    *(_DWORD *)(v134 + 24320) = v131;
    if ( v159 == 2 )
    {
      xxxUserResetDisplayDevice(v134);
    }
    FastGetProfileDword(0LL, 49LL, (__int64)L"RestrictDebuggerForeground", 0LL, (__int64)&v165);
    if ( v165 )
    {
      *(_DWORD *)(W32GetUserSessionState(v135) + 20028) = 1;
    }
    if ( v23 )
    {
      InitializeTouchStatus();
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v135) + 50448) == 1 )
    {
      v159 = 0;
      *(_DWORD *)(W32GetUserSessionState(v136) + 50448) = 0;
      UserLogError(3221226518LL);
      UserSessionSwitchLeaveCrit(v138, v137);
      LODWORD(v143) = 7;
      ExRaiseHardError(3221226518LL, 0LL, 0LL, 0LL, v143, (__int64)&v159);
      EnterCrit(1LL, 0LL);
    }
    xxxDwmControl(1037LL, 0LL);
    LOBYTE(v139) = *(_DWORD *)UPDWORDPointer(8244LL) != 0;
    SendCrosshairEnabledStatusChanged(v139);
    v166 = 0;
    if ( (unsigned int)ReadPointerDeviceSettings(178LL, (__int64)&v166) )
    {
      SendCrosshairPropertiesChanged(v166);
    }
    ReadInputHapticSettings();
    if ( v23 )
    {
      TraceLoggingAutoRotationStateEvent(v140);
      _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(v141) + 21056), 0x400u);
    }
  }
  if ( v168 != -1 )
  {
    PopAndFreeAlwaysW32ThreadLock((__int64)&v167, v27);
  }
  return 1LL;
}
