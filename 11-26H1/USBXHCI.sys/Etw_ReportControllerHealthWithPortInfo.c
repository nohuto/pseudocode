/*
 * XREFs of Etw_ReportControllerHealthWithPortInfo
 * Callers:
 *     Controller_CheckHealth
 *     Controller_LogDiagnosticsOnD0Exit
 *     Controller_WdfEvtDeviceD0Exit
 *     Controller_WdfEvtWatchdogTimerFunc
 *     RootHub_DetectPortInComplianceMode
 *     RootHub_DetectPortInInactiveState
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_CRSTI__private_IsEnabledDeviceUsageNoInline
 *     Feature_ROCSEDSDP__private_IsEnabledDeviceUsageNoInline
 *     Feature_RTOFRS__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall Etw_ReportControllerHealthWithPortInfo(__int64 a1, int a2, __int64 a3, unsigned __int8 a4)
{
  _DWORD *v4; // rax
  int v6; // r15d
  int v7; // r12d
  int v8; // r13d
  __int64 v9; // rax
  int v10; // r14d
  __int64 v11; // rax
  int v12; // esi
  unsigned __int8 v13; // di
  __int64 v14; // rcx
  int v15; // r10d
  int v16; // eax
  __int64 v17; // r8
  int v18; // r11d
  __int64 v19; // r9
  __int64 result; // rax
  char v21; // [rsp+30h] [rbp-D0h] BYREF
  char v22; // [rsp+31h] [rbp-CFh] BYREF
  char v23; // [rsp+32h] [rbp-CEh] BYREF
  char v24; // [rsp+33h] [rbp-CDh] BYREF
  char v25; // [rsp+34h] [rbp-CCh] BYREF
  char v26; // [rsp+35h] [rbp-CBh] BYREF
  char v27; // [rsp+36h] [rbp-CAh] BYREF
  unsigned __int8 v28; // [rsp+37h] [rbp-C9h]
  int v29; // [rsp+38h] [rbp-C8h] BYREF
  int v30; // [rsp+3Ch] [rbp-C4h] BYREF
  int v31; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v32; // [rsp+44h] [rbp-BCh] BYREF
  __int16 v33; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v34; // [rsp+4Ch] [rbp-B4h] BYREF
  __int16 v35; // [rsp+50h] [rbp-B0h] BYREF
  int v36; // [rsp+54h] [rbp-ACh] BYREF
  int v37; // [rsp+58h] [rbp-A8h] BYREF
  int v38; // [rsp+5Ch] [rbp-A4h] BYREF
  int v39; // [rsp+60h] [rbp-A0h] BYREF
  int v40; // [rsp+64h] [rbp-9Ch] BYREF
  int v41; // [rsp+68h] [rbp-98h] BYREF
  int v42; // [rsp+6Ch] [rbp-94h] BYREF
  int v43; // [rsp+70h] [rbp-90h] BYREF
  int v44; // [rsp+74h] [rbp-8Ch] BYREF
  int v45; // [rsp+78h] [rbp-88h] BYREF
  int v46; // [rsp+7Ch] [rbp-84h] BYREF
  int v47; // [rsp+80h] [rbp-80h] BYREF
  int v48; // [rsp+84h] [rbp-7Ch] BYREF
  int v49; // [rsp+88h] [rbp-78h] BYREF
  int v50; // [rsp+8Ch] [rbp-74h] BYREF
  int v51; // [rsp+90h] [rbp-70h] BYREF
  int v52; // [rsp+94h] [rbp-6Ch] BYREF
  int v53; // [rsp+98h] [rbp-68h] BYREF
  int v54; // [rsp+9Ch] [rbp-64h] BYREF
  int v55; // [rsp+A0h] [rbp-60h] BYREF
  int v56; // [rsp+A4h] [rbp-5Ch] BYREF
  int v57; // [rsp+A8h] [rbp-58h] BYREF
  int v58; // [rsp+ACh] [rbp-54h] BYREF
  int v59; // [rsp+B0h] [rbp-50h] BYREF
  int v60; // [rsp+B4h] [rbp-4Ch] BYREF
  int v61; // [rsp+B8h] [rbp-48h] BYREF
  int v62; // [rsp+BCh] [rbp-44h] BYREF
  int v63; // [rsp+C0h] [rbp-40h] BYREF
  int v64; // [rsp+C4h] [rbp-3Ch] BYREF
  int v65; // [rsp+C8h] [rbp-38h] BYREF
  int v66; // [rsp+CCh] [rbp-34h] BYREF
  int v67; // [rsp+D0h] [rbp-30h] BYREF
  int v68; // [rsp+D4h] [rbp-2Ch] BYREF
  int v69; // [rsp+D8h] [rbp-28h] BYREF
  int v70; // [rsp+DCh] [rbp-24h] BYREF
  int v71; // [rsp+E0h] [rbp-20h] BYREF
  int v72; // [rsp+E4h] [rbp-1Ch] BYREF
  int v73; // [rsp+E8h] [rbp-18h] BYREF
  int v74; // [rsp+ECh] [rbp-14h] BYREF
  int v75; // [rsp+F0h] [rbp-10h] BYREF
  int v76; // [rsp+F4h] [rbp-Ch] BYREF
  int v77; // [rsp+F8h] [rbp-8h] BYREF
  int v78; // [rsp+FCh] [rbp-4h] BYREF
  int v79; // [rsp+100h] [rbp+0h] BYREF
  int v80; // [rsp+104h] [rbp+4h] BYREF
  int v81; // [rsp+108h] [rbp+8h] BYREF
  int v82; // [rsp+10Ch] [rbp+Ch] BYREF
  int v83; // [rsp+110h] [rbp+10h] BYREF
  int v84; // [rsp+114h] [rbp+14h] BYREF
  int v85; // [rsp+118h] [rbp+18h] BYREF
  int v86; // [rsp+11Ch] [rbp+1Ch] BYREF
  int v87; // [rsp+120h] [rbp+20h] BYREF
  int v88; // [rsp+124h] [rbp+24h] BYREF
  int v89; // [rsp+128h] [rbp+28h] BYREF
  int v90; // [rsp+12Ch] [rbp+2Ch] BYREF
  int v91; // [rsp+130h] [rbp+30h] BYREF
  int v92; // [rsp+134h] [rbp+34h] BYREF
  int v93; // [rsp+138h] [rbp+38h] BYREF
  int v94; // [rsp+13Ch] [rbp+3Ch] BYREF
  int v95; // [rsp+140h] [rbp+40h] BYREF
  int v96; // [rsp+144h] [rbp+44h] BYREF
  int v97; // [rsp+148h] [rbp+48h] BYREF
  int v98; // [rsp+14Ch] [rbp+4Ch] BYREF
  int v99; // [rsp+150h] [rbp+50h] BYREF
  int v100; // [rsp+154h] [rbp+54h] BYREF
  int v101; // [rsp+158h] [rbp+58h] BYREF
  int v102; // [rsp+15Ch] [rbp+5Ch] BYREF
  int v103; // [rsp+160h] [rbp+60h] BYREF
  int v104; // [rsp+164h] [rbp+64h] BYREF
  int v105; // [rsp+168h] [rbp+68h] BYREF
  int v106; // [rsp+16Ch] [rbp+6Ch] BYREF
  int v107; // [rsp+170h] [rbp+70h] BYREF
  int v108; // [rsp+174h] [rbp+74h] BYREF
  int v109; // [rsp+178h] [rbp+78h] BYREF
  int v110; // [rsp+17Ch] [rbp+7Ch] BYREF
  int v111; // [rsp+180h] [rbp+80h] BYREF
  int v112; // [rsp+184h] [rbp+84h] BYREF
  __int64 v113; // [rsp+188h] [rbp+88h] BYREF
  __int64 v114; // [rsp+190h] [rbp+90h] BYREF
  __int64 v115; // [rsp+198h] [rbp+98h] BYREF
  __int64 v116; // [rsp+1A0h] [rbp+A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v117; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 *v118; // [rsp+1D0h] [rbp+D0h]
  __int64 v119; // [rsp+1D8h] [rbp+D8h]
  int *v120; // [rsp+1E0h] [rbp+E0h]
  __int64 v121; // [rsp+1E8h] [rbp+E8h]
  int *v122; // [rsp+1F0h] [rbp+F0h]
  __int64 v123; // [rsp+1F8h] [rbp+F8h]
  char *v124; // [rsp+200h] [rbp+100h]
  __int64 v125; // [rsp+208h] [rbp+108h]
  char *v126; // [rsp+210h] [rbp+110h]
  __int64 v127; // [rsp+218h] [rbp+118h]
  int *v128; // [rsp+220h] [rbp+120h]
  __int64 v129; // [rsp+228h] [rbp+128h]
  __int16 *v130; // [rsp+230h] [rbp+130h]
  __int64 v131; // [rsp+238h] [rbp+138h]
  __int16 *v132; // [rsp+240h] [rbp+140h]
  __int64 v133; // [rsp+248h] [rbp+148h]
  __int16 *v134; // [rsp+250h] [rbp+150h]
  __int64 v135; // [rsp+258h] [rbp+158h]
  __int16 *v136; // [rsp+260h] [rbp+160h]
  __int64 v137; // [rsp+268h] [rbp+168h]
  char *v138; // [rsp+270h] [rbp+170h]
  __int64 v139; // [rsp+278h] [rbp+178h]
  char v140[16]; // [rsp+280h] [rbp+180h] BYREF
  char v141[16]; // [rsp+290h] [rbp+190h] BYREF
  char v142[16]; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 *v143; // [rsp+2B0h] [rbp+1B0h]
  __int64 v144; // [rsp+2B8h] [rbp+1B8h]
  int *v145; // [rsp+2C0h] [rbp+1C0h]
  __int64 v146; // [rsp+2C8h] [rbp+1C8h]
  int *v147; // [rsp+2D0h] [rbp+1D0h]
  __int64 v148; // [rsp+2D8h] [rbp+1D8h]
  int *v149; // [rsp+2E0h] [rbp+1E0h]
  __int64 v150; // [rsp+2E8h] [rbp+1E8h]
  char *v151; // [rsp+2F0h] [rbp+1F0h]
  __int64 v152; // [rsp+2F8h] [rbp+1F8h]
  char *v153; // [rsp+300h] [rbp+200h]
  __int64 v154; // [rsp+308h] [rbp+208h]
  int *v155; // [rsp+310h] [rbp+210h]
  __int64 v156; // [rsp+318h] [rbp+218h]
  int *v157; // [rsp+320h] [rbp+220h]
  __int64 v158; // [rsp+328h] [rbp+228h]
  int *v159; // [rsp+330h] [rbp+230h]
  __int64 v160; // [rsp+338h] [rbp+238h]
  char *v161; // [rsp+340h] [rbp+240h]
  __int64 v162; // [rsp+348h] [rbp+248h]
  __int64 *v163; // [rsp+350h] [rbp+250h]
  __int64 v164; // [rsp+358h] [rbp+258h]
  __int64 *v165; // [rsp+360h] [rbp+260h]
  __int64 v166; // [rsp+368h] [rbp+268h]
  int *v167; // [rsp+370h] [rbp+270h]
  __int64 v168; // [rsp+378h] [rbp+278h]
  int *v169; // [rsp+380h] [rbp+280h]
  __int64 v170; // [rsp+388h] [rbp+288h]
  int *v171; // [rsp+390h] [rbp+290h]
  __int64 v172; // [rsp+398h] [rbp+298h]
  int *v173; // [rsp+3A0h] [rbp+2A0h]
  __int64 v174; // [rsp+3A8h] [rbp+2A8h]
  int *v175; // [rsp+3B0h] [rbp+2B0h]
  __int64 v176; // [rsp+3B8h] [rbp+2B8h]
  int *v177; // [rsp+3C0h] [rbp+2C0h]
  __int64 v178; // [rsp+3C8h] [rbp+2C8h]
  int *v179; // [rsp+3D0h] [rbp+2D0h]
  __int64 v180; // [rsp+3D8h] [rbp+2D8h]
  int *v181; // [rsp+3E0h] [rbp+2E0h]
  __int64 v182; // [rsp+3E8h] [rbp+2E8h]
  int *v183; // [rsp+3F0h] [rbp+2F0h]
  __int64 v184; // [rsp+3F8h] [rbp+2F8h]
  char *v185; // [rsp+400h] [rbp+300h]
  __int64 v186; // [rsp+408h] [rbp+308h]
  int *v187; // [rsp+410h] [rbp+310h]
  __int64 v188; // [rsp+418h] [rbp+318h]
  int *v189; // [rsp+420h] [rbp+320h]
  __int64 v190; // [rsp+428h] [rbp+328h]
  int *v191; // [rsp+430h] [rbp+330h]
  __int64 v192; // [rsp+438h] [rbp+338h]
  int *v193; // [rsp+440h] [rbp+340h]
  __int64 v194; // [rsp+448h] [rbp+348h]
  int *v195; // [rsp+450h] [rbp+350h]
  __int64 v196; // [rsp+458h] [rbp+358h]
  int *v197; // [rsp+460h] [rbp+360h]
  __int64 v198; // [rsp+468h] [rbp+368h]
  int *v199; // [rsp+470h] [rbp+370h]
  __int64 v200; // [rsp+478h] [rbp+378h]
  int *v201; // [rsp+480h] [rbp+380h]
  __int64 v202; // [rsp+488h] [rbp+388h]
  int *v203; // [rsp+490h] [rbp+390h]
  __int64 v204; // [rsp+498h] [rbp+398h]
  int *v205; // [rsp+4A0h] [rbp+3A0h]
  __int64 v206; // [rsp+4A8h] [rbp+3A8h]
  int *v207; // [rsp+4B0h] [rbp+3B0h]
  __int64 v208; // [rsp+4B8h] [rbp+3B8h]
  int *v209; // [rsp+4C0h] [rbp+3C0h]
  __int64 v210; // [rsp+4C8h] [rbp+3C8h]
  int *v211; // [rsp+4D0h] [rbp+3D0h]
  __int64 v212; // [rsp+4D8h] [rbp+3D8h]
  int *v213; // [rsp+4E0h] [rbp+3E0h]
  __int64 v214; // [rsp+4E8h] [rbp+3E8h]
  int *v215; // [rsp+4F0h] [rbp+3F0h]
  __int64 v216; // [rsp+4F8h] [rbp+3F8h]
  int *v217; // [rsp+500h] [rbp+400h]
  __int64 v218; // [rsp+508h] [rbp+408h]
  int *v219; // [rsp+510h] [rbp+410h]
  __int64 v220; // [rsp+518h] [rbp+418h]
  int *v221; // [rsp+520h] [rbp+420h]
  __int64 v222; // [rsp+528h] [rbp+428h]
  int *v223; // [rsp+530h] [rbp+430h]
  __int64 v224; // [rsp+538h] [rbp+438h]
  int *v225; // [rsp+540h] [rbp+440h]
  __int64 v226; // [rsp+548h] [rbp+448h]
  int *v227; // [rsp+550h] [rbp+450h]
  __int64 v228; // [rsp+558h] [rbp+458h]
  int *v229; // [rsp+560h] [rbp+460h]
  __int64 v230; // [rsp+568h] [rbp+468h]
  int *v231; // [rsp+570h] [rbp+470h]
  __int64 v232; // [rsp+578h] [rbp+478h]
  int *v233; // [rsp+580h] [rbp+480h]
  __int64 v234; // [rsp+588h] [rbp+488h]
  int *v235; // [rsp+590h] [rbp+490h]
  __int64 v236; // [rsp+598h] [rbp+498h]
  int *v237; // [rsp+5A0h] [rbp+4A0h]
  __int64 v238; // [rsp+5A8h] [rbp+4A8h]
  int *v239; // [rsp+5B0h] [rbp+4B0h]
  __int64 v240; // [rsp+5B8h] [rbp+4B8h]
  int *v241; // [rsp+5C0h] [rbp+4C0h]
  __int64 v242; // [rsp+5C8h] [rbp+4C8h]
  int *v243; // [rsp+5D0h] [rbp+4D0h]
  __int64 v244; // [rsp+5D8h] [rbp+4D8h]
  int *v245; // [rsp+5E0h] [rbp+4E0h]
  __int64 v246; // [rsp+5E8h] [rbp+4E8h]
  int *v247; // [rsp+5F0h] [rbp+4F0h]
  __int64 v248; // [rsp+5F8h] [rbp+4F8h]
  int *v249; // [rsp+600h] [rbp+500h]
  __int64 v250; // [rsp+608h] [rbp+508h]
  int *v251; // [rsp+610h] [rbp+510h]
  __int64 v252; // [rsp+618h] [rbp+518h]
  int *v253; // [rsp+620h] [rbp+520h]
  __int64 v254; // [rsp+628h] [rbp+528h]
  int *v255; // [rsp+630h] [rbp+530h]
  __int64 v256; // [rsp+638h] [rbp+538h]
  int *v257; // [rsp+640h] [rbp+540h]
  __int64 v258; // [rsp+648h] [rbp+548h]
  int *v259; // [rsp+650h] [rbp+550h]
  __int64 v260; // [rsp+658h] [rbp+558h]
  int *v261; // [rsp+660h] [rbp+560h]
  __int64 v262; // [rsp+668h] [rbp+568h]
  int *v263; // [rsp+670h] [rbp+570h]
  __int64 v264; // [rsp+678h] [rbp+578h]
  int *v265; // [rsp+680h] [rbp+580h]
  __int64 v266; // [rsp+688h] [rbp+588h]
  int *v267; // [rsp+690h] [rbp+590h]
  __int64 v268; // [rsp+698h] [rbp+598h]
  int *v269; // [rsp+6A0h] [rbp+5A0h]
  __int64 v270; // [rsp+6A8h] [rbp+5A8h]
  int *v271; // [rsp+6B0h] [rbp+5B0h]
  __int64 v272; // [rsp+6B8h] [rbp+5B8h]
  int *v273; // [rsp+6C0h] [rbp+5C0h]
  __int64 v274; // [rsp+6C8h] [rbp+5C8h]
  int *v275; // [rsp+6D0h] [rbp+5D0h]
  __int64 v276; // [rsp+6D8h] [rbp+5D8h]
  int *v277; // [rsp+6E0h] [rbp+5E0h]
  __int64 v278; // [rsp+6E8h] [rbp+5E8h]
  int *v279; // [rsp+6F0h] [rbp+5F0h]
  __int64 v280; // [rsp+6F8h] [rbp+5F8h]
  int *v281; // [rsp+700h] [rbp+600h]
  __int64 v282; // [rsp+708h] [rbp+608h]
  int *v283; // [rsp+710h] [rbp+610h]
  __int64 v284; // [rsp+718h] [rbp+618h]
  int *v285; // [rsp+720h] [rbp+620h]
  __int64 v286; // [rsp+728h] [rbp+628h]
  int *v287; // [rsp+730h] [rbp+630h]
  __int64 v288; // [rsp+738h] [rbp+638h]
  int *v289; // [rsp+740h] [rbp+640h]
  __int64 v290; // [rsp+748h] [rbp+648h]
  int *v291; // [rsp+750h] [rbp+650h]
  __int64 v292; // [rsp+758h] [rbp+658h]
  int *v293; // [rsp+760h] [rbp+660h]
  __int64 v294; // [rsp+768h] [rbp+668h]
  int *v295; // [rsp+770h] [rbp+670h]
  __int64 v296; // [rsp+778h] [rbp+678h]
  int *v297; // [rsp+780h] [rbp+680h]
  __int64 v298; // [rsp+788h] [rbp+688h]
  int *v299; // [rsp+790h] [rbp+690h]
  __int64 v300; // [rsp+798h] [rbp+698h]
  int *v301; // [rsp+7A0h] [rbp+6A0h]
  __int64 v302; // [rsp+7A8h] [rbp+6A8h]
  int *v303; // [rsp+7B0h] [rbp+6B0h]
  __int64 v304; // [rsp+7B8h] [rbp+6B8h]
  int *v305; // [rsp+7C0h] [rbp+6C0h]
  __int64 v306; // [rsp+7C8h] [rbp+6C8h]
  int *v307; // [rsp+7D0h] [rbp+6D0h]
  __int64 v308; // [rsp+7D8h] [rbp+6D8h]
  int *v309; // [rsp+7E0h] [rbp+6E0h]
  __int64 v310; // [rsp+7E8h] [rbp+6E8h]

  v4 = *(_DWORD **)(a1 + 88);
  v28 = a4;
  if ( v4 )
  {
    v6 = v4[21];
    v7 = v4[22];
    v8 = v4[25];
    v29 = v4[26];
    v30 = v4[27];
    v31 = v4[29];
  }
  else
  {
    v6 = -1;
    v29 = -1;
    v7 = -1;
    v30 = -1;
    v8 = -1;
    v31 = -1;
  }
  v9 = *(_QWORD *)(a1 + 96);
  if ( v9 )
  {
    v10 = *(_DWORD *)(v9 + 20);
  }
  else
  {
    v10 = -1;
  }
  v11 = *(_QWORD *)(a1 + 128);
  if ( v11 )
  {
    v12 = *(_DWORD *)(v11 + 16);
  }
  else
  {
    v12 = -1;
  }
  if ( a4 )
  {
    v13 = *(_BYTE *)(120LL * (unsigned int)(a2 - 1) + *(_QWORD *)(*(_QWORD *)(a1 + 152) + 48LL) + 104);
  }
  else
  {
    v13 = 0;
  }
  if ( (unsigned int)dword_1400704F0 > 5 && tlgKeywordOn((__int64)&dword_1400704F0, 0x400000000000LL) )
  {
    v113 = 33556480LL;
    v118 = &v113;
    v119 = 8LL;
    v120 = &v36;
    v37 = *(_DWORD *)(a1 + 644);
    v122 = &v37;
    v21 = *(_BYTE *)(a1 + 720);
    v124 = &v21;
    v22 = *(_BYTE *)(a1 + 721);
    v126 = &v22;
    v38 = *(_DWORD *)(a1 + 660);
    v128 = &v38;
    v32 = *(_WORD *)(a1 + 664);
    v130 = &v32;
    v33 = *(_WORD *)(a1 + 668);
    v132 = &v33;
    v34 = *(_WORD *)(a1 + 648);
    v134 = &v34;
    v35 = *(_WORD *)(a1 + 652);
    v136 = &v35;
    v23 = *(_BYTE *)(a1 + 656);
    v138 = &v23;
    v36 = 7;
    v121 = 4LL;
    v123 = 4LL;
    v125 = 1LL;
    v127 = 1LL;
    v129 = 4LL;
    v131 = 2LL;
    v133 = 2LL;
    v135 = 2LL;
    v137 = 2LL;
    v139 = 1LL;
    tlgCreate1Sz_char((__int64)v140, (_BYTE *)(a1 + 704));
    tlgCreate1Sz_char((__int64)v141, (_BYTE *)(a1 + 709));
    tlgCreate1Sz_char((__int64)v142, (_BYTE *)(a1 + 714));
    v14 = *(_QWORD *)(a1 + 728);
    v143 = &v114;
    v39 = *(_DWORD *)(a1 + 864);
    v145 = &v39;
    v40 = *(_DWORD *)(a1 + 792);
    v147 = &v40;
    v41 = *(_DWORD *)(a1 + 176);
    v149 = &v41;
    v114 = v14;
    v144 = 8LL;
    v146 = 4LL;
    v148 = 4LL;
    v24 = *(_BYTE *)(a1 + 1160);
    v151 = &v24;
    v25 = *(_BYTE *)(a1 + 1161);
    v153 = &v25;
    v42 = *(_DWORD *)(a1 + 1176);
    v155 = &v42;
    v43 = *(_DWORD *)(a1 + 1180);
    v157 = &v43;
    v44 = *(_DWORD *)(a1 + 1204);
    v159 = &v44;
    v26 = *(_BYTE *)(a1 + 1232);
    v161 = &v26;
    v115 = *(_QWORD *)(a1 + 736);
    v163 = &v115;
    v116 = *(_QWORD *)(a1 + 744);
    v165 = &v116;
    v167 = &v45;
    v169 = &v46;
    v171 = &v47;
    v173 = &v29;
    v175 = &v30;
    v177 = &v48;
    v179 = &v49;
    v181 = &v50;
    v45 = v6;
    v183 = &v31;
    v150 = 4LL;
    v152 = 1LL;
    v154 = 1LL;
    v156 = 4LL;
    v158 = 4LL;
    v160 = 4LL;
    v162 = 1LL;
    v164 = 8LL;
    v166 = 8LL;
    v168 = 4LL;
    v46 = v7;
    v170 = 4LL;
    v47 = v8;
    v172 = 4LL;
    v174 = 4LL;
    v176 = 4LL;
    v48 = v10;
    v178 = 4LL;
    v49 = v15;
    v180 = 4LL;
    v50 = v12;
    v182 = 4LL;
    v184 = 4LL;
    v27 = *(_BYTE *)(a1 + 872);
    v185 = &v27;
    v51 = *(_DWORD *)(a1 + 876);
    v187 = &v51;
    v52 = *(_DWORD *)(a1 + 880);
    v189 = &v52;
    v53 = *(_DWORD *)(a1 + 884);
    v191 = &v53;
    v54 = *(_DWORD *)(a1 + 888);
    v193 = &v54;
    v55 = *(_DWORD *)(a1 + 892);
    v195 = &v55;
    v56 = *(_DWORD *)(a1 + 896);
    v197 = &v56;
    v57 = *(_DWORD *)(a1 + 900);
    v199 = &v57;
    v58 = *(_DWORD *)(a1 + 904);
    v201 = &v58;
    v59 = *(_DWORD *)(a1 + 908);
    v203 = &v59;
    v60 = *(_DWORD *)(a1 + 912);
    v205 = &v60;
    v61 = *(_DWORD *)(a1 + 916);
    v207 = &v61;
    v62 = *(_DWORD *)(a1 + 920);
    v209 = &v62;
    v63 = *(_DWORD *)(a1 + 924);
    v211 = &v63;
    v64 = *(_DWORD *)(a1 + 928);
    v213 = &v64;
    v65 = *(_DWORD *)(a1 + 932);
    v215 = &v65;
    v16 = *(_DWORD *)(a1 + 936);
    v186 = 1LL;
    v188 = 4LL;
    v190 = 4LL;
    v192 = 4LL;
    v194 = 4LL;
    v196 = 4LL;
    v198 = 4LL;
    v200 = 4LL;
    v202 = 4LL;
    v204 = 4LL;
    v206 = 4LL;
    v208 = 4LL;
    v210 = 4LL;
    v212 = 4LL;
    v214 = 4LL;
    v216 = 4LL;
    v66 = v16;
    v217 = &v66;
    v67 = *(_DWORD *)(a1 + 940);
    v219 = &v67;
    v68 = *(_DWORD *)(a1 + 944);
    v221 = &v68;
    v69 = *(_DWORD *)(a1 + 1008);
    v223 = &v69;
    v70 = *(_DWORD *)(a1 + 1012);
    v225 = &v70;
    v71 = *(_DWORD *)(a1 + 1044);
    v227 = &v71;
    v72 = *(_DWORD *)(a1 + 1048);
    v229 = &v72;
    v73 = *(_DWORD *)(a1 + 1052);
    v231 = &v73;
    v74 = *(_DWORD *)(a1 + 1056);
    v233 = &v74;
    v75 = *(_DWORD *)(a1 + 1060);
    v235 = &v75;
    v76 = *(_DWORD *)(a1 + 1064);
    v237 = &v76;
    v77 = *(_DWORD *)(a1 + 1068);
    v239 = &v77;
    v78 = *(_DWORD *)(a1 + 1072);
    v241 = &v78;
    v79 = *(_DWORD *)(a1 + 948);
    v243 = &v79;
    v80 = *(_DWORD *)(a1 + 952);
    v245 = &v80;
    v81 = *(_DWORD *)(a1 + 992);
    v247 = &v81;
    v82 = *(_DWORD *)(a1 + 1076);
    v218 = 4LL;
    v220 = 4LL;
    v222 = 4LL;
    v224 = 4LL;
    v226 = 4LL;
    v228 = 4LL;
    v230 = 4LL;
    v232 = 4LL;
    v234 = 4LL;
    v236 = 4LL;
    v238 = 4LL;
    v240 = 4LL;
    v242 = 4LL;
    v244 = 4LL;
    v246 = 4LL;
    v248 = 4LL;
    v250 = 4LL;
    v249 = &v82;
    v83 = *(_DWORD *)(a1 + 1080);
    v251 = &v83;
    v84 = *(_DWORD *)(a1 + 956);
    v253 = &v84;
    v85 = *(_DWORD *)(a1 + 960);
    v255 = &v85;
    v86 = *(_DWORD *)(a1 + 996);
    v257 = &v86;
    v87 = *(_DWORD *)(a1 + 1084);
    v259 = &v87;
    v88 = *(_DWORD *)(a1 + 1088);
    v261 = &v88;
    v89 = *(_DWORD *)(a1 + 968);
    v263 = &v89;
    v90 = *(_DWORD *)(a1 + 972);
    v265 = &v90;
    v91 = *(_DWORD *)(a1 + 1096);
    v267 = &v91;
    v92 = *(_DWORD *)(a1 + 1100);
    v269 = &v92;
    v93 = *(_DWORD *)(a1 + 964);
    v271 = &v93;
    v94 = *(_DWORD *)(a1 + 1092);
    v273 = &v94;
    v95 = *(_DWORD *)(a1 + 976);
    v275 = &v95;
    v96 = *(_DWORD *)(a1 + 980);
    v277 = &v96;
    v97 = *(_DWORD *)(a1 + 1000);
    v279 = &v97;
    v98 = *(_DWORD *)(a1 + 1104);
    v252 = 4LL;
    v254 = 4LL;
    v256 = 4LL;
    v258 = 4LL;
    v260 = 4LL;
    v262 = 4LL;
    v264 = 4LL;
    v266 = 4LL;
    v268 = 4LL;
    v270 = 4LL;
    v272 = 4LL;
    v274 = 4LL;
    v276 = 4LL;
    v278 = 4LL;
    v280 = 4LL;
    v281 = &v98;
    v99 = *(_DWORD *)(a1 + 1108);
    v283 = &v99;
    v100 = *(_DWORD *)(a1 + 984);
    v285 = &v100;
    v101 = *(_DWORD *)(a1 + 988);
    v287 = &v101;
    v102 = *(_DWORD *)(a1 + 1004);
    v289 = &v102;
    v103 = *(_DWORD *)(a1 + 1112);
    v291 = &v103;
    v104 = *(_DWORD *)(a1 + 1116);
    v293 = &v104;
    v105 = *(_DWORD *)(a1 + 1120);
    v295 = &v105;
    v106 = *(_DWORD *)(a1 + 1124);
    v297 = &v106;
    v107 = *(_DWORD *)(a1 + 1248);
    v299 = &v107;
    v301 = &v108;
    v303 = &v109;
    v110 = v28;
    v305 = &v110;
    v111 = (unsigned __int8)v17;
    v307 = &v111;
    v112 = v13;
    v309 = &v112;
    v282 = 4LL;
    v284 = 4LL;
    v286 = 4LL;
    v288 = 4LL;
    v290 = 4LL;
    v292 = 4LL;
    v294 = 4LL;
    v296 = 4LL;
    v298 = 4LL;
    v300 = 4LL;
    v108 = v18;
    v302 = 4LL;
    v109 = v19;
    v304 = 4LL;
    v306 = 4LL;
    v308 = 4LL;
    v310 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1400704F0,
      (unsigned __int8 *)dword_14006915D,
      v17,
      v19,
      0x64u,
      &v117);
  }
  *(_QWORD *)(a1 + 876) = 0LL;
  *(_QWORD *)(a1 + 912) = 0LL;
  *(_QWORD *)(a1 + 920) = 0LL;
  *(_QWORD *)(a1 + 928) = 0LL;
  *(_QWORD *)(a1 + 936) = 0LL;
  *(_DWORD *)(a1 + 944) = 0;
  if ( *(_BYTE *)(a1 + 1164) )
  {
    *(_QWORD *)(a1 + 948) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 1165) )
  {
    *(_QWORD *)(a1 + 968) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 1166) )
  {
    *(_DWORD *)(a1 + 964) = 0;
  }
  if ( (unsigned int)Feature_ROCSEDSDP__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_QWORD *)(a1 + 956) = 0LL;
  }
  if ( (unsigned int)Feature_RTOFRS__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_QWORD *)(a1 + 976) = 0LL;
  }
  result = Feature_CRSTI__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    *(_QWORD *)(a1 + 984) = 0LL;
    *(_QWORD *)(a1 + 884) = 0LL;
    *(_QWORD *)(a1 + 892) = 0LL;
    *(_QWORD *)(a1 + 900) = 0LL;
    *(_DWORD *)(a1 + 908) = 0;
  }
  *(_BYTE *)(a1 + 872) = 0;
  return result;
}
