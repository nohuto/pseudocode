/*
 * XREFs of GetFeatureDescriptor @ 0x180182A7C
 * Callers:
 *     AreExternalFeatureDependenciesEnabled @ 0x1801829D0 (AreExternalFeatureDependenciesEnabled.c)
 * Callees:
 *     <none>
 */

_UNKNOWN **__fastcall GetFeatureDescriptor(unsigned int a1)
{
  unsigned int v1; // ecx
  unsigned int v2; // ecx
  unsigned int v3; // ecx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  _UNKNOWN **result; // rax
  _UNKNOWN **v7; // rdx
  bool v8; // zf
  bool v9; // zf
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  unsigned int v48; // ecx
  unsigned int v49; // ecx
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  unsigned int v52; // ecx
  unsigned int v53; // ecx
  unsigned int v54; // ecx
  unsigned int v55; // ecx
  unsigned int v56; // ecx
  unsigned int v57; // ecx
  unsigned int v58; // ecx
  unsigned int v59; // ecx
  unsigned int v60; // ecx
  unsigned int v61; // ecx
  unsigned int v62; // ecx
  unsigned int v63; // ecx
  unsigned int v64; // ecx
  unsigned int v65; // ecx
  unsigned int v66; // ecx
  unsigned int v67; // ecx
  unsigned int v68; // ecx
  unsigned int v69; // ecx
  unsigned int v70; // ecx
  unsigned int v71; // ecx
  unsigned int v72; // ecx
  unsigned int v73; // ecx
  unsigned int v74; // ecx
  unsigned int v75; // ecx
  unsigned int v76; // ecx
  unsigned int v77; // ecx
  unsigned int v78; // ecx
  unsigned int v79; // ecx
  unsigned int v80; // ecx
  unsigned int v81; // ecx
  unsigned int v82; // ecx
  unsigned int v83; // ecx
  unsigned int v84; // ecx
  unsigned int v85; // ecx
  unsigned int v86; // ecx
  unsigned int v87; // ecx
  unsigned int v88; // ecx
  unsigned int v89; // ecx
  unsigned int v90; // ecx
  unsigned int v91; // ecx
  unsigned int v92; // ecx
  unsigned int v93; // ecx
  unsigned int v94; // ecx
  unsigned int v95; // ecx
  unsigned int v96; // ecx
  unsigned int v97; // ecx
  unsigned int v98; // ecx
  unsigned int v99; // ecx
  unsigned int v100; // ecx
  unsigned int v101; // ecx
  unsigned int v102; // ecx
  unsigned int v103; // ecx
  unsigned int v104; // ecx
  unsigned int v105; // ecx
  unsigned int v106; // ecx
  unsigned int v107; // ecx
  unsigned int v108; // ecx
  unsigned int v109; // ecx
  unsigned int v110; // ecx
  unsigned int v111; // ecx
  unsigned int v112; // ecx
  unsigned int v113; // ecx
  unsigned int v114; // ecx
  unsigned int v115; // ecx
  unsigned int v116; // ecx
  unsigned int v117; // ecx
  unsigned int v118; // ecx
  unsigned int v119; // ecx
  unsigned int v120; // ecx
  unsigned int v121; // ecx
  unsigned int v122; // ecx
  unsigned int v123; // ecx
  unsigned int v124; // ecx
  unsigned int v125; // ecx
  unsigned int v126; // ecx
  unsigned int v127; // ecx
  unsigned int v128; // ecx
  unsigned int v129; // ecx
  unsigned int v130; // ecx
  unsigned int v131; // ecx
  unsigned int v132; // ecx
  unsigned int v133; // ecx
  unsigned int v134; // ecx
  unsigned int v135; // ecx
  unsigned int v136; // ecx
  unsigned int v137; // ecx
  unsigned int v138; // ecx
  unsigned int v139; // ecx
  unsigned int v140; // ecx
  unsigned int v141; // ecx
  unsigned int v142; // ecx
  unsigned int v143; // ecx
  unsigned int v144; // ecx
  unsigned int v145; // ecx
  unsigned int v146; // ecx
  unsigned int v147; // ecx
  unsigned int v148; // ecx
  unsigned int v149; // ecx
  unsigned int v150; // ecx
  unsigned int v151; // ecx
  unsigned int v152; // ecx
  unsigned int v153; // ecx
  unsigned int v154; // ecx
  unsigned int v155; // ecx
  unsigned int v156; // ecx
  unsigned int v157; // ecx
  unsigned int v158; // ecx
  unsigned int v159; // ecx
  unsigned int v160; // ecx
  unsigned int v161; // ecx
  unsigned int v162; // ecx
  unsigned int v163; // ecx
  unsigned int v164; // ecx
  unsigned int v165; // ecx
  unsigned int v166; // ecx
  unsigned int v167; // ecx
  unsigned int v168; // ecx
  unsigned int v169; // ecx
  unsigned int v170; // ecx
  unsigned int v171; // ecx
  unsigned int v172; // ecx
  unsigned int v173; // ecx
  unsigned int v174; // ecx
  unsigned int v175; // ecx
  unsigned int v176; // ecx
  unsigned int v177; // ecx
  unsigned int v178; // ecx
  unsigned int v179; // ecx
  unsigned int v180; // ecx
  unsigned int v181; // ecx
  unsigned int v182; // ecx
  unsigned int v183; // ecx
  unsigned int v184; // ecx
  unsigned int v185; // ecx
  unsigned int v186; // ecx
  unsigned int v187; // ecx
  unsigned int v188; // ecx
  unsigned int v189; // ecx
  unsigned int v190; // ecx
  unsigned int v191; // ecx
  unsigned int v192; // ecx
  unsigned int v193; // ecx
  unsigned int v194; // ecx
  unsigned int v195; // ecx
  unsigned int v196; // ecx
  unsigned int v197; // ecx
  unsigned int v198; // ecx
  unsigned int v199; // ecx
  unsigned int v200; // ecx
  unsigned int v201; // ecx
  unsigned int v202; // ecx
  unsigned int v203; // ecx
  unsigned int v204; // ecx
  unsigned int v205; // ecx
  unsigned int v206; // ecx
  unsigned int v207; // ecx
  unsigned int v208; // ecx
  unsigned int v209; // ecx
  unsigned int v210; // ecx
  unsigned int v211; // ecx
  unsigned int v212; // ecx
  unsigned int v213; // ecx
  unsigned int v214; // ecx
  unsigned int v215; // ecx
  unsigned int v216; // ecx
  unsigned int v217; // ecx
  unsigned int v218; // ecx
  unsigned int v219; // ecx
  unsigned int v220; // ecx
  unsigned int v221; // ecx
  unsigned int v222; // ecx
  unsigned int v223; // ecx
  unsigned int v224; // ecx
  unsigned int v225; // ecx
  unsigned int v226; // ecx
  unsigned int v227; // ecx
  unsigned int v228; // ecx
  unsigned int v229; // ecx
  unsigned int v230; // ecx
  unsigned int v231; // ecx
  unsigned int v232; // ecx
  unsigned int v233; // ecx
  unsigned int v234; // ecx
  unsigned int v235; // ecx
  unsigned int v236; // ecx
  unsigned int v237; // ecx
  unsigned int v238; // ecx
  unsigned int v239; // ecx
  unsigned int v240; // ecx
  unsigned int v241; // ecx
  unsigned int v242; // ecx
  unsigned int v243; // ecx
  unsigned int v244; // ecx
  unsigned int v245; // ecx
  unsigned int v246; // ecx
  unsigned int v247; // ecx
  unsigned int v248; // ecx
  unsigned int v249; // ecx
  unsigned int v250; // ecx
  unsigned int v251; // ecx
  unsigned int v252; // ecx
  unsigned int v253; // ecx
  unsigned int v254; // ecx
  unsigned int v255; // ecx
  unsigned int v256; // ecx
  unsigned int v257; // ecx
  unsigned int v258; // ecx
  unsigned int v259; // ecx
  unsigned int v260; // ecx
  unsigned int v261; // ecx
  unsigned int v262; // ecx
  unsigned int v263; // ecx
  unsigned int v264; // ecx
  unsigned int v265; // ecx
  unsigned int v266; // ecx
  unsigned int v267; // ecx
  unsigned int v268; // ecx
  unsigned int v269; // ecx
  unsigned int v270; // ecx
  unsigned int v271; // ecx
  unsigned int v272; // ecx
  unsigned int v273; // ecx
  unsigned int v274; // ecx
  unsigned int v275; // ecx
  unsigned int v276; // ecx
  unsigned int v277; // ecx
  unsigned int v278; // ecx
  unsigned int v279; // ecx
  unsigned int v280; // ecx
  unsigned int v281; // ecx
  unsigned int v282; // ecx
  unsigned int v283; // ecx
  unsigned int v284; // ecx
  unsigned int v285; // ecx
  unsigned int v286; // ecx
  unsigned int v287; // ecx
  unsigned int v288; // ecx
  unsigned int v289; // ecx
  unsigned int v290; // ecx
  unsigned int v291; // ecx
  unsigned int v292; // ecx
  unsigned int v293; // ecx
  unsigned int v294; // ecx
  unsigned int v295; // ecx
  unsigned int v296; // ecx
  unsigned int v297; // ecx
  unsigned int v298; // ecx
  unsigned int v299; // ecx
  unsigned int v300; // ecx
  unsigned int v301; // ecx
  unsigned int v302; // ecx
  unsigned int v303; // ecx
  unsigned int v304; // ecx
  unsigned int v305; // ecx
  unsigned int v306; // ecx
  unsigned int v307; // ecx
  unsigned int v308; // ecx
  unsigned int v309; // ecx
  unsigned int v310; // ecx
  unsigned int v311; // ecx
  unsigned int v312; // ecx
  unsigned int v313; // ecx
  unsigned int v314; // ecx
  unsigned int v315; // ecx
  unsigned int v316; // ecx
  unsigned int v317; // ecx
  unsigned int v318; // ecx
  unsigned int v319; // ecx
  unsigned int v320; // ecx
  unsigned int v321; // ecx
  unsigned int v322; // ecx
  unsigned int v323; // ecx
  unsigned int v324; // ecx
  unsigned int v325; // ecx
  unsigned int v326; // ecx
  unsigned int v327; // ecx
  unsigned int v328; // ecx
  unsigned int v329; // ecx
  unsigned int v330; // ecx
  unsigned int v331; // ecx
  unsigned int v332; // ecx
  unsigned int v333; // ecx
  unsigned int v334; // ecx
  unsigned int v335; // ecx
  unsigned int v336; // ecx
  unsigned int v337; // ecx
  unsigned int v338; // ecx
  unsigned int v339; // ecx
  unsigned int v340; // ecx
  unsigned int v341; // ecx
  unsigned int v342; // ecx
  unsigned int v343; // ecx
  unsigned int v344; // ecx
  unsigned int v345; // ecx
  unsigned int v346; // ecx
  unsigned int v347; // ecx
  unsigned int v348; // ecx
  unsigned int v349; // ecx
  unsigned int v350; // ecx
  unsigned int v351; // ecx
  bool v352; // zf
  unsigned int v353; // ecx
  unsigned int v354; // ecx
  unsigned int v355; // ecx
  unsigned int v356; // ecx
  unsigned int v357; // ecx
  unsigned int v358; // ecx
  unsigned int v359; // ecx
  unsigned int v360; // ecx
  unsigned int v361; // ecx
  unsigned int v362; // ecx
  unsigned int v363; // ecx
  unsigned int v364; // ecx
  unsigned int v365; // ecx
  unsigned int v366; // ecx
  unsigned int v367; // ecx
  unsigned int v368; // ecx
  unsigned int v369; // ecx
  unsigned int v370; // ecx
  unsigned int v371; // ecx
  unsigned int v372; // ecx
  unsigned int v373; // ecx
  unsigned int v374; // ecx
  unsigned int v375; // ecx
  unsigned int v376; // ecx
  unsigned int v377; // ecx
  unsigned int v378; // ecx
  unsigned int v379; // ecx
  unsigned int v380; // ecx
  unsigned int v381; // ecx
  unsigned int v382; // ecx
  unsigned int v383; // ecx
  unsigned int v384; // ecx
  unsigned int v385; // ecx
  unsigned int v386; // ecx
  unsigned int v387; // ecx

  if ( a1 > 0x37EA9A2 )
  {
    if ( a1 > 0x3AE4E59 )
    {
      if ( a1 > 0x3C0183A )
      {
        if ( a1 > 0x3CB63A1 )
        {
          if ( a1 > 0x3D1C46B )
          {
            if ( a1 <= 0x3D7F9F9 )
            {
              if ( a1 == 64485881 )
                return &Feature_Servicing_PlayReady_SWDRMFallback__private_descriptor;
              if ( a1 > 0x3D50453 )
              {
                if ( a1 <= 0x3D6409B )
                {
                  if ( a1 == 64372891 )
                    return &Feature_NXTWindows365_CrashpadCrashDumpCapture__private_descriptor;
                  v372 = a1 - 64305957;
                  if ( !v372 )
                    return &Feature_64305957__private_descriptor;
                  v373 = v372 - 7717;
                  if ( !v373 )
                    return &Feature_NXTLaunchPairingHIDDiagnostics__private_descriptor;
                  v374 = v373 - 37796;
                  if ( v374 )
                  {
                    v375 = v374 - 21416;
                    if ( !v375 )
                      return &Feature_NXTWindows365_CrashpadMonitoring__private_descriptor;
                    if ( v375 == 4 )
                      return &Feature_NXTWindows365_CrashReporting__private_descriptor;
                    return 0LL;
                  }
                  return (_UNKNOWN **)&_te__private_descriptor;
                }
                switch ( a1 )
                {
                  case 0x3D68E6Au:
                    return &Feature_NXTWebAppsWallpaperRefresh__private_descriptor;
                  case 0x3D6931Cu:
                    return &Feature_NXTWebAppsWiFiPasswordReveal__private_descriptor;
                  case 0x3D6D854u:
                    return &Feature_64411732__private_descriptor;
                  case 0x3D6EFB9u:
                    return &Feature_RDP_BlendedSignInEnrollmentRefresh__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_Servicing_SkipSystemAccountProfileSeparation__private_descriptor;
                v8 = a1 == 64435385;
              }
              else
              {
                if ( a1 == 64291923 )
                  return &Feature_NXTWindows365_FixAuthParentWindowHandle__private_descriptor;
                if ( a1 <= 0x3D308AB )
                {
                  if ( a1 == 64161963 )
                    return (_UNKNOWN **)&_te__private_descriptor;
                  v367 = a1 - 64115301;
                  if ( !v367 )
                    return &Feature_NXTVolumeCapabilityStrongRef__private_descriptor;
                  v368 = v367 - 22287;
                  if ( !v368 )
                    return (_UNKNOWN **)&_te__private_descriptor;
                  v369 = v368 - 14585;
                  if ( !v369 )
                    return &Feature_LVTVD__private_descriptor;
                  v370 = v369 - 364;
                  if ( !v370 )
                    return &Feature_64152537__private_descriptor;
                  v371 = v370 - 16;
                  if ( !v371 )
                    return &Feature_64152553__private_descriptor;
                  v9 = v371 == 1194;
                  goto LABEL_2772;
                }
                switch ( a1 )
                {
                  case 0x3D37C55u:
                    return &Feature_NXTWindows365_MultipathStringUpdate__private_descriptor;
                  case 0x3D4C59Fu:
                    return &Feature_64275871__private_descriptor;
                  case 0x3D4CB92u:
                    return &Feature_64277394__private_descriptor;
                  case 0x3D4CCB9u:
                    return &Feature_NXTWindows365_LowLevelUSBRedirection_ActiveConnectionUpdates__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_NXTRetryFirstNavigationAfterStandby__private_descriptor;
                v8 = a1 == 64280998;
              }
              goto LABEL_3000;
            }
            if ( a1 > 0x3DA2D60 )
            {
              if ( a1 <= 0x3DC19DC )
              {
                if ( a1 == 64756188 )
                  return &Feature_BaseOS_BugFixes_64756188__private_descriptor;
                v380 = a1 - 64687064;
                if ( !v380 )
                  return &Feature_NXTWindows365_EtwEventCollection__private_descriptor;
                v381 = v380 - 47684;
                if ( !v381 )
                  return &Feature_64734748__private_descriptor;
                v382 = v381 - 21420;
                if ( !v382 )
                  return &Feature_BaseOS_BugFixes_64756168__private_descriptor;
                v383 = v382 - 5;
                if ( !v383 )
                  return &Feature_BaseOS_BugFixes_64756173__private_descriptor;
                if ( v383 == 13 )
                  return &Feature_BaseOS_BugFixes_64756186__private_descriptor;
                return 0LL;
              }
              v384 = a1 - 64756190;
              if ( !v384 )
                return &Feature_BaseOS_BugFixes_64756190__private_descriptor;
              v385 = v384 - 19647;
              if ( !v385 )
                return &Feature_64775837__private_descriptor;
              v386 = v385 - 168527;
              if ( !v386 )
                return &Feature_64944364__private_descriptor;
              v387 = v386 - 3;
              if ( !v387 )
                return &Feature_64944367__private_descriptor;
              if ( v387 == 1 )
                return &Feature_64944368__private_descriptor;
              return 0LL;
            }
            if ( a1 == 64630112 )
              return &Feature_64630112__private_descriptor;
            if ( a1 > 0x3D8CC1A )
            {
              switch ( a1 )
              {
                case 0x3D8E212u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x3D8FF80u:
                  return &Feature_WinActZeroStateSlotTipsExp__private_descriptor;
                case 0x3D90473u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x3DA0887u:
                  return &Feature_Servicing_IntelArithmeticOverflowWorkaround__private_descriptor;
              }
              result = 0LL;
              v7 = &Feature_LiveCaptionsTranscriptRecordingLength__private_descriptor;
              v8 = a1 == 64630108;
              goto LABEL_3000;
            }
            if ( a1 == 64539674 )
              return &Feature_XDR_CBF_1D__private_descriptor;
            v376 = a1 - 64495069;
            if ( !v376 )
              return &Feature_XDRMSEDGE__private_descriptor;
            v377 = v376 - 10625;
            if ( !v377 )
              return &Feature_NXTWallpaperImageProcessingImprovements__private_descriptor;
            v378 = v377 - 26830;
            if ( !v378 )
              return &Feature_64532524__private_descriptor;
            v379 = v378 - 1;
            if ( !v379 )
              return (_UNKNOWN **)&_te__private_descriptor;
            v353 = v379 - 1;
            v352 = v353 == 0;
          }
          else
          {
            if ( a1 == 64078955 )
              return &Feature_WebView2SdkPrerelease_4255__private_descriptor;
            if ( a1 > 0x3CEB740 )
            {
              if ( a1 > 0x3D10D1F )
              {
                if ( a1 > 0x3D14341 )
                {
                  v363 = a1 - 64045895;
                  if ( !v363 )
                    return &Feature_ConfLabUx__private_descriptor;
                  v364 = v363 - 8;
                  if ( !v364 )
                    return &Feature_TestPerfExp__private_descriptor;
                  v365 = v364 - 4;
                  if ( !v365 )
                    return &Feature_LocGateNum__private_descriptor;
                  v366 = v365 - 5;
                  if ( !v366 )
                    return &Feature_UexValConf4__private_descriptor;
                  if ( v366 == 7 )
                    return &Feature_GateImpLoc__private_descriptor;
                }
                else
                {
                  if ( a1 == 64045889 )
                    return &Feature_ImpTestAcc__private_descriptor;
                  v359 = a1 - 64045805;
                  if ( !v359 )
                    return &Feature_AccGateVal__private_descriptor;
                  v360 = v359 - 38;
                  if ( !v360 )
                    return &Feature_LabConfImp__private_descriptor;
                  v361 = v360 - 34;
                  if ( !v361 )
                    return &Feature_PerfTocVal__private_descriptor;
                  v362 = v361 - 5;
                  if ( !v362 )
                    return &Feature_UxExpTest3__private_descriptor;
                  if ( v362 == 3 )
                    return &Feature_ValNumLoc__private_descriptor;
                }
                return 0LL;
              }
              if ( a1 == 64032031 )
                return &Feature_64032031__private_descriptor;
              if ( a1 <= 0x3D080C4 )
              {
                if ( a1 == 63996100 )
                  return &Feature_WebView2SdkFlighting__private_descriptor;
                v354 = a1 - 63896956;
                if ( !v354 )
                  return &Feature_XDR_BAH__private_descriptor;
                v355 = v354 - 5;
                if ( !v355 )
                  return &Feature_XDREPTCPS__private_descriptor;
                v356 = v355 - 12251;
                if ( !v356 )
                  return &Feature_63909212__private_descriptor;
                v357 = v356 - 38288;
                if ( !v357 )
                  return &Feature_FeaturePreviewOptinV1__private_descriptor;
                v358 = v357 - 26722;
                if ( v358 )
                {
                  if ( v358 == 19247 )
                    return &Feature_Servicing_WinAppSdkDispatcherQueueCaptureErrorContext20__private_descriptor;
                  return 0LL;
                }
                return (_UNKNOWN **)&_te__private_descriptor;
              }
              switch ( a1 )
              {
                case 0x3D08193u:
                  return &Feature_WebView2SdkNext_4191__private_descriptor;
                case 0x3D09535u:
                  return &Feature_64001333__private_descriptor;
                case 0x3D0E24Du:
                  return &Feature_64021069__private_descriptor;
                case 0x3D0E3E1u:
                  return &Feature_NXTWindows365_MiniDumpCaptureService__private_descriptor;
              }
              result = 0LL;
              v7 = &Feature_64031320__private_descriptor;
              v8 = a1 == 64031320;
              goto LABEL_3000;
            }
            if ( a1 == 63878976 )
              return &Feature_NXTWindows365_ConnectionTelemetryImprovements__private_descriptor;
            if ( a1 > 0x3CC0375 )
            {
              if ( a1 > 0x3CCEF9E )
              {
                switch ( a1 )
                {
                  case 0x3CD527Bu:
                  case 0x3CDBC2Du:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3CE5D63u:
                    return &Feature_NXTLaunchPairingImprovements__private_descriptor;
                  case 0x3CE6AFAu:
                    return &Feature_UdkUsesAIFabricCBSVersion2X__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_63868969__private_descriptor;
                v8 = a1 == 63868969;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x3CCEF9Eu:
                    return &Feature_InputSwitcherResourceReloadOnThreadReuse__private_descriptor;
                  case 0x3CC0376u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3CC70B2u:
                    return &Feature_LockReliabilityMeasuresWave2__private_descriptor;
                  case 0x3CC91F2u:
                    return &Feature_WinActPhoneLinkActionsDocked__private_descriptor;
                  case 0x3CCB993u:
                    return &Feature_63748499__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_Servicing_PlayReady_PlumbMoreCorrelationID__private_descriptor;
                v8 = a1 == 63755806;
              }
              goto LABEL_3000;
            }
            if ( a1 == 63701877 )
              return (_UNKNOWN **)&_te__private_descriptor;
            if ( a1 <= 0x3CBACFA )
            {
              if ( a1 == 63679738 )
                return &Feature_63679738__private_descriptor;
              v344 = a1 - 63663245;
              if ( !v344 )
                return &Feature_63663245__private_descriptor;
              v345 = v344 - 469;
              if ( !v345 )
                return &Feature_Standalone_27_07_NonSec__private_descriptor;
              v346 = v345 - 2;
              if ( !v346 )
                return &Feature_Standalone_27_08_NonSec__private_descriptor;
              v347 = v346 - 1;
              if ( !v347 )
                return &Feature_Standalone_27_09_NonSec__private_descriptor;
              v348 = v347 - 1;
              if ( !v348 )
                return &Feature_Standalone_27_10_NonSec__private_descriptor;
              if ( v348 == 1 )
                return &Feature_Standalone_27_11_NonSec__private_descriptor;
              return 0LL;
            }
            v349 = a1 - 63683583;
            if ( !v349 )
              return &Feature_63683583__private_descriptor;
            v350 = v349 - 400;
            if ( !v350 )
              return &Feature_63683983__private_descriptor;
            v351 = v350 - 9015;
            if ( !v351 )
              return &Feature_ConsumerOobeMSAAndLocalAppExtensionReadiness_ShellHost__private_descriptor;
            v353 = v351 - 8877;
            v352 = v353 == 0;
          }
          if ( v352 )
            return (_UNKNOWN **)&_te__private_descriptor;
          v9 = v353 == 1;
        }
        else
        {
          if ( a1 == 63660961 )
            return &Feature_SL_1__private_descriptor;
          if ( a1 > 0x3C60761 )
          {
            if ( a1 > 0x3C87D4D )
            {
              if ( a1 > 0x3CA2A63 )
              {
                if ( a1 <= 0x3CA4957 )
                {
                  if ( a1 != 63588695 )
                  {
                    v340 = a1 - 63580879;
                    if ( !v340 )
                      return &Feature_UCPD_63580879__private_descriptor;
                    v341 = v340 - 11;
                    if ( !v341 )
                      return &Feature_UCPD_63580890__private_descriptor;
                    v342 = v341 - 9;
                    if ( !v342 )
                      return &Feature_UCPD_63580899__private_descriptor;
                    v343 = v342 - 23;
                    if ( !v343 )
                      return &Feature_UCPD_63580922__private_descriptor;
                    if ( v343 == 5566 )
                      return &Feature_WinActActionDecorationDocked__private_descriptor;
                    return 0LL;
                  }
                  return (_UNKNOWN **)&_te__private_descriptor;
                }
                switch ( a1 )
                {
                  case 0x3CA52A1u:
                    return &Feature_NXTWindows365_FixForClippedCpcMenu__private_descriptor;
                  case 0x3CB1E83u:
                    return &Feature_NXTWebAppsQuickSettingsListNullViewModelFix__private_descriptor;
                  case 0x3CB30D8u:
                    return &Feature_NXTWindows365_AllyBugfixesFor2610__private_descriptor;
                  case 0x3CB3325u:
                    return &Feature_SWT_PM__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_63657919__private_descriptor;
                v8 = a1 == 63657919;
              }
              else
              {
                if ( a1 == 63580771 )
                  return &Feature_UCPD_63580771__private_descriptor;
                if ( a1 > 0x3C9540A )
                {
                  switch ( a1 )
                  {
                    case 0x3C965C3u:
                      return &Feature_Veltest_OnReboot_EBD_Variants_Payload__private_descriptor;
                    case 0x3C98316u:
                      return &Feature_63537942__private_descriptor;
                    case 0x3C9AE59u:
                      return &Feature_TenantBrandingNxtLoginFix__private_descriptor;
                    case 0x3C9F68Eu:
                      return (_UNKNOWN **)&_te__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_NXTWindows365_OptimizedVideoPositionBugfix__private_descriptor;
                  v8 = a1 == 63570968;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x3C9540Au:
                      return &Feature_BatteryChargeLimitV2Support__private_descriptor;
                    case 0x3C89E11u:
                      return &Feature_NXTUpdateScanNetworkError__private_descriptor;
                    case 0x3C8A005u:
                      return &Feature_63479813__private_descriptor;
                    case 0x3C8D984u:
                      return &Feature_Servicing_WinAppSdkCompositionEngine2609__private_descriptor;
                    case 0x3C909AFu:
                      return &Feature_63506863__private_descriptor;
                    case 0x3C912B8u:
                      return &Feature_NXTWindows365_SpeculationAuthenticationFix__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_FixOnUrlChangedCrash__private_descriptor;
                  v8 = a1 == 63510274;
                }
              }
            }
            else
            {
              if ( a1 == 63470925 )
                return &Feature_WindowsUpdateSystemTrayIcon__private_descriptor;
              if ( a1 > 0x3C71A8A )
              {
                if ( a1 <= 0x3C7F498 )
                {
                  switch ( a1 )
                  {
                    case 0x3C7F498u:
                      return &Feature_Servicing_WinAppSdkXamlCoreShutdownFactoryCacheRace20__private_descriptor;
                    case 0x3C71A8Cu:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x3C7443Eu:
                      return &Feature_LiveCaptionsIncludeScreenReaderAudio__private_descriptor;
                    case 0x3C7B7ADu:
                      return &Feature_63420333__private_descriptor;
                    case 0x3C7C0CCu:
                      return &Feature_NXTRegisterHotkeysBeforeCommandLaunch__private_descriptor;
                  }
                  v9 = a1 == 63434240;
                  goto LABEL_2772;
                }
                switch ( a1 )
                {
                  case 0x3C7F499u:
                    return &Feature_Servicing_WinAppSdkCommandBarOverflowFractionalDpi20__private_descriptor;
                  case 0x3C81BF3u:
                    return &Feature_63446003__private_descriptor;
                  case 0x3C8540Fu:
                    return &Feature_63460367__private_descriptor;
                  case 0x3C87683u:
                    return &Feature_NXTWindows365_EnableRDPFileParsingWithPath__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_LockReliabilityMeasuresWave1__private_descriptor;
                v8 = a1 == 63470663;
              }
              else
              {
                if ( a1 == 63380106 )
                  return &Feature_63380106__private_descriptor;
                if ( a1 <= 0x3C655AE )
                {
                  if ( a1 == 63329710 )
                    return &Feature_NXTWindows365_AriaOfflineResilience__private_descriptor;
                  v335 = a1 - 63314916;
                  if ( !v335 )
                    return (_UNKNOWN **)&_te__private_descriptor;
                  v336 = v335 - 207;
                  if ( !v336 )
                    return &Feature_63315123__private_descriptor;
                  v337 = v336 - 7003;
                  if ( !v337 )
                    return (_UNKNOWN **)&_te__private_descriptor;
                  v338 = v337 - 39;
                  if ( !v338 )
                    return (_UNKNOWN **)&_te__private_descriptor;
                  v339 = v338 - 3575;
                  if ( !v339 )
                    return &Feature_63325740__private_descriptor;
                  v9 = v339 == 3504;
                  goto LABEL_2772;
                }
                switch ( a1 )
                {
                  case 0x3C6579Eu:
                    return &Feature_NXTWindows365_UseDeclarativeEventHandlers__private_descriptor;
                  case 0x3C6988Fu:
                    return &Feature_NXTCaptivePortalErrorPages__private_descriptor;
                  case 0x3C6B125u:
                    return &Feature_EssFprPeripherals__private_descriptor;
                  case 0x3C6F658u:
                    return &Feature_NXTWindows365_SignInNoInternetBugfix__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_63380104__private_descriptor;
                v8 = a1 == 63380104;
              }
            }
            goto LABEL_3000;
          }
          if ( a1 == 63309665 )
            return &Feature_OobeTransitionInfrastructure__private_descriptor;
          if ( a1 > 0x3C2E997 )
          {
            if ( a1 > 0x3C46D93 )
            {
              if ( a1 > 0x3C542D9 )
              {
                switch ( a1 )
                {
                  case 0x3C5500Bu:
                    return &Feature_63262731__private_descriptor;
                  case 0x3C5519Eu:
                    return &Feature_63263134__private_descriptor;
                  case 0x3C55746u:
                    return &Feature_Servicing_WinAppSdkAcsLafCheck__private_descriptor;
                  case 0x3C55D63u:
                    return &Feature_Servicing_WinAppSdkAcsUnpackedApi__private_descriptor;
                }
                v9 = a1 == 63304145;
                goto LABEL_2772;
              }
              switch ( a1 )
              {
                case 0x3C542D9u:
                  return &Feature_63259353__private_descriptor;
                case 0x3C4820Au:
                  return &Feature_NXTWebAppsLandingPageAuthFailed__private_descriptor;
                case 0x3C4B196u:
                  return &Feature_63222166__private_descriptor;
                case 0x3C4B9E7u:
                case 0x3C4C245u:
                  return (_UNKNOWN **)&_te__private_descriptor;
              }
              result = 0LL;
              v7 = &Feature_WinActZeroStateDiscoverability__private_descriptor;
              v8 = a1 == 63239377;
            }
            else
            {
              if ( a1 == 63204755 )
                return &Feature_RemoveActionWordsFromSearch__private_descriptor;
              if ( a1 <= 0x3C3846D )
              {
                if ( a1 == 63145069 )
                  return &Feature_CDSREM__private_descriptor;
                v330 = a1 - 63134429;
                if ( !v330 )
                  return &Feature_NXTWindows365_FixForDeviceCardScrollbar__private_descriptor;
                v331 = v330 - 934;
                if ( !v331 )
                  return &Feature_NXTWindows365_HangDetection__private_descriptor;
                v332 = v331 - 15;
                if ( v332 )
                {
                  v333 = v332 - 340;
                  if ( !v333 )
                    return &Feature_NXTDeviceReset_CloudPCDevicePolicy__private_descriptor;
                  v334 = v333 - 1748;
                  if ( v334 )
                  {
                    if ( v334 == 5188 )
                      return &Feature_63142654__private_descriptor;
                    return 0LL;
                  }
                }
                return (_UNKNOWN **)&_te__private_descriptor;
              }
              switch ( a1 )
              {
                case 0x3C38543u:
                  return &Feature_CDVTM__private_descriptor;
                case 0x3C3A108u:
                  return &Feature_63152392__private_descriptor;
                case 0x3C3A4F5u:
                  return &Feature_NXTDeviceResetOOBEBugfix__private_descriptor;
                case 0x3C40A5Bu:
                  return (_UNKNOWN **)&_te__private_descriptor;
              }
              result = 0LL;
              v7 = &Feature_UCPD_63192989__private_descriptor;
              v8 = a1 == 63192989;
            }
            goto LABEL_3000;
          }
          if ( a1 == 63105431 )
            return (_UNKNOWN **)&_te__private_descriptor;
          if ( a1 <= 0x3C18C3F )
          {
            if ( a1 == 63015999 )
              return &Feature_NXTTenantBrandingMimeValidation__private_descriptor;
            if ( a1 <= 0x3C0B33B )
            {
              if ( a1 != 62960443 )
              {
                v325 = a1 - 62922817;
                if ( !v325 )
                  return &Feature_62922817__private_descriptor;
                v326 = v325 - 294;
                if ( !v326 )
                  return &Feature_62923111__private_descriptor;
                v327 = v326 - 3242;
                if ( !v327 )
                  return &Feature_62926353__private_descriptor;
                v328 = v327 - 6100;
                if ( !v328 )
                  return &Feature_TaskbarEUIListView__private_descriptor;
                v329 = v328 - 20120;
                if ( !v329 )
                  return &Feature_62952573__private_descriptor;
                if ( v329 == 6 )
                  return &Feature_62952579__private_descriptor;
                return 0LL;
              }
              return (_UNKNOWN **)&_te__private_descriptor;
            }
            switch ( a1 )
            {
              case 0x3C0B74Au:
                return &Feature_ID62961482__private_descriptor;
              case 0x3C0E811u:
                return &Feature_ID62973969__private_descriptor;
              case 0x3C149B5u:
                return &Feature_Servicing_WinAppSdkHoverPointerSourceUpdateWhilePressed20__private_descriptor;
              case 0x3C178ADu:
                return &Feature_NXTWindows365_DisableAxBitmapPersistence__private_descriptor;
            }
            result = 0LL;
            v7 = &Feature_NXTWatermarkOOBEPlacementFix__private_descriptor;
            v8 = a1 == 63013937;
            goto LABEL_3000;
          }
          if ( a1 > 0x3C24B0D )
          {
            switch ( a1 )
            {
              case 0x3C288A6u:
                return &Feature_NXTWebAppsFluent3Upgrade__private_descriptor;
              case 0x3C29081u:
                return &Feature_RdpIddWindowedMonitorUpdates__private_descriptor;
              case 0x3C2B825u:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x3C2C821u:
                return &Feature_Servicing_WinAppSdkLiftedInputHaptics20__private_descriptor;
            }
            result = 0LL;
            v7 = &Feature_63099351__private_descriptor;
            v8 = a1 == 63099351;
            goto LABEL_3000;
          }
          switch ( a1 )
          {
            case 0x3C24B0Du:
            case 0x3C1BAAFu:
              return (_UNKNOWN **)&_te__private_descriptor;
            case 0x3C1CBB4u:
              return &Feature_NXTCaptivePortalReliability__private_descriptor;
            case 0x3C1CEE7u:
              return &Feature_63033063__private_descriptor;
            case 0x3C1E20Fu:
              return &Feature_NXTUpdateNotificationCoroutineLifetime__private_descriptor;
          }
          v9 = a1 == 63054314;
        }
LABEL_2772:
        if ( v9 )
          return (_UNKNOWN **)&_te__private_descriptor;
        return 0LL;
      }
      if ( a1 == 62920762 )
        return &Feature_62920762__private_descriptor;
      if ( a1 > 0x3B8B966 )
      {
        if ( a1 > 0x3BC5F14 )
        {
          if ( a1 > 0x3BD9A2E )
          {
            if ( a1 <= 0x3BE86F1 )
            {
              if ( a1 == 62818033 )
                return &Feature_Servicing_WinAppSdkXamlLoadDeferredResourceOptimization__private_descriptor;
              if ( a1 <= 0x3BDE3D1 )
              {
                if ( a1 == 62776273 )
                  return &Feature_Servicing_WinAppSdkXamlOptimizedCommandBarFlyoutUpdateCommands__private_descriptor;
                v320 = a1 - 62757423;
                if ( v320 )
                {
                  v321 = v320 - 45;
                  if ( v321 )
                  {
                    v322 = v321 - 1909;
                    if ( !v322 )
                      return &Feature_Servicing_WinAppSdkXamlOptimizedCommandBarInitialization__private_descriptor;
                    v323 = v322 - 1925;
                    if ( !v323 )
                      return &Feature_62761302__private_descriptor;
                    v324 = v323 - 946;
                    if ( !v324 )
                      return &Feature_62762248__private_descriptor;
                    if ( v324 == 9008 )
                      return &Feature_Servicing_WinAppSdkFixSideplacementFlyoutFlipPosition20__private_descriptor;
                    return 0LL;
                  }
                }
                return (_UNKNOWN **)&_te__private_descriptor;
              }
              switch ( a1 )
              {
                case 0x3BDF1DEu:
                  return &Feature_Servicing_WinAppSdkXamlInitGetMuxVersionCompileTime__private_descriptor;
                case 0x3BE05C5u:
                  return &Feature_Servicing_WinAppSdkXamlIconNoGridOptimization__private_descriptor;
                case 0x3BE079Fu:
                  return &Feature_Servicing_WinAppSdkDeliverDepartingInputOnDManipDrop20__private_descriptor;
                case 0x3BE15D4u:
                  return &Feature_Servicing_WinAppSdkXamlDeferStylePropertySetters__private_descriptor;
              }
              v9 = a1 == 62811009;
              goto LABEL_2772;
            }
            if ( a1 > 0x3BF16EF )
            {
              switch ( a1 )
              {
                case 0x3BF34DEu:
                  return &Feature_62862558__private_descriptor;
                case 0x3BF361Fu:
                  return &Feature_NXTWindows365_EnableFrontlineRebrand__private_descriptor;
                case 0x3BFDD31u:
                  return &Feature_NXTWindows365_UseShutdownPolicyForSessionTermination__private_descriptor;
                case 0x3BFE79Cu:
                  return &Feature_62908316__private_descriptor;
              }
              result = 0LL;
              v7 = &Feature_Servicing_WinAppSdkCompositionEngine20__private_descriptor;
              v8 = a1 == 62917618;
            }
            else
            {
              switch ( a1 )
              {
                case 0x3BF16EFu:
                  return &Feature_NXTWindows365_SwitchAllyBugfixesFor2609__private_descriptor;
                case 0x3BE8BDDu:
                  return &Feature_62819293__private_descriptor;
                case 0x3BEC03Du:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x3BEC4AEu:
                  return &Feature_Servicing_WinAppSdkXamlDeferContextFlyoutInit__private_descriptor;
                case 0x3BEF8E9u:
                  return &Feature_Servicing_WinAppSdkXamlDelayApplyStylesAfterCreationComplete__private_descriptor;
              }
              result = 0LL;
              v7 = &Feature_Servicing_WinAppSdkXamlReserveTrackerCollectionSpace__private_descriptor;
              v8 = a1 == 62849414;
            }
          }
          else
          {
            if ( a1 == 62757422 )
              return (_UNKNOWN **)&_te__private_descriptor;
            if ( a1 > 0x3BD1B2A )
            {
              if ( a1 > 0x3BD6BFF )
              {
                v316 = a1 - 62746277;
                if ( !v316 )
                  return &Feature_NXTWebAppsTenantBrandingStylingBug__private_descriptor;
                v317 = v316 - 7195;
                if ( !v317 )
                  return &Feature_PEP__private_descriptor;
                v318 = v317 - 3940;
                if ( !v318 )
                  return (_UNKNOWN **)&_te__private_descriptor;
                v319 = v318 - 1;
                if ( !v319 )
                  return (_UNKNOWN **)&_te__private_descriptor;
                v9 = v319 == 4;
                goto LABEL_2772;
              }
              switch ( a1 )
              {
                case 0x3BD6BFFu:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x3BD1C4Cu:
                  return &Feature_Servicing_WinAppSdkFixGlyphRunDeviceGuardCrash20__private_descriptor;
                case 0x3BD1CF4u:
                  return &Feature_Servicing_WinAppSdkFixFocusRectHostCrash20__private_descriptor;
                case 0x3BD222Fu:
                  return &Feature_Servicing_WinAppSdkXamlEagerDeviceRemovedEventRegistration__private_descriptor;
                case 0x3BD2A57u:
                  return (_UNKNOWN **)&_te__private_descriptor;
              }
              result = 0LL;
              v7 = &Feature_Servicing_WinAppSdkXamlSettingsOptionalChangesApi__private_descriptor;
              v8 = a1 == 62738389;
            }
            else
            {
              if ( a1 == 62724906 )
                return &Feature_Servicing_WinAppSdkMediaPlayerPresenterDeviceLostCrash20__private_descriptor;
              if ( a1 <= 0x3BC8B29 )
              {
                if ( a1 == 62688041 )
                  return &Feature_Servicing_WinAppSdkRefreshRateInfoRemovePowerNotification__private_descriptor;
                v311 = a1 - 62676766;
                if ( !v311 )
                  return &Feature_Servicing_WinAppSdkXamlUICommandSkipEmptyKeyboardAcceleratorBinding__private_descriptor;
                v312 = v311 - 7;
                if ( !v312 )
                  return &Feature_Servicing_WinAppSdkXamlReduceThemeResourceLookupHashing__private_descriptor;
                v313 = v312 - 2844;
                if ( !v313 )
                  return &Feature_OobeProgressTransition__private_descriptor;
                v314 = v313 - 876;
                if ( !v314 )
                  return &Feature_NXTNonSsoCpc__private_descriptor;
                v315 = v314 - 145;
                if ( !v315 )
                  return &Feature_62680638__private_descriptor;
                if ( v315 == 53 )
                  return &Feature_62680691__private_descriptor;
                return 0LL;
              }
              switch ( a1 )
              {
                case 0x3BCA7A7u:
                  return &Feature_Bundle_NXT_GeBrSimShip_2609__private_descriptor;
                case 0x3BCAD93u:
                  return &Feature_NXTWindows365_MakeServerSessionCreationFailedErrorRetryable__private_descriptor;
                case 0x3BCB7A2u:
                  return &Feature_BitLocker_DeTaskLib_EBH_Fixes__private_descriptor;
                case 0x3BD19AFu:
                  return &Feature_Servicing_WinAppSdkCustomMetadataTypesInvalidateUseAfterFree20__private_descriptor;
              }
              result = 0LL;
              v7 = &Feature_Servicing_WinAppSdkCPopupOpenSetFocusReentrancy20__private_descriptor;
              v8 = a1 == 62724733;
            }
          }
        }
        else
        {
          if ( a1 == 62676756 )
            return &Feature_Servicing_WinAppSdkXamlActivationFactoryFastPaths__private_descriptor;
          if ( a1 > 0x3BAE846 )
          {
            if ( a1 > 0x3BBE259 )
            {
              if ( a1 > 0x3BC1994 )
              {
                switch ( a1 )
                {
                  case 0x3BC1D0Fu:
                    return &Feature_Servicing_WinAppSdkXamlCachedTypeChecks__private_descriptor;
                  case 0x3BC24CBu:
                    return &Feature_WCPCDeviceReportLaptop__private_descriptor;
                  case 0x3BC44A1u:
                    return &Feature_62669985__private_descriptor;
                  case 0x3BC4FC1u:
                    return &Feature_TEUX__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_Servicing_WinAppSdkXamlFasterXbfIntLoading__private_descriptor;
                v8 = a1 == 62673714;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x3BC1994u:
                    return &Feature_WinActZeroStateMabDocked__private_descriptor;
                  case 0x3BBE47Bu:
                    return &Feature_62645371__private_descriptor;
                  case 0x3BBE587u:
                    return &Feature_NXTWindows365_EnableRdCoreConnectionHealthChecks__private_descriptor;
                  case 0x3BBE675u:
                    return &Feature_Servicing_WinAppSdkXamlThemeResourceUseResourceKeys__private_descriptor;
                  case 0x3BBEABEu:
                    return &Feature_Servicing_WinAppSdkXamlFasterResourceDictionary__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_FixOobeLogoff_ShellHost__private_descriptor;
                v8 = a1 == 62651146;
              }
            }
            else
            {
              if ( a1 == 62644825 )
                return &Feature_62644825__private_descriptor;
              if ( a1 > 0x3BB1428 )
              {
                switch ( a1 )
                {
                  case 0x3BB3D40u:
                    return &Feature_62602560__private_descriptor;
                  case 0x3BB4B56u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3BBCD2Fu:
                    return &Feature_Servicing_WinAppSdkXamlUICommandLightweightBindings__private_descriptor;
                  case 0x3BBCFD5u:
                    return &Feature_NXTDispatcherQueueThreadUse__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_Servicing_WinAppSdkXamlDefaultStyleOptimizations__private_descriptor;
                v8 = a1 == 62644600;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x3BB1428u:
                    return &Feature_NXTWindows365_WebAppsAllyBugfixesFor2608__private_descriptor;
                  case 0x3BAE955u:
                    return &Feature_NXTWebAppsActiveSearchFieldClearFocus__private_descriptor;
                  case 0x3BB0B9Du:
                    return &Feature_NXTWebAppsA11yCredUI__private_descriptor;
                  case 0x3BB0F36u:
                    return &Feature_NXTCADLetWebAppHandleEscKey__private_descriptor;
                  case 0x3BB122Fu:
                    return &Feature_NXTWindows365_VisualConfirmationForCopyToClipboardButton__private_descriptor;
                  case 0x3BB12CEu:
                    return &Feature_NXTWindows365_WebAppsAllyBugfixesFor2609__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_NXTWebAppsA11yNoInternetDialog__private_descriptor;
                v8 = a1 == 62591973;
              }
            }
          }
          else
          {
            if ( a1 == 62580806 )
              return &Feature_Bundle_NXT_GeBrSimShip_2607__private_descriptor;
            if ( a1 > 0x3BA5363 )
            {
              if ( a1 > 0x3BAE392 )
              {
                v307 = a1 - 62580060;
                if ( !v307 )
                  return &Feature_NXTDropDownFocusBugfix__private_descriptor;
                v308 = v307 - 587;
                if ( !v308 )
                  return &Feature_FconWinFlags_Variants__private_descriptor;
                v309 = v308 - 155;
                if ( !v309 )
                  return &Feature_Bundle_NXT_GeBrSimShip_2610__private_descriptor;
                v310 = v309 - 1;
                if ( !v310 )
                  return &Feature_Bundle_NXT_GeBrSimShip_2611__private_descriptor;
                if ( v310 == 1 )
                  return &Feature_Bundle_NXT_GeBrSimShip_2608__private_descriptor;
                return 0LL;
              }
              switch ( a1 )
              {
                case 0x3BAE392u:
                  return &Feature_NXTWebAppsWiFiUnsupportedAuthenticationUX__private_descriptor;
                case 0x3BA5469u:
                  return &Feature_Servicing_WinAppSdkXamlReserveVectorSpace__private_descriptor;
                case 0x3BA5F9Eu:
                  return &Feature_NXTWindows365_DisplayDisconnectErrorCodes__private_descriptor;
                case 0x3BA62A1u:
                  return &Feature_NXTWebAppsWiFiRetryLogic__private_descriptor;
                case 0x3BA9E5Fu:
                  return (_UNKNOWN **)&_te__private_descriptor;
              }
              v9 = a1 == 62578935;
              goto LABEL_2772;
            }
            if ( a1 == 62542691 )
              return &Feature_NXTWatermarkHelloPlacement__private_descriptor;
            if ( a1 > 0x3B96E1C )
            {
              switch ( a1 )
              {
                case 0x3B9AC25u:
                  return &Feature_NXTSequenceBoundCallStrongRef__private_descriptor;
                case 0x3B9DE8Bu:
                  return &Feature_NXTWindows365_DeviceCardsBugfixesFor2608__private_descriptor;
                case 0x3B9FCFFu:
                  return &Feature_62520575__private_descriptor;
                case 0x3BA49FBu:
                  return &Feature_IrisServiceTokenImprovement__private_descriptor;
              }
              v9 = a1 == 62540634;
              goto LABEL_2772;
            }
            switch ( a1 )
            {
              case 0x3B96E1Cu:
                return &Feature_62483996__private_descriptor;
              case 0x3B8C652u:
                return &Feature_K2_Shell_Watson_7D__private_descriptor;
              case 0x3B8C770u:
                return &Feature_NXTWindows365_SupportServerCertificateErrorDialogs__private_descriptor;
              case 0x3B8CB16u:
                return &Feature_62442262__private_descriptor;
              case 0x3B93037u:
                return &Feature_MsQuic_2_5_8__private_descriptor;
              case 0x3B93ECCu:
                return &Feature_Servicing_WinAppSdkAcrylicBrushInitializePropertyInMarkup__private_descriptor;
            }
            result = 0LL;
            v7 = &Feature_62483937__private_descriptor;
            v8 = a1 == 62483937;
          }
        }
      }
      else
      {
        if ( a1 == 62437734 )
          return &Feature_62437734__private_descriptor;
        if ( a1 > 0x3B41D17 )
        {
          if ( a1 > 0x3B72357 )
          {
            if ( a1 > 0x3B7F1D1 )
            {
              if ( a1 > 0x3B86B9A )
              {
                v303 = a1 - 62417819;
                if ( !v303 )
                  return &Feature_BaseOS_BugFixes_62417819__private_descriptor;
                v304 = v303 - 3;
                if ( !v304 )
                  return &Feature_BaseOS_BugFixes_62417822__private_descriptor;
                v305 = v304 - 2;
                if ( !v305 )
                  return &Feature_BaseOS_BugFixes_62417824__private_descriptor;
                v306 = v305 - 4371;
                if ( !v306 )
                  return &Feature_Servicing_WinAppSdkPegPeerRemoveTemplateChild20__private_descriptor;
                if ( v306 == 11116 )
                  return &Feature_DesktopSpotlightUndockedFeatureFlyoutUsageTracking__private_descriptor;
              }
              else
              {
                if ( a1 == 62417818 )
                  return &Feature_BaseOS_BugFixes_62417818__private_descriptor;
                v299 = a1 - 62393483;
                if ( !v299 )
                  return &Feature_NXTWindows365_AccessibilityBugFromConformanceTesting__private_descriptor;
                v300 = v299 - 84;
                if ( !v300 )
                  return &Feature_Servicing_WinAppSdkPopupReplayUseAfterFree20__private_descriptor;
                v301 = v300 - 12484;
                if ( !v301 )
                  return &Feature_Servicing_WinAppSdkXamlIslandUiaTeardownCrash20__private_descriptor;
                v302 = v301 - 6964;
                if ( !v302 )
                  return &Feature_62413015__private_descriptor;
                if ( v302 == 4764 )
                  return &Feature_BaseOS_BugFixes_62417779__private_descriptor;
              }
              return 0LL;
            }
            if ( a1 == 62386641 )
              return (_UNKNOWN **)&_te__private_descriptor;
            if ( a1 <= 0x3B7AF68 )
            {
              if ( a1 != 62369640 )
              {
                v294 = a1 - 62350073;
                if ( !v294 )
                  return &Feature_NXTWindows365_WinRT_BugfixForClientRegistrationOnSystemSleep__private_descriptor;
                v295 = v294 - 1864;
                if ( v295 )
                {
                  v296 = v295 - 1394;
                  if ( !v296 )
                    return &Feature_62353331__private_descriptor;
                  v297 = v296 - 12782;
                  if ( !v297 )
                    return &Feature_LockReliabilityMeasuresWave3__private_descriptor;
                  v298 = v297 - 874;
                  if ( !v298 )
                    return &Feature_62366987__private_descriptor;
                  if ( v298 == 52 )
                    return &Feature_62367039__private_descriptor;
                  return 0LL;
                }
              }
              return (_UNKNOWN **)&_te__private_descriptor;
            }
            switch ( a1 )
            {
              case 0x3B7B8E0u:
                return &Feature_62372064__private_descriptor;
              case 0x3B7C0CDu:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x3B7C268u:
                return &Feature_62374504__private_descriptor;
              case 0x3B7E1B7u:
                return &Feature_62382519__private_descriptor;
            }
            result = 0LL;
            v7 = &Feature_62385070__private_descriptor;
            v8 = a1 == 62385070;
          }
          else
          {
            if ( a1 == 62333783 )
              return (_UNKNOWN **)&_te__private_descriptor;
            if ( a1 > 0x3B5FBC1 )
            {
              if ( a1 <= 0x3B64231 )
              {
                if ( a1 == 62276145 )
                  return &Feature_Servicing_WinAppSdkThemeSettingsOffThreadCrashFix21__private_descriptor;
                v290 = a1 - 62260939;
                if ( v290 )
                {
                  v291 = v290 - 212;
                  if ( !v291 )
                    return &Feature_62261151__private_descriptor;
                  v292 = v291 - 3403;
                  if ( v292 )
                  {
                    v293 = v292 - 80;
                    if ( !v293 )
                      return &Feature_62264634__private_descriptor;
                    if ( v293 == 1781 )
                      return &Feature_NXTWindows365_COMPortRedirection__private_descriptor;
                    return 0LL;
                  }
                }
                return (_UNKNOWN **)&_te__private_descriptor;
              }
              switch ( a1 )
              {
                case 0x3B66E2Bu:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x3B696F9u:
                  return &Feature_DriverSetup_WuQueryDriverRequirementsOpenHandles__private_descriptor;
                case 0x3B6987Au:
                  return &Feature_62298234__private_descriptor;
                case 0x3B6A14Bu:
                  return &Feature_62300491__private_descriptor;
              }
              result = 0LL;
              v7 = &Feature_62321685__private_descriptor;
              v8 = a1 == 62321685;
            }
            else
            {
              if ( a1 == 62258113 )
                return (_UNKNOWN **)&_te__private_descriptor;
              if ( a1 > 0x3B4A170 )
              {
                switch ( a1 )
                {
                  case 0x3B4A45Bu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3B4A665u:
                    return &Feature_NXTWindows365_EnableSilentAuthForGraph__private_descriptor;
                  case 0x3B4AEFCu:
                    return &Feature_CommercialBackupDefaultEnablement__private_descriptor;
                  case 0x3B4E0BDu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_62228556__private_descriptor;
                v8 = a1 == 62228556;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x3B4A170u:
                    return &Feature_NXTUseAspenWindowUtils__private_descriptor;
                  case 0x3B42E02u:
                    return &Feature_NXTCredUIInlineMode__private_descriptor;
                  case 0x3B432F9u:
                    return &Feature_62141177__private_descriptor;
                  case 0x3B45164u:
                    return &Feature_QSNetworkSpeedTest__private_descriptor;
                  case 0x3B489DAu:
                    return &Feature_CoreUIClientMultiProcess__private_descriptor;
                  case 0x3B4975Bu:
                    return &Feature_62166875__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_K2_Shell_Watson_6D__private_descriptor;
                v8 = a1 == 62167253;
              }
            }
          }
        }
        else
        {
          if ( a1 == 62135575 )
            return &Feature_SettingsKeywordsCleanup__private_descriptor;
          if ( a1 > 0x3B04B8E )
          {
            if ( a1 > 0x3B2B7E9 )
            {
              if ( a1 > 0x3B34476 )
              {
                v286 = a1 - 62089811;
                if ( !v286 )
                  return &Feature_MshwstagingReplat__private_descriptor;
                v287 = v286 - 13569;
                if ( !v287 )
                  return &Feature_62103380__private_descriptor;
                v288 = v287 - 74;
                if ( !v288 )
                  return &Feature_62103454__private_descriptor;
                v289 = v288 - 31543;
                if ( !v289 )
                  return &Feature_Servicing_WinAppSdkSynchronizedLayout20__private_descriptor;
                if ( v289 == 99 )
                  return &Feature_62135096__private_descriptor;
                return 0LL;
              }
              switch ( a1 )
              {
                case 0x3B34476u:
                  return &Feature_ID62080118__private_descriptor;
                case 0x3B2C9AFu:
                  return &Feature_62048687__private_descriptor;
                case 0x3B2E716u:
                  return &Feature_SoftLandingUiaAnchorFix__private_descriptor;
                case 0x3B2F134u:
                  return &Feature_NXTPreRegisterInboxAppsInMachineOOBE__private_descriptor;
                case 0x3B2F473u:
                  return &Feature_62059635__private_descriptor;
              }
              result = 0LL;
              v7 = &Feature_NXTLoginAsCandidateUser__private_descriptor;
              v8 = a1 == 62075396;
            }
            else
            {
              if ( a1 == 62044137 )
                return &Feature_62044137__private_descriptor;
              if ( a1 > 0x3B191EC )
              {
                switch ( a1 )
                {
                  case 0x3B19287u:
                    return &Feature_61969031__private_descriptor;
                  case 0x3B1DAA7u:
                    return &Feature_NXTSeparateA11yScript__private_descriptor;
                  case 0x3B21483u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3B2A9C3u:
                    return &Feature_Servicing_WinAppSdkFixFECrashFromGetModuleHandle20__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_62041628__private_descriptor;
                v8 = a1 == 62041628;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x3B191ECu:
                    return &Feature_61968876__private_descriptor;
                  case 0x3B04B98u:
                    return &Feature_61885336__private_descriptor;
                  case 0x3B07E18u:
                    return &Feature_61898264__private_descriptor;
                  case 0x3B080CAu:
                    return &Feature_SimpleCborCose__private_descriptor;
                  case 0x3B10D37u:
                    return &Feature_61934903__private_descriptor;
                  case 0x3B127FDu:
                    return &Feature_61941757__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_61954847__private_descriptor;
                v8 = a1 == 61954847;
              }
            }
          }
          else
          {
            if ( a1 == 61885326 )
              return &Feature_61885326__private_descriptor;
            if ( a1 > 0x3AF97C4 )
            {
              if ( a1 <= 0x3AFCEDD )
              {
                if ( a1 == 61853405 )
                  return &Feature_CDVI__private_descriptor;
                v281 = a1 - 61839301;
                if ( !v281 )
                  return &Feature_ReleaseManaged_Standalone_Enabled_2609__private_descriptor;
                v282 = v281 - 1;
                if ( !v282 )
                  return &Feature_ReleaseManaged_Standalone_Enabled_2610__private_descriptor;
                v283 = v282 - 1;
                if ( !v283 )
                  return &Feature_ReleaseManaged_Standalone_Enabled_2611__private_descriptor;
                v284 = v283 - 6096;
                if ( !v284 )
                  return &Feature_61845399__private_descriptor;
                v285 = v284 - 1424;
                if ( !v285 )
                  return &Feature_61846823__private_descriptor;
                if ( v285 == 3267 )
                  return &Feature_NXTWebAppsA11yDialogFocus__private_descriptor;
                return 0LL;
              }
              switch ( a1 )
              {
                case 0x3AFD18Au:
                  return &Feature_Servicing_WinAppSdkPopulateContactCrashFix20__private_descriptor;
                case 0x3AFF3BFu:
                  return &Feature_61862847__private_descriptor;
                case 0x3B01FEDu:
                  return &Feature_NXTWebApps_DarkModeMultimon__private_descriptor;
                case 0x3B02924u:
                  return &Feature_FconWinFlags_MultiFeature__private_descriptor;
              }
              v9 = a1 == 61884059;
              goto LABEL_2772;
            }
            if ( a1 == 61839300 )
              return &Feature_ReleaseManaged_Standalone_Enabled_2608__private_descriptor;
            if ( a1 > 0x3AF60FA )
            {
              v277 = a1 - 61830827;
              if ( !v277 )
                return &Feature_61830827__private_descriptor;
              v278 = v277 - 8469;
              if ( !v278 )
                return &Feature_ReleaseManaged_Standalone_Enabled_2604__private_descriptor;
              v279 = v278 - 1;
              if ( !v279 )
                return &Feature_ReleaseManaged_Standalone_Enabled_2605__private_descriptor;
              v280 = v279 - 1;
              if ( !v280 )
                return &Feature_ReleaseManaged_Standalone_Enabled_2606__private_descriptor;
              if ( v280 == 1 )
                return &Feature_ReleaseManaged_Standalone_Enabled_2607__private_descriptor;
              return 0LL;
            }
            switch ( a1 )
            {
              case 0x3AF60FAu:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x3AE4E69u:
                return &Feature_61754985__private_descriptor;
              case 0x3AE64A7u:
                return &Feature_61760679__private_descriptor;
              case 0x3AE655Fu:
                return &Feature_Servicing_WinAppSdkFixImplicitHideAnimationCrash__private_descriptor;
              case 0x3AE6A8Cu:
                return &Feature_NXTWindows365_GuestTenantAwareAuthentication__private_descriptor;
              case 0x3AE7392u:
                return &Feature_NXTWindows365_HttpNetworkGaurd__private_descriptor;
            }
            result = 0LL;
            v7 = &Feature_61780816__private_descriptor;
            v8 = a1 == 61780816;
          }
        }
      }
    }
    else
    {
      if ( a1 == 61754969 )
        return (_UNKNOWN **)&_te__private_descriptor;
      if ( a1 > 0x39C11A2 )
      {
        if ( a1 > 0x3A522FD )
        {
          if ( a1 > 0x3A8BEBC )
          {
            if ( a1 > 0x3ABA109 )
            {
              if ( a1 > 0x3ACED6A )
              {
                if ( a1 > 0x3AE080A )
                {
                  switch ( a1 )
                  {
                    case 0x3AE147Au:
                      return &Feature_61740154__private_descriptor;
                    case 0x3AE23CFu:
                      return &Feature_61744079__private_descriptor;
                    case 0x3AE24CAu:
                      return &Feature_61744330__private_descriptor;
                    case 0x3AE2BC1u:
                      return &Feature_61746113__private_descriptor;
                  }
                  v9 = a1 == 61751309;
                  goto LABEL_2772;
                }
                switch ( a1 )
                {
                  case 0x3AE080Au:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3AD6035u:
                    return &Feature_61694005__private_descriptor;
                  case 0x3AD6F6Bu:
                    return &Feature_61697899__private_descriptor;
                  case 0x3AD9DE7u:
                    return &Feature_61709799__private_descriptor;
                  case 0x3ADC11Bu:
                    return &Feature_61718811__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_61720136__private_descriptor;
                v8 = a1 == 61720136;
              }
              else
              {
                if ( a1 == 61664618 )
                  return &Feature_61664618__private_descriptor;
                if ( a1 <= 0x3AC242B )
                {
                  if ( a1 == 61613099 )
                    return &Feature_61613099__private_descriptor;
                  v272 = a1 - 61584119;
                  if ( !v272 )
                    return &Feature_61584119__private_descriptor;
                  v273 = v272 - 11506;
                  if ( !v273 )
                    return &Feature_61595625__private_descriptor;
                  v274 = v273 - 88;
                  if ( !v274 )
                    return &Feature_NXTWindows365_EnableCallRemoting__private_descriptor;
                  v275 = v274 - 14110;
                  if ( v275 )
                  {
                    v276 = v275 - 951;
                    if ( !v276 )
                      return &Feature_61610774__private_descriptor;
                    if ( v276 == 6 )
                      return &Feature_61610780__private_descriptor;
                    return 0LL;
                  }
                  return (_UNKNOWN **)&_te__private_descriptor;
                }
                switch ( a1 )
                {
                  case 0x3AC25BFu:
                    return &Feature_61613503__private_descriptor;
                  case 0x3AC9FADu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3ACA29Fu:
                    return &Feature_NXTWebAppsBtOutlineClip__private_descriptor;
                  case 0x3ACD9F6u:
                    return &Feature_CoreKeyboardMultiClient__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_61660453__private_descriptor;
                v8 = a1 == 61660453;
              }
            }
            else
            {
              if ( a1 == 61579529 )
                return &Feature_61579529__private_descriptor;
              if ( a1 > 0x3AA2613 )
              {
                if ( a1 > 0x3AAEF34 )
                {
                  switch ( a1 )
                  {
                    case 0x3AAEF3Fu:
                      return &Feature_UCPD_61534015__private_descriptor;
                    case 0x3AB0AE1u:
                      return &Feature_FixBug61541089__private_descriptor;
                    case 0x3AB43C2u:
                      return &Feature_61555650__private_descriptor;
                    case 0x3AB7581u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_AsyncSystrayIconDataModelLoading__private_descriptor;
                  v8 = a1 == 61575678;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x3AAEF34u:
                      return &Feature_UCPD_61534004__private_descriptor;
                    case 0x3AA2632u:
                      return &Feature_NXTWebAppsLanguageFixes__private_descriptor;
                    case 0x3AA28ECu:
                      return &Feature_61483244__private_descriptor;
                    case 0x3AA6541u:
                      return &Feature_61498689__private_descriptor;
                    case 0x3AA719Fu:
                      return &Feature_61501855__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_61532758__private_descriptor;
                  v8 = a1 == 61532758;
                }
              }
              else
              {
                if ( a1 == 61482515 )
                  return &Feature_61482515__private_descriptor;
                if ( a1 > 0x3A9C1E6 )
                {
                  switch ( a1 )
                  {
                    case 0x3A9E45Fu:
                      return &Feature_61465695__private_descriptor;
                    case 0x3A9E8CBu:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x3AA0175u:
                      return &Feature_61473141__private_descriptor;
                    case 0x3AA0E2Du:
                      return &Feature_ID61476397__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_FileExplorer_ReportRenderCommitTelemetry__private_descriptor;
                  v8 = a1 == 61477183;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x3A9C1E6u:
                    case 0x3A8F16Au:
                    case 0x3A97470u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x3A97ED5u:
                      return &Feature_UsePlatformIfEvergreenInaccessible__private_descriptor;
                    case 0x3A991A1u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x3A9BCD8u:
                      return &Feature_NXTWebAppsLottieOptimizations__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_61456400__private_descriptor;
                  v8 = a1 == 61456400;
                }
              }
            }
          }
          else
          {
            if ( a1 == 61390524 )
              return (_UNKNOWN **)&_te__private_descriptor;
            if ( a1 > 0x3A63CEB )
            {
              if ( a1 > 0x3A7D1F1 )
              {
                if ( a1 <= 0x3A820F5 )
                {
                  switch ( a1 )
                  {
                    case 0x3A820F5u:
                      return &Feature_NXTWebAppsWiFiOverflowForgetMenu__private_descriptor;
                    case 0x3A7D52Fu:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x3A7D9A8u:
                      return &Feature_WinAct__private_descriptor;
                    case 0x3A808A4u:
                      return &Feature_61343908__private_descriptor;
                    case 0x3A80951u:
                      return &Feature_61344081__private_descriptor;
                  }
                  v9 = a1 == 61348430;
                  goto LABEL_2772;
                }
                switch ( a1 )
                {
                  case 0x3A820F7u:
                    return &Feature_NXTWiFiFluentNetworkList__private_descriptor;
                  case 0x3A8332Eu:
                    return &Feature_61354798__private_descriptor;
                  case 0x3A86770u:
                    return &Feature_61368176__private_descriptor;
                  case 0x3A86E54u:
                    return &Feature_61369940__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_NXTWebAppsTelemetryOptimizations__private_descriptor;
                v8 = a1 == 61378506;
              }
              else
              {
                if ( a1 == 61329905 )
                  return &Feature_SWT_5__private_descriptor;
                if ( a1 > 0x3A746D1 )
                {
                  switch ( a1 )
                  {
                    case 0x3A77BBFu:
                      return &Feature_61307839__private_descriptor;
                    case 0x3A78A20u:
                      return &Feature_DriverSetup_WuQueryDriverEstimatedTime__private_descriptor;
                    case 0x3A78BC9u:
                      return &Feature_61311945__private_descriptor;
                    case 0x3A7902Bu:
                      return (_UNKNOWN **)&_te__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_61317186__private_descriptor;
                  v8 = a1 == 61317186;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x3A746D1u:
                      return &Feature_BitLocker_SwapProvisionSteps_NXT__private_descriptor;
                    case 0x3A644D5u:
                      return &Feature_NXTWindows365_ConnectedCPC_ConnectionInfo__private_descriptor;
                    case 0x3A64E58u:
                      return &Feature_61230680__private_descriptor;
                    case 0x3A65DE5u:
                      return &Feature_61234661__private_descriptor;
                    case 0x3A69220u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x3A6DD66u:
                      return &Feature_61267302__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_61288222__private_descriptor;
                  v8 = a1 == 61288222;
                }
              }
            }
            else
            {
              if ( a1 == 61226219 )
                return &Feature_61226219__private_descriptor;
              if ( a1 > 0x3A53F1C )
              {
                if ( a1 <= 0x3A575C7 )
                {
                  if ( a1 != 61175239 )
                  {
                    v268 = a1 - 61161268;
                    if ( !v268 )
                      return &Feature_ConfAccImp__private_descriptor;
                    v269 = v268 - 15;
                    if ( !v269 )
                      return &Feature_ValUxPerf2__private_descriptor;
                    v270 = v269 - 21;
                    if ( !v270 )
                      return &Feature_ExpToc__private_descriptor;
                    v271 = v270 - 8142;
                    if ( v271 )
                    {
                      if ( v271 == 2009 )
                        return &Feature_61171455__private_descriptor;
                      return 0LL;
                    }
                  }
                  return (_UNKNOWN **)&_te__private_descriptor;
                }
                switch ( a1 )
                {
                  case 0x3A5D75Fu:
                    return &Feature_61200223__private_descriptor;
                  case 0x3A5E164u:
                    return &Feature_61202788__private_descriptor;
                  case 0x3A60FE9u:
                    return &Feature_61214697__private_descriptor;
                  case 0x3A63A84u:
                    return &Feature_61225604__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_NXTBluetoothListJumpBug__private_descriptor;
                v8 = a1 == 61225921;
              }
              else
              {
                if ( a1 == 61161244 )
                  return &Feature_TestUxGate__private_descriptor;
                if ( a1 <= 0x3A5274A )
                {
                  if ( a1 == 61155146 )
                    return &Feature_UseDirectLaunchFromTaskbar__private_descriptor;
                  v263 = a1 - 61154046;
                  if ( !v263 )
                    return &Feature_Standalone_27_01_NonSec__private_descriptor;
                  v264 = v263 - 1;
                  if ( !v264 )
                    return &Feature_Standalone_27_02_NonSec__private_descriptor;
                  v265 = v264 - 1;
                  if ( !v265 )
                    return &Feature_Standalone_27_03_NonSec__private_descriptor;
                  v266 = v265 - 2;
                  if ( !v266 )
                    return &Feature_Standalone_27_04_NonSec__private_descriptor;
                  v267 = v266 - 1;
                  if ( !v267 )
                    return &Feature_Standalone_27_05_NonSec__private_descriptor;
                  if ( v267 == 1 )
                    return &Feature_Standalone_27_06_NonSec__private_descriptor;
                  return 0LL;
                }
                switch ( a1 )
                {
                  case 0x3A52B70u:
                    return &Feature_NXTLPOutOfCommonHostObjects__private_descriptor;
                  case 0x3A52F38u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3A53381u:
                    return &Feature_61158273__private_descriptor;
                  case 0x3A538A8u:
                    return &Feature_61159592__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_LocPerfVal__private_descriptor;
                v8 = a1 == 61160789;
              }
            }
          }
        }
        else
        {
          if ( a1 == 61154045 )
            return &Feature_Standalone_26_11_NonSec__private_descriptor;
          if ( a1 > 0x3A16E45 )
          {
            if ( a1 > 0x3A32125 )
            {
              if ( a1 > 0x3A44693 )
              {
                if ( a1 > 0x3A5103D )
                {
                  v259 = a1 - 61153195;
                  if ( !v259 )
                    return &Feature_61153195__private_descriptor;
                  v260 = v259 - 846;
                  if ( !v260 )
                    return &Feature_Standalone_26_07_NonSec__private_descriptor;
                  v261 = v260 - 1;
                  if ( !v261 )
                    return &Feature_Standalone_26_08_NonSec__private_descriptor;
                  v262 = v261 - 1;
                  if ( !v262 )
                    return &Feature_Standalone_26_09_NonSec__private_descriptor;
                  if ( v262 == 1 )
                    return &Feature_Standalone_26_10_NonSec__private_descriptor;
                  return 0LL;
                }
                switch ( a1 )
                {
                  case 0x3A5103Du:
                    return &Feature_ID61149245__private_descriptor;
                  case 0x3A46326u:
                    return &Feature_NXTWindows365_AccessibilityBugFixesFor2607__private_descriptor;
                  case 0x3A46502u:
                    return &Feature_SmartScreen_CertSubjectWstring__private_descriptor;
                  case 0x3A47383u:
                    return &Feature_61109123__private_descriptor;
                  case 0x3A4B66Bu:
                    return &Feature_NetworkUXDesktopAppSupport__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_XDRDAL__private_descriptor;
                v8 = a1 == 61127892;
              }
              else
              {
                if ( a1 == 61097619 )
                  return &Feature_NXTWindows365_UseDeclarativeDI__private_descriptor;
                if ( a1 > 0x3A3A740 )
                {
                  switch ( a1 )
                  {
                    case 0x3A3B697u:
                      return &Feature_61060759__private_descriptor;
                    case 0x3A3CCF3u:
                      return &Feature_61066483__private_descriptor;
                    case 0x3A42BCAu:
                      return &Feature_61090762__private_descriptor;
                    case 0x3A4395Cu:
                      return (_UNKNOWN **)&_te__private_descriptor;
                  }
                  v9 = a1 == 61095237;
                  goto LABEL_2772;
                }
                switch ( a1 )
                {
                  case 0x3A3A740u:
                    return &Feature_Backported_MSRC84886_Fixes__private_descriptor;
                  case 0x3A32352u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3A32A8Au:
                    return &Feature_61024906__private_descriptor;
                  case 0x3A342CEu:
                    return &Feature_FixWinUI2GetWeakUsage__private_descriptor;
                  case 0x3A3440Fu:
                    return &Feature_UCPD_61031439__private_descriptor;
                  case 0x3A34ADCu:
                    return &Feature_61033180__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_VelTest_ED_External_Variant__private_descriptor;
                v8 = a1 == 61040603;
              }
            }
            else
            {
              if ( a1 == 61022501 )
                return &Feature_61022501__private_descriptor;
              if ( a1 > 0x3A2831D )
              {
                if ( a1 > 0x3A2F7FB )
                {
                  switch ( a1 )
                  {
                    case 0x3A2F901u:
                      return &Feature_SoftLandingZOrderRepair__private_descriptor;
                    case 0x3A2FA11u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x3A300CFu:
                      return &Feature_DriverSetup_WuQueryDriverRequirements__private_descriptor;
                    case 0x3A303DBu:
                      return &Feature_61015003__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_SettingsL3Search__private_descriptor;
                  v8 = a1 == 61016435;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x3A2F7FBu:
                      return &Feature_61011963__private_descriptor;
                    case 0x3A28C05u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x3A29DF6u:
                      return &Feature_UCPD_60988918__private_descriptor;
                    case 0x3A2AA22u:
                      return &Feature_SoftLandingMissingAnchorHandling__private_descriptor;
                    case 0x3A2B8DEu:
                      return &Feature_60995806__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_61011514__private_descriptor;
                  v8 = a1 == 61011514;
                }
              }
              else
              {
                if ( a1 == 60982045 )
                  return &Feature_InlineCredUI__private_descriptor;
                if ( a1 <= 0x3A23633 )
                {
                  if ( a1 == 60962355 )
                    return &Feature_ActionCenterInSoftLanding__private_descriptor;
                  v254 = a1 - 60911211;
                  if ( !v254 )
                    return &Feature_DefaultUserOobe_ShellHost__private_descriptor;
                  v255 = v254 - 1767;
                  if ( !v255 )
                    return &Feature_UCPD_60912978__private_descriptor;
                  v256 = v255 - 5150;
                  if ( !v256 )
                    return &Feature_60918128__private_descriptor;
                  v257 = v256 - 27695;
                  if ( !v257 )
                    return &Feature_OobeMsaAndLocalFlow_ShellHost__private_descriptor;
                  v258 = v257 - 41;
                  if ( !v258 )
                    return &Feature_60945864__private_descriptor;
                  v9 = v258 == 12601;
                  goto LABEL_2772;
                }
                switch ( a1 )
                {
                  case 0x3A23AB7u:
                    return &Feature_SampleSimShip__private_descriptor;
                  case 0x3A25BF7u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3A267D1u:
                    return &Feature_ID60975057__private_descriptor;
                  case 0x3A26976u:
                    return &Feature_UCPD_60975478__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_JpnCandidateActionNavigation__private_descriptor;
                v8 = a1 == 60975672;
              }
            }
          }
          else
          {
            if ( a1 == 60911173 )
              return &Feature_FeaturePreviewOptIn__private_descriptor;
            if ( a1 > 0x39EF006 )
            {
              if ( a1 <= 0x3A05871 )
              {
                if ( a1 != 60840049 )
                {
                  if ( a1 > 0x39F4F95 )
                  {
                    v250 = a1 - 60788362;
                    if ( !v250 )
                      return &Feature_Servicing_MDE_PassAadAuthority__private_descriptor;
                    v251 = v250 - 24686;
                    if ( !v251 )
                      return &Feature_60813048__private_descriptor;
                    v252 = v251 - 10882;
                    if ( !v252 )
                      return &Feature_Servicing_WinAppSDKShutdownManipulationCrash18__private_descriptor;
                    v253 = v252 - 7663;
                    if ( !v253 )
                      return &Feature_UCPD_60831593__private_descriptor;
                    if ( v253 == 80 )
                      return &Feature_UCPD_60831673__private_descriptor;
                    return 0LL;
                  }
                  if ( a1 != 60772245 )
                  {
                    v245 = a1 - 60748260;
                    if ( !v245 )
                      return &Feature_NXTLockdownRemoveLegacyAdminNameCheck__private_descriptor;
                    v246 = v245 - 921;
                    if ( v246 )
                    {
                      v247 = v246 - 8619;
                      if ( !v247 )
                        return &Feature_60757800__private_descriptor;
                      v248 = v247 - 2519;
                      if ( v248 )
                      {
                        v249 = v248 - 1122;
                        if ( !v249 )
                          return &Feature_60761441__private_descriptor;
                        if ( v249 == 93 )
                          return &Feature_NXTEnableNXTWebHostApp__private_descriptor;
                        return 0LL;
                      }
                    }
                  }
                }
                return (_UNKNOWN **)&_te__private_descriptor;
              }
              if ( a1 > 0x3A0D17E )
              {
                switch ( a1 )
                {
                  case 0x3A0F08Bu:
                    return &Feature_Servicing_WinAppSdkSplitMenuFlyoutItem__private_descriptor;
                  case 0x3A0F732u:
                    return &Feature_InkingWinMLReplat2__private_descriptor;
                  case 0x3A125FAu:
                    return &Feature_NXTWindows365_AccountBasedEnvSwitch__private_descriptor;
                  case 0x3A1268Fu:
                    return &Feature_NXTWindows365_EnableHealthChecksOnConnection__private_descriptor;
                }
                v9 = a1 == 60900700;
                goto LABEL_2772;
              }
              switch ( a1 )
              {
                case 0x3A0D17Eu:
                  return &Feature_60871038__private_descriptor;
                case 0x3A07100u:
                  return &Feature_60846336__private_descriptor;
                case 0x3A0760Fu:
                  return &Feature_ID60847631__private_descriptor;
                case 0x3A084C0u:
                  return &Feature_60851392__private_descriptor;
                case 0x3A09C7Au:
                  return &Feature_Servicing_DisruptionOrchestrator_Race__private_descriptor;
              }
              result = 0LL;
              v7 = &Feature_ReleaseManaged_PreReleaseEnabled__private_descriptor;
              v8 = a1 == 60868197;
            }
            else
            {
              if ( a1 == 60747782 )
                return &Feature_ScoobeWV2_AppExt__private_descriptor;
              if ( a1 > 0x39DFE8F )
              {
                if ( a1 > 0x39E6E6A )
                {
                  switch ( a1 )
                  {
                    case 0x39E6E6Bu:
                      return &Feature_AppExtensionsAlwaysEnabledDependencyTest__private_descriptor;
                    case 0x39EA581u:
                      return &Feature_NXTWindows365_ConnectionDetailsBugfix__private_descriptor;
                    case 0x39EC44Fu:
                      return &Feature_DTV3_Test__private_descriptor;
                    case 0x39EDF81u:
                      return &Feature_60743553__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_60747555__private_descriptor;
                  v8 = a1 == 60747555;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x39E6E6Au:
                      return &Feature_AppExtensionsEnabledByDefaultDependencyTest__private_descriptor;
                    case 0x39E05D6u:
                      return &Feature_Servicing_SenseIsolationStartupManager__private_descriptor;
                    case 0x39E1647u:
                      return &Feature_AgenticAppContainerBfsSupport__private_descriptor;
                    case 0x39E1803u:
                      return &Feature_60692483__private_descriptor;
                    case 0x39E1B05u:
                      return &Feature_NXTWebAppsA11yResetDialog__private_descriptor;
                    case 0x39E5B2Eu:
                      return (_UNKNOWN **)&_te__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_60714109__private_descriptor;
                  v8 = a1 == 60714109;
                }
              }
              else
              {
                if ( a1 == 60685967 )
                  return (_UNKNOWN **)&_te__private_descriptor;
                if ( a1 > 0x39CBF4B )
                {
                  switch ( a1 )
                  {
                    case 0x39D2F91u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x39D3287u:
                      return &Feature_SubsScoobe_ShellHost__private_descriptor;
                    case 0x39D7B48u:
                      return &Feature_60652360__private_descriptor;
                    case 0x39DF1BAu:
                      return (_UNKNOWN **)&_te__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_60683444__private_descriptor;
                  v8 = a1 == 60683444;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x39CBF4Bu:
                      return &Feature_60604235__private_descriptor;
                    case 0x39C1E1Cu:
                      return &Feature_NXTWindows365_RepurposeLaunchPartner__private_descriptor;
                    case 0x39C2D66u:
                    case 0x39C4DC0u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x39C5349u:
                      return &Feature_NXTWindows365_HeuristicsConnectionMetricsTracking__private_descriptor;
                    case 0x39C53FAu:
                      return (_UNKNOWN **)&_te__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_NXTTenantBrandingWallpaper__private_descriptor;
                  v8 = a1 == 60584906;
                }
              }
            }
          }
        }
      }
      else
      {
        if ( a1 == 60559778 )
          return (_UNKNOWN **)&_te__private_descriptor;
        if ( a1 > 0x38F16DB )
        {
          if ( a1 > 0x394928B )
          {
            if ( a1 > 0x398D40A )
            {
              if ( a1 > 0x39AF756 )
              {
                if ( a1 > 0x39B4F01 )
                {
                  v241 = a1 - 60512386;
                  if ( !v241 )
                    return &Feature_NXTCredProvHostObjectRefactor__private_descriptor;
                  v242 = v241 - 29098;
                  if ( v242 )
                  {
                    v243 = v242 - 12537;
                    if ( v243 )
                    {
                      v244 = v243 - 1824;
                      if ( !v244 )
                        return &Feature_NthWasc_ShellHost__private_descriptor;
                      if ( v244 == 4 )
                        return &Feature_NthM365Pinning_ShellHost__private_descriptor;
                      return 0LL;
                    }
                  }
                  return (_UNKNOWN **)&_te__private_descriptor;
                }
                switch ( a1 )
                {
                  case 0x39B4F01u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x39B01E0u:
                    return &Feature_FileExplorer_DeletedFilePropertySheets__private_descriptor;
                  case 0x39B07E1u:
                    return &Feature_Servicing_ModularConfigRegCleanup_AsyncStopService_Fix__private_descriptor;
                  case 0x39B116Au:
                    return &Feature_ID60494186__private_descriptor;
                  case 0x39B2822u:
                    return &Feature_IrisServiceWamTokenCache__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_Servicing_MDEMssecuserSetAsimov__private_descriptor;
                v8 = a1 == 60506853;
              }
              else
              {
                if ( a1 == 60487510 )
                  return &Feature_SWT_LIL__private_descriptor;
                if ( a1 <= 0x399F9E4 )
                {
                  if ( a1 == 60422628 )
                    return &Feature_DTV2_TT__private_descriptor;
                  v236 = a1 - 60362048;
                  if ( !v236 )
                    return &Feature_SWT_PL__private_descriptor;
                  v237 = v236 - 21;
                  if ( !v237 )
                    return (_UNKNOWN **)&_te__private_descriptor;
                  v238 = v237 - 24133;
                  if ( !v238 )
                    return &Feature_60386202__private_descriptor;
                  v239 = v238 - 27736;
                  if ( !v239 )
                    return &Feature_NXTDeviceReset__private_descriptor;
                  v240 = v239 - 251;
                  if ( !v240 )
                    return &Feature_60414189__private_descriptor;
                  v9 = v240 == 3830;
                  goto LABEL_2772;
                }
                switch ( a1 )
                {
                  case 0x39A3AA2u:
                    return &Feature_60439202__private_descriptor;
                  case 0x39A7684u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x39A9D6Fu:
                    return &Feature_60464495__private_descriptor;
                  case 0x39AE93Eu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_NXTWebAppsRTLSupport__private_descriptor;
                v8 = a1 == 60485600;
              }
            }
            else
            {
              if ( a1 == 60347402 )
                return (_UNKNOWN **)&_te__private_descriptor;
              if ( a1 <= 0x396458B )
              {
                if ( a1 == 60179851 )
                  return &Feature_RDP_BlendedSignInSettings__private_descriptor;
                if ( a1 > 0x39587EF )
                {
                  v232 = a1 - 60134060;
                  if ( !v232 )
                    return &Feature_ID60134060__private_descriptor;
                  v233 = v232 - 99;
                  if ( v233 )
                  {
                    v234 = v233 - 10772;
                    if ( !v234 )
                      return &Feature_SoftLandingLightDismissFix__private_descriptor;
                    v235 = v234 - 1778;
                    if ( !v235 )
                      return &Feature_NXTExpectedLandingPageCancellation__private_descriptor;
                    if ( v235 == 15813 )
                      return &Feature_60162522__private_descriptor;
                    return 0LL;
                  }
                }
                else
                {
                  if ( a1 == 60131311 )
                    return &Feature_51721485__private_descriptor;
                  v227 = a1 - 60068495;
                  if ( !v227 )
                    return &Feature_KVS_BugFixes_60068495__private_descriptor;
                  v228 = v227 - 2;
                  if ( !v228 )
                    return &Feature_KVS_BugFixes_60068497__private_descriptor;
                  v229 = v228 - 7462;
                  if ( v229 )
                  {
                    v230 = v229 - 3302;
                    if ( v230 )
                    {
                      v231 = v230 - 44179;
                      if ( !v231 )
                        return &Feature_60123440__private_descriptor;
                      if ( v231 == 4561 )
                        return &Feature_TailoredScoobe_ShellHost__private_descriptor;
                      return 0LL;
                    }
                  }
                }
                return (_UNKNOWN **)&_te__private_descriptor;
              }
              if ( a1 > 0x39758E6 )
              {
                switch ( a1 )
                {
                  case 0x3978AD2u:
                    return &Feature_60263122__private_descriptor;
                  case 0x397C56Au:
                    return &Feature_Servicing_KdsSvc_DynamicCacheRefresh__private_descriptor;
                  case 0x397F605u:
                    return &Feature_RDP_SystemSettingsProxy_Generic_PDU_Handling__private_descriptor;
                  case 0x3985B33u:
                    return &Feature_Servicing_MDE_ConfigurableCyberReporter_Lock__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_SmartScreen_SendSignedFileFFH__private_descriptor;
                v8 = a1 == 60318329;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x39758E6u:
                    return &Feature_60250342__private_descriptor;
                  case 0x396715Bu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3967273u:
                    return &Feature_60191347__private_descriptor;
                  case 0x396753Fu:
                    return &Feature_Servicing_CPDUsabilityCheck__private_descriptor;
                  case 0x3967BB9u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_LaunchPerfWidget__private_descriptor;
                v8 = a1 == 60194195;
              }
            }
          }
          else
          {
            if ( a1 == 60068491 )
              return &Feature_KVS_BugFixes_60068491__private_descriptor;
            if ( a1 > 0x392BB60 )
            {
              if ( a1 > 0x393B20C )
              {
                if ( a1 > 0x39466A2 )
                {
                  v223 = a1 - 60062523;
                  if ( !v223 )
                    return &Feature_60062523__private_descriptor;
                  v224 = v223 - 1115;
                  if ( v224 )
                  {
                    v225 = v224 - 4833;
                    if ( !v225 )
                      return &Feature_KVS_BugFixes_60068471__private_descriptor;
                    v226 = v225 - 10;
                    if ( !v226 )
                      return &Feature_KVS_BugFixes_60068481__private_descriptor;
                    if ( v226 == 4 )
                      return &Feature_KVS_BugFixes_60068485__private_descriptor;
                    return 0LL;
                  }
                  return (_UNKNOWN **)&_te__private_descriptor;
                }
                if ( a1 == 60057250 )
                  return &Feature_60057250__private_descriptor;
                v219 = a1 - 60011863;
                if ( !v219 )
                  return &Feature_NXTWebAppsBugFixAADJDecodeErrorMessageEnabled__private_descriptor;
                v220 = v219 - 32528;
                if ( !v220 )
                  return &Feature_60044391__private_descriptor;
                v221 = v220 - 9486;
                if ( !v221 )
                  return (_UNKNOWN **)&_te__private_descriptor;
                v222 = v221 - 29;
                if ( !v222 )
                  return (_UNKNOWN **)&_te__private_descriptor;
                v9 = v222 == 10;
                goto LABEL_2772;
              }
              if ( a1 == 60011020 )
                return (_UNKNOWN **)&_te__private_descriptor;
              if ( a1 > 0x39330A5 )
              {
                v215 = a1 - 59979530;
                if ( !v215 )
                  return &Feature_SoftLandingBatching__private_descriptor;
                v216 = v215 - 18004;
                if ( !v216 )
                  return &Feature_FixPlatformWebview2NotAccessibleIssue__private_descriptor;
                v217 = v216 - 875;
                if ( !v217 )
                  return &Feature_AddRegkeyForceUseWebview1__private_descriptor;
                v218 = v217 - 9188;
                if ( v218 )
                {
                  if ( v218 == 36 )
                    return &Feature_ID60007633__private_descriptor;
                  return 0LL;
                }
                return (_UNKNOWN **)&_te__private_descriptor;
              }
              switch ( a1 )
              {
                case 0x39330A5u:
                  return &Feature_NXTBugBluetoothAddOnOffToggleToFallback__private_descriptor;
                case 0x392BC07u:
                  return &Feature_59948039__private_descriptor;
                case 0x392C540u:
                  return &Feature_NXTAdvancedUpdateNotifications__private_descriptor;
                case 0x392FD0Cu:
                  return &Feature_59964684__private_descriptor;
                case 0x3930B73u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x3932C27u:
                  return &Feature_59976743__private_descriptor;
              }
              result = 0LL;
              v7 = &Feature_59977048__private_descriptor;
              v8 = a1 == 59977048;
            }
            else
            {
              if ( a1 == 59947872 )
                return &Feature_59947872__private_descriptor;
              if ( a1 > 0x3915730 )
              {
                if ( a1 <= 0x39271BE )
                {
                  switch ( a1 )
                  {
                    case 0x39271BEu:
                      return &Feature_Servicing_MDE_DLP_Isolation__private_descriptor;
                    case 0x39180B3u:
                      return &Feature_59867315__private_descriptor;
                    case 0x3918BE3u:
                    case 0x39193BAu:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x391BA5Fu:
                      return &Feature_NXTPlatform_PerformanceCounters__private_descriptor;
                  }
                  v9 = a1 == 59884009;
                  goto LABEL_2772;
                }
                switch ( a1 )
                {
                  case 0x3927948u:
                  case 0x3929618u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3929F98u:
                    return &Feature_UCPD_59940760__private_descriptor;
                  case 0x392B166u:
                    return &Feature_NXTWindows365_LowLevelUSBRedirection__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_59947131__private_descriptor;
                v8 = a1 == 59947131;
              }
              else
              {
                if ( a1 == 59856688 )
                  return &Feature_59856688__private_descriptor;
                if ( a1 > 0x3904771 )
                {
                  switch ( a1 )
                  {
                    case 0x3905038u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x3905B9Bu:
                      return &Feature_Servicing_SenseImpersonatorTokenCheck__private_descriptor;
                    case 0x39076E6u:
                      return &Feature_59799270__private_descriptor;
                    case 0x390796Fu:
                      return &Feature_EndUserOobe_ShellHost__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_NXTWindows365_EnableOpenNetworkSettings__private_descriptor;
                  v8 = a1 == 59831884;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x3904771u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x38F545Au:
                      return &Feature_59724890__private_descriptor;
                    case 0x38F5616u:
                      return &Feature_NXTWindows365_ConnectionHotkeys__private_descriptor;
                    case 0x38F7E95u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x38FDDABu:
                      return &Feature_NXTWebAppsHighContrastMultiCPCBackgroundImage__private_descriptor;
                    case 0x38FF040u:
                      return &Feature_NXTWebApps_DarkMode__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_NXTLicenseCheckReEvaluation__private_descriptor;
                  v8 = a1 == 59771495;
                }
              }
            }
          }
        }
        else
        {
          if ( a1 == 59709147 )
            return &Feature_VelTest_TestReady_TestEnabled_DD_External__private_descriptor;
          if ( a1 > 0x386FDB2 )
          {
            if ( a1 > 0x3897335 )
            {
              if ( a1 > 0x38AA3F1 )
              {
                if ( a1 <= 0x38B7910 )
                {
                  switch ( a1 )
                  {
                    case 0x38B7910u:
                      return &Feature_59472144__private_descriptor;
                    case 0x38AC07Bu:
                      return &Feature_59424891__private_descriptor;
                    case 0x38AC333u:
                      return &Feature_ID59425587__private_descriptor;
                    case 0x38AE89Fu:
                      return &Feature_XDRSAC__private_descriptor;
                    case 0x38AFD64u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                  }
                  v9 = a1 == 59469540;
                  goto LABEL_2772;
                }
                switch ( a1 )
                {
                  case 0x38E9B65u:
                    return &Feature_NXTNightlight__private_descriptor;
                  case 0x38EB786u:
                    return &Feature_STP_CAPS__private_descriptor;
                  case 0x38EE99Cu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x38F11B9u:
                    return &Feature_FI59707833__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_VelTest_TestReady_TestEnabled_ED_External__private_descriptor;
                v8 = a1 == 59709141;
              }
              else
              {
                if ( a1 == 59417585 )
                  return (_UNKNOWN **)&_te__private_descriptor;
                if ( a1 <= 0x389F5F8 )
                {
                  switch ( a1 )
                  {
                    case 0x389F5F8u:
                      return &Feature_59373048__private_descriptor;
                    case 0x3898072u:
                      return &Feature_59342962__private_descriptor;
                    case 0x38986F2u:
                      return &Feature_ID59344626__private_descriptor;
                    case 0x389890Au:
                      return &Feature_59345162__private_descriptor;
                    case 0x389B80Eu:
                      return &Feature_59357198__private_descriptor;
                    case 0x389CDF8u:
                      return &Feature_59362808__private_descriptor;
                  }
                  v9 = a1 == 59364800;
                  goto LABEL_2772;
                }
                switch ( a1 )
                {
                  case 0x38A0E7Fu:
                    return &Feature_Servicing_MDEFixGetwPolicyParserStatic__private_descriptor;
                  case 0x38A1C21u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x38A32B5u:
                    return &Feature_AutoGenerateSparsePackagesForMCPB__private_descriptor;
                  case 0x38A4E7Eu:
                    return &Feature_DesktopSpotlightLogonFlagsWithSpotlightParametersLogging__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_59399197__private_descriptor;
                v8 = a1 == 59399197;
              }
            }
            else
            {
              if ( a1 == 59339573 )
                return &Feature_XDRM365C__private_descriptor;
              if ( a1 <= 0x3885E2B )
              {
                if ( a1 == 59268651 )
                  return &Feature_NXTWebAppsQuickSettingsEscKeyDismiss__private_descriptor;
                if ( a1 <= 0x38787C8 )
                {
                  if ( a1 == 59213768 )
                    return &Feature_59213768__private_descriptor;
                  v206 = a1 - 59184780;
                  if ( !v206 )
                    return &Feature_UCPD_59184780__private_descriptor;
                  v207 = v206 - 15;
                  if ( !v207 )
                    return &Feature_UCPD_59184795__private_descriptor;
                  v208 = v207 - 93;
                  if ( !v208 )
                    return &Feature_UCPD_59184888__private_descriptor;
                  v209 = v208 - 18439;
                  if ( !v209 )
                    return &Feature_LPC__private_descriptor;
                  v210 = v209 - 7440;
                  if ( !v210 )
                    return &Feature_59210767__private_descriptor;
                  if ( v210 == 4 )
                    return &Feature_59210771__private_descriptor;
                  return 0LL;
                }
                switch ( a1 )
                {
                  case 0x3878B0Du:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x387C9A3u:
                    return &Feature_59230627__private_descriptor;
                  case 0x387F4B7u:
                    return &Feature_Servicing_IRunnablePtrCleanup__private_descriptor;
                  case 0x3882A94u:
                    return &Feature_59255444__private_descriptor;
                }
                v9 = a1 == 59258505;
                goto LABEL_2772;
              }
              if ( a1 > 0x3894E36 )
              {
                v211 = a1 - 59335374;
                if ( !v211 )
                  return &Feature_NXTWindows365_UpdateRenameValidation__private_descriptor;
                v212 = v211 - 212;
                if ( !v212 )
                  return &Feature_Servicing_GenericEtwEventAggregator_Cleanup__private_descriptor;
                v213 = v212 - 40;
                if ( !v213 )
                  return &Feature_LockSpotlightCDMLiteMigration__private_descriptor;
                v214 = v213 - 3906;
                if ( !v214 )
                  return &Feature_XDRSC__private_descriptor;
                if ( v214 == 25 )
                  return &Feature_XDRVBC__private_descriptor;
                return 0LL;
              }
              switch ( a1 )
              {
                case 0x3894E36u:
                  return &Feature_Servicing_MDE_LegacyEnvInfoHandler__private_descriptor;
                case 0x38863AFu:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x3889D17u:
                  return &Feature_NXTVoiceAccessHotkey__private_descriptor;
                case 0x388CCB5u:
                  return &Feature_Servicing_ResetProcessCacheFix__private_descriptor;
                case 0x388DCC1u:
                  return &Feature_PenWorkSpaceAutoHideInteropFixes__private_descriptor;
              }
              result = 0LL;
              v7 = &Feature_OneCopilotRemediation__private_descriptor;
              v8 = a1 == 59302795;
            }
          }
          else
          {
            if ( a1 == 59178418 )
              return &Feature_PluginAuthenticatorsPostGAFixes__private_descriptor;
            if ( a1 > 0x38419CA )
            {
              if ( a1 > 0x385A992 )
              {
                if ( a1 > 0x38608A1 )
                {
                  switch ( a1 )
                  {
                    case 0x3868D6Au:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x38690EDu:
                      return &Feature_59150573__private_descriptor;
                    case 0x386A3FBu:
                    case 0x386B118u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                  }
                  v9 = a1 == 59162552;
                  goto LABEL_2772;
                }
                switch ( a1 )
                {
                  case 0x38608A1u:
                    return &Feature_59115681__private_descriptor;
                  case 0x385C561u:
                    return &Feature_UDKLC2D__private_descriptor;
                  case 0x385C843u:
                    return &Feature_NXTLoginWatchdog__private_descriptor;
                  case 0x385D265u:
                    return &Feature_59101797__private_descriptor;
                  case 0x385F6BEu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_59111371__private_descriptor;
                v8 = a1 == 59111371;
              }
              else
              {
                if ( a1 == 59091346 )
                  return &Feature_C2DEPK__private_descriptor;
                if ( a1 <= 0x3845AB4 )
                {
                  if ( a1 != 59005620 )
                  {
                    v201 = a1 - 58989021;
                    if ( !v201 )
                      return &Feature_UexTest7__private_descriptor;
                    v202 = v201 - 49;
                    if ( !v202 )
                      return &Feature_TestUex12__private_descriptor;
                    v203 = v202 - 22;
                    if ( !v203 )
                      return &Feature_TestLoc02__private_descriptor;
                    v204 = v203 - 85;
                    if ( !v204 )
                      return &Feature_TestLoc03__private_descriptor;
                    v205 = v204 - 4770;
                    if ( v205 )
                    {
                      if ( v205 == 6591 )
                        return &Feature_Servicing_AutoRestartableRegistryWatcherFix__private_descriptor;
                      return 0LL;
                    }
                  }
                  return (_UNKNOWN **)&_te__private_descriptor;
                }
                switch ( a1 )
                {
                  case 0x3846A45u:
                    return &Feature_ID59009605__private_descriptor;
                  case 0x384749Bu:
                    return &Feature_59012251__private_descriptor;
                  case 0x384B05Du:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x384D1BFu:
                    return &Feature_59036095__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_59062974__private_descriptor;
                v8 = a1 == 59062974;
              }
            }
            else
            {
              if ( a1 == 58989002 )
                return &Feature_Ten2Loc__private_descriptor;
              if ( a1 > 0x380585D )
              {
                if ( a1 > 0x38350F7 )
                {
                  switch ( a1 )
                  {
                    case 0x3837081u:
                      return &Feature_EnableIddCx112__private_descriptor;
                    case 0x38384B7u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x383CD33u:
                      return &Feature_Servicing_SensePushWnsTimeout__private_descriptor;
                    case 0x38411B1u:
                      return &Feature_UDKLFE__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_TestLoc1Perf__private_descriptor;
                  v8 = a1 == 58988972;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x38350F7u:
                    case 0x3805E75u:
                    case 0x380919Eu:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x380D9FBu:
                      return &Feature_58776059__private_descriptor;
                    case 0x381CD32u:
                      return &Feature_Servicing_MDE_AllowStaticAnalyzeChanges__private_descriptor;
                    case 0x3834BE7u:
                      return &Feature_58936295__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_58937085__private_descriptor;
                  v8 = a1 == 58937085;
                }
              }
              else
              {
                if ( a1 == 58742877 )
                  return (_UNKNOWN **)&_te__private_descriptor;
                if ( a1 <= 0x37F6E99 )
                {
                  switch ( a1 )
                  {
                    case 0x37F6E99u:
                      return &Feature_DTV2_Test__private_descriptor;
                    case 0x37EB092u:
                      return &Feature_58634386__private_descriptor;
                    case 0x37EB5A8u:
                      return &Feature_Servicing_WinAppSdkReentrantDisposeCrash16__private_descriptor;
                    case 0x37EB999u:
                      return &Feature_NXTWebAppsActiveSearchField__private_descriptor;
                    case 0x37EEAFFu:
                      return &Feature_NXTWindowsHello__private_descriptor;
                    case 0x37F445Au:
                      return &Feature_58672218__private_descriptor;
                  }
                  v9 = a1 == 58677192;
                  goto LABEL_2772;
                }
                switch ( a1 )
                {
                  case 0x37F9194u:
                    return &Feature_NXTWindows365_EnhancedConnectionsSupport__private_descriptor;
                  case 0x3800024u:
                    return &Feature_58720292__private_descriptor;
                  case 0x38029FFu:
                    return &Feature_NXTWebAppsMCPCAscFixes__private_descriptor;
                  case 0x38039DCu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_58737849__private_descriptor;
                v8 = a1 == 58737849;
              }
            }
          }
        }
      }
    }
  }
  else
  {
    if ( a1 == 58632610 )
      return &Feature_SmartScreen_ETL_Support__private_descriptor;
    if ( a1 > 0x33B9B11 )
    {
      if ( a1 > 0x366117C )
      {
        if ( a1 > 0x3744E2A )
        {
          if ( a1 > 0x379F444 )
          {
            if ( a1 > 0x37C34F4 )
            {
              if ( a1 > 0x37DB3D0 )
              {
                if ( a1 <= 0x37E2887 )
                {
                  if ( a1 == 58599559 )
                    return &Feature_Standalone_26_04_NonSec__private_descriptor;
                  v193 = a1 - 58572797;
                  if ( !v193 )
                    return &Feature_58572797__private_descriptor;
                  v194 = v193 - 26373;
                  if ( v194 )
                  {
                    v195 = v194 - 362;
                    if ( !v195 )
                      return &Feature_Standalone_26_01_NonSec__private_descriptor;
                    v196 = v195 - 18;
                    if ( !v196 )
                      return &Feature_Standalone_26_02_NonSec__private_descriptor;
                    if ( v196 == 3 )
                      return &Feature_Standalone_26_03_NonSec__private_descriptor;
                    return 0LL;
                  }
                  return (_UNKNOWN **)&_te__private_descriptor;
                }
                v197 = a1 - 58599563;
                if ( !v197 )
                  return &Feature_Standalone_26_05_NonSec__private_descriptor;
                v198 = v197 - 7;
                if ( !v198 )
                  return &Feature_Standalone_26_06_NonSec__private_descriptor;
                v199 = v198 - 9203;
                if ( !v199 )
                  return &Feature_Servicing_MDE_DLP_Containment__private_descriptor;
                v200 = v199 - 22076;
                if ( !v200 )
                  return &Feature_DesktopSpotlightFirstLogonValidationLogging__private_descriptor;
                v9 = v200 == 1437;
              }
              else
              {
                if ( a1 == 58569680 )
                  return &Feature_58569680__private_descriptor;
                if ( a1 <= 0x37D4B56 )
                {
                  if ( a1 != 58542934 )
                  {
                    v188 = a1 - 58481159;
                    if ( !v188 )
                      return &Feature_58481159__private_descriptor;
                    v189 = v188 - 1839;
                    if ( v189 )
                    {
                      v190 = v189 - 9;
                      if ( !v190 )
                        return &Feature_58483007__private_descriptor;
                      v191 = v190 - 2089;
                      if ( v191 )
                      {
                        v192 = v191 - 5399;
                        if ( !v192 )
                          return &Feature_58490495__private_descriptor;
                        if ( v192 == 37113 )
                          return &Feature_58527608__private_descriptor;
                        return 0LL;
                      }
                    }
                  }
                  return (_UNKNOWN **)&_te__private_descriptor;
                }
                switch ( a1 )
                {
                  case 0x37D5032u:
                    return &Feature_Servicing_MDE_UseGlobalEvent__private_descriptor;
                  case 0x37D518Du:
                    return &Feature_Servicing_MDE_UseOldOpenOplockedHandleCode__private_descriptor;
                  case 0x37D6A0Au:
                    return &Feature_SystemTrayComponent__private_descriptor;
                  case 0x37D7E5Eu:
                    return &Feature_58555998__private_descriptor;
                }
                v9 = a1 == 58566484;
              }
              goto LABEL_2772;
            }
            if ( a1 == 58471668 )
              return (_UNKNOWN **)&_te__private_descriptor;
            if ( a1 > 0x37AFA21 )
            {
              if ( a1 > 0x37BDB8B )
              {
                switch ( a1 )
                {
                  case 0x37BDE85u:
                    return &Feature_SoftLandingInternal__private_descriptor;
                  case 0x37BF6C9u:
                    return &Feature_58455753__private_descriptor;
                  case 0x37C02A0u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x37C0A68u:
                    return &Feature_58460776__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_58462917__private_descriptor;
                v8 = a1 == 58462917;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x37BDB8Bu:
                    return &Feature_58448779__private_descriptor;
                  case 0x37B239Du:
                    return &Feature_ImpressionsTest__private_descriptor;
                  case 0x37B72F2u:
                    return &Feature_ID58422002__private_descriptor;
                  case 0x37BB117u:
                  case 0x37BCF36u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_58445924__private_descriptor;
                v8 = a1 == 58445924;
              }
            }
            else
            {
              if ( a1 == 58391073 )
                return (_UNKNOWN **)&_te__private_descriptor;
              if ( a1 > 0x37AE73F )
              {
                v184 = a1 - 58387593;
                if ( !v184 )
                  return &Feature_Servicing_SenseLogicV2Reg__private_descriptor;
                v185 = v184 - 948;
                if ( !v185 )
                  return &Feature_Servicing_ExtendRegistryTransformer__private_descriptor;
                v186 = v185 - 2361;
                if ( !v186 )
                  return (_UNKNOWN **)&_te__private_descriptor;
                v187 = v186 - 45;
                if ( !v187 )
                  return (_UNKNOWN **)&_te__private_descriptor;
                v9 = v187 == 55;
                goto LABEL_2772;
              }
              switch ( a1 )
              {
                case 0x37AE73Fu:
                case 0x37A260Cu:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x37A5843u:
                  return &Feature_58349635__private_descriptor;
                case 0x37A71AAu:
                  return &Feature_58356138__private_descriptor;
                case 0x37AA1FDu:
                  return &Feature_58368509__private_descriptor;
                case 0x37ABBAEu:
                  return &Feature_WindowsAppRuntime_NextIsDefault__private_descriptor;
              }
              result = 0LL;
              v7 = &Feature_58381341__private_descriptor;
              v8 = a1 == 58381341;
            }
          }
          else
          {
            if ( a1 == 58324036 )
              return &Feature_58324036__private_descriptor;
            if ( a1 > 0x3767B57 )
            {
              if ( a1 > 0x3790949 )
              {
                if ( a1 <= 0x379736E )
                {
                  if ( a1 == 58291054 )
                    return &Feature_ID58291054__private_descriptor;
                  v180 = a1 - 58283450;
                  if ( !v180 )
                    return &Feature_Servicing_MDEFixHashCalc__private_descriptor;
                  v181 = v180 - 4536;
                  if ( !v181 )
                    return &Feature_NXTWindows365_ReconnectImprovements__private_descriptor;
                  v182 = v181 - 252;
                  if ( !v182 )
                    return &Feature_58288238__private_descriptor;
                  v183 = v182 - 42;
                  if ( !v183 )
                    return &Feature_NXTWebApps_BetterConnectGenericError__private_descriptor;
                  v9 = v183 == 1251;
                  goto LABEL_2772;
                }
                switch ( a1 )
                {
                  case 0x379759Du:
                  case 0x379A875u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x379C2B0u:
                    return &Feature_58311344__private_descriptor;
                  case 0x379DDD8u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_58319099__private_descriptor;
                v8 = a1 == 58319099;
              }
              else
              {
                if ( a1 == 58263881 )
                  return &Feature_58263881__private_descriptor;
                if ( a1 > 0x377F612 )
                {
                  switch ( a1 )
                  {
                    case 0x3781F77u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x37825AFu:
                      return &Feature_58205615__private_descriptor;
                    case 0x3785318u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x37860C1u:
                      return &Feature_58220737__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_58223746__private_descriptor;
                  v8 = a1 == 58223746;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x377F612u:
                      return &Feature_WHA__private_descriptor;
                    case 0x3771DFAu:
                      return &Feature_FE_LivePersonaCard_OutOfFocusHover__private_descriptor;
                    case 0x3773FD0u:
                      return &Feature_58146768__private_descriptor;
                    case 0x377AF6Fu:
                      return &Feature_NXTWebApps_NarratorAnnounceLanguageNames__private_descriptor;
                    case 0x377B5C1u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x377C0BBu:
                      return &Feature_NXTWebAppsConnectScreenTransitionNarratorFix__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_NXTWebApps_NarratorAnnounceSecurityKey__private_descriptor;
                  v8 = a1 == 58181952;
                }
              }
            }
            else
            {
              if ( a1 == 58096471 )
                return (_UNKNOWN **)&_te__private_descriptor;
              if ( a1 > 0x37569EA )
              {
                if ( a1 > 0x3760119 )
                {
                  v176 = a1 - 58071525;
                  if ( !v176 )
                    return &Feature_CDEHISTP_Test__private_descriptor;
                  v177 = v176 - 1473;
                  if ( !v177 )
                    return &Feature_UCPD_58072998__private_descriptor;
                  v178 = v177 - 3355;
                  if ( !v178 )
                    return &Feature_Servicing_MDE_SupportAadTenantIdInMachineInfo__private_descriptor;
                  v179 = v178 - 7104;
                  if ( !v179 )
                    return &Feature_Scoobe_ShellHost__private_descriptor;
                  if ( v179 == 107 )
                    return &Feature_RegenerateEnvBeforeLaunch__private_descriptor;
                  return 0LL;
                }
                switch ( a1 )
                {
                  case 0x3760119u:
                    return &Feature_58065177__private_descriptor;
                  case 0x3756C4Fu:
                    return &Feature_DesktopSpotlightLogCurrentWallpaperAndTheme__private_descriptor;
                  case 0x37587CAu:
                    return &Feature_58034122__private_descriptor;
                  case 0x3759A57u:
                    return &Feature_58038871__private_descriptor;
                  case 0x375BAEDu:
                    return &Feature_ShareExperiment__private_descriptor;
                }
                v9 = a1 == 58048180;
                goto LABEL_2772;
              }
              if ( a1 == 58026474 )
                return (_UNKNOWN **)&_te__private_descriptor;
              if ( a1 <= 0x374DB97 )
              {
                if ( a1 == 57990039 )
                  return &Feature_57990039__private_descriptor;
                v171 = a1 - 57976113;
                if ( !v171 )
                  return &Feature_57976113__private_descriptor;
                v172 = v171 - 15;
                if ( !v172 )
                  return &Feature_57976128__private_descriptor;
                v173 = v172 - 65;
                if ( !v173 )
                  return &Feature_57976193__private_descriptor;
                v174 = v173 - 965;
                if ( !v174 )
                  return &Feature_UCPD_57977158__private_descriptor;
                v175 = v174 - 262;
                if ( !v175 )
                  return &Feature_UCPD_57977420__private_descriptor;
                if ( v175 == 29 )
                  return &Feature_UCPD_57977449__private_descriptor;
                return 0LL;
              }
              switch ( a1 )
              {
                case 0x374ECE1u:
                  return &Feature_57994465__private_descriptor;
                case 0x37514D1u:
                  return &Feature_58004689__private_descriptor;
                case 0x3751651u:
                case 0x3751C4Eu:
                  return (_UNKNOWN **)&_te__private_descriptor;
              }
              result = 0LL;
              v7 = &Feature_NXTControlAltDeleteArrowKeyNavigation__private_descriptor;
              v8 = a1 == 58017301;
            }
          }
        }
        else
        {
          if ( a1 == 57953834 )
            return &Feature_ID57953834__private_descriptor;
          if ( a1 > 0x36D9046 )
          {
            if ( a1 > 0x3713872 )
            {
              if ( a1 > 0x3732FD3 )
              {
                if ( a1 <= 0x373EDAB )
                {
                  switch ( a1 )
                  {
                    case 0x373EDABu:
                      return &Feature_DailyLaunchCountRaisedTo28Days__private_descriptor;
                    case 0x37336DEu:
                      return &Feature_57882334__private_descriptor;
                    case 0x3733B80u:
                      return &Feature_NXTBlockUSORebootForActiveSessions__private_descriptor;
                    case 0x373B84Bu:
                      return &Feature_57915467__private_descriptor;
                    case 0x373C284u:
                      return &Feature_FEDelayCommands__private_descriptor;
                  }
                  v9 = a1 == 57927991;
                  goto LABEL_2772;
                }
                switch ( a1 )
                {
                  case 0x373EE95u:
                    return &Feature_TrackPreviousAppLaunches__private_descriptor;
                  case 0x3741093u:
                    return &Feature_57938067__private_descriptor;
                  case 0x3743929u:
                  case 0x3743C6Au:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_PRE__private_descriptor;
                v8 = a1 == 57949743;
              }
              else
              {
                if ( a1 == 57880531 )
                  return &Feature_LPCMTUL__private_descriptor;
                if ( a1 <= 0x3721812 )
                {
                  if ( a1 == 57808914 )
                    return &Feature_57808914__private_descriptor;
                  v166 = a1 - 57751687;
                  if ( v166 )
                  {
                    v167 = v166 - 6475;
                    if ( !v167 )
                      return &Feature_57758162__private_descriptor;
                    v168 = v167 - 24322;
                    if ( v168 )
                    {
                      v169 = v168 - 12911;
                      if ( !v169 )
                        return &Feature_Servicing_MDE_PassAadTenantIdConfig__private_descriptor;
                      v170 = v169 - 13481;
                      if ( !v170 )
                        return &Feature_57808876__private_descriptor;
                      if ( v170 == 20 )
                        return &Feature_57808896__private_descriptor;
                      return 0LL;
                    }
                  }
                  return (_UNKNOWN **)&_te__private_descriptor;
                }
                switch ( a1 )
                {
                  case 0x3723891u:
                    return &Feature_Servicing_MDE_SenseShutdownEtwEvent__private_descriptor;
                  case 0x3723D2Cu:
                    return &Feature_57818412__private_descriptor;
                  case 0x3726800u:
                    return &Feature_SuggestedChatAgentPromptProvider__private_descriptor;
                  case 0x3727E47u:
                    return &Feature_57835079__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_57840822__private_descriptor;
                v8 = a1 == 57840822;
              }
            }
            else
            {
              if ( a1 == 57751666 )
                return (_UNKNOWN **)&_te__private_descriptor;
              if ( a1 > 0x36F3E94 )
              {
                if ( a1 > 0x36FEDAB )
                {
                  switch ( a1 )
                  {
                    case 0x3705F64u:
                      return &Feature_57696100__private_descriptor;
                    case 0x370857Bu:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x3708808u:
                      return &Feature_57706504__private_descriptor;
                    case 0x370BE59u:
                      return &Feature_TelemetryProxyTest__private_descriptor;
                  }
                  v9 = a1 == 57739723;
                  goto LABEL_2772;
                }
                switch ( a1 )
                {
                  case 0x36FEDABu:
                    return &Feature_ID57666987__private_descriptor;
                  case 0x36F4935u:
                    return &Feature_NXTPlatform_UseAutomaticCrashDump__private_descriptor;
                  case 0x36F5B4Du:
                    return &Feature_57629517__private_descriptor;
                  case 0x36F7000u:
                    return &Feature_57634816__private_descriptor;
                  case 0x36F9903u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_MSRC97997_57652847__private_descriptor;
                v8 = a1 == 57652847;
              }
              else
              {
                if ( a1 == 57622164 )
                  return &Feature_NXTHandleHotkeyRegistrationContention__private_descriptor;
                if ( a1 > 0x36E8182 )
                {
                  v162 = a1 - 57577799;
                  if ( !v162 )
                    return &Feature_Servicing_ModularConfigRegCleanup__private_descriptor;
                  v163 = v162 - 28510;
                  if ( !v163 )
                    return &Feature_57606309__private_descriptor;
                  v164 = v163 - 14;
                  if ( !v164 )
                    return &Feature_57606323__private_descriptor;
                  v165 = v164 - 4457;
                  if ( !v165 )
                    return &Feature_NXTWindows365_DisconnectedConnectionDetails__private_descriptor;
                  v9 = v165 == 4134;
                  goto LABEL_2772;
                }
                switch ( a1 )
                {
                  case 0x36E8182u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x36D96CFu:
                    return &Feature_NetworkATC_2507__private_descriptor;
                  case 0x36DC080u:
                    return &Feature_57524352__private_descriptor;
                  case 0x36DD7B5u:
                    return &Feature_ID57530293__private_descriptor;
                  case 0x36DFA6Eu:
                    return &Feature_FE_PI_AadAttachedUdkApi__private_descriptor;
                  case 0x36E4E41u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_NXTDiagnosticReportsInNXTApps__private_descriptor;
                v8 = a1 == 57566138;
              }
            }
          }
          else
          {
            if ( a1 == 57512006 )
              return (_UNKNOWN **)&_te__private_descriptor;
            if ( a1 > 0x36A5F60 )
            {
              if ( a1 > 0x36BF98F )
              {
                if ( a1 <= 0x36CE0CC )
                {
                  switch ( a1 )
                  {
                    case 0x36CE0CCu:
                    case 0x36C634Eu:
                    case 0x36C647Cu:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x36C6E83u:
                      return &Feature_57437827__private_descriptor;
                    case 0x36C739Au:
                      return (_UNKNOWN **)&_te__private_descriptor;
                  }
                  v9 = a1 == 57451310;
                  goto LABEL_2772;
                }
                switch ( a1 )
                {
                  case 0x36CE37Au:
                    return &Feature_NXTWebAppsShowGraphicsDetailsInConnectionDetails__private_descriptor;
                  case 0x36CFA20u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x36D61F0u:
                    return &Feature_UCPD_57500144__private_descriptor;
                  case 0x36D840Au:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_ID57511506__private_descriptor;
                v8 = a1 == 57511506;
              }
              else
              {
                if ( a1 == 57407887 )
                  return &Feature_FE_PI_Perf_2__private_descriptor;
                if ( a1 > 0x36B97B8 )
                {
                  switch ( a1 )
                  {
                    case 0x36BAB09u:
                      return &Feature_57387785__private_descriptor;
                    case 0x36BB5C7u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x36BC8FAu:
                      return &Feature_Windows365_HideDisplaySettingsShortcutButton__private_descriptor;
                    case 0x36BD6A9u:
                      return &Feature_UCPD_TASKBAR_REVISED__private_descriptor;
                  }
                  v9 = a1 == 57407873;
                  goto LABEL_2772;
                }
                switch ( a1 )
                {
                  case 0x36B97B8u:
                    return &Feature_CommercialCloudAppRestore__private_descriptor;
                  case 0x36AA296u:
                    return &Feature_57320086__private_descriptor;
                  case 0x36ACAC0u:
                  case 0x36AE07Eu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x36B3087u:
                    return &Feature_57356423__private_descriptor;
                  case 0x36B8E43u:
                    return &Feature_57380419__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_CommercialCloudAppBackup__private_descriptor;
                v8 = a1 == 57382763;
              }
            }
            else
            {
              if ( a1 == 57302880 )
                return &Feature_UCPD_57302880__private_descriptor;
              if ( a1 <= 0x3686252 )
              {
                if ( a1 == 57172562 )
                  return (_UNKNOWN **)&_te__private_descriptor;
                if ( a1 <= 0x366A1AE )
                {
                  if ( a1 != 57057710 )
                  {
                    v157 = a1 - 57043792;
                    if ( v157 )
                    {
                      v158 = v157 - 4424;
                      if ( !v158 )
                        return &Feature_UxPerfImp__private_descriptor;
                      v159 = v158 - 2;
                      if ( !v159 )
                        return &Feature_UxLabTest__private_descriptor;
                      v160 = v159 - 8;
                      if ( !v160 )
                        return &Feature_ValLabTest__private_descriptor;
                      v161 = v160 - 5;
                      if ( !v161 )
                        return &Feature_ValAccTest__private_descriptor;
                      if ( v161 == 6 )
                        return &Feature_TestAccPerf__private_descriptor;
                      return 0LL;
                    }
                  }
                  return (_UNKNOWN **)&_te__private_descriptor;
                }
                switch ( a1 )
                {
                  case 0x366CD26u:
                    return &Feature_NXTCredUISupportCerts__private_descriptor;
                  case 0x366E7EDu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3681AB5u:
                    return &Feature_57154229__private_descriptor;
                  case 0x36824C7u:
                    return &Feature_57156807__private_descriptor;
                }
                v9 = a1 == 57166481;
                goto LABEL_2772;
              }
              if ( a1 > 0x368E0A8 )
              {
                switch ( a1 )
                {
                  case 0x368E21Fu:
                    return &Feature_57205279__private_descriptor;
                  case 0x3697BEBu:
                    return &Feature_57244651__private_descriptor;
                  case 0x369AF35u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x369B7D6u:
                    return &Feature_57259990__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_FullTrustUndockedSearchApp_Master__private_descriptor;
                v8 = a1 == 57283410;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x368E0A8u:
                    return &Feature_DuplicateTilesInAllAppsFix__private_descriptor;
                  case 0x3686255u:
                  case 0x368726Cu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x36880C9u:
                    return &Feature_57180361__private_descriptor;
                  case 0x3688FC9u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x368A1D7u:
                    return &Feature_57188823__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_Servicing_LocalSystemAccessRights__private_descriptor;
                v8 = a1 == 57203817;
              }
            }
          }
        }
      }
      else
      {
        if ( a1 == 57020796 )
          return &Feature_Servicing_WinAppSdkX86LiftedInputPenCrash__private_descriptor;
        if ( a1 > 0x357C82E )
        {
          if ( a1 > 0x361F13E )
          {
            if ( a1 <= 0x362BCB0 )
            {
              if ( a1 == 56802480 )
                return &Feature_Servicing_WinAppSdkFixReentrancyInPopupDestruction16__private_descriptor;
              if ( a1 <= 0x3620ABC )
              {
                if ( a1 == 56756924 )
                  return &Feature_uCodePatch_00A20F10_0A20102D__private_descriptor;
                if ( a1 > 0x3620A7E )
                {
                  v137 = a1 - 56756875;
                  if ( !v137 )
                    return &Feature_uCodePatch_00860F01_0860010D__private_descriptor;
                  v138 = v137 - 3;
                  if ( !v138 )
                    return &Feature_uCodePatch_00860F81_08608108__private_descriptor;
                  v139 = v138 - 5;
                  if ( !v139 )
                    return &Feature_uCodePatch_00870F10_08701034__private_descriptor;
                  v140 = v139 - 26;
                  if ( !v140 )
                    return &Feature_uCodePatch_008A0F00_08A0000A__private_descriptor;
                  if ( v140 == 7 )
                    return &Feature_uCodePatch_00A00F82_0A00820C__private_descriptor;
                }
                else
                {
                  if ( a1 == 56756862 )
                    return &Feature_uCodePatch_00830F10_0830107C__private_descriptor;
                  v132 = a1 - 56751046;
                  if ( !v132 )
                    return &Feature_Servicing_WinAppSdkFixInputCrashDuringWindowClose16__private_descriptor;
                  v133 = v132 - 5756;
                  if ( !v133 )
                    return &Feature_uCodePatch_00800F82_0800820E__private_descriptor;
                  v134 = v133 - 20;
                  if ( !v134 )
                    return &Feature_uCodePatch_00810F10_0810101B__private_descriptor;
                  v135 = v134 - 17;
                  if ( !v135 )
                    return &Feature_uCodePatch_00810F11_08101104__private_descriptor;
                  v136 = v135 - 3;
                  if ( !v136 )
                    return &Feature_uCodePatch_00810F81_0810810D__private_descriptor;
                  if ( v136 == 10 )
                    return &Feature_uCodePatch_00820F01_08200104__private_descriptor;
                }
                return 0LL;
              }
              if ( a1 <= 0x3620BA0 )
              {
                if ( a1 == 56757152 )
                  return &Feature_uCodePatch_00A70F41_0A704107__private_descriptor;
                v141 = a1 - 56756972;
                if ( !v141 )
                  return &Feature_uCodePatch_00A20F12_0A201210__private_descriptor;
                v142 = v141 - 11;
                if ( !v142 )
                  return &Feature_uCodePatch_00A40F41_0A404107__private_descriptor;
                v143 = v142 - 7;
                if ( !v143 )
                  return &Feature_uCodePatch_00A50F00_0A500011__private_descriptor;
                v144 = v143 - 12;
                if ( !v144 )
                  return &Feature_uCodePatch_00A10F81_0A108108__private_descriptor;
                if ( v144 == 137 )
                  return &Feature_uCodePatch_00A60F12_0A601209__private_descriptor;
                return 0LL;
              }
              v145 = a1 - 56757162;
              if ( !v145 )
                return &Feature_uCodePatch_00A70F52_0A705206__private_descriptor;
              v146 = v145 - 25;
              if ( !v146 )
                return &Feature_uCodePatch_00A70F80_0A708007__private_descriptor;
              v147 = v146 - 13;
              if ( !v147 )
                return &Feature_uCodePatch_00A70FC0_0A70C005__private_descriptor;
              v148 = v147 - 792;
              if ( !v148 )
                return &Feature_56757992__private_descriptor;
              v9 = v148 == 10020;
              goto LABEL_2772;
            }
            if ( a1 > 0x36459BC )
            {
              if ( a1 > 0x3650739 )
              {
                v153 = a1 - 56962652;
                if ( !v153 )
                  return &Feature_Servicing_WinAppSdkFixDManipActivationInvalidHWND16__private_descriptor;
                v154 = v153 - 14326;
                if ( !v154 )
                  return &Feature_UCPD_56976978__private_descriptor;
                v155 = v154 - 7;
                if ( !v155 )
                  return &Feature_UCPD_56976985__private_descriptor;
                v156 = v155 - 13964;
                if ( !v156 )
                  return &Feature_WAMPluginWin32Activation__private_descriptor;
                if ( v156 == 13314 )
                  return &Feature_ID57004263__private_descriptor;
                return 0LL;
              }
              switch ( a1 )
              {
                case 0x3650739u:
                case 0x364789Eu:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x3648206u:
                  return &Feature_NXTCancelReturnsToConnectionLounge__private_descriptor;
                case 0x364874Fu:
                  return &Feature_NXTWindows365_HealthChecks__private_descriptor;
                case 0x364F50Eu:
                  return &Feature_HWDRMByDefault__private_descriptor;
              }
              result = 0LL;
              v7 = &Feature_CommercialCloudAppListBackupRestore__private_descriptor;
              v8 = a1 == 56950841;
            }
            else
            {
              if ( a1 == 56908220 )
                return &Feature_TaskbarExtendedUIAcc__private_descriptor;
              if ( a1 > 0x3640B0C )
              {
                v149 = a1 - 56888100;
                if ( !v149 )
                  return &Feature_UCPD_56888100__private_descriptor;
                v150 = v149 - 4399;
                if ( v150 )
                {
                  v151 = v150 - 6207;
                  if ( !v151 )
                    return &Feature_NXTAllowEscDismissInConnectionLounge__private_descriptor;
                  v152 = v151 - 10;
                  if ( !v152 )
                    return &Feature_NXTWindows365_UseGlobalThisForKeyboardListener__private_descriptor;
                  if ( v152 == 16 )
                    return &Feature_NXTConnectionLoungeButtonBugFix__private_descriptor;
                  return 0LL;
                }
                return (_UNKNOWN **)&_te__private_descriptor;
              }
              switch ( a1 )
              {
                case 0x3640B0Cu:
                  return &Feature_UCPD_56888076__private_descriptor;
                case 0x3636363u:
                  return &Feature_56845155__private_descriptor;
                case 0x36365E9u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x3639C72u:
                  return &Feature_56859762__private_descriptor;
                case 0x363C7F2u:
                  return &Feature_Servicing_WinAppSdkFixFocusOperationsOnWindowClose16__private_descriptor;
                case 0x363E4F8u:
                  return &Feature_Servicing_WinAppSdkInputHangWithAccelerators__private_descriptor;
              }
              result = 0LL;
              v7 = &Feature_56886663__private_descriptor;
              v8 = a1 == 56886663;
            }
          }
          else
          {
            if ( a1 == 56750398 )
              return &Feature_uCodePatch_00800F11_08001139__private_descriptor;
            if ( a1 > 0x35C75CC )
            {
              if ( a1 > 0x360211F )
              {
                if ( a1 > 0x36128D4 )
                {
                  switch ( a1 )
                  {
                    case 0x361A8B9u:
                      return &Feature_PeopleActivityAPI__private_descriptor;
                    case 0x361AAEDu:
                      return &Feature_NetworkATC_2505__private_descriptor;
                    case 0x361AC54u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x361B0B7u:
                      return &Feature_UseDirectLaunchForCompanionUriLaunches__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_Servicing_WinAppSdkInitInputObjectsGAFCaching__private_descriptor;
                  v8 = a1 == 56744577;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x36128D4u:
                      return &Feature_ID56699092__private_descriptor;
                    case 0x3602689u:
                      return &Feature_TPMFSABF_Test__private_descriptor;
                    case 0x3602A02u:
                      return &Feature_Servicing_WinAppSdkFixFlushPendingKeepVisibleOperations16__private_descriptor;
                    case 0x3608D6Du:
                      return &Feature_56659309__private_descriptor;
                    case 0x360E401u:
                      return &Feature_NXTWindows365_WinRT_OutOfProcConnections__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_SystemSetting_SearchCloudFileProviderSettings__private_descriptor;
                  v8 = a1 == 56686472;
                }
              }
              else
              {
                if ( a1 == 56631583 )
                  return &Feature_DTMFFABF_Test__private_descriptor;
                if ( a1 <= 0x35E0787 )
                {
                  if ( a1 == 56493959 )
                    return &Feature_56493959__private_descriptor;
                  v127 = a1 - 56457609;
                  if ( !v127 )
                    return &Feature_56457609__private_descriptor;
                  v128 = v127 - 190;
                  if ( !v128 )
                    return &Feature_56457799__private_descriptor;
                  v129 = v128 - 11;
                  if ( !v129 )
                    return &Feature_56457810__private_descriptor;
                  v130 = v129 - 22;
                  if ( !v130 )
                    return &Feature_56457832__private_descriptor;
                  v131 = v130 - 26396;
                  if ( !v131 )
                    return &Feature_56484228__private_descriptor;
                  if ( v131 == 4647 )
                    return &Feature_VMSwitch_TypeChange_OnUpgrade__private_descriptor;
                  return 0LL;
                }
                switch ( a1 )
                {
                  case 0x35E8051u:
                    return &Feature_56524881__private_descriptor;
                  case 0x35ED352u:
                    return &Feature_56546130__private_descriptor;
                  case 0x35ED74Fu:
                    return &Feature_NetworkController_GW_Footprint__private_descriptor;
                  case 0x3600671u:
                    return &Feature_SoftLandingV2__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_NXTWindows365_InSessionProvider__private_descriptor;
                v8 = a1 == 56626274;
              }
            }
            else
            {
              if ( a1 == 56391116 )
                return &Feature_56391116__private_descriptor;
              if ( a1 > 0x35A995B )
              {
                if ( a1 > 0x35B8219 )
                {
                  switch ( a1 )
                  {
                    case 0x35BE387u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x35BFEB6u:
                      return &Feature_56360630__private_descriptor;
                    case 0x35C103Cu:
                      return &Feature_Servicing_MDECapManReadConfigInCtor__private_descriptor;
                    case 0x35C24A5u:
                      return &Feature_56370341__private_descriptor;
                  }
                  v9 = a1 == 56386964;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x35B8219u:
                      return &Feature_Update_BatteryIcon__private_descriptor;
                    case 0x35ABB28u:
                      return &Feature_RemovingMailAndCalendarAppSetting__private_descriptor;
                    case 0x35B0AF5u:
                      return &Feature_Servicing_WinAppSdkMinimizeTooltip__private_descriptor;
                    case 0x35B4B78u:
                      return &Feature_56314744__private_descriptor;
                    case 0x35B61C8u:
                      return &Feature_56320456__private_descriptor;
                  }
                  v9 = a1 == 56324110;
                }
                goto LABEL_2772;
              }
              if ( a1 == 56269147 )
                return &Feature_56269147__private_descriptor;
              if ( a1 <= 0x35954B5 )
              {
                switch ( a1 )
                {
                  case 0x35954B5u:
                    return &Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix__private_descriptor;
                  case 0x357FF8Du:
                    return &Feature_56098701__private_descriptor;
                  case 0x3585144u:
                    return &Feature_Servicing_MDE_EDR_LCU_Removal__private_descriptor;
                  case 0x3589C49u:
                    return &Feature_VelTest_External_TestReady_L1__private_descriptor;
                  case 0x35917C2u:
                    return &Feature_UseDirectLaunchForActivatingWin32Tiles__private_descriptor;
                  case 0x3594417u:
                    return &Feature_CommercialBackupAccountEngagement__private_descriptor;
                }
                v9 = a1 == 56184033;
                goto LABEL_2772;
              }
              switch ( a1 )
              {
                case 0x3595F97u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x3598211u:
                  return &Feature_56197649__private_descriptor;
                case 0x35982CBu:
                  return &Feature_56197835__private_descriptor;
                case 0x359AAC2u:
                  return &Feature_56208066__private_descriptor;
              }
              result = 0LL;
              v7 = &Feature_56263234__private_descriptor;
              v8 = a1 == 56263234;
            }
          }
        }
        else
        {
          if ( a1 == 56084526 )
            return (_UNKNOWN **)&_te__private_descriptor;
          if ( a1 > 0x34ECA9A )
          {
            if ( a1 > 0x353E8D9 )
            {
              if ( a1 <= 0x3554BCE )
              {
                if ( a1 == 55921614 )
                  return &Feature_Microcode_Client_CD__private_descriptor;
                if ( a1 <= 0x35484C0 )
                {
                  if ( a1 == 55870656 )
                    return &Feature_55870656__private_descriptor;
                  v118 = a1 - 55830752;
                  if ( !v118 )
                    return &Feature_KVS_BugFixes_55830752__private_descriptor;
                  v119 = v118 - 59;
                  if ( !v119 )
                    return &Feature_KVS_BugFixes_55830811__private_descriptor;
                  v120 = v119 - 82;
                  if ( !v120 )
                    return &Feature_KVS_BugFixes_55830893__private_descriptor;
                  v121 = v120 - 21;
                  if ( !v121 )
                    return &Feature_KVS_BugFixes_55830914__private_descriptor;
                  v122 = v121 - 16;
                  if ( !v122 )
                    return &Feature_KVS_BugFixes_55830930__private_descriptor;
                  if ( v122 == 24817 )
                    return &Feature_55855747__private_descriptor;
                  return 0LL;
                }
                v123 = a1 - 55877657;
                if ( v123 )
                {
                  v124 = v123 - 43019;
                  if ( !v124 )
                    return &Feature_BMB1__private_descriptor;
                  v125 = v124 - 179;
                  if ( !v125 )
                    return &Feature_BMB2__private_descriptor;
                  v126 = v125 - 9;
                  if ( !v126 )
                    return &Feature_SMB1__private_descriptor;
                  if ( v126 == 12 )
                    return &Feature_SMB2__private_descriptor;
                  return 0LL;
                }
                return (_UNKNOWN **)&_te__private_descriptor;
              }
              if ( a1 > 0x356C736 )
              {
                switch ( a1 )
                {
                  case 0x35714F8u:
                    return &Feature_56038648__private_descriptor;
                  case 0x3573DD8u:
                    return &Feature_56049112__private_descriptor;
                  case 0x3574045u:
                    return &Feature_56049733__private_descriptor;
                  case 0x357B04Bu:
                    return &Feature_56078411__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_UseIntermediaryColorServer__private_descriptor;
                v8 = a1 == 56083506;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x356C736u:
                    return &Feature_Servicing_WinAppSdkFixFECloseButtonStall__private_descriptor;
                  case 0x355509Cu:
                    return &Feature_SyncDisplayScaleUserContexts__private_descriptor;
                  case 0x355764Du:
                    return &Feature_ACW_Toast_Content__private_descriptor;
                  case 0x355BEDDu:
                    return &Feature_VelTest_External_TestReady__private_descriptor;
                  case 0x356647Eu:
                    return &Feature_55993470__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_NetworkATC_2503__private_descriptor;
                v8 = a1 == 56005430;
              }
            }
            else
            {
              if ( a1 == 55830745 )
                return &Feature_KVS_BugFixes_55830745__private_descriptor;
              if ( a1 <= 0x3525F8A )
              {
                if ( a1 == 55730058 )
                  return &Feature_FixWidgetsPrelaunchDelay__private_descriptor;
                if ( a1 > 0x34FDCDB )
                {
                  v114 = a1 - 55565534;
                  if ( !v114 )
                    return &Feature_VelTest_External_AreDependenciesEnabled_L2__private_descriptor;
                  v115 = v114 - 82837;
                  if ( !v115 )
                    return &Feature_SrumEnableConfig__private_descriptor;
                  v116 = v115 - 59577;
                  if ( !v116 )
                    return &Feature_55707948__private_descriptor;
                  v117 = v116 - 1429;
                  if ( !v117 )
                    return &Feature_NXTWindows365_InternetAccessBugfix__private_descriptor;
                  if ( v117 == 26 )
                    return &Feature_55709403__private_descriptor;
                }
                else
                {
                  if ( a1 == 55565531 )
                    return &Feature_VelTest_External_AreDependenciesEnabled_L12__private_descriptor;
                  v109 = a1 - 55563443;
                  if ( !v109 )
                    return &Feature_VelTest_AreDependenciesEnabled_L0__private_descriptor;
                  v110 = v109 - 3;
                  if ( !v110 )
                    return &Feature_VelTest_AreDependenciesEnabled_L11__private_descriptor;
                  v111 = v110 - 4;
                  if ( !v111 )
                    return &Feature_VelTest_AreDependenciesEnabled_L12__private_descriptor;
                  v112 = v111 - 1;
                  if ( !v112 )
                    return &Feature_VelTest_AreDependenciesEnabled_L2__private_descriptor;
                  v113 = v112 - 2071;
                  if ( !v113 )
                    return &Feature_VelTest_External_AreDependenciesEnabled_L0__private_descriptor;
                  if ( v113 == 4 )
                    return &Feature_VelTest_External_AreDependenciesEnabled_L11__private_descriptor;
                }
                return 0LL;
              }
              if ( a1 > 0x3536CF8 )
              {
                switch ( a1 )
                {
                  case 0x3537BBCu:
                    return &Feature_Update_BatteryIcon_BugFix_5D__private_descriptor;
                  case 0x3538606u:
                    return &Feature_UCPD_55805446__private_descriptor;
                  case 0x353B198u:
                  case 0x353B560u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_KVS_BugFixes_55830739__private_descriptor;
                v8 = a1 == 55830739;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x3536CF8u:
                    return &Feature_PerfImpConf__private_descriptor;
                  case 0x35261A8u:
                    return &Feature_55730600__private_descriptor;
                  case 0x35273D2u:
                    return &Feature_55735250__private_descriptor;
                  case 0x352B98Au:
                    return &Feature_55753098__private_descriptor;
                  case 0x352C667u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_ValidateTest__private_descriptor;
                v8 = a1 == 55798745;
              }
            }
          }
          else
          {
            if ( a1 == 55495322 )
              return &Feature_55495322__private_descriptor;
            if ( a1 > 0x344E5DA )
            {
              if ( a1 <= 0x348820E )
              {
                if ( a1 == 55083534 )
                  return &Feature_55083534__private_descriptor;
                if ( a1 > 0x345F1C9 )
                {
                  v105 = a1 - 54971873;
                  if ( !v105 )
                    return &Feature_Veltest_External_OnReboot_Dep_DD__private_descriptor;
                  v106 = v105 - 24;
                  if ( !v106 )
                    return &Feature_Veltest_External_DD_OnReboot__private_descriptor;
                  v107 = v106 - 35442;
                  if ( !v107 )
                    return &Feature_55007339__private_descriptor;
                  v108 = v107 - 2486;
                  if ( !v108 )
                    return &Feature_55009825__private_descriptor;
                  if ( v108 == 33341 )
                    return &Feature_55043166__private_descriptor;
                }
                else
                {
                  if ( a1 == 54915529 )
                    return &Feature_Servicing_WinAppSdkCompositionCapabilitiesCrash__private_descriptor;
                  v100 = a1 - 54846942;
                  if ( !v100 )
                    return &Feature_VelTest_ControlledByProxy_DBD_External__private_descriptor;
                  v101 = v100 - 7;
                  if ( !v101 )
                    return &Feature_VelTest_ControlledByProxy_EBD_External__private_descriptor;
                  v102 = v101 - 3;
                  if ( !v102 )
                    return &Feature_VelTest_ControlledByProxy_DBD_External_Child_DBD_External_Parent__private_descriptor;
                  v103 = v102 - 13886;
                  if ( !v103 )
                    return &Feature_ThreatintDeadlockFix__private_descriptor;
                  v104 = v103 - 5094;
                  if ( !v104 )
                    return &Feature_54865932__private_descriptor;
                  if ( v104 == 4517 )
                    return &Feature_UCPD_54870449__private_descriptor;
                }
                return 0LL;
              }
              if ( a1 > 0x34CB1C2 )
              {
                switch ( a1 )
                {
                  case 0x34D26D4u:
                    return &Feature_Servicing_WinAppSdkCommandBarDirection15Fix__private_descriptor;
                  case 0x34D27AFu:
                    return &Feature_Servicing_WinAppSdkCommandBarDirection16Fix__private_descriptor;
                  case 0x34D6C2Eu:
                    return &Feature_ID55405614__private_descriptor;
                  case 0x34E30ADu:
                    return &Feature_TrackDailyLaunchCount__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_55482158__private_descriptor;
                v8 = a1 == 55482158;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x34CB1C2u:
                    return &Feature_55357890__private_descriptor;
                  case 0x3489DBBu:
                    return &Feature_ID55090619__private_descriptor;
                  case 0x3491020u:
                    return &Feature_55119904__private_descriptor;
                  case 0x349B34Eu:
                    return &Feature_55161678__private_descriptor;
                  case 0x34B3EA9u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_UCPD_55313881__private_descriptor;
                v8 = a1 == 55313881;
              }
            }
            else
            {
              if ( a1 == 54846938 )
                return (_UNKNOWN **)&_te__private_descriptor;
              if ( a1 <= 0x33F0509 )
              {
                if ( a1 == 54461705 )
                  return &Feature_54461705__private_descriptor;
                if ( a1 <= 0x33CD5EB )
                {
                  if ( a1 == 54318571 )
                    return &Feature_54318571__private_descriptor;
                  v95 = a1 - 54237977;
                  if ( !v95 )
                    return &Feature_TestLabVal__private_descriptor;
                  v96 = v95 - 11;
                  if ( !v96 )
                    return &Feature_TestGateImp__private_descriptor;
                  v97 = v96 - 5;
                  if ( !v97 )
                    return &Feature_ImplVal__private_descriptor;
                  v98 = v97 - 7;
                  if ( !v98 )
                    return &Feature_GatePerf__private_descriptor;
                  v99 = v98 - 26929;
                  if ( !v99 )
                    return &Feature_Servicing_TaskbarInitializationTest__private_descriptor;
                  if ( v99 == 1196 )
                    return &Feature_NXTWindows365_ShowRdpProviderInConnectionDetails__private_descriptor;
                  return 0LL;
                }
                switch ( a1 )
                {
                  case 0x33CDA4Du:
                    return &Feature_UxOptimizationTest__private_descriptor;
                  case 0x33D1C2Au:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x33D4EAEu:
                    return &Feature_54349486__private_descriptor;
                  case 0x33D7294u:
                    return &Feature_54358676__private_descriptor;
                }
                v9 = a1 == 54378043;
                goto LABEL_2772;
              }
              if ( a1 > 0x34193D8 )
              {
                switch ( a1 )
                {
                  case 0x341CFD8u:
                    return &Feature_54644696__private_descriptor;
                  case 0x34426DEu:
                  case 0x3448C8Au:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x344DFBEu:
                    return &Feature_UCPD_54845374__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_VelTest_ControlledByProxy_AE_External__private_descriptor;
                v8 = a1 == 54846931;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x34193D8u:
                    return &Feature_NXTWindows365_PowerRequestRedirection__private_descriptor;
                  case 0x33F7C59u:
                    return &Feature_54492249__private_descriptor;
                  case 0x3402047u:
                    return &Feature_Servicing_PlayReady_LockedCDM__private_descriptor;
                  case 0x3403DB4u:
                    return &Feature_DefaultJapanese106Keyboard_PublicPreviewFix__private_descriptor;
                  case 0x3416077u:
                    return &Feature_KVS_BugFixes_54616183__private_descriptor;
                  case 0x3417246u:
                    return &Feature_54620742__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_54629273__private_descriptor;
                v8 = a1 == 54629273;
              }
            }
          }
        }
      }
    }
    else
    {
      if ( a1 == 54237969 )
        return &Feature_PerfImpTest__private_descriptor;
      if ( a1 > 0x2CFCDBE )
      {
        if ( a1 > 0x2FFA76E )
        {
          if ( a1 > 0x31D81A4 )
          {
            if ( a1 > 0x32F3E39 )
            {
              if ( a1 <= 0x3359E75 )
              {
                if ( a1 == 53845621 )
                  return &Feature_Servicing_WinAppSdkCommandBarDirection15__private_descriptor;
                if ( a1 > 0x3334BA0 )
                {
                  v91 = a1 - 53693367;
                  if ( v91 )
                  {
                    v92 = v91 - 22;
                    if ( !v92 )
                      return &Feature_53693389__private_descriptor;
                    v93 = v92 - 104227;
                    if ( !v93 )
                      return &Feature_NXTLoginDisablePreReadFile__private_descriptor;
                    v94 = v93 - 413;
                    if ( !v94 )
                      return &Feature_53798029__private_descriptor;
                    if ( v94 == 36535 )
                      return &Feature_53834564__private_descriptor;
                    return 0LL;
                  }
                  return (_UNKNOWN **)&_te__private_descriptor;
                }
                if ( a1 == 53693344 )
                  return (_UNKNOWN **)&_te__private_descriptor;
                v86 = a1 - 53427920;
                if ( !v86 )
                  return &Feature_Veltest_External_OnReload_Variant_Dep_DD__private_descriptor;
                v87 = v86 - 27510;
                if ( !v87 )
                  return &Feature_53455430__private_descriptor;
                v88 = v87 - 26457;
                if ( !v88 )
                  return &Feature_ID53481887__private_descriptor;
                v89 = v88 - 208499;
                if ( !v89 )
                  return &Feature_Servicing_WinAppSdkTouchpadCloseCrash__private_descriptor;
                v90 = v89 - 2923;
                if ( !v90 )
                  return (_UNKNOWN **)&_te__private_descriptor;
                v9 = v90 == 18;
                goto LABEL_2772;
              }
              if ( a1 <= 0x339772F )
              {
                switch ( a1 )
                {
                  case 0x339772Fu:
                    return &Feature_54097711__private_descriptor;
                  case 0x335B862u:
                    return &Feature_53852258__private_descriptor;
                  case 0x335DDB9u:
                  case 0x3386620u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x338BAE4u:
                    return &Feature_54049508__private_descriptor;
                }
                v9 = a1 == 54072784;
                goto LABEL_2772;
              }
              switch ( a1 )
              {
                case 0x3397C0Du:
                  return &Feature_WESP_2610__private_descriptor;
                case 0x339B01Cu:
                  return &Feature_54112284__private_descriptor;
                case 0x339B254u:
                  return &Feature_Servicing_WinAppSdkKahuaHang__private_descriptor;
                case 0x339B437u:
                  return &Feature_ID54113335__private_descriptor;
              }
              result = 0LL;
              v7 = &Feature_TestConfNum__private_descriptor;
              v8 = a1 == 54237951;
            }
            else
            {
              if ( a1 == 53427769 )
                return &Feature_53427769__private_descriptor;
              if ( a1 > 0x329A29C )
              {
                if ( a1 > 0x32CCC9F )
                {
                  v82 = a1 - 53268649;
                  if ( v82 )
                  {
                    v83 = v82 - 71233;
                    if ( !v83 )
                      return &Feature_53339882__private_descriptor;
                    v84 = v83 - 36687;
                    if ( !v84 )
                      return &Feature_Servicing_WinAppSdkDMitProcessExitCrash__private_descriptor;
                    v85 = v84 - 51018;
                    if ( !v85 )
                      return &Feature_Veltest_External_DD_OnReload__private_descriptor;
                    if ( v85 == 2 )
                      return &Feature_Veltest_External_OnReload_Dep_DD__private_descriptor;
                    return 0LL;
                  }
                  return (_UNKNOWN **)&_te__private_descriptor;
                }
                switch ( a1 )
                {
                  case 0x32CCC9Fu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x329E3BAu:
                    return &Feature_53076922__private_descriptor;
                  case 0x329EC2Au:
                    return &Feature_PerfTestCen3__private_descriptor;
                  case 0x32A3682u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x32A6575u:
                    return &Feature_ID53110133__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_53188129__private_descriptor;
                v8 = a1 == 53188129;
              }
              else
              {
                if ( a1 == 53060252 )
                  return &Feature_53060252__private_descriptor;
                if ( a1 > 0x324F721 )
                {
                  switch ( a1 )
                  {
                    case 0x325A8AAu:
                      return &Feature_UCPD_BACKTRACE__private_descriptor;
                    case 0x326759Au:
                      return &Feature_52852122__private_descriptor;
                    case 0x32799DBu:
                      return &Feature_52926939__private_descriptor;
                    case 0x327B3FCu:
                      return &Feature_NetworkATC_2412__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_ID53060104__private_descriptor;
                  v8 = a1 == 53060104;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x324F721u:
                      return &Feature_52754209__private_descriptor;
                    case 0x3201987u:
                      return &Feature_ID52435335__private_descriptor;
                    case 0x3211897u:
                      return &Feature_LauncherFixForFullTrustCallers__private_descriptor;
                    case 0x322127Du:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x3248F3Fu:
                      return &Feature_52727615__private_descriptor;
                    case 0x324D7FBu:
                      return (_UNKNOWN **)&_te__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_UCPD_52747459__private_descriptor;
                  v8 = a1 == 52747459;
                }
              }
            }
          }
          else
          {
            if ( a1 == 52265380 )
              return &Feature_52265380__private_descriptor;
            if ( a1 > 0x312682D )
            {
              if ( a1 <= 0x316F717 )
              {
                if ( a1 == 51836695 )
                  return &Feature_NXTBluetoothLaunchPairing__private_descriptor;
                if ( a1 > 0x3152774 )
                {
                  v74 = a1 - 51740877;
                  if ( !v74 )
                    return &Feature_51740877__private_descriptor;
                  v75 = v74 - 1272;
                  if ( !v75 )
                    return &Feature_51742149__private_descriptor;
                  v76 = v75 - 75;
                  if ( !v76 )
                    return &Feature_51742224__private_descriptor;
                  v77 = v76 - 45269;
                  if ( !v77 )
                    return &Feature_NXTPlatform_EnableLUA__private_descriptor;
                  v9 = v77 == 7134;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x3152774u:
                      return &Feature_51718004__private_descriptor;
                    case 0x31272E2u:
                      return &Feature_51540706__private_descriptor;
                    case 0x3127A7Au:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x3129663u:
                      return &Feature_51549795__private_descriptor;
                    case 0x313A15Du:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x313C016u:
                      return &Feature_51626006__private_descriptor;
                  }
                  v9 = a1 == 51670800;
                }
                goto LABEL_2772;
              }
              if ( a1 > 0x31A2F35 )
              {
                v78 = a1 - 52111029;
                if ( !v78 )
                  return &Feature_NXTWindows365_SystemSoundSettingsRedirection__private_descriptor;
                v79 = v78 - 55;
                if ( !v79 )
                  return &Feature_NXTWindows365_SystemAccountSettingsRedirection__private_descriptor;
                v80 = v79 - 24;
                if ( !v80 )
                  return &Feature_NXTWindows365_LocalSystemSettingsRedirection__private_descriptor;
                v81 = v80 - 30362;
                if ( v81 )
                {
                  if ( v81 == 123710 )
                    return &Feature_ID52265180__private_descriptor;
                  return 0LL;
                }
                return (_UNKNOWN **)&_te__private_descriptor;
              }
              switch ( a1 )
              {
                case 0x31A2F35u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x317239Du:
                  return &Feature_FE_LPC__private_descriptor;
                case 0x31743BEu:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x3174EA4u:
                  return &Feature_ID51859108__private_descriptor;
                case 0x317A10Du:
                  return &Feature_Servicing_ForcePSRL__private_descriptor;
              }
              result = 0LL;
              v7 = &Feature_ID51912085__private_descriptor;
              v8 = a1 == 51912085;
            }
            else
            {
              if ( a1 == 51537965 )
                return (_UNKNOWN **)&_te__private_descriptor;
              if ( a1 > 0x304F2A0 )
              {
                if ( a1 > 0x30A9456 )
                {
                  v70 = a1 - 51155566;
                  if ( v70 )
                  {
                    v71 = v70 - 59804;
                    if ( !v71 )
                      return &Feature_51215370__private_descriptor;
                    v72 = v71 - 2369;
                    if ( v72 )
                    {
                      v73 = v72 - 232619;
                      if ( !v73 )
                        return &Feature_51450358__private_descriptor;
                      if ( v73 == 1 )
                        return &Feature_51450359__private_descriptor;
                      return 0LL;
                    }
                  }
                  return (_UNKNOWN **)&_te__private_descriptor;
                }
                switch ( a1 )
                {
                  case 0x30A9456u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3060B48u:
                    return &Feature_IrisContextNoTe__private_descriptor;
                  case 0x306858Fu:
                    return &Feature_SnapLauncherAPI__private_descriptor;
                  case 0x3084FAAu:
                    return &Feature_SearchBoxOnTaskbarShyTaskbar_Wave2__private_descriptor;
                  case 0x308D4A3u:
                    return &Feature_UCPD_NEWDENYLIST__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_IntegratedServicesPolicyLicensingOverride__private_descriptor;
                v8 = a1 == 51022630;
              }
              else
              {
                if ( a1 == 50655904 )
                  return &Feature_50655904__private_descriptor;
                if ( a1 > 0x3038C64 )
                {
                  switch ( a1 )
                  {
                    case 0x3038CECu:
                      return &Feature_TestConfVar__private_descriptor;
                    case 0x3039059u:
                      return &Feature_TestValidate__private_descriptor;
                    case 0x3039754u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x303D92Bu:
                      return &Feature_NXTWindows365_RdpLogonEventHandlingForLock__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_NXTDynamicOSVersionInfo__private_descriptor;
                  v8 = a1 == 50632683;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x3038C64u:
                      return &Feature_SettingsDel__private_descriptor;
                    case 0x30034C8u:
                      return &Feature_ID50345160__private_descriptor;
                    case 0x300F1E9u:
                      return &Feature_SWT_XEFF__private_descriptor;
                    case 0x30255EEu:
                      return &Feature_50484718__private_descriptor;
                    case 0x30362D6u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x3036FD6u:
                      return &Feature_ValConf__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_UxConfTest__private_descriptor;
                  v8 = a1 == 50557073;
                }
              }
            }
          }
        }
        else
        {
          if ( a1 == 50308974 )
            return &Feature_ID50308974__private_descriptor;
          if ( a1 > 0x2EB68D5 )
          {
            if ( a1 > 0x2F481A8 )
            {
              if ( a1 > 0x2FBA95C )
              {
                if ( a1 > 0x2FE0A40 )
                {
                  v66 = a1 - 50203215;
                  if ( !v66 )
                    return &Feature_IdTest__private_descriptor;
                  v67 = v66 - 20032;
                  if ( !v67 )
                    return &Feature_50223247__private_descriptor;
                  v68 = v67 - 61526;
                  if ( !v68 )
                    return &Feature_50284773__private_descriptor;
                  v69 = v68 - 24189;
                  if ( !v69 )
                    return &Feature_ID50308962__private_descriptor;
                  if ( v69 == 6 )
                    return &Feature_ID50308968__private_descriptor;
                  return 0LL;
                }
                switch ( a1 )
                {
                  case 0x2FE0A40u:
                    return &Feature_DependencyTest__private_descriptor;
                  case 0x2FBC5CAu:
                    return &Feature_UCPD_ANTIINJECTION__private_descriptor;
                  case 0x2FBC654u:
                    return &Feature_UCPD_ANTIUIA__private_descriptor;
                  case 0x2FCC369u:
                    return &Feature_Servicing_WinappSDKWindowedPopupEffectiveViewport__private_descriptor;
                  case 0x2FDACB7u:
                    return &Feature_50179255__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_KeyTest__private_descriptor;
                v8 = a1 == 50203185;
              }
              else
              {
                if ( a1 == 50047324 )
                  return &Feature_50047324__private_descriptor;
                if ( a1 > 0x2F798B3 )
                {
                  switch ( a1 )
                  {
                    case 0x2F831BFu:
                      return &Feature_WindowServiceForStartScreenManagerAPI__private_descriptor;
                    case 0x2F83C81u:
                      return &Feature_CadBugs__private_descriptor;
                    case 0x2F8D0EBu:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x2FB0699u:
                      return &Feature_ID50005657__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_Servicing_MDE_AllowNewWstringFormat__private_descriptor;
                  v8 = a1 == 50016580;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x2F798B3u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x2F51C9Cu:
                      return &Feature_Servicing_WinAppSDKModernCollectionBasePanelRecycling__private_descriptor;
                    case 0x2F59DB2u:
                      return &Feature_Servicing_WinAppSDKTextBoxScaling__private_descriptor;
                    case 0x2F5E28Cu:
                      return &Feature_Servicing_WinAppSdkDragAllowedOperationsFix__private_descriptor;
                    case 0x2F617DEu:
                      return &Feature_FileExplorer_InMarket_24A_Backport__private_descriptor;
                    case 0x2F626B1u:
                      return &Feature_49686193__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_CadTest__private_descriptor;
                  v8 = a1 == 49688645;
                }
              }
            }
            else
            {
              if ( a1 == 49578408 )
                return &Feature_49578408__private_descriptor;
              if ( a1 > 0x2F18096 )
              {
                if ( a1 > 0x2F3E252 )
                {
                  v62 = a1 - 49539900;
                  if ( !v62 )
                    return &Feature_Standalone_24_04_NonSec__private_descriptor;
                  v63 = v62 - 7884;
                  if ( !v63 )
                    return &Feature_SSWU__private_descriptor;
                  v64 = v63 - 12;
                  if ( !v64 )
                    return &Feature_SSWHU__private_descriptor;
                  v65 = v64 - 9743;
                  if ( !v65 )
                    return &Feature_LockMultiAdaptiveCardStatus_MainPageXamlFixes__private_descriptor;
                  if ( v65 == 2072 )
                    return &Feature_SearchBoxOnTaskbarShyTaskbar__private_descriptor;
                }
                else
                {
                  if ( a1 == 49537618 )
                    return &Feature_Servicing_WinAppSDKRefreshAlignedClock__private_descriptor;
                  v58 = a1 - 49402389;
                  if ( !v58 )
                    return &Feature_49402389__private_descriptor;
                  v59 = v58 - 51155;
                  if ( !v59 )
                    return &Feature_Standalone_24_06_NonSec__private_descriptor;
                  v60 = v59 - 9;
                  if ( !v60 )
                    return &Feature_Standalone_24_05_NonSec__private_descriptor;
                  v61 = v60 - 19;
                  if ( !v61 )
                    return &Feature_Standalone_Future__private_descriptor;
                  if ( v61 == 25547 )
                    return &Feature_ID49479119__private_descriptor;
                }
                return 0LL;
              }
              if ( a1 == 49381526 )
                return &Feature_FullTrustStartMenu__private_descriptor;
              if ( a1 > 0x2EF0ED3 )
              {
                switch ( a1 )
                {
                  case 0x2EFA97Du:
                    return &Feature_49260925__private_descriptor;
                  case 0x2F0272Au:
                    return &Feature_Servicing_WinAppSdkFixPinchZoom__private_descriptor;
                  case 0x2F06BD4u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x2F0D2A5u:
                    return &Feature_LockMultiAdaptiveCardStatus_2DWidgetsAppCompat__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_TakeBackCalendarReclaimFix__private_descriptor;
                v8 = a1 == 49369648;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x2EF0ED3u:
                    return &Feature_49221331__private_descriptor;
                  case 0x2EC9806u:
                    return &Feature_ID49059846__private_descriptor;
                  case 0x2ECF316u:
                    return &Feature_UupDeploymentLoggingFix__private_descriptor;
                  case 0x2ED1D27u:
                    return &Feature_49093927__private_descriptor;
                  case 0x2ED6336u:
                  case 0x2ED78E3u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_Servicing_RoundedImageSupport__private_descriptor;
                v8 = a1 == 49218143;
              }
            }
          }
          else
          {
            if ( a1 == 48982229 )
              return &Feature_ID48982229__private_descriptor;
            if ( a1 > 0x2E30985 )
            {
              if ( a1 <= 0x2E706CA )
              {
                if ( a1 == 48694986 )
                  return &Feature_48694986__private_descriptor;
                if ( a1 <= 0x2E47172 )
                {
                  if ( a1 == 48525682 )
                    return &Feature_SystrayPBDT__private_descriptor;
                  v53 = a1 - 48433706;
                  if ( !v53 )
                    return &Feature_UxSettingTest__private_descriptor;
                  v54 = v53 - 13;
                  if ( !v54 )
                    return &Feature_UxAccOptimization__private_descriptor;
                  v55 = v54 - 34808;
                  if ( !v55 )
                    return &Feature_TestUx32__private_descriptor;
                  v56 = v55 - 14;
                  if ( !v56 )
                    return &Feature_NiwTest__private_descriptor;
                  v57 = v56 - 2244;
                  if ( !v57 )
                    return &Feature_MSRC84886_48470785__private_descriptor;
                  if ( v57 == 51476 )
                    return &Feature_LockStatusWeatherAdaptiveCardAnimations__private_descriptor;
                  return 0LL;
                }
                switch ( a1 )
                {
                  case 0x2E61BA1u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x2E6247Fu:
                    return &Feature_48637055__private_descriptor;
                  case 0x2E63109u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x2E681DEu:
                    return &Feature_ExtendedModeAEPForTaskbar__private_descriptor;
                }
                v9 = a1 == 48667980;
                goto LABEL_2772;
              }
              if ( a1 > 0x2EA1739 )
              {
                switch ( a1 )
                {
                  case 0x2EA4CABu:
                    return &Feature_48909483__private_descriptor;
                  case 0x2EA578Fu:
                    return &Feature_NetworkATC_CustomSubnet__private_descriptor;
                  case 0x2EB24F2u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x2EB3555u:
                    return &Feature_48969045__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_TaskbarJumplistOnHover__private_descriptor;
                v8 = a1 == 48980211;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x2EA1739u:
                    return &Feature_FE_PI__private_descriptor;
                  case 0x2E81EACu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x2E87756u:
                    return &Feature_UCPD_WSB__private_descriptor;
                  case 0x2E897F4u:
                    return &Feature_48797684__private_descriptor;
                  case 0x2E89AB6u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_VASCINT__private_descriptor;
                v8 = a1 == 48866648;
              }
            }
            else
            {
              if ( a1 == 48433541 )
                return &Feature_PerfTestCen2__private_descriptor;
              if ( a1 > 0x2D66980 )
              {
                if ( a1 <= 0x2DDAE53 )
                {
                  if ( a1 == 48082515 )
                    return &Feature_LockStatusWeatherDeepLinkReplaceCalendar__private_descriptor;
                  v44 = a1 - 47666844;
                  if ( v44 )
                  {
                    v45 = v44 - 26160;
                    if ( !v45 )
                      return &Feature_WingetUpdateInApplistBackup__private_descriptor;
                    v46 = v45 - 228511;
                    if ( !v46 )
                      return &Feature_LockStatusWeatherAdaptiveCard__private_descriptor;
                    v47 = v46 - 59;
                    if ( !v47 )
                      return &Feature_LockMultiAdaptiveCardStatus__private_descriptor;
                    v48 = v47 - 21140;
                    if ( !v48 )
                      return &Feature_47942714__private_descriptor;
                    if ( v48 == 107541 )
                      return &Feature_ID48050255__private_descriptor;
                    return 0LL;
                  }
                  return (_UNKNOWN **)&_te__private_descriptor;
                }
                v49 = a1 - 48148527;
                if ( !v49 )
                  return &Feature_NXT_WindowsHelloForBusiness__private_descriptor;
                v50 = v49 - 29407;
                if ( !v50 )
                  return (_UNKNOWN **)&_te__private_descriptor;
                v51 = v50 - 66409;
                if ( !v51 )
                  return &Feature_SyncSettingRestrictedBackupCallerIdUpdate__private_descriptor;
                v52 = v51 - 2923;
                if ( !v52 )
                  return &Feature_NMRTest_On__private_descriptor;
                v9 = v52 == 7;
                goto LABEL_2772;
              }
              if ( a1 == 47606144 )
                return (_UNKNOWN **)&_te__private_descriptor;
              if ( a1 > 0x2D41AE8 )
              {
                switch ( a1 )
                {
                  case 0x2D4CF46u:
                    return &Feature_EnablePaygoLicensing__private_descriptor;
                  case 0x2D4EB9Fu:
                    return &Feature_UCPD_PRONG2__private_descriptor;
                  case 0x2D5316Bu:
                    return &Feature_ID47526251__private_descriptor;
                  case 0x2D533D9u:
                    return &Feature_LockStatusWeatherDeepLink__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_AccountAndRegionalPolicyEnforcement__private_descriptor;
                v8 = a1 == 47557358;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x2D41AE8u:
                    return &Feature_47454952__private_descriptor;
                  case 0x2D04B5Au:
                    return &Feature_47205210__private_descriptor;
                  case 0x2D0AB4Eu:
                    return &Feature_ID47229774__private_descriptor;
                  case 0x2D0B798u:
                    return &Feature_GestureCopilot__private_descriptor;
                  case 0x2D101CCu:
                    return &Feature_47251916__private_descriptor;
                  case 0x2D28A48u:
                    return &Feature_ConsentGatingForAssets__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_FailAfcAssetCallForNonMsaUser__private_descriptor;
                v8 = a1 == 47393602;
              }
            }
          }
        }
      }
      else
      {
        if ( a1 == 47173054 )
          return &Feature_ID47173054__private_descriptor;
        if ( a1 > 0x2A69053 )
        {
          if ( a1 > 0x2B0A2F3 )
          {
            if ( a1 > 0x2BDB12E )
            {
              if ( a1 > 0x2CA9D5A )
              {
                if ( a1 > 0x2CDFBB2 )
                {
                  switch ( a1 )
                  {
                    case 0x2CE627Bu:
                      return &Feature_UCPD_PRONG1__private_descriptor;
                    case 0x2CF3AB0u:
                      return &Feature_FE_SharedBackend__private_descriptor;
                    case 0x2CF6718u:
                      return &Feature_ID47146776__private_descriptor;
                    case 0x2CFBDCDu:
                      return &Feature_ID47168973__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_FailAssetCallForNonMsaUser__private_descriptor;
                  v8 = a1 == 47171888;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x2CDFBB2u:
                      return &Feature_AddMicrosoftDeviceToMasterToggle__private_descriptor;
                    case 0x2CAD38Au:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x2CAF4FCu:
                      return &Feature_SyncSettingCredLangDescUpdate__private_descriptor;
                    case 0x2CB3EF8u:
                      return &Feature_SystrayCopilot__private_descriptor;
                    case 0x2CCC3E5u:
                      return &Feature_ID46973925__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_ID46982417__private_descriptor;
                  v8 = a1 == 46982417;
                }
              }
              else
              {
                if ( a1 == 46832986 )
                  return &Feature_46832986__private_descriptor;
                if ( a1 > 0x2C6ECD6 )
                {
                  switch ( a1 )
                  {
                    case 0x2C6FD97u:
                      return &Feature_46595479__private_descriptor;
                    case 0x2C74BF7u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x2C75A35u:
                      return &Feature_MercurySettingsStateCapture__private_descriptor;
                    case 0x2C89F0Au:
                      return &Feature_46702346__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_ID46715407__private_descriptor;
                  v8 = a1 == 46715407;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x2C6ECD6u:
                      return &Feature_UCPDV2__private_descriptor;
                    case 0x2BE9993u:
                      return &Feature_46045587__private_descriptor;
                    case 0x2BF80D9u:
                      return &Feature_46104793__private_descriptor;
                    case 0x2C32597u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x2C3A18Cu:
                      return &Feature_46375308__private_descriptor;
                    case 0x2C41ACAu:
                      return &Feature_OptimizationsInApplistBackup__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_DesktopSpotlightOEMContentDefaultImages__private_descriptor;
                  v8 = a1 == 46571039;
                }
              }
            }
            else
            {
              if ( a1 == 45986094 )
                return (_UNKNOWN **)&_te__private_descriptor;
              if ( a1 > 0x2B8D792 )
              {
                if ( a1 > 0x2BC012C )
                {
                  switch ( a1 )
                  {
                    case 0x2BC3498u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x2BCD677u:
                      return &Feature_ID45930103__private_descriptor;
                    case 0x2BD23FEu:
                      return &Feature_MercuryAppBackup_Post2309__private_descriptor;
                    case 0x2BD9034u:
                      return &Feature_45977652__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_VirtualMicrophoneUdk__private_descriptor;
                  v8 = a1 == 45978177;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x2BC012Cu:
                      return &Feature_23H2_Rollback__private_descriptor;
                    case 0x2B92D9Au:
                      return &Feature_FI45690266__private_descriptor;
                    case 0x2B92E85u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x2BACA90u:
                      return &Feature_WindowsAccountSyncConsentSignalsCDM__private_descriptor;
                    case 0x2BACC2Cu:
                      return &Feature_23H2_Enablement__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_ID45829750__private_descriptor;
                  v8 = a1 == 45829750;
                }
              }
              else
              {
                if ( a1 == 45668242 )
                  return &Feature_PdSTestSmRl__private_descriptor;
                if ( a1 <= 0x2B3802F )
                {
                  if ( a1 == 45318191 )
                    return &Feature_HidingCloudMruFilesBasedOnRegionalPolicy23H2Parent__private_descriptor;
                  v39 = a1 - 45233831;
                  if ( !v39 )
                    return &Feature_ID45233831__private_descriptor;
                  v40 = v39 - 28927;
                  if ( !v40 )
                    return &Feature_FI45262758__private_descriptor;
                  v41 = v40 - 11636;
                  if ( !v41 )
                    return &Feature_Consent_Consumer_SPACE__private_descriptor;
                  v42 = v41 - 8;
                  if ( !v42 )
                    return &Feature_Consent_Consumer_Win11__private_descriptor;
                  v43 = v42 - 7;
                  if ( !v43 )
                    return &Feature_Consent_Consumer_Win11_SPACE__private_descriptor;
                  if ( v43 == 21032 )
                    return &Feature_StopOfficeMRURecoBasedOnConsent23H2Parent__private_descriptor;
                  return 0LL;
                }
                switch ( a1 )
                {
                  case 0x2B48ED6u:
                    return &Feature_IgnoreOAMarkerVersion__private_descriptor;
                  case 0x2B5C5FEu:
                    return &Feature_Servicing_Dcr_Future__private_descriptor;
                  case 0x2B676D8u:
                    return &Feature_SyncSettingRestrictedUpdate__private_descriptor;
                  case 0x2B69C68u:
                    return &Feature_ID45522024__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_DTF_Test__private_descriptor;
                v8 = a1 == 45624564;
              }
            }
          }
          else
          {
            if ( a1 == 45130483 )
              return &Feature_FE_SharedIXH__private_descriptor;
            if ( a1 > 0x2AF2D04 )
            {
              if ( a1 <= 0x2AF34E2 )
              {
                if ( a1 == 45036770 )
                  return &Feature_Standalone_25_02_NonSec__private_descriptor;
                if ( a1 > 0x2AF2D26 )
                {
                  v27 = a1 - 45034797;
                  if ( !v27 )
                    return &Feature_Standalone_24_10_NonSec__private_descriptor;
                  v28 = v27 - 7;
                  if ( !v28 )
                    return &Feature_Standalone_24_11_NonSec__private_descriptor;
                  v29 = v28 - 4;
                  if ( !v29 )
                    return &Feature_Standalone_24_12_NonSec__private_descriptor;
                  v30 = v29 - 751;
                  if ( !v30 )
                    return &Feature_ID45035559__private_descriptor;
                  if ( v30 == 1210 )
                    return &Feature_Standalone_25_01_NonSec__private_descriptor;
                }
                else
                {
                  if ( a1 == 45034790 )
                    return &Feature_Standalone_24_09_NonSec__private_descriptor;
                  v22 = a1 - 45034764;
                  if ( !v22 )
                    return &Feature_Servicing_Dcr_24_03_NonSec__private_descriptor;
                  v23 = v22 - 5;
                  if ( !v23 )
                    return &Feature_Servicing_Dcr_24_04_NonSec__private_descriptor;
                  v24 = v23 - 6;
                  if ( !v24 )
                    return &Feature_Servicing_Dcr_24_05_NonSec__private_descriptor;
                  v25 = v24 - 4;
                  if ( !v25 )
                    return &Feature_Servicing_Dcr_24_06_NonSec__private_descriptor;
                  v26 = v25 - 2;
                  if ( !v26 )
                    return &Feature_Standalone_24_07_NonSec__private_descriptor;
                  if ( v26 == 5 )
                    return &Feature_Standalone_24_08_NonSec__private_descriptor;
                }
                return 0LL;
              }
              if ( a1 <= 0x2AF34F3 )
              {
                if ( a1 == 45036787 )
                  return &Feature_Standalone_25_08_NonSec__private_descriptor;
                v31 = a1 - 45036774;
                if ( !v31 )
                  return &Feature_Standalone_25_03_NonSec__private_descriptor;
                v32 = v31 - 2;
                if ( !v32 )
                  return &Feature_Standalone_25_04_NonSec__private_descriptor;
                v33 = v32 - 1;
                if ( !v33 )
                  return &Feature_Standalone_25_05_NonSec__private_descriptor;
                v34 = v33 - 3;
                if ( !v34 )
                  return &Feature_Standalone_25_06_NonSec__private_descriptor;
                if ( v34 == 5 )
                  return &Feature_Standalone_25_07_NonSec__private_descriptor;
                return 0LL;
              }
              v35 = a1 - 45036790;
              if ( !v35 )
                return &Feature_Standalone_25_09_NonSec__private_descriptor;
              v36 = v35 - 2;
              if ( !v36 )
                return &Feature_Standalone_25_10_NonSec__private_descriptor;
              v37 = v36 - 5;
              if ( !v37 )
                return &Feature_Standalone_25_11_NonSec__private_descriptor;
              v38 = v37 - 10104;
              if ( !v38 )
                return &Feature_CCW__private_descriptor;
              v9 = v38 == 76434;
              goto LABEL_2772;
            }
            if ( a1 == 45034756 )
              return &Feature_Servicing_Dcr_24_02_NonSec__private_descriptor;
            if ( a1 > 0x2AF2CA8 )
            {
              if ( a1 > 0x2AF2CD9 )
              {
                v18 = a1 - 45034724;
                if ( !v18 )
                  return &Feature_Servicing_Dcr_23_09_NonSec__private_descriptor;
                v19 = v18 - 4;
                if ( !v19 )
                  return &Feature_Servicing_Dcr_23_10_NonSec__private_descriptor;
                v20 = v19 - 3;
                if ( !v20 )
                  return &Feature_Servicing_Dcr_23_11_NonSec__private_descriptor;
                v21 = v20 - 11;
                if ( !v21 )
                  return &Feature_Servicing_Dcr_23_12_NonSec__private_descriptor;
                if ( v21 == 7 )
                  return &Feature_Servicing_Dcr_24_01_NonSec__private_descriptor;
              }
              else
              {
                if ( a1 == 45034713 )
                  return &Feature_Servicing_Dcr_23_08_NonSec__private_descriptor;
                v14 = a1 - 45034674;
                if ( !v14 )
                  return &Feature_Servicing_Dcr_23_03_NonSec__private_descriptor;
                v15 = v14 - 5;
                if ( !v15 )
                  return &Feature_Servicing_Dcr_23_04_NonSec__private_descriptor;
                v16 = v15 - 11;
                if ( !v16 )
                  return &Feature_Servicing_Dcr_23_05_NonSec__private_descriptor;
                v17 = v16 - 6;
                if ( !v17 )
                  return &Feature_Servicing_Dcr_23_06_NonSec__private_descriptor;
                if ( v17 == 8 )
                  return &Feature_Servicing_Dcr_23_07_NonSec__private_descriptor;
              }
              return 0LL;
            }
            if ( a1 == 45034664 )
              return &Feature_Servicing_Dcr_23_02_NonSec__private_descriptor;
            if ( a1 > 0x2AAE84E )
            {
              v10 = a1 - 44776738;
              if ( !v10 )
                return &Feature_ID44776738__private_descriptor;
              v11 = v10 - 13810;
              if ( !v11 )
                return &Feature_WindowsBackupRestrictedBackupExperience23H2Parent__private_descriptor;
              v12 = v11 - 69837;
              if ( !v12 )
                return &Feature_UCPD__private_descriptor;
              v13 = v12 - 174172;
              if ( !v13 )
                return &Feature_Servicing_Dcr_22_12_NonSec__private_descriptor;
              if ( v13 == 59 )
                return &Feature_Servicing_Dcr_23_01_NonSec__private_descriptor;
              return 0LL;
            }
            switch ( a1 )
            {
              case 0x2AAE84Eu:
                return &Feature_Consent_Consumer__private_descriptor;
              case 0x2A78531u:
                return &Feature_44533041__private_descriptor;
              case 0x2A81CA6u:
                return &Feature_44571814__private_descriptor;
              case 0x2A823F2u:
                return &Feature_SparkPlaceholders__private_descriptor;
              case 0x2A87FB3u:
                return &Feature_IrisBackupSignals__private_descriptor;
              case 0x2A9DA33u:
                return &Feature_ShellUIHostCoordinator__private_descriptor;
            }
            result = 0LL;
            v7 = &Feature_Consent_Core__private_descriptor;
            v8 = a1 == 44755019;
          }
        }
        else
        {
          if ( a1 == 44470355 )
            return &Feature_WOSFixes__private_descriptor;
          if ( a1 > 0x2795EBB )
          {
            if ( a1 > 0x28F9391 )
            {
              if ( a1 > 0x29BD1D3 )
              {
                if ( a1 > 0x29F5C64 )
                {
                  switch ( a1 )
                  {
                    case 0x29FEC05u:
                      return &Feature_VANAINT__private_descriptor;
                    case 0x2A17A4Bu:
                      return &Feature_MsaBackupAccountEngagementFeature__private_descriptor;
                    case 0x2A18933u:
                      return &Feature_MercuryADEPTUserIntentBackup__private_descriptor;
                    case 0x2A41F94u:
                      return &Feature_IncludeWinAppSDKvNextCBSPackage__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_IntegratedServicesPolicyEnforcement__private_descriptor;
                  v8 = a1 == 44353396;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x29F5C64u:
                      return &Feature_SearchWebView2_Master__private_descriptor;
                    case 0x29C2787u:
                      return &Feature_CxhWamLauncher__private_descriptor;
                    case 0x29CED07u:
                      return &Feature_Servicing_RetrieveCertPublisher_43838727__private_descriptor;
                    case 0x29D340Bu:
                      return &Feature_HCIOEMFeatures__private_descriptor;
                    case 0x29DC04Au:
                      return &Feature_MSRC78510_43892810__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_DSBSearchAPIParamRefactor__private_descriptor;
                  v8 = a1 == 43998261;
                }
              }
              else
              {
                if ( a1 == 43766227 )
                  return &Feature_Servicing_ScalingPxShift_43766227__private_descriptor;
                if ( a1 > 0x298144F )
                {
                  switch ( a1 )
                  {
                    case 0x298DDD4u:
                    case 0x299C3C1u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x29AC76Cu:
                      return &Feature_43698028__private_descriptor;
                    case 0x29ACEE5u:
                      return &Feature_IntegratedServicesPolicyControl__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_Servicing_WinTIssue_43764407__private_descriptor;
                  v8 = a1 == 43764407;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x298144Fu:
                      return &Feature_RestoreSparkPlaceholders__private_descriptor;
                    case 0x2905066u:
                      return &Feature_WindowsBackupComponent__private_descriptor;
                    case 0x2917B2Au:
                      return &Feature_43088682__private_descriptor;
                    case 0x291A91Du:
                      return &Feature_TelemetryManager__private_descriptor;
                    case 0x2933D8Au:
                      return &Feature_TailoredScoobeEligibility__private_descriptor;
                    case 0x29682EEu:
                      return &Feature_AllowBypassUndockedShellHostCheck__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_MercuryADEPTDeviceMetaDataBackup__private_descriptor;
                  v8 = a1 == 43469028;
                }
              }
            }
            else
            {
              if ( a1 == 42963857 )
                return &Feature_GetStartedTriggerUpdates__private_descriptor;
              if ( a1 > 0x286F55C )
              {
                if ( a1 > 0x28E1197 )
                {
                  switch ( a1 )
                  {
                    case 0x28EAF75u:
                      return &Feature_42905461__private_descriptor;
                    case 0x28F2804u:
                      return &Feature_FileExplorerWASC__private_descriptor;
                    case 0x28F3434u:
                      return &Feature_SyncSettingForPersonalizationPolicy__private_descriptor;
                    case 0x28F370Au:
                      return (_UNKNOWN **)&_te__private_descriptor;
                  }
                  v9 = a1 == 42945722;
                  goto LABEL_2772;
                }
                switch ( a1 )
                {
                  case 0x28E1197u:
                    return &Feature_CloudBackupRestoreSvc__private_descriptor;
                  case 0x2870810u:
                    return &Feature_ExtendedPlaceholders__private_descriptor;
                  case 0x2879994u:
                    return &Feature_Servicing_FixingDefaultAppRepResult_42441108__private_descriptor;
                  case 0x288F343u:
                    return &Feature_Mercury_App_Backup_Shared__private_descriptor;
                  case 0x289754Du:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_RemoteSkipList__private_descriptor;
                v8 = a1 == 42636439;
              }
              else
              {
                if ( a1 == 42399068 )
                  return &Feature_CleanEnergyCharging__private_descriptor;
                if ( a1 > 0x280A167 )
                {
                  switch ( a1 )
                  {
                    case 0x28279A6u:
                      return &Feature_MTestUx15__private_descriptor;
                    case 0x283BAEFu:
                      return &Feature_FpvTest__private_descriptor;
                    case 0x284800Fu:
                      return &Feature_WDSEnhancedData__private_descriptor;
                    case 0x284ED1Bu:
                      return (_UNKNOWN **)&_te__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_ExtendedTelemetry__private_descriptor;
                  v8 = a1 == 42355594;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x280A167u:
                      return &Feature_MercuryADEPTAppBackup__private_descriptor;
                    case 0x27B9BC4u:
                      return &Feature_MTestUx14__private_descriptor;
                    case 0x27DCEF7u:
                      return &Feature_MTestAbSh1__private_descriptor;
                    case 0x27F436Fu:
                      return &Feature_Servicing_SendGlobalId_41894767__private_descriptor;
                    case 0x27F4C5Fu:
                      return &Feature_Servicing_SendUserSid_41897055__private_descriptor;
                    case 0x27FD619u:
                      return &Feature_Servicing_MapUrlToZoneEnabled_41932313__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_41981645__private_descriptor;
                  v8 = a1 == 41981645;
                }
              }
            }
          }
          else
          {
            if ( a1 == 41508539 )
              return &Feature_SyncSettingCrashBugFix__private_descriptor;
            if ( a1 <= 0x255521A )
            {
              if ( a1 == 39146010 )
                return &Feature_UxTest12__private_descriptor;
              if ( a1 > 0x239B8B8 )
              {
                if ( a1 > 0x251E947 )
                {
                  switch ( a1 )
                  {
                    case 0x25223B5u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x2523C57u:
                      return &Feature_38943831__private_descriptor;
                    case 0x2543161u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x2553A24u:
                      return &Feature_StickersCraftsmanship__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_NWMTest1__private_descriptor;
                  v8 = a1 == 39145991;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x251E947u:
                      return &Feature_EAA_Bugfix_CaretOffset__private_descriptor;
                    case 0x242B632u:
                      return &Feature_SearchWebView2__private_descriptor;
                    case 0x248B99Fu:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x24D300Fu:
                      return &Feature_FileExplorerInsights__private_descriptor;
                    case 0x24F793Eu:
                      return &Feature_38762814__private_descriptor;
                    case 0x250BD39u:
                      return &Feature_38845753__private_descriptor;
                  }
                  result = 0LL;
                  v7 = &Feature_ASRTest__private_descriptor;
                  v8 = a1 == 38888144;
                }
              }
              else
              {
                if ( a1 == 37337272 )
                  return &Feature_WindowsAugLoop__private_descriptor;
                if ( a1 <= 0x1DA222D )
                {
                  if ( a1 == 31072813 )
                    return &Feature_31072813__private_descriptor;
                  v1 = a1 - 23352535;
                  if ( v1 )
                  {
                    v2 = v1 - 1;
                    if ( !v2 )
                      return &Feature_AppExtensionsDisabledByDefaultTest__private_descriptor;
                    v3 = v2 - 1;
                    if ( !v3 )
                      return &Feature_AppExtensionsEnabledByDefaultTest__private_descriptor;
                    v4 = v3 - 9;
                    if ( !v4 )
                      return &Feature_AppExtensionsAlwaysEnabledTest__private_descriptor;
                    v5 = v4 - 4476719;
                    if ( !v5 )
                      return &Feature_DesktopDWMCursor__private_descriptor;
                    if ( v5 == 1955919 )
                      return &Feature_TaskbarDynamicIconScaling__private_descriptor;
                    return 0LL;
                  }
                  return (_UNKNOWN **)&_te__private_descriptor;
                }
                switch ( a1 )
                {
                  case 0x2127361u:
                  case 0x21475CFu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x214BA08u:
                    return &Feature_KSOD__private_descriptor;
                  case 0x22BF4CFu:
                    return &Feature_StartMenuAccountBadging__private_descriptor;
                }
                result = 0LL;
                v7 = &Feature_37333019__private_descriptor;
                v8 = a1 == 37333019;
              }
              goto LABEL_3000;
            }
            if ( a1 > 0x2742AF0 )
            {
              if ( a1 <= 0x2770C08 )
              {
                switch ( a1 )
                {
                  case 0x2770C08u:
                    return &Feature_41356296__private_descriptor;
                  case 0x2758A09u:
                    return &Feature_41257481__private_descriptor;
                  case 0x2766799u:
                    return &Feature_Siscs__private_descriptor;
                  case 0x276989Cu:
                  case 0x276E05Du:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                v9 = a1 == 41350697;
                goto LABEL_2772;
              }
              switch ( a1 )
              {
                case 0x2770C6Du:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x277B5C2u:
                  return &Feature_SystemLogEvents__private_descriptor;
                case 0x278179Au:
                case 0x2783D5Au:
                  return (_UNKNOWN **)&_te__private_descriptor;
              }
              result = 0LL;
              v7 = &Feature_HideSystemTrayDateTimeSetting__private_descriptor;
              v8 = a1 == 41437381;
            }
            else
            {
              if ( a1 == 41167600 )
                return &Feature_VTCUXD__private_descriptor;
              if ( a1 <= 0x266AD73 )
              {
                switch ( a1 )
                {
                  case 0x266AD73u:
                    return &Feature_CustomIdpSupport__private_descriptor;
                  case 0x25762F0u:
                    return &Feature_MTestUx13__private_descriptor;
                  case 0x25774D6u:
                  case 0x25B4CE7u:
                  case 0x25DA56Bu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x2627EAAu:
                    return &Feature_Screenshot__private_descriptor;
                }
                v9 = a1 == 40083186;
                goto LABEL_2772;
              }
              switch ( a1 )
              {
                case 0x26F567Cu:
                case 0x27094C0u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x2714A80u:
                  return &Feature_40979072__private_descriptor;
                case 0x272F566u:
                  return &Feature_AppRestorePlaceholders__private_descriptor;
              }
              result = 0LL;
              v7 = &Feature_RulesEngine__private_descriptor;
              v8 = a1 == 41121012;
            }
          }
        }
      }
    }
  }
LABEL_3000:
  if ( v8 )
    return v7;
  return result;
}
