/*
 * XREFs of GetFeatureDescriptor @ 0x1801822D4
 * Callers:
 *     AreExternalFeatureDependenciesEnabled @ 0x1801821D0 (AreExternalFeatureDependenciesEnabled.c)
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
  bool v7; // zf
  __int64 v8; // rdx
  _UNKNOWN **v9; // rax
  bool v10; // zf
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
  unsigned int v352; // ecx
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
  unsigned int v388; // ecx
  unsigned int v389; // ecx
  unsigned int v390; // ecx
  unsigned int v391; // ecx
  unsigned int v392; // ecx
  unsigned int v393; // ecx
  unsigned int v394; // ecx
  unsigned int v395; // ecx
  unsigned int v396; // ecx
  unsigned int v397; // ecx
  unsigned int v398; // ecx
  unsigned int v399; // ecx
  unsigned int v400; // ecx
  unsigned int v401; // ecx
  unsigned int v402; // ecx
  unsigned int v403; // ecx
  unsigned int v404; // ecx
  unsigned int v405; // ecx
  unsigned int v406; // ecx
  unsigned int v407; // ecx
  unsigned int v408; // ecx
  unsigned int v409; // ecx
  unsigned int v410; // ecx
  unsigned int v411; // ecx
  unsigned int v412; // ecx
  unsigned int v413; // ecx
  unsigned int v414; // ecx
  unsigned int v415; // ecx
  unsigned int v416; // ecx

  if ( a1 <= 0x37AF9A3 )
  {
    if ( a1 == 58390947 )
      return (_UNKNOWN **)&_te__private_descriptor;
    if ( a1 <= 0x3334B8F )
    {
      if ( a1 == 53693327 )
        return (_UNKNOWN **)&_te__private_descriptor;
      if ( a1 > 0x2D32B42 )
      {
        if ( a1 > 0x2FFA76E )
        {
          if ( a1 > 0x3186F3A )
          {
            if ( a1 > 0x328C62B )
            {
              if ( a1 > 0x32E7639 )
              {
                if ( a1 <= 0x32FAC4F )
                {
                  if ( a1 == 53455951 )
                    return &Feature_PowerRequestRedirection__private_descriptor;
                  v90 = a1 - 53427587;
                  if ( !v90 )
                    return &Feature_Veltest_External_DD_OnReload__private_descriptor;
                  v91 = v90 - 2;
                  if ( !v91 )
                    return &Feature_Veltest_External_OnReload_Dep_DD__private_descriptor;
                  v92 = v91 - 180;
                  if ( !v92 )
                    return &Feature_53427769__private_descriptor;
                  v93 = v92 - 151;
                  if ( !v93 )
                    return &Feature_Veltest_External_OnReload_Variant_Dep_DD__private_descriptor;
                  if ( v93 == 27510 )
                    return &Feature_53455430__private_descriptor;
                  return 0LL;
                }
                switch ( a1 )
                {
                  case 0x330119Fu:
                    return &Feature_ID53481887__private_descriptor;
                  case 0x33023FAu:
                    return &Feature_53486586__private_descriptor;
                  case 0x3332A23u:
                    return &Feature_SpeechSDKUpdate_1_39__private_descriptor;
                  case 0x3334012u:
                    return &Feature_Servicing_WinAppSdkTouchpadCloseCrash__private_descriptor;
                }
                v7 = a1 == 53693309;
                goto LABEL_2963;
              }
              if ( a1 == 53376569 )
                return &Feature_Servicing_WinAppSdkDMitProcessExitCrash__private_descriptor;
              if ( a1 > 0x32B9621 )
              {
                switch ( a1 )
                {
                  case 0x32CC3F2u:
                    return &Feature_NCHostAgent_2411__private_descriptor;
                  case 0x32CCC9Fu:
                  case 0x32CD0A9u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x32DAA36u:
                    return &Feature_Servicing_MDE_CommandsInvokerV2__private_descriptor;
                }
                v8 = 0LL;
                v9 = &Feature_53339882__private_descriptor;
                v10 = a1 == 53339882;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x32B9621u:
                    return &Feature_53188129__private_descriptor;
                  case 0x329A208u:
                    return &Feature_ID53060104__private_descriptor;
                  case 0x329A29Cu:
                    return &Feature_53060252__private_descriptor;
                  case 0x329E3BAu:
                    return &Feature_53076922__private_descriptor;
                  case 0x32A3682u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x32A6575u:
                    return &Feature_ID53110133__private_descriptor;
                }
                v8 = 0LL;
                v9 = &Feature_53148303__private_descriptor;
                v10 = a1 == 53148303;
              }
            }
            else
            {
              if ( a1 == 53003819 )
                return &Feature_NetworkController_2410__private_descriptor;
              if ( a1 <= 0x3201987 )
              {
                if ( a1 == 52435335 )
                  return &Feature_ID52435335__private_descriptor;
                if ( a1 <= 0x31B53FA )
                {
                  if ( a1 != 52122618 )
                  {
                    v85 = a1 - 51934230;
                    if ( !v85 )
                      return &Feature_Servicing_SenseLifetimeReverseOrderPerfComp__private_descriptor;
                    v86 = v85 - 58604;
                    if ( !v86 )
                      return &Feature_Servicing_EstablishedTrustAnchorTrust__private_descriptor;
                    v87 = v86 - 54835;
                    if ( v87 )
                    {
                      v88 = v87 - 63360;
                      if ( !v88 )
                        return &Feature_NXTWindows365_SystemSoundSettingsRedirection__private_descriptor;
                      v89 = v88 - 55;
                      if ( !v89 )
                        return &Feature_NXTWindows365_SystemAccountSettingsRedirection__private_descriptor;
                      if ( v89 == 24 )
                        return &Feature_NXTWindows365_LocalSystemSettingsRedirection__private_descriptor;
                      return 0LL;
                    }
                  }
                  return (_UNKNOWN **)&_te__private_descriptor;
                }
                switch ( a1 )
                {
                  case 0x31B5566u:
                  case 0x31B9D9Eu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x31D80DCu:
                    return &Feature_ID52265180__private_descriptor;
                  case 0x31D81A4u:
                    return &Feature_52265380__private_descriptor;
                }
                v8 = 0LL;
                v9 = &Feature_Servicing_OneDs__private_descriptor;
                v10 = a1 == 52421653;
                goto LABEL_3064;
              }
              if ( a1 <= 0x324DCC3 )
              {
                switch ( a1 )
                {
                  case 0x324DCC3u:
                    return &Feature_UCPD_52747459__private_descriptor;
                  case 0x3211897u:
                    return &Feature_LauncherFixForFullTrustCallers__private_descriptor;
                  case 0x321A3A2u:
                    return &Feature_52536226__private_descriptor;
                  case 0x321E9A3u:
                    return &Feature_Servicing_OneDsAnchorTrust__private_descriptor;
                  case 0x322127Du:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3248F3Fu:
                    return &Feature_52727615__private_descriptor;
                }
                v7 = a1 == 52746235;
                goto LABEL_2963;
              }
              switch ( a1 )
              {
                case 0x324F721u:
                  return &Feature_52754209__private_descriptor;
                case 0x325A8AAu:
                  return &Feature_UCPD_BACKTRACE__private_descriptor;
                case 0x326759Au:
                  return &Feature_52852122__private_descriptor;
                case 0x32799DBu:
                  return &Feature_52926939__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_NetworkATC_2412__private_descriptor;
              v10 = a1 == 52933628;
            }
          }
          else
          {
            if ( a1 == 51932986 )
              return &Feature_Servicing_subscribeOfflineSubscribeStartComplete__private_descriptor;
            if ( a1 > 0x31111F6 )
            {
              if ( a1 > 0x31580CD )
              {
                if ( a1 <= 0x3170532 )
                {
                  if ( a1 != 51840306 )
                  {
                    v81 = a1 - 51742149;
                    if ( !v81 )
                      return &Feature_51742149__private_descriptor;
                    v82 = v81 - 75;
                    if ( !v82 )
                      return &Feature_51742224__private_descriptor;
                    v83 = v82 - 45269;
                    if ( !v83 )
                      return &Feature_NXTPlatform_EnableLUA__private_descriptor;
                    v84 = v83 - 7134;
                    if ( v84 )
                    {
                      if ( v84 == 42068 )
                        return &Feature_NXTBluetoothLaunchPairing__private_descriptor;
                      return 0LL;
                    }
                  }
                  return (_UNKNOWN **)&_te__private_descriptor;
                }
                switch ( a1 )
                {
                  case 0x317239Du:
                    return &Feature_FE_LPC__private_descriptor;
                  case 0x31743BEu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3174EA4u:
                    return &Feature_ID51859108__private_descriptor;
                  case 0x317A10Du:
                    return &Feature_Servicing_ForcePSRL__private_descriptor;
                }
                v8 = 0LL;
                v9 = &Feature_ID51912085__private_descriptor;
                v10 = a1 == 51912085;
                goto LABEL_3064;
              }
              if ( a1 == 51740877 )
                return &Feature_51740877__private_descriptor;
              if ( a1 <= 0x3128EA2 )
              {
                if ( a1 == 51547810 )
                  return &Feature_NetworkController_2408__private_descriptor;
                v76 = a1 - 51450359;
                if ( !v76 )
                  return &Feature_51450359__private_descriptor;
                v77 = v76 - 3;
                if ( !v77 )
                  return &Feature_51450362__private_descriptor;
                v78 = v77 - 1;
                if ( !v78 )
                  return &Feature_51450363__private_descriptor;
                v79 = v78 - 87602;
                if ( !v79 )
                  return (_UNKNOWN **)&_te__private_descriptor;
                v80 = v79 - 2741;
                if ( !v80 )
                  return &Feature_51540706__private_descriptor;
                v7 = v80 == 1944;
                goto LABEL_2963;
              }
              switch ( a1 )
              {
                case 0x3129663u:
                  return &Feature_51549795__private_descriptor;
                case 0x313A15Du:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x313C016u:
                  return &Feature_51626006__private_descriptor;
                case 0x3146F10u:
                  return (_UNKNOWN **)&_te__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_51718004__private_descriptor;
              v10 = a1 == 51718004;
            }
            else
            {
              if ( a1 == 51450358 )
                return &Feature_51450358__private_descriptor;
              if ( a1 > 0x30497EB )
              {
                if ( a1 > 0x30A9456 )
                {
                  switch ( a1 )
                  {
                    case 0x30C926Eu:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x30CDC77u:
                      return &Feature_NXTWebAppsMultiCpcCardCheckmarkNarratorFix__private_descriptor;
                    case 0x30D7C0Au:
                      return &Feature_51215370__private_descriptor;
                    case 0x30D854Bu:
                      return (_UNKNOWN **)&_te__private_descriptor;
                  }
                  v8 = 0LL;
                  v9 = &Feature_Servicing_CommandsMode__private_descriptor;
                  v10 = a1 == 51439909;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x30A9456u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x304F2A0u:
                      return &Feature_50655904__private_descriptor;
                    case 0x3060B48u:
                      return &Feature_IrisContextNoTe__private_descriptor;
                    case 0x306858Fu:
                      return &Feature_SnapLauncherAPI__private_descriptor;
                    case 0x3084FAAu:
                      return &Feature_SearchBoxOnTaskbarShyTaskbar_Wave2__private_descriptor;
                    case 0x308D4A3u:
                      return &Feature_UCPD_NEWDENYLIST__private_descriptor;
                  }
                  v8 = 0LL;
                  v9 = &Feature_IntegratedServicesPolicyLicensingOverride__private_descriptor;
                  v10 = a1 == 51022630;
                }
              }
              else
              {
                if ( a1 == 50632683 )
                  return &Feature_NXTDynamicOSVersionInfo__private_descriptor;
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
                    case 0x303A1C4u:
                      return &Feature_MTestAbShRQISept__private_descriptor;
                  }
                  v8 = 0LL;
                  v9 = &Feature_NXTWindows365_RdpLogonEventHandlingForLock__private_descriptor;
                  v10 = a1 == 50583851;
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
                  v8 = 0LL;
                  v9 = &Feature_UxConfTest__private_descriptor;
                  v10 = a1 == 50557073;
                }
              }
            }
          }
        }
        else
        {
          if ( a1 == 50308974 )
            return &Feature_ID50308974__private_descriptor;
          if ( a1 > 0x2ECF316 )
          {
            if ( a1 > 0x2F59DB2 )
            {
              if ( a1 > 0x2FBC5CA )
              {
                if ( a1 > 0x2FE0A4F )
                {
                  v72 = a1 - 50213481;
                  if ( !v72 )
                    return &Feature_Servicing_OnboardingSenseTerminateAfterClean__private_descriptor;
                  v73 = v72 - 9766;
                  if ( !v73 )
                    return &Feature_50223247__private_descriptor;
                  v74 = v73 - 61526;
                  if ( !v74 )
                    return &Feature_50284773__private_descriptor;
                  v75 = v74 - 24189;
                  if ( !v75 )
                    return &Feature_ID50308962__private_descriptor;
                  if ( v75 == 6 )
                    return &Feature_ID50308968__private_descriptor;
                }
                else
                {
                  if ( a1 == 50203215 )
                    return &Feature_IdTest__private_descriptor;
                  v68 = a1 - 50054740;
                  if ( !v68 )
                    return &Feature_UCPD_ANTIUIA__private_descriptor;
                  v69 = v68 - 64789;
                  if ( !v69 )
                    return &Feature_Servicing_WinappSDKWindowedPopupEffectiveViewport__private_descriptor;
                  v70 = v69 - 59726;
                  if ( !v70 )
                    return &Feature_50179255__private_descriptor;
                  v71 = v70 - 23930;
                  if ( !v71 )
                    return &Feature_KeyTest__private_descriptor;
                  if ( v71 == 15 )
                    return &Feature_DependencyTest__private_descriptor;
                }
                return 0LL;
              }
              if ( a1 == 50054602 )
                return &Feature_UCPD_ANTIINJECTION__private_descriptor;
              if ( a1 > 0x2F831BF )
              {
                switch ( a1 )
                {
                  case 0x2F83C81u:
                    return &Feature_CadBugs__private_descriptor;
                  case 0x2F8D0EBu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x2FB0699u:
                    return &Feature_ID50005657__private_descriptor;
                  case 0x2FB3144u:
                    return &Feature_Servicing_MDE_AllowNewWstringFormat__private_descriptor;
                }
                v8 = 0LL;
                v9 = &Feature_50047324__private_descriptor;
                v10 = a1 == 50047324;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x2F831BFu:
                    return &Feature_WindowServiceForStartScreenManagerAPI__private_descriptor;
                  case 0x2F5E28Cu:
                    return &Feature_Servicing_WinAppSdkDragAllowedOperationsFix__private_descriptor;
                  case 0x2F617DEu:
                    return &Feature_FileExplorer_InMarket_24A_Backport__private_descriptor;
                  case 0x2F626B1u:
                    return &Feature_49686193__private_descriptor;
                  case 0x2F63045u:
                    return &Feature_CadTest__private_descriptor;
                  case 0x2F798B3u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                v8 = 0LL;
                v9 = &Feature_Servicing_MDERestartCapabilities__private_descriptor;
                v10 = a1 == 49783691;
              }
            }
            else
            {
              if ( a1 == 49651122 )
                return &Feature_Servicing_WinAppSDKTextBoxScaling__private_descriptor;
              if ( a1 > 0x2F299E8 )
              {
                if ( a1 <= 0x2F40A14 )
                {
                  if ( a1 == 49547796 )
                    return &Feature_SSWHU__private_descriptor;
                  v63 = a1 - 49453553;
                  if ( !v63 )
                    return &Feature_Standalone_24_05_NonSec__private_descriptor;
                  v64 = v63 - 19;
                  if ( !v64 )
                    return &Feature_Standalone_Future__private_descriptor;
                  v65 = v64 - 25547;
                  if ( !v65 )
                    return &Feature_ID49479119__private_descriptor;
                  v66 = v65 - 58499;
                  if ( !v66 )
                    return &Feature_Servicing_WinAppSDKRefreshAlignedClock__private_descriptor;
                  v67 = v66 - 2282;
                  if ( !v67 )
                    return &Feature_Standalone_24_04_NonSec__private_descriptor;
                  if ( v67 == 7884 )
                    return &Feature_SSWU__private_descriptor;
                  return 0LL;
                }
                switch ( a1 )
                {
                  case 0x2F43023u:
                    return &Feature_LockMultiAdaptiveCardStatus_MainPageXamlFixes__private_descriptor;
                  case 0x2F4383Bu:
                    return &Feature_SearchBoxOnTaskbarShyTaskbar__private_descriptor;
                  case 0x2F481A8u:
                    return &Feature_49578408__private_descriptor;
                  case 0x2F4CDEDu:
                    return &Feature_AudioPolicyUdk__private_descriptor;
                }
                v8 = 0LL;
                v9 = &Feature_Servicing_WinAppSDKModernCollectionBasePanelRecycling__private_descriptor;
                v10 = a1 == 49618076;
              }
              else
              {
                if ( a1 == 49453544 )
                  return &Feature_Standalone_24_06_NonSec__private_descriptor;
                if ( a1 > 0x2F0272A )
                {
                  switch ( a1 )
                  {
                    case 0x2F06BD4u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x2F0D2A5u:
                      return &Feature_LockMultiAdaptiveCardStatus_2DWidgetsAppCompat__private_descriptor;
                    case 0x2F15230u:
                      return &Feature_TakeBackCalendarReclaimFix__private_descriptor;
                    case 0x2F18096u:
                      return &Feature_FullTrustStartMenu__private_descriptor;
                  }
                  v8 = 0LL;
                  v9 = &Feature_49402389__private_descriptor;
                  v10 = a1 == 49402389;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x2F0272Au:
                      return &Feature_Servicing_WinAppSdkFixPinchZoom__private_descriptor;
                    case 0x2ED1D27u:
                      return &Feature_49093927__private_descriptor;
                    case 0x2ED6336u:
                    case 0x2ED78E3u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x2EF025Fu:
                      return &Feature_Servicing_RoundedImageSupport__private_descriptor;
                    case 0x2EF0ED3u:
                      return &Feature_49221331__private_descriptor;
                  }
                  v8 = 0LL;
                  v9 = &Feature_49260925__private_descriptor;
                  v10 = a1 == 49260925;
                }
              }
            }
          }
          else
          {
            if ( a1 == 49083158 )
              return &Feature_UupDeploymentLoggingFix__private_descriptor;
            if ( a1 <= 0x2E30A37 )
            {
              if ( a1 == 48433719 )
                return &Feature_UxAccOptimization__private_descriptor;
              if ( a1 <= 0x2DB8C3A )
              {
                if ( a1 == 47942714 )
                  return &Feature_47942714__private_descriptor;
                if ( a1 > 0x2D5AAEE )
                {
                  v50 = a1 - 47606144;
                  if ( v50 )
                  {
                    v51 = v50 - 60700;
                    if ( v51 )
                    {
                      v52 = v51 - 26160;
                      if ( !v52 )
                        return &Feature_WingetUpdateInApplistBackup__private_descriptor;
                      v53 = v52 - 228511;
                      if ( !v53 )
                        return &Feature_LockStatusWeatherAdaptiveCard__private_descriptor;
                      if ( v53 == 59 )
                        return &Feature_LockMultiAdaptiveCardStatus__private_descriptor;
                      return 0LL;
                    }
                  }
                  return (_UNKNOWN **)&_te__private_descriptor;
                }
                switch ( a1 )
                {
                  case 0x2D5AAEEu:
                    return &Feature_AccountAndRegionalPolicyEnforcement__private_descriptor;
                  case 0x2D41AE8u:
                    return &Feature_47454952__private_descriptor;
                  case 0x2D45B02u:
                    return &Feature_Servicing_HangDetectorV2__private_descriptor;
                  case 0x2D4CF46u:
                    return &Feature_EnablePaygoLicensing__private_descriptor;
                  case 0x2D4EB9Fu:
                    return &Feature_UCPD_PRONG2__private_descriptor;
                  case 0x2D5316Bu:
                    return &Feature_ID47526251__private_descriptor;
                }
                v8 = 0LL;
                v9 = &Feature_LockStatusWeatherDeepLink__private_descriptor;
                v10 = a1 == 47526873;
                goto LABEL_3064;
              }
              if ( a1 > 0x2DF230E )
              {
                v54 = a1 - 48244343;
                if ( !v54 )
                  return &Feature_SyncSettingRestrictedBackupCallerIdUpdate__private_descriptor;
                v55 = v54 - 2923;
                if ( !v55 )
                  return &Feature_NMRTest_On__private_descriptor;
                v56 = v55 - 7;
                if ( v56 )
                {
                  v57 = v56 - 186268;
                  if ( !v57 )
                    return &Feature_PerfTestCen2__private_descriptor;
                  if ( v57 == 165 )
                    return &Feature_UxSettingTest__private_descriptor;
                  return 0LL;
                }
                return (_UNKNOWN **)&_te__private_descriptor;
              }
              switch ( a1 )
              {
                case 0x2DF230Eu:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x2DC2CDCu:
                  return &Feature_ID47983836__private_descriptor;
                case 0x2DC351Eu:
                  return &Feature_Servicing_OnboardingSenseFixParamCheck__private_descriptor;
                case 0x2DCD412u:
                  return &Feature_Servicing_SenseAcceptMsTestSignOnboardingBlob__private_descriptor;
                case 0x2DD304Fu:
                  return &Feature_ID48050255__private_descriptor;
                case 0x2DDAE53u:
                  return &Feature_LockStatusWeatherDeepLinkReplaceCalendar__private_descriptor;
              }
              v7 = a1 == 48148527;
              goto LABEL_2963;
            }
            if ( a1 <= 0x2E87756 )
            {
              if ( a1 == 48789334 )
                return &Feature_UCPD_WSB__private_descriptor;
              if ( a1 > 0x2E6247F )
              {
                switch ( a1 )
                {
                  case 0x2E63109u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x2E681DEu:
                    return &Feature_ExtendedModeAEPForTaskbar__private_descriptor;
                  case 0x2E69D4Cu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x2E706CAu:
                    return &Feature_48694986__private_descriptor;
                }
                v7 = a1 == 48766636;
              }
              else
              {
                if ( a1 == 48637055 )
                  return &Feature_48637055__private_descriptor;
                v58 = a1 - 48468527;
                if ( !v58 )
                  return &Feature_TestUx32__private_descriptor;
                v59 = v58 - 14;
                if ( !v59 )
                  return &Feature_NiwTest__private_descriptor;
                v60 = v59 - 17899;
                if ( !v60 )
                  return &Feature_48486440__private_descriptor;
                v61 = v60 - 35821;
                if ( !v61 )
                  return &Feature_LockStatusWeatherAdaptiveCardAnimations__private_descriptor;
                v62 = v61 - 3421;
                if ( !v62 )
                  return &Feature_SystrayPBDT__private_descriptor;
                v7 = v62 == 109103;
              }
              goto LABEL_2963;
            }
            if ( a1 > 0x2EB24F2 )
            {
              switch ( a1 )
              {
                case 0x2EB28F3u:
                  return &Feature_MarkerWindowSetForegroundWindowProtection__private_descriptor;
                case 0x2EB3555u:
                  return &Feature_48969045__private_descriptor;
                case 0x2EB60F3u:
                  return &Feature_TaskbarJumplistOnHover__private_descriptor;
                case 0x2EB68D5u:
                  return &Feature_ID48982229__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_ID49059846__private_descriptor;
              v10 = a1 == 49059846;
            }
            else
            {
              switch ( a1 )
              {
                case 0x2EB24F2u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x2E897F4u:
                  return &Feature_48797684__private_descriptor;
                case 0x2E89AB6u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x2E9A558u:
                  return &Feature_VASCINT__private_descriptor;
                case 0x2EA1739u:
                  return &Feature_FE_PI__private_descriptor;
                case 0x2EA4CABu:
                  return &Feature_48909483__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_NetworkATC_CustomSubnet__private_descriptor;
              v10 = a1 == 48912271;
            }
          }
        }
      }
      else
      {
        if ( a1 == 47393602 )
          return &Feature_FailAfcAssetCallForNonMsaUser__private_descriptor;
        if ( a1 > 0x2AB3D22 )
        {
          if ( a1 > 0x2B676D8 )
          {
            if ( a1 > 0x2C74BF7 )
            {
              if ( a1 > 0x2CF3AB0 )
              {
                if ( a1 > 0x2D04B5A )
                {
                  switch ( a1 )
                  {
                    case 0x2D05B63u:
                      return &Feature_Servicing_WinAppSdkWindowingCoreAtomLeak__private_descriptor;
                    case 0x2D0AB4Eu:
                      return &Feature_ID47229774__private_descriptor;
                    case 0x2D0B798u:
                      return &Feature_GestureCopilot__private_descriptor;
                    case 0x2D101CCu:
                      return &Feature_47251916__private_descriptor;
                  }
                  v8 = 0LL;
                  v9 = &Feature_ConsentGatingForAssets__private_descriptor;
                  v10 = a1 == 47352392;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x2D04B5Au:
                      return &Feature_47205210__private_descriptor;
                    case 0x2CF6718u:
                      return &Feature_ID47146776__private_descriptor;
                    case 0x2CFBDCDu:
                      return &Feature_ID47168973__private_descriptor;
                    case 0x2CFC438u:
                      return &Feature_47170616__private_descriptor;
                    case 0x2CFC930u:
                      return &Feature_FailAssetCallForNonMsaUser__private_descriptor;
                  }
                  v8 = 0LL;
                  v9 = &Feature_ID47173054__private_descriptor;
                  v10 = a1 == 47173054;
                }
              }
              else
              {
                if ( a1 == 47135408 )
                  return &Feature_FE_SharedBackend__private_descriptor;
                if ( a1 > 0x2CB3EF8 )
                {
                  switch ( a1 )
                  {
                    case 0x2CCC3E5u:
                      return &Feature_ID46973925__private_descriptor;
                    case 0x2CCE511u:
                      return &Feature_ID46982417__private_descriptor;
                    case 0x2CDEBECu:
                      return &Feature_Servicing_MDE_UnifiedUpdateModelIntegration__private_descriptor;
                    case 0x2CDFBB2u:
                      return &Feature_AddMicrosoftDeviceToMasterToggle__private_descriptor;
                  }
                  v8 = 0LL;
                  v9 = &Feature_UCPD_PRONG1__private_descriptor;
                  v10 = a1 == 47080059;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x2CB3EF8u:
                      return &Feature_SystrayCopilot__private_descriptor;
                    case 0x2C75A35u:
                      return &Feature_MercurySettingsStateCapture__private_descriptor;
                    case 0x2C89F0Au:
                      return &Feature_46702346__private_descriptor;
                    case 0x2C8D20Fu:
                      return &Feature_ID46715407__private_descriptor;
                    case 0x2CA9D5Au:
                      return &Feature_46832986__private_descriptor;
                    case 0x2CAD38Au:
                      return (_UNKNOWN **)&_te__private_descriptor;
                  }
                  v8 = 0LL;
                  v9 = &Feature_SyncSettingCredLangDescUpdate__private_descriptor;
                  v10 = a1 == 46855420;
                }
              }
            }
            else
            {
              if ( a1 == 46615543 )
                return (_UNKNOWN **)&_te__private_descriptor;
              if ( a1 > 0x2BD23FE )
              {
                if ( a1 > 0x2C32597 )
                {
                  switch ( a1 )
                  {
                    case 0x2C3A18Cu:
                      return &Feature_46375308__private_descriptor;
                    case 0x2C41ACAu:
                      return &Feature_OptimizationsInApplistBackup__private_descriptor;
                    case 0x2C69E1Fu:
                      return &Feature_DesktopSpotlightOEMContentDefaultImages__private_descriptor;
                    case 0x2C6ECD6u:
                      return &Feature_UCPDV2__private_descriptor;
                  }
                  v8 = 0LL;
                  v9 = &Feature_46595479__private_descriptor;
                  v10 = a1 == 46595479;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x2C32597u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x2BD9034u:
                      return &Feature_45977652__private_descriptor;
                    case 0x2BD9241u:
                      return &Feature_VirtualMicrophoneUdk__private_descriptor;
                    case 0x2BDB12Eu:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x2BE9993u:
                      return &Feature_46045587__private_descriptor;
                    case 0x2BF764Au:
                      return &Feature_Servicing_OnboardingSenseAcceptSha256Pss__private_descriptor;
                  }
                  v8 = 0LL;
                  v9 = &Feature_46104793__private_descriptor;
                  v10 = a1 == 46104793;
                }
              }
              else
              {
                if ( a1 == 45949950 )
                  return &Feature_MercuryAppBackup_Post2309__private_descriptor;
                if ( a1 > 0x2BACC2C )
                {
                  switch ( a1 )
                  {
                    case 0x2BB4E76u:
                      return &Feature_ID45829750__private_descriptor;
                    case 0x2BBB51Eu:
                      return &Feature_BlockedShutdownCancelFocusStyle__private_descriptor;
                    case 0x2BC012Cu:
                      return &Feature_23H2_Rollback__private_descriptor;
                    case 0x2BC3498u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                  }
                  v8 = 0LL;
                  v9 = &Feature_ID45930103__private_descriptor;
                  v10 = a1 == 45930103;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x2BACC2Cu:
                      return &Feature_23H2_Enablement__private_descriptor;
                    case 0x2B69C68u:
                      return &Feature_ID45522024__private_descriptor;
                    case 0x2B82CF4u:
                      return &Feature_DTF_Test__private_descriptor;
                    case 0x2B8D792u:
                      return &Feature_PdSTestSmRl__private_descriptor;
                    case 0x2B92D9Au:
                      return &Feature_FI45690266__private_descriptor;
                    case 0x2B92E85u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                  }
                  v8 = 0LL;
                  v9 = &Feature_WindowsAccountSyncConsentSignalsCDM__private_descriptor;
                  v10 = a1 == 45795984;
                }
              }
            }
          }
          else
          {
            if ( a1 == 45512408 )
              return &Feature_SyncSettingRestrictedUpdate__private_descriptor;
            if ( a1 <= 0x2AF2D34 )
            {
              if ( a1 == 45034804 )
                return &Feature_Standalone_24_11_NonSec__private_descriptor;
              if ( a1 > 0x2AF2CE8 )
              {
                if ( a1 > 0x2AF2D17 )
                {
                  v37 = a1 - 45034779;
                  if ( !v37 )
                    return &Feature_Servicing_Dcr_24_06_NonSec__private_descriptor;
                  v38 = v37 - 2;
                  if ( !v38 )
                    return &Feature_Standalone_24_07_NonSec__private_descriptor;
                  v39 = v38 - 5;
                  if ( !v39 )
                    return &Feature_Standalone_24_08_NonSec__private_descriptor;
                  v40 = v39 - 4;
                  if ( !v40 )
                    return &Feature_Standalone_24_09_NonSec__private_descriptor;
                  if ( v40 == 7 )
                    return &Feature_Standalone_24_10_NonSec__private_descriptor;
                }
                else
                {
                  if ( a1 == 45034775 )
                    return &Feature_Servicing_Dcr_24_05_NonSec__private_descriptor;
                  v32 = a1 - 45034731;
                  if ( !v32 )
                    return &Feature_Servicing_Dcr_23_11_NonSec__private_descriptor;
                  v33 = v32 - 11;
                  if ( !v33 )
                    return &Feature_Servicing_Dcr_23_12_NonSec__private_descriptor;
                  v34 = v33 - 7;
                  if ( !v34 )
                    return &Feature_Servicing_Dcr_24_01_NonSec__private_descriptor;
                  v35 = v34 - 7;
                  if ( !v35 )
                    return &Feature_Servicing_Dcr_24_02_NonSec__private_descriptor;
                  v36 = v35 - 8;
                  if ( !v36 )
                    return &Feature_Servicing_Dcr_24_03_NonSec__private_descriptor;
                  if ( v36 == 5 )
                    return &Feature_Servicing_Dcr_24_04_NonSec__private_descriptor;
                }
              }
              else
              {
                if ( a1 == 45034728 )
                  return &Feature_Servicing_Dcr_23_10_NonSec__private_descriptor;
                if ( a1 > 0x2AF2CB7 )
                {
                  v28 = a1 - 45034690;
                  if ( !v28 )
                    return &Feature_Servicing_Dcr_23_05_NonSec__private_descriptor;
                  v29 = v28 - 6;
                  if ( !v29 )
                    return &Feature_Servicing_Dcr_23_06_NonSec__private_descriptor;
                  v30 = v29 - 8;
                  if ( !v30 )
                    return &Feature_Servicing_Dcr_23_07_NonSec__private_descriptor;
                  v31 = v30 - 9;
                  if ( !v31 )
                    return &Feature_Servicing_Dcr_23_08_NonSec__private_descriptor;
                  if ( v31 == 11 )
                    return &Feature_Servicing_Dcr_23_09_NonSec__private_descriptor;
                }
                else
                {
                  if ( a1 == 45034679 )
                    return &Feature_Servicing_Dcr_23_04_NonSec__private_descriptor;
                  v23 = a1 - 44790548;
                  if ( !v23 )
                    return &Feature_WindowsBackupRestrictedBackupExperience23H2Parent__private_descriptor;
                  v24 = v23 - 69837;
                  if ( !v24 )
                    return &Feature_UCPD__private_descriptor;
                  v25 = v24 - 174172;
                  if ( !v25 )
                    return &Feature_Servicing_Dcr_22_12_NonSec__private_descriptor;
                  v26 = v25 - 59;
                  if ( !v26 )
                    return &Feature_Servicing_Dcr_23_01_NonSec__private_descriptor;
                  v27 = v26 - 48;
                  if ( !v27 )
                    return &Feature_Servicing_Dcr_23_02_NonSec__private_descriptor;
                  if ( v27 == 10 )
                    return &Feature_Servicing_Dcr_23_03_NonSec__private_descriptor;
                }
              }
              return 0LL;
            }
            if ( a1 <= 0x2AF34FD )
            {
              if ( a1 == 45036797 )
                return &Feature_Standalone_25_11_NonSec__private_descriptor;
              if ( a1 > 0x2AF34E9 )
              {
                v46 = a1 - 45036780;
                if ( !v46 )
                  return &Feature_Standalone_25_06_NonSec__private_descriptor;
                v47 = v46 - 5;
                if ( !v47 )
                  return &Feature_Standalone_25_07_NonSec__private_descriptor;
                v48 = v47 - 2;
                if ( !v48 )
                  return &Feature_Standalone_25_08_NonSec__private_descriptor;
                v49 = v48 - 3;
                if ( !v49 )
                  return &Feature_Standalone_25_09_NonSec__private_descriptor;
                if ( v49 == 2 )
                  return &Feature_Standalone_25_10_NonSec__private_descriptor;
              }
              else
              {
                if ( a1 == 45036777 )
                  return &Feature_Standalone_25_05_NonSec__private_descriptor;
                v41 = a1 - 45034808;
                if ( !v41 )
                  return &Feature_Standalone_24_12_NonSec__private_descriptor;
                v42 = v41 - 751;
                if ( !v42 )
                  return &Feature_ID45035559__private_descriptor;
                v43 = v42 - 1210;
                if ( !v43 )
                  return &Feature_Standalone_25_01_NonSec__private_descriptor;
                v44 = v43 - 1;
                if ( !v44 )
                  return &Feature_Standalone_25_02_NonSec__private_descriptor;
                v45 = v44 - 4;
                if ( !v45 )
                  return &Feature_Standalone_25_03_NonSec__private_descriptor;
                if ( v45 == 2 )
                  return &Feature_Standalone_25_04_NonSec__private_descriptor;
              }
              return 0LL;
            }
            if ( a1 > 0x2B2D522 )
            {
              switch ( a1 )
              {
                case 0x2B2D529u:
                  return &Feature_Consent_Consumer_Win11_SPACE__private_descriptor;
                case 0x2B32751u:
                  return &Feature_StopOfficeMRURecoBasedOnConsent23H2Parent__private_descriptor;
                case 0x2B3802Fu:
                  return &Feature_HidingCloudMruFilesBasedOnRegionalPolicy23H2Parent__private_descriptor;
                case 0x2B48ED6u:
                  return &Feature_IgnoreOAMarkerVersion__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_Servicing_Dcr_Future__private_descriptor;
              v10 = a1 == 45467134;
            }
            else
            {
              switch ( a1 )
              {
                case 0x2B2D522u:
                  return &Feature_Consent_Consumer_Win11__private_descriptor;
                case 0x2AF5C75u:
                  return &Feature_CCW__private_descriptor;
                case 0x2B08707u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x2B0A2F3u:
                  return &Feature_FE_SharedIXH__private_descriptor;
                case 0x2B236A7u:
                  return &Feature_ID45233831__private_descriptor;
                case 0x2B2A7A6u:
                  return &Feature_FI45262758__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_Consent_Consumer_SPACE__private_descriptor;
              v10 = a1 == 45274394;
            }
          }
        }
        else
        {
          if ( a1 == 44776738 )
            return &Feature_ID44776738__private_descriptor;
          if ( a1 <= 0x2795EBB )
          {
            if ( a1 == 41508539 )
              return &Feature_SyncSettingCrashBugFix__private_descriptor;
            if ( a1 > 0x2555207 )
            {
              if ( a1 > 0x27374F4 )
              {
                if ( a1 > 0x276F629 )
                {
                  v11 = a1 - 41356296;
                  if ( !v11 )
                    return &Feature_41356296__private_descriptor;
                  v12 = v11 - 101;
                  if ( v12 )
                  {
                    v13 = v12 - 68397;
                    if ( v13 )
                    {
                      v14 = v13 - 9664;
                      if ( v14 )
                      {
                        if ( v14 == 2923 )
                          return &Feature_HideSystemTrayDateTimeSetting__private_descriptor;
                        return 0LL;
                      }
                    }
                  }
                  return (_UNKNOWN **)&_te__private_descriptor;
                }
                switch ( a1 )
                {
                  case 0x276F629u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x2742AF0u:
                    return &Feature_VTCUXD__private_descriptor;
                  case 0x2758A09u:
                    return &Feature_41257481__private_descriptor;
                  case 0x2766799u:
                    return &Feature_Siscs__private_descriptor;
                  case 0x276989Cu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x276BAD5u:
                    return &Feature_41335509__private_descriptor;
                }
                v7 = a1 == 41345117;
                goto LABEL_2963;
              }
              if ( a1 == 41121012 )
                return &Feature_RulesEngine__private_descriptor;
              if ( a1 > 0x2638491 )
              {
                if ( a1 == 40083186 || a1 == 40851068 || a1 == 40932544 )
                  return (_UNKNOWN **)&_te__private_descriptor;
                if ( a1 == 40979072 )
                  return &Feature_40979072__private_descriptor;
                v8 = 0LL;
                v9 = &Feature_AppRestorePlaceholders__private_descriptor;
                v10 = a1 == 41088358;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x2638491u:
                    return &Feature_Servicing_FileDeleteRetry__private_descriptor;
                  case 0x255521Au:
                    return &Feature_UxTest12__private_descriptor;
                  case 0x25762F0u:
                    return &Feature_MTestUx13__private_descriptor;
                  case 0x25774D6u:
                  case 0x25B4CE7u:
                  case 0x25DA56Bu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                v8 = 0LL;
                v9 = &Feature_Screenshot__private_descriptor;
                v10 = a1 == 40009386;
              }
            }
            else
            {
              if ( a1 == 39145991 )
                return &Feature_NWMTest1__private_descriptor;
              if ( a1 <= 0x214BA08 )
              {
                if ( a1 == 34912776 )
                  return &Feature_KSOD__private_descriptor;
                if ( a1 <= 0x1A8A411 )
                {
                  if ( a1 == 27829265 )
                    return &Feature_DesktopDWMCursor__private_descriptor;
                  v1 = a1 - 22235952;
                  if ( !v1 )
                    return &Feature_Servicing_KdsSvc_DynamicCacheRefresh__private_descriptor;
                  v2 = v1 - 829383;
                  if ( !v2 )
                    return &Feature_Servicing_SiteSubnet_Improvements__private_descriptor;
                  v3 = v2 - 287200;
                  if ( v3 )
                  {
                    v4 = v3 - 1;
                    if ( !v4 )
                      return &Feature_AppExtensionsDisabledByDefaultTest__private_descriptor;
                    v5 = v4 - 1;
                    if ( !v5 )
                      return &Feature_AppExtensionsEnabledByDefaultTest__private_descriptor;
                    if ( v5 == 9 )
                      return &Feature_AppExtensionsAlwaysEnabledTest__private_descriptor;
                    return 0LL;
                  }
                  return (_UNKNOWN **)&_te__private_descriptor;
                }
                switch ( a1 )
                {
                  case 0x1C59A18u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x1C67C60u:
                    return &Feature_TaskbarDynamicIconScaling__private_descriptor;
                  case 0x1DA222Du:
                    return &Feature_31072813__private_descriptor;
                  case 0x2127361u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                v7 = a1 == 34895311;
                goto LABEL_2963;
              }
              if ( a1 > 0x25162D0 )
              {
                switch ( a1 )
                {
                  case 0x251E947u:
                    return &Feature_EAA_Bugfix_CaretOffset__private_descriptor;
                  case 0x25223B5u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x2523C57u:
                    return &Feature_38943831__private_descriptor;
                  case 0x2543161u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                v8 = 0LL;
                v9 = &Feature_StickersCraftsmanship__private_descriptor;
                v10 = a1 == 39139876;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x25162D0u:
                    return &Feature_ASRTest__private_descriptor;
                  case 0x22BF4CFu:
                    return &Feature_StartMenuAccountBadging__private_descriptor;
                  case 0x239A81Bu:
                    return &Feature_37333019__private_descriptor;
                  case 0x242B632u:
                    return &Feature_SearchWebView2__private_descriptor;
                  case 0x24D300Fu:
                    return &Feature_FileExplorerInsights__private_descriptor;
                  case 0x24F793Eu:
                    return &Feature_38762814__private_descriptor;
                }
                v8 = 0LL;
                v9 = &Feature_38845753__private_descriptor;
                v10 = a1 == 38845753;
              }
            }
            goto LABEL_3064;
          }
          if ( a1 > 0x298DDD4 )
          {
            if ( a1 > 0x2A18933 )
            {
              if ( a1 > 0x2A81CA6 )
              {
                v19 = a1 - 44573682;
                if ( !v19 )
                  return &Feature_SparkPlaceholders__private_descriptor;
                v20 = v19 - 23489;
                if ( !v20 )
                  return &Feature_IrisBackupSignals__private_descriptor;
                v21 = v20 - 88704;
                if ( !v21 )
                  return &Feature_ShellUIHostCoordinator__private_descriptor;
                v22 = v21 - 69144;
                if ( !v22 )
                  return &Feature_Consent_Core__private_descriptor;
                if ( v22 == 3 )
                  return &Feature_Consent_Consumer__private_descriptor;
                return 0LL;
              }
              switch ( a1 )
              {
                case 0x2A81CA6u:
                  return &Feature_44571814__private_descriptor;
                case 0x2A41F94u:
                  return &Feature_IncludeWinAppSDKvNextCBSPackage__private_descriptor;
                case 0x2A4C774u:
                  return &Feature_IntegratedServicesPolicyEnforcement__private_descriptor;
                case 0x2A69053u:
                  return &Feature_WOSFixes__private_descriptor;
                case 0x2A77DFBu:
                  return &Feature_Servicing_MDERestartableRegWatcher__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_44533041__private_descriptor;
              v10 = a1 == 44533041;
            }
            else
            {
              if ( a1 == 44140851 )
                return &Feature_MercuryADEPTUserIntentBackup__private_descriptor;
              if ( a1 > 0x29D340B )
              {
                v15 = a1 - 43892810;
                if ( !v15 )
                  return &Feature_MSRC78510_43892810__private_descriptor;
                v16 = v15 - 105451;
                if ( !v16 )
                  return &Feature_DSBSearchAPIParamRefactor__private_descriptor;
                v17 = v16 - 47;
                if ( !v17 )
                  return &Feature_SearchWebView2_Master__private_descriptor;
                v18 = v17 - 36769;
                if ( !v18 )
                  return &Feature_VANAINT__private_descriptor;
                if ( v18 == 101958 )
                  return &Feature_MsaBackupAccountEngagementFeature__private_descriptor;
                return 0LL;
              }
              switch ( a1 )
              {
                case 0x29D340Bu:
                  return &Feature_HCIOEMFeatures__private_descriptor;
                case 0x299C3C1u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x29AC76Cu:
                  return &Feature_43698028__private_descriptor;
                case 0x29ACEE5u:
                  return &Feature_IntegratedServicesPolicyControl__private_descriptor;
                case 0x29BCAB7u:
                  return &Feature_Servicing_WinTIssue_43764407__private_descriptor;
                case 0x29BD1D3u:
                  return &Feature_Servicing_ScalingPxShift_43766227__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_CxhWamLauncher__private_descriptor;
              v10 = a1 == 43788167;
            }
            goto LABEL_3064;
          }
          if ( a1 == 43572692 )
            return (_UNKNOWN **)&_te__private_descriptor;
          if ( a1 <= 0x28E1197 )
          {
            if ( a1 == 42865047 )
              return &Feature_CloudBackupRestoreSvc__private_descriptor;
            if ( a1 <= 0x284ED1B )
            {
              switch ( a1 )
              {
                case 0x284ED1Bu:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x27B9BC4u:
                  return &Feature_MTestUx14__private_descriptor;
                case 0x27DCEF7u:
                  return &Feature_MTestAbSh1__private_descriptor;
                case 0x28096CDu:
                  return &Feature_41981645__private_descriptor;
                case 0x280A167u:
                  return &Feature_MercuryADEPTAppBackup__private_descriptor;
                case 0x28279A6u:
                  return &Feature_MTestUx15__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_FpvTest__private_descriptor;
              v10 = a1 == 42187503;
              goto LABEL_3064;
            }
            switch ( a1 )
            {
              case 0x286F55Cu:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x2870810u:
                return &Feature_ExtendedPlaceholders__private_descriptor;
              case 0x2879994u:
                return &Feature_Servicing_FixingDefaultAppRepResult_42441108__private_descriptor;
              case 0x288F343u:
                return &Feature_Mercury_App_Backup_Shared__private_descriptor;
            }
            v7 = a1 == 42562893;
LABEL_2963:
            if ( v7 )
              return (_UNKNOWN **)&_te__private_descriptor;
            return 0LL;
          }
          if ( a1 > 0x2905066 )
          {
            switch ( a1 )
            {
              case 0x2917B2Au:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x2933D8Au:
                return &Feature_TailoredScoobeEligibility__private_descriptor;
              case 0x29682EEu:
                return &Feature_AllowBypassUndockedShellHostCheck__private_descriptor;
              case 0x29748E4u:
                return &Feature_MercuryADEPTDeviceMetaDataBackup__private_descriptor;
            }
            v8 = 0LL;
            v9 = &Feature_RestoreSparkPlaceholders__private_descriptor;
            v10 = a1 == 43521103;
          }
          else
          {
            switch ( a1 )
            {
              case 0x2905066u:
                return &Feature_WindowsBackupComponent__private_descriptor;
              case 0x28EAF75u:
                return &Feature_42905461__private_descriptor;
              case 0x28F2804u:
                return &Feature_FileExplorerWASC__private_descriptor;
              case 0x28F3434u:
                return &Feature_SyncSettingForPersonalizationPolicy__private_descriptor;
              case 0x28F370Au:
              case 0x28F4CBAu:
                return (_UNKNOWN **)&_te__private_descriptor;
            }
            v8 = 0LL;
            v9 = &Feature_GetStartedTriggerUpdates__private_descriptor;
            v10 = a1 == 42963857;
          }
        }
      }
      goto LABEL_3064;
    }
    if ( a1 <= 0x3639C72 )
    {
      if ( a1 == 56859762 )
        return &Feature_56859762__private_descriptor;
      if ( a1 > 0x35273D2 )
      {
        if ( a1 > 0x35AAD78 )
        {
          if ( a1 <= 0x35E87C3 )
          {
            if ( a1 == 56526787 )
              return &Feature_ID56526787__private_descriptor;
            if ( a1 > 0x35C384D )
            {
              if ( a1 > 0x35D7A68 )
              {
                v140 = a1 - 56484228;
                if ( !v140 )
                  return &Feature_56484228__private_descriptor;
                v141 = v140 - 4647;
                if ( !v141 )
                  return &Feature_VMSwitch_TypeChange_OnUpgrade__private_descriptor;
                v142 = v141 - 5084;
                if ( !v142 )
                  return &Feature_56493959__private_descriptor;
                v143 = v142 - 30868;
                if ( !v143 )
                  return &Feature_Servicing_MDE_Containment_FixDependencyAndVersion__private_descriptor;
                if ( v143 == 54 )
                  return &Feature_56524881__private_descriptor;
                return 0LL;
              }
              if ( a1 == 56457832 )
                return &Feature_56457832__private_descriptor;
              v135 = a1 - 56386964;
              if ( v135 )
              {
                v136 = v135 - 4152;
                if ( !v136 )
                  return &Feature_56391116__private_descriptor;
                v137 = v136 - 35158;
                if ( !v137 )
                  return &Feature_IdUpdateReencodeCount__private_descriptor;
                v138 = v137 - 31335;
                if ( !v138 )
                  return &Feature_56457609__private_descriptor;
                v139 = v138 - 190;
                if ( !v139 )
                  return &Feature_56457799__private_descriptor;
                if ( v139 == 11 )
                  return &Feature_56457810__private_descriptor;
                return 0LL;
              }
              return (_UNKNOWN **)&_te__private_descriptor;
            }
            if ( a1 == 56375373 )
              return &Feature_Servicing_MDE_AllowHVAMode__private_descriptor;
            if ( a1 > 0x35B9AAE )
            {
              switch ( a1 )
              {
                case 0x35BCCADu:
                  return &Feature_56347821__private_descriptor;
                case 0x35BE387u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x35BFEB6u:
                  return &Feature_56360630__private_descriptor;
                case 0x35C103Cu:
                  return &Feature_Servicing_MDECapManReadConfigInCtor__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_56370341__private_descriptor;
              v10 = a1 == 56370341;
            }
            else
            {
              switch ( a1 )
              {
                case 0x35B9AAEu:
                  return &Feature_56335022__private_descriptor;
                case 0x35ABB28u:
                  return &Feature_RemovingMailAndCalendarAppSetting__private_descriptor;
                case 0x35B0AF5u:
                  return &Feature_Servicing_WinAppSdkMinimizeTooltip__private_descriptor;
                case 0x35B4B78u:
                  return &Feature_56314744__private_descriptor;
                case 0x35B61C8u:
                  return &Feature_56320456__private_descriptor;
                case 0x35B700Eu:
                  return (_UNKNOWN **)&_te__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_Update_BatteryIcon__private_descriptor;
              v10 = a1 == 56328729;
            }
            goto LABEL_3064;
          }
          if ( a1 > 0x36128D4 )
          {
            if ( a1 > 0x361F3C6 )
            {
              switch ( a1 )
              {
                case 0x3620EE8u:
                  return &Feature_56757992__private_descriptor;
                case 0x362360Cu:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x362BCB0u:
                  return &Feature_Servicing_WinAppSdkFixReentrancyInPopupDestruction16__private_descriptor;
                case 0x3636363u:
                  return &Feature_56845155__private_descriptor;
              }
              v7 = a1 == 56845801;
              goto LABEL_2963;
            }
            switch ( a1 )
            {
              case 0x361F3C6u:
                return &Feature_Servicing_WinAppSdkFixInputCrashDuringWindowClose16__private_descriptor;
              case 0x361A8B9u:
                return &Feature_PeopleActivityAPI__private_descriptor;
              case 0x361AAEDu:
                return &Feature_NetworkATC_2505__private_descriptor;
              case 0x361AC54u:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x361B0B7u:
                return &Feature_UseDirectLaunchForCompanionUriLaunches__private_descriptor;
            }
            v8 = 0LL;
            v9 = &Feature_Servicing_WinAppSdkInitInputObjectsGAFCaching__private_descriptor;
            v10 = a1 == 56744577;
          }
          else
          {
            if ( a1 == 56699092 )
              return &Feature_ID56699092__private_descriptor;
            if ( a1 > 0x3602689 )
            {
              switch ( a1 )
              {
                case 0x3602A02u:
                  return &Feature_Servicing_WinAppSdkFixFlushPendingKeepVisibleOperations16__private_descriptor;
                case 0x3608D6Du:
                  return &Feature_56659309__private_descriptor;
                case 0x360DB51u:
                  return &Feature_IntegratedServicesPolicyConsumeOOBECompleteSignal__private_descriptor;
                case 0x360E401u:
                  return &Feature_NXTWindows365_WinRT_OutOfProcConnections__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_SystemSetting_SearchCloudFileProviderSettings__private_descriptor;
              v10 = a1 == 56686472;
            }
            else
            {
              switch ( a1 )
              {
                case 0x3602689u:
                  return &Feature_TPMFSABF_Test__private_descriptor;
                case 0x35ED352u:
                  return &Feature_56546130__private_descriptor;
                case 0x35ED74Fu:
                  return &Feature_NetworkController_GW_Footprint__private_descriptor;
                case 0x35F9439u:
                  return &Feature_NetworkController_2505__private_descriptor;
                case 0x3600671u:
                  return &Feature_SoftLandingV2__private_descriptor;
                case 0x3600C62u:
                  return &Feature_NXTWindows365_InSessionProvider__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_DTMFFABF_Test__private_descriptor;
              v10 = a1 == 56631583;
            }
          }
        }
        else
        {
          if ( a1 == 56274296 )
            return (_UNKNOWN **)&_te__private_descriptor;
          if ( a1 <= 0x3569336 )
          {
            if ( a1 == 56005430 )
              return &Feature_NetworkATC_2503__private_descriptor;
            if ( a1 > 0x353E992 )
            {
              if ( a1 <= 0x35548EC )
              {
                if ( a1 == 55920876 )
                  return &Feature_SMB2__private_descriptor;
                v130 = a1 - 55855747;
                if ( !v130 )
                  return &Feature_55855747__private_descriptor;
                v131 = v130 - 14909;
                if ( !v131 )
                  return &Feature_55870656__private_descriptor;
                v132 = v131 - 7001;
                if ( v132 )
                {
                  v133 = v132 - 43019;
                  if ( !v133 )
                    return &Feature_BMB1__private_descriptor;
                  v134 = v133 - 179;
                  if ( !v134 )
                    return &Feature_BMB2__private_descriptor;
                  if ( v134 == 9 )
                    return &Feature_SMB1__private_descriptor;
                  return 0LL;
                }
                return (_UNKNOWN **)&_te__private_descriptor;
              }
              switch ( a1 )
              {
                case 0x355509Cu:
                  return &Feature_SyncDisplayScaleUserContexts__private_descriptor;
                case 0x355764Du:
                  return &Feature_ACW_Toast_Content__private_descriptor;
                case 0x355BEDDu:
                  return &Feature_VelTest_External_TestReady__private_descriptor;
                case 0x355EBADu:
                  return &Feature_NetworkController_2503__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_55993470__private_descriptor;
              v10 = a1 == 55993470;
            }
            else
            {
              if ( a1 == 55830930 )
                return &Feature_KVS_BugFixes_55830930__private_descriptor;
              if ( a1 > 0x3537E19 )
              {
                switch ( a1 )
                {
                  case 0x3538606u:
                    return &Feature_UCPD_55805446__private_descriptor;
                  case 0x353B198u:
                  case 0x353B560u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x353E8D9u:
                    return &Feature_KVS_BugFixes_55830745__private_descriptor;
                }
                v8 = 0LL;
                v9 = &Feature_KVS_BugFixes_55830878__private_descriptor;
                v10 = a1 == 55830878;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x3537E19u:
                    return &Feature_55803417__private_descriptor;
                  case 0x35276E8u:
                    return &Feature_NetworkController_SLBMUXASN4__private_descriptor;
                  case 0x352B98Au:
                    return &Feature_55753098__private_descriptor;
                  case 0x352BE39u:
                    return &Feature_HoverCards__private_descriptor;
                  case 0x352C667u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3536BD9u:
                    return &Feature_ValidateTest__private_descriptor;
                }
                v8 = 0LL;
                v9 = &Feature_Update_BatteryIcon_BugFix_5D__private_descriptor;
                v10 = a1 == 55802812;
              }
            }
            goto LABEL_3064;
          }
          if ( a1 > 0x3589C49 )
          {
            if ( a1 <= 0x3596152 )
            {
              switch ( a1 )
              {
                case 0x3596152u:
                  return &Feature_56189266__private_descriptor;
                case 0x35917C2u:
                  return &Feature_UseDirectLaunchForActivatingWin32Tiles__private_descriptor;
                case 0x3594417u:
                  return &Feature_CommercialBackupAccountEngagement__private_descriptor;
                case 0x3594CE1u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x35954B5u:
                  return &Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix__private_descriptor;
              }
              v7 = a1 == 56188823;
              goto LABEL_2963;
            }
            switch ( a1 )
            {
              case 0x3598211u:
                return &Feature_56197649__private_descriptor;
              case 0x35982CBu:
                return &Feature_56197835__private_descriptor;
              case 0x359AAC2u:
                return &Feature_56208066__private_descriptor;
              case 0x35A8242u:
                return &Feature_56263234__private_descriptor;
            }
            v8 = 0LL;
            v9 = &Feature_56269147__private_descriptor;
            v10 = a1 == 56269147;
          }
          else
          {
            if ( a1 == 56138825 )
              return &Feature_VelTest_External_TestReady_L1__private_descriptor;
            if ( a1 > 0x357B04B )
            {
              switch ( a1 )
              {
                case 0x357C432u:
                  return &Feature_UseIntermediaryColorServer__private_descriptor;
                case 0x357C82Eu:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x357FF8Du:
                  return &Feature_56098701__private_descriptor;
                case 0x3585144u:
                  return &Feature_Servicing_MDE_EDR_LCU_Removal__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_Servicing_MDE_AllowEventTrackingMetrics__private_descriptor;
              v10 = a1 == 56128495;
            }
            else
            {
              switch ( a1 )
              {
                case 0x357B04Bu:
                  return &Feature_56078411__private_descriptor;
                case 0x356C736u:
                  return &Feature_Servicing_WinAppSdkFixFECloseButtonStall__private_descriptor;
                case 0x35714F8u:
                  return &Feature_56038648__private_descriptor;
                case 0x3573DD8u:
                  return &Feature_56049112__private_descriptor;
                case 0x3573ED1u:
                  return &Feature_NCHostAgent_2503__private_descriptor;
                case 0x3574045u:
                  return &Feature_56049733__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_Servicing_MDE_SenseCeInitializer__private_descriptor;
              v10 = a1 == 56077593;
            }
          }
        }
      }
      else
      {
        if ( a1 == 55735250 )
          return &Feature_55735250__private_descriptor;
        if ( a1 > 0x3448C8A )
        {
          if ( a1 > 0x34B3EA9 )
          {
            if ( a1 > 0x34FD4BA )
            {
              if ( a1 > 0x3512073 )
              {
                v126 = a1 - 55707948;
                if ( !v126 )
                  return &Feature_55707948__private_descriptor;
                v127 = v126 - 1429;
                if ( !v127 )
                  return &Feature_NXTWindows365_InternetAccessBugfix__private_descriptor;
                v128 = v127 - 26;
                if ( !v128 )
                  return &Feature_55709403__private_descriptor;
                v129 = v128 - 20655;
                if ( !v129 )
                  return &Feature_FixWidgetsPrelaunchDelay__private_descriptor;
                if ( v129 == 542 )
                  return &Feature_55730600__private_descriptor;
              }
              else
              {
                if ( a1 == 55648371 )
                  return &Feature_SrumEnableConfig__private_descriptor;
                v122 = a1 - 55563451;
                if ( !v122 )
                  return &Feature_VelTest_AreDependenciesEnabled_L2__private_descriptor;
                v123 = v122 - 2071;
                if ( !v123 )
                  return &Feature_VelTest_External_AreDependenciesEnabled_L0__private_descriptor;
                v124 = v123 - 4;
                if ( !v124 )
                  return &Feature_VelTest_External_AreDependenciesEnabled_L11__private_descriptor;
                v125 = v124 - 5;
                if ( !v125 )
                  return &Feature_VelTest_External_AreDependenciesEnabled_L12__private_descriptor;
                if ( v125 == 3 )
                  return &Feature_VelTest_External_AreDependenciesEnabled_L2__private_descriptor;
              }
              return 0LL;
            }
            if ( a1 == 55563450 )
              return &Feature_VelTest_AreDependenciesEnabled_L12__private_descriptor;
            if ( a1 > 0x34D6C2E )
            {
              v118 = a1 - 55455917;
              if ( !v118 )
                return &Feature_TrackDailyLaunchCount__private_descriptor;
              v119 = v118 - 26241;
              if ( !v119 )
                return &Feature_55482158__private_descriptor;
              v120 = v119 - 13164;
              if ( !v120 )
                return &Feature_55495322__private_descriptor;
              v121 = v120 - 68121;
              if ( !v121 )
                return &Feature_VelTest_AreDependenciesEnabled_L0__private_descriptor;
              if ( v121 == 3 )
                return &Feature_VelTest_AreDependenciesEnabled_L11__private_descriptor;
              return 0LL;
            }
            switch ( a1 )
            {
              case 0x34D6C2Eu:
                return &Feature_ID55405614__private_descriptor;
              case 0x34C05D9u:
                return &Feature_UCPD_55313881__private_descriptor;
              case 0x34C34D8u:
                return &Feature_55325912__private_descriptor;
              case 0x34C829Bu:
                return &Feature_55345819__private_descriptor;
              case 0x34CB1C2u:
                return &Feature_55357890__private_descriptor;
              case 0x34CBBD7u:
                return &Feature_Servicing_MDE_AllowGetwStore__private_descriptor;
            }
            v8 = 0LL;
            v9 = &Feature_Servicing_WinAppSdkCommandBarDirection15Fix__private_descriptor;
            v10 = a1 == 55387860;
          }
          else
          {
            if ( a1 == 55262889 )
              return (_UNKNOWN **)&_te__private_descriptor;
            if ( a1 > 0x346156B )
            {
              if ( a1 <= 0x3483A9C )
              {
                if ( a1 == 55065244 )
                  return &Feature_Servicing_WinAppSdkWinUIEditGB18030_2022A__private_descriptor;
                v113 = a1 - 54971873;
                if ( !v113 )
                  return &Feature_Veltest_External_OnReboot_Dep_DD__private_descriptor;
                v114 = v113 - 24;
                if ( !v114 )
                  return &Feature_Veltest_External_DD_OnReboot__private_descriptor;
                v115 = v114 - 35442;
                if ( !v115 )
                  return &Feature_55007339__private_descriptor;
                v116 = v115 - 2486;
                if ( !v116 )
                  return &Feature_55009825__private_descriptor;
                v117 = v116 - 33341;
                if ( !v117 )
                  return &Feature_55043166__private_descriptor;
                if ( v117 == 964 )
                  return &Feature_NetworkController_SlbmIP_Update__private_descriptor;
                return 0LL;
              }
              switch ( a1 )
              {
                case 0x348820Eu:
                  return &Feature_55083534__private_descriptor;
                case 0x3489DBBu:
                  return &Feature_ID55090619__private_descriptor;
                case 0x3491020u:
                  return &Feature_55119904__private_descriptor;
                case 0x349ACECu:
                  return &Feature_55160044__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_55161678__private_descriptor;
              v10 = a1 == 55161678;
            }
            else
            {
              if ( a1 == 54924651 )
                return &Feature_Servicing_MDE_KeepEndpointDlpLoaded__private_descriptor;
              if ( a1 <= 0x344F619 )
              {
                if ( a1 == 54851097 )
                  return &Feature_Servicing_HangDetectorInConfigApplyComplete__private_descriptor;
                v108 = a1 - 54845374;
                if ( !v108 )
                  return &Feature_UCPD_54845374__private_descriptor;
                v109 = v108 - 1557;
                if ( !v109 )
                  return &Feature_VelTest_ControlledByProxy_AE_External__private_descriptor;
                v110 = v109 - 7;
                if ( v110 )
                {
                  v111 = v110 - 4;
                  if ( !v111 )
                    return &Feature_VelTest_ControlledByProxy_DBD_External__private_descriptor;
                  v112 = v111 - 7;
                  if ( !v112 )
                    return &Feature_VelTest_ControlledByProxy_EBD_External__private_descriptor;
                  if ( v112 == 3 )
                    return &Feature_VelTest_ControlledByProxy_DBD_External_Child_DBD_External_Parent__private_descriptor;
                  return 0LL;
                }
                return (_UNKNOWN **)&_te__private_descriptor;
              }
              switch ( a1 )
              {
                case 0x344FA00u:
                  return &Feature_Servicing_LogicPipelineResolver__private_descriptor;
                case 0x345300Cu:
                  return &Feature_54865932__private_descriptor;
                case 0x34541B1u:
                  return &Feature_UCPD_54870449__private_descriptor;
                case 0x345F1C9u:
                  return &Feature_Servicing_WinAppSdkCompositionCapabilitiesCrash__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_RecoHoverCard__private_descriptor;
              v10 = a1 == 54915943;
            }
          }
          goto LABEL_3064;
        }
        if ( a1 == 54824074 )
          return (_UNKNOWN **)&_te__private_descriptor;
        if ( a1 <= 0x33B9B24 )
        {
          if ( a1 == 54237988 )
            return &Feature_TestGateImp__private_descriptor;
          if ( a1 > 0x337F9EB )
          {
            if ( a1 > 0x339B254 )
            {
              v99 = a1 - 54113335;
              if ( !v99 )
                return &Feature_ID54113335__private_descriptor;
              v100 = v99 - 35;
              if ( !v100 )
                return &Feature_Servicing_WinAppSdkKahuaHang16__private_descriptor;
              v101 = v100 - 124581;
              if ( !v101 )
                return &Feature_TestConfNum__private_descriptor;
              v102 = v101 - 18;
              if ( !v102 )
                return &Feature_PerfImpTest__private_descriptor;
              if ( v102 == 8 )
                return &Feature_TestLabVal__private_descriptor;
              return 0LL;
            }
            switch ( a1 )
            {
              case 0x339B254u:
                return &Feature_Servicing_WinAppSdkKahuaHang__private_descriptor;
              case 0x3386620u:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x338BAE4u:
                return &Feature_54049508__private_descriptor;
              case 0x33915D0u:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x339772Fu:
                return &Feature_54097711__private_descriptor;
              case 0x3397C0Du:
                return &Feature_WESP_2610__private_descriptor;
            }
            v8 = 0LL;
            v9 = &Feature_54112284__private_descriptor;
            v10 = a1 == 54112284;
          }
          else
          {
            if ( a1 == 54000107 )
              return &Feature_EnableIddCx111__private_descriptor;
            if ( a1 <= 0x3357B93 )
            {
              if ( a1 == 53836691 )
                return &Feature_Servicing_MDEPayloadCapabilities__private_descriptor;
              v94 = a1 - 53693344;
              if ( v94 )
              {
                v95 = v94 - 23;
                if ( v95 )
                {
                  v96 = v95 - 22;
                  if ( !v96 )
                    return &Feature_53693389__private_descriptor;
                  v97 = v96 - 104227;
                  if ( !v97 )
                    return &Feature_NXTLoginDisablePreReadFile__private_descriptor;
                  v98 = v97 - 413;
                  if ( !v98 )
                    return &Feature_53798029__private_descriptor;
                  if ( v98 == 36535 )
                    return &Feature_53834564__private_descriptor;
                  return 0LL;
                }
              }
              return (_UNKNOWN **)&_te__private_descriptor;
            }
            switch ( a1 )
            {
              case 0x3359DCCu:
                return &Feature_Servicing_WinAppSdkCommandBarDirection16__private_descriptor;
              case 0x3359E75u:
                return &Feature_Servicing_WinAppSdkCommandBarDirection15__private_descriptor;
              case 0x335B862u:
                return &Feature_53852258__private_descriptor;
              case 0x335DDB9u:
                return (_UNKNOWN **)&_te__private_descriptor;
            }
            v8 = 0LL;
            v9 = &Feature_NetworkController_2411__private_descriptor;
            v10 = a1 == 53886444;
          }
          goto LABEL_3064;
        }
        if ( a1 <= 0x33E1C5B )
        {
          if ( a1 == 54402139 )
            return &Feature_Servicing_NotifyStartCompleteAfterSenseServiceStart__private_descriptor;
          if ( a1 <= 0x33CD5EB )
          {
            if ( a1 == 54318571 )
              return &Feature_54318571__private_descriptor;
            v103 = a1 - 54237993;
            if ( !v103 )
              return &Feature_ImplVal__private_descriptor;
            v104 = v103 - 7;
            if ( !v104 )
              return &Feature_GatePerf__private_descriptor;
            v105 = v104 - 22161;
            if ( !v105 )
              return &Feature_ID54260161__private_descriptor;
            v106 = v105 - 4768;
            if ( !v106 )
              return &Feature_Servicing_TaskbarInitializationTest__private_descriptor;
            v107 = v106 - 1196;
            if ( !v107 )
              return &Feature_NXTWindows365_ShowRdpProviderInConnectionDetails__private_descriptor;
            if ( v107 == 2102 )
              return &Feature_ID54268227__private_descriptor;
            return 0LL;
          }
          switch ( a1 )
          {
            case 0x33D1C2Au:
              return (_UNKNOWN **)&_te__private_descriptor;
            case 0x33D44A8u:
              return &Feature_Servicing_SenseSyncQueueHang__private_descriptor;
            case 0x33D4EAEu:
              return &Feature_54349486__private_descriptor;
            case 0x33D7294u:
              return &Feature_54358676__private_descriptor;
          }
          v7 = a1 == 54378043;
          goto LABEL_2963;
        }
        if ( a1 > 0x3419399 )
        {
          switch ( a1 )
          {
            case 0x34193D8u:
              return &Feature_NXTWindows365_PowerRequestRedirection__private_descriptor;
            case 0x341CFD8u:
              return &Feature_54644696__private_descriptor;
            case 0x3430052u:
              return &Feature_W32PTU__private_descriptor;
            case 0x34360BFu:
              return &Feature_Servicing_MDEWaitForCallbackFinishInConfig__private_descriptor;
          }
          v7 = a1 == 54798046;
          goto LABEL_2963;
        }
        switch ( a1 )
        {
          case 0x3419399u:
            return &Feature_54629273__private_descriptor;
          case 0x33F0509u:
            return &Feature_54461705__private_descriptor;
          case 0x33F7C59u:
            return &Feature_54492249__private_descriptor;
          case 0x33FBF7Du:
            return &Feature_NXTAllowSystemUserConsole__private_descriptor;
          case 0x3402047u:
            return &Feature_Servicing_PlayReady_LockedCDM__private_descriptor;
          case 0x3403DB4u:
            return &Feature_DefaultJapanese106Keyboard_PublicPreviewFix__private_descriptor;
        }
        v8 = 0LL;
        v9 = &Feature_Servicing_LocalSystemAccessRights__private_descriptor;
        v10 = a1 == 54564890;
      }
      goto LABEL_3064;
    }
    if ( a1 <= 0x370857B )
    {
      if ( a1 == 57705851 )
        return (_UNKNOWN **)&_te__private_descriptor;
      if ( a1 > 0x36A5F60 )
      {
        if ( a1 <= 0x36D1B70 )
        {
          if ( a1 == 57482096 )
            return &Feature_NetworkController_2507__private_descriptor;
          if ( a1 <= 0x36BF981 )
          {
            if ( a1 == 57407873 )
              return (_UNKNOWN **)&_te__private_descriptor;
            if ( a1 > 0x36B97B8 )
            {
              v162 = a1 - 57387781;
              if ( !v162 )
                return &Feature_HostLaunchOnlyForDesktopSKU__private_descriptor;
              v163 = v162 - 4;
              if ( !v163 )
                return &Feature_57387785__private_descriptor;
              v164 = v163 - 2750;
              if ( v164 )
              {
                v165 = v164 - 4915;
                if ( !v165 )
                  return &Feature_Windows365_HideDisplaySettingsShortcutButton__private_descriptor;
                if ( v165 == 3503 )
                  return &Feature_UCPD_TASKBAR_REVISED__private_descriptor;
                return 0LL;
              }
              return (_UNKNOWN **)&_te__private_descriptor;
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
            v8 = 0LL;
            v9 = &Feature_CommercialCloudAppBackup__private_descriptor;
            v10 = a1 == 57382763;
            goto LABEL_3064;
          }
          if ( a1 > 0x36CA32E )
          {
            switch ( a1 )
            {
              case 0x36CDCECu:
                return &Feature_ID57466092__private_descriptor;
              case 0x36CE0CCu:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x36CE37Au:
                return &Feature_NXTWebAppsShowGraphicsDetailsInConnectionDetails__private_descriptor;
              case 0x36CF19Fu:
                return &Feature_57471391__private_descriptor;
            }
            v7 = a1 == 57473568;
          }
          else
          {
            switch ( a1 )
            {
              case 0x36CA32Eu:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x36BF98Fu:
                return &Feature_FE_PI_Perf_2__private_descriptor;
              case 0x36C31FDu:
                return &Feature_57422333__private_descriptor;
              case 0x36C634Eu:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x36C647Cu:
                return &Feature_57435260__private_descriptor;
              case 0x36C6E83u:
                return &Feature_57437827__private_descriptor;
            }
            v7 = a1 == 57439130;
          }
          goto LABEL_2963;
        }
        if ( a1 > 0x36E8182 )
        {
          if ( a1 <= 0x36F4935 )
          {
            if ( a1 == 57624885 )
              return &Feature_NXTPlatform_UseAutomaticCrashDump__private_descriptor;
            v166 = a1 - 57577799;
            if ( !v166 )
              return &Feature_Servicing_ModularConfigRegCleanup__private_descriptor;
            v167 = v166 - 28510;
            if ( !v167 )
              return &Feature_57606309__private_descriptor;
            v168 = v167 - 14;
            if ( !v168 )
              return &Feature_57606323__private_descriptor;
            v169 = v168 - 4457;
            if ( !v169 )
              return &Feature_NXTWindows365_DisconnectedConnectionDetails__private_descriptor;
            v7 = v169 == 4134;
            goto LABEL_2963;
          }
          switch ( a1 )
          {
            case 0x36F5B4Du:
              return &Feature_57629517__private_descriptor;
            case 0x36F7000u:
              return &Feature_57634816__private_descriptor;
            case 0x36F9903u:
              return (_UNKNOWN **)&_te__private_descriptor;
            case 0x36FEDABu:
              return &Feature_ID57666987__private_descriptor;
          }
          v8 = 0LL;
          v9 = &Feature_57696100__private_descriptor;
          v10 = a1 == 57696100;
        }
        else
        {
          if ( a1 == 57573762 )
            return (_UNKNOWN **)&_te__private_descriptor;
          if ( a1 > 0x36DC53A )
          {
            switch ( a1 )
            {
              case 0x36DD7B5u:
                return &Feature_ID57530293__private_descriptor;
              case 0x36DFA6Eu:
                return &Feature_FE_PI_AadAttachedUdkApi__private_descriptor;
              case 0x36E0CE2u:
                return &Feature_NXTWindows365_CancelButtonNotSelectable__private_descriptor;
              case 0x36E4E41u:
                return (_UNKNOWN **)&_te__private_descriptor;
            }
            v8 = 0LL;
            v9 = &Feature_NXTDiagnosticReportsInNXTApps__private_descriptor;
            v10 = a1 == 57566138;
          }
          else
          {
            switch ( a1 )
            {
              case 0x36DC53Au:
                return &Feature_NCHostAgent_2507__private_descriptor;
              case 0x36D61F0u:
                return &Feature_UCPD_57500144__private_descriptor;
              case 0x36D840Au:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x36D8E52u:
                return &Feature_ID57511506__private_descriptor;
              case 0x36D9046u:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x36D96CFu:
                return &Feature_NetworkATC_2507__private_descriptor;
            }
            v8 = 0LL;
            v9 = &Feature_57524352__private_descriptor;
            v10 = a1 == 57524352;
          }
        }
      }
      else
      {
        if ( a1 == 57302880 )
          return &Feature_UCPD_57302880__private_descriptor;
        if ( a1 > 0x3667C98 )
        {
          if ( a1 > 0x3686252 )
          {
            if ( a1 > 0x368E21F )
            {
              v158 = a1 - 57244651;
              if ( !v158 )
                return &Feature_57244651__private_descriptor;
              v159 = v158 - 13032;
              if ( !v159 )
                return &Feature_NetworkATC_2506__private_descriptor;
              v160 = v159 - 98;
              if ( v160 )
              {
                v161 = v160 - 2209;
                if ( v161 )
                {
                  if ( v161 == 23420 )
                    return &Feature_FullTrustUndockedSearchApp_Master__private_descriptor;
                  return 0LL;
                }
              }
              return (_UNKNOWN **)&_te__private_descriptor;
            }
            switch ( a1 )
            {
              case 0x368E21Fu:
                return &Feature_57205279__private_descriptor;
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
            v8 = 0LL;
            v9 = &Feature_DuplicateTilesInAllAppsFix__private_descriptor;
            v10 = a1 == 57204904;
          }
          else
          {
            if ( a1 == 57172562 )
              return (_UNKNOWN **)&_te__private_descriptor;
            if ( a1 <= 0x366E7ED )
            {
              if ( a1 != 57075693 )
              {
                v153 = a1 - 57048218;
                if ( !v153 )
                  return &Feature_UxLabTest__private_descriptor;
                v154 = v153 - 8;
                if ( !v154 )
                  return &Feature_ValLabTest__private_descriptor;
                v155 = v154 - 5;
                if ( !v155 )
                  return &Feature_ValAccTest__private_descriptor;
                v156 = v155 - 6;
                if ( !v156 )
                  return &Feature_TestAccPerf__private_descriptor;
                v157 = v156 - 9473;
                if ( v157 )
                {
                  if ( v157 == 11128 )
                    return &Feature_NXTCredUISupportCerts__private_descriptor;
                  return 0LL;
                }
              }
              return (_UNKNOWN **)&_te__private_descriptor;
            }
            switch ( a1 )
            {
              case 0x36751F0u:
                return &Feature_ID57102832__private_descriptor;
              case 0x3681AB5u:
                return &Feature_57154229__private_descriptor;
              case 0x36824C7u:
              case 0x3684A91u:
                return (_UNKNOWN **)&_te__private_descriptor;
            }
            v8 = 0LL;
            v9 = &Feature_NetworkController_2506__private_descriptor;
            v10 = a1 == 57170083;
          }
          goto LABEL_3064;
        }
        if ( a1 == 57048216 )
          return &Feature_UxPerfImp__private_descriptor;
        if ( a1 <= 0x3648213 )
        {
          if ( a1 == 56918547 )
            return &Feature_NXTWindows365_OwningWindow__private_descriptor;
          if ( a1 > 0x3643236 )
          {
            v149 = a1 - 56898706;
            if ( !v149 )
              return &Feature_NXTAllowEscDismissInConnectionLounge__private_descriptor;
            v150 = v149 - 10;
            if ( !v150 )
              return &Feature_NXTWindows365_UseGlobalThisForKeyboardListener__private_descriptor;
            v151 = v150 - 16;
            if ( !v151 )
              return &Feature_NXTConnectionLoungeButtonBugFix__private_descriptor;
            v152 = v151 - 17394;
            if ( v152 )
            {
              if ( v152 == 2408 )
                return &Feature_NXTCancelReturnsToConnectionLounge__private_descriptor;
              return 0LL;
            }
            return (_UNKNOWN **)&_te__private_descriptor;
          }
          if ( a1 == 56898102 )
            return &Feature_ID56898102__private_descriptor;
          v144 = a1 - 56870898;
          if ( !v144 )
            return &Feature_Servicing_WinAppSdkFixFocusOperationsOnWindowClose16__private_descriptor;
          v145 = v144 - 7430;
          if ( !v145 )
            return &Feature_Servicing_WinAppSdkInputHangWithAccelerators__private_descriptor;
          v146 = v145 - 8335;
          if ( !v146 )
            return &Feature_56886663__private_descriptor;
          v147 = v146 - 1413;
          if ( !v147 )
            return &Feature_UCPD_56888076__private_descriptor;
          v148 = v147 - 24;
          if ( !v148 )
            return &Feature_UCPD_56888100__private_descriptor;
          v7 = v148 == 4399;
          goto LABEL_2963;
        }
        if ( a1 > 0x3656659 )
        {
          switch ( a1 )
          {
            case 0x3659CE5u:
              return &Feature_WAMPluginWin32Activation__private_descriptor;
            case 0x365D0E7u:
              return &Feature_ID57004263__private_descriptor;
            case 0x366117Cu:
              return &Feature_Servicing_WinAppSdkX86LiftedInputPenCrash__private_descriptor;
            case 0x3666B50u:
              return (_UNKNOWN **)&_te__private_descriptor;
          }
          v8 = 0LL;
          v9 = &Feature_57048131__private_descriptor;
          v10 = a1 == 57048131;
        }
        else
        {
          switch ( a1 )
          {
            case 0x3656659u:
              return &Feature_UCPD_56976985__private_descriptor;
            case 0x364874Fu:
              return &Feature_NXTWindows365_HealthChecks__private_descriptor;
            case 0x364F50Eu:
              return &Feature_HWDRMByDefault__private_descriptor;
            case 0x3650039u:
              return &Feature_CommercialCloudAppListBackupRestore__private_descriptor;
            case 0x3650739u:
              return (_UNKNOWN **)&_te__private_descriptor;
            case 0x3652E5Cu:
              return &Feature_Servicing_WinAppSdkFixDManipActivationInvalidHWND16__private_descriptor;
          }
          v8 = 0LL;
          v9 = &Feature_UCPD_56976978__private_descriptor;
          v10 = a1 == 56976978;
        }
      }
      goto LABEL_3064;
    }
    if ( a1 > 0x375BEB4 )
    {
      if ( a1 <= 0x3794249 )
      {
        if ( a1 == 58278473 )
          return &Feature_58278473__private_descriptor;
        if ( a1 > 0x377AF6F )
        {
          if ( a1 > 0x3785318 )
          {
            switch ( a1 )
            {
              case 0x37860C1u:
                return &Feature_58220737__private_descriptor;
              case 0x3786C82u:
                return &Feature_58223746__private_descriptor;
              case 0x3790891u:
                return &Feature_58263697__private_descriptor;
              case 0x3790949u:
                return &Feature_58263881__private_descriptor;
            }
            v8 = 0LL;
            v9 = &Feature_58267886__private_descriptor;
            v10 = a1 == 58267886;
          }
          else
          {
            switch ( a1 )
            {
              case 0x3785318u:
              case 0x377B5C1u:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x377C0BBu:
                return &Feature_NXTWebAppsConnectScreenTransitionNarratorFix__private_descriptor;
              case 0x377C940u:
                return &Feature_NXTWebApps_NarratorAnnounceSecurityKey__private_descriptor;
              case 0x377F612u:
                return &Feature_WHA__private_descriptor;
              case 0x3781F77u:
                return (_UNKNOWN **)&_te__private_descriptor;
            }
            v8 = 0LL;
            v9 = &Feature_58205615__private_descriptor;
            v10 = a1 == 58205615;
          }
        }
        else
        {
          if ( a1 == 58175343 )
            return &Feature_NXTWebApps_NarratorAnnounceLanguageNames__private_descriptor;
          if ( a1 <= 0x3767B57 )
          {
            if ( a1 != 58096471 )
            {
              v183 = a1 - 58065177;
              if ( !v183 )
                return &Feature_58065177__private_descriptor;
              v184 = v183 - 6348;
              if ( !v184 )
                return &Feature_CDEHISTP_Test__private_descriptor;
              v185 = v184 - 1473;
              if ( !v185 )
                return &Feature_UCPD_58072998__private_descriptor;
              v186 = v185 - 3355;
              if ( !v186 )
                return &Feature_Servicing_MDE_SupportAadTenantIdInMachineInfo__private_descriptor;
              v187 = v186 - 7104;
              if ( !v187 )
                return &Feature_Scoobe_ShellHost__private_descriptor;
              if ( v187 == 107 )
                return &Feature_RegenerateEnvBeforeLaunch__private_descriptor;
              return 0LL;
            }
            return (_UNKNOWN **)&_te__private_descriptor;
          }
          switch ( a1 )
          {
            case 0x376B6B7u:
              return &Feature_ID58111671__private_descriptor;
            case 0x3771DFAu:
              return &Feature_FE_LivePersonaCard_OutOfFocusHover__private_descriptor;
            case 0x37734DDu:
              return &Feature_NXTWebAppsListAccessibilityRemoveTabNavigation__private_descriptor;
            case 0x3773699u:
              return &Feature_NXTWebApps_NarratorEULA__private_descriptor;
          }
          v8 = 0LL;
          v9 = &Feature_58146768__private_descriptor;
          v10 = a1 == 58146768;
        }
        goto LABEL_3064;
      }
      if ( a1 <= 0x379F444 )
      {
        if ( a1 == 58324036 )
          return &Feature_58324036__private_descriptor;
        if ( a1 <= 0x379736E )
        {
          if ( a1 == 58291054 )
            return &Feature_ID58291054__private_descriptor;
          v188 = a1 - 58283450;
          if ( !v188 )
            return &Feature_Servicing_MDEFixHashCalc__private_descriptor;
          v189 = v188 - 4536;
          if ( !v189 )
            return &Feature_NXTWindows365_ReconnectImprovements__private_descriptor;
          v190 = v189 - 252;
          if ( !v190 )
            return &Feature_58288238__private_descriptor;
          v191 = v190 - 42;
          if ( !v191 )
            return &Feature_NXTWebApps_BetterConnectGenericError__private_descriptor;
          v192 = v191 - 1251;
          if ( v192 )
          {
            if ( v192 == 1499 )
              return &Feature_58291030__private_descriptor;
            return 0LL;
          }
          return (_UNKNOWN **)&_te__private_descriptor;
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
        v8 = 0LL;
        v9 = &Feature_58319099__private_descriptor;
        v10 = a1 == 58319099;
        goto LABEL_3064;
      }
      if ( a1 > 0x37ABBAE )
      {
        switch ( a1 )
        {
          case 0x37AD41Du:
          case 0x37AE73Fu:
            return (_UNKNOWN **)&_te__private_descriptor;
          case 0x37AEC89u:
            return &Feature_Servicing_SenseLogicV2Reg__private_descriptor;
          case 0x37AF03Du:
            return &Feature_Servicing_ExtendRegistryTransformer__private_descriptor;
        }
        v7 = a1 == 58390902;
        goto LABEL_2963;
      }
      switch ( a1 )
      {
        case 0x37ABBAEu:
          return &Feature_WindowsAppRuntime_NextIsDefault__private_descriptor;
        case 0x37A260Cu:
          return &Feature_ID58336780__private_descriptor;
        case 0x37A3602u:
          return &Feature_NXTWindows365_EnableFLDStatusBugfix__private_descriptor;
        case 0x37A5843u:
          return &Feature_58349635__private_descriptor;
        case 0x37A71AAu:
          return &Feature_58356138__private_descriptor;
      }
      v8 = 0LL;
      v9 = &Feature_58368509__private_descriptor;
      v10 = a1 == 58368509;
      goto LABEL_3064;
    }
    if ( a1 == 58048180 )
      return (_UNKNOWN **)&_te__private_descriptor;
    if ( a1 > 0x3741093 )
    {
      if ( a1 > 0x374DB97 )
      {
        if ( a1 > 0x3754615 )
        {
          switch ( a1 )
          {
            case 0x37569EAu:
            case 0x3756C4Fu:
              return (_UNKNOWN **)&_te__private_descriptor;
            case 0x37587CAu:
              return &Feature_58034122__private_descriptor;
            case 0x3759A57u:
              return &Feature_58038871__private_descriptor;
          }
          v8 = 0LL;
          v9 = &Feature_ShareExperiment__private_descriptor;
          v10 = a1 == 58047213;
        }
        else
        {
          switch ( a1 )
          {
            case 0x3754615u:
              return &Feature_NXTControlAltDeleteArrowKeyNavigation__private_descriptor;
            case 0x374ECE1u:
              return &Feature_57994465__private_descriptor;
            case 0x37514D1u:
              return &Feature_58004689__private_descriptor;
            case 0x3751651u:
            case 0x3751C4Eu:
              return (_UNKNOWN **)&_te__private_descriptor;
          }
          v8 = 0LL;
          v9 = &Feature_NXTShellLauncherResiliencyExempt__private_descriptor;
          v10 = a1 == 58007572;
        }
      }
      else
      {
        if ( a1 == 57990039 )
          return &Feature_57990039__private_descriptor;
        if ( a1 > 0x374A540 )
        {
          v179 = a1 - 57976174;
          if ( !v179 )
            return &Feature_57976174__private_descriptor;
          v180 = v179 - 19;
          if ( !v180 )
            return &Feature_57976193__private_descriptor;
          v181 = v180 - 965;
          if ( !v181 )
            return &Feature_UCPD_57977158__private_descriptor;
          v182 = v181 - 262;
          if ( !v182 )
            return &Feature_UCPD_57977420__private_descriptor;
          if ( v182 == 29 )
            return &Feature_UCPD_57977449__private_descriptor;
          return 0LL;
        }
        switch ( a1 )
        {
          case 0x374A540u:
            return &Feature_57976128__private_descriptor;
          case 0x3742E35u:
            return &Feature_57945653__private_descriptor;
          case 0x3743929u:
          case 0x3743C6Au:
            return (_UNKNOWN **)&_te__private_descriptor;
          case 0x3743E2Fu:
            return &Feature_PRE__private_descriptor;
          case 0x3744E2Au:
            return &Feature_ID57953834__private_descriptor;
        }
        v8 = 0LL;
        v9 = &Feature_57976113__private_descriptor;
        v10 = a1 == 57976113;
      }
      goto LABEL_3064;
    }
    if ( a1 == 57938067 )
      return &Feature_57938067__private_descriptor;
    if ( a1 > 0x3723891 )
    {
      if ( a1 > 0x3733B80 )
      {
        switch ( a1 )
        {
          case 0x373B84Bu:
            return &Feature_57915467__private_descriptor;
          case 0x373C284u:
            return &Feature_FEDelayCommands__private_descriptor;
          case 0x373E937u:
            return (_UNKNOWN **)&_te__private_descriptor;
          case 0x373EDABu:
            return &Feature_DailyLaunchCountRaisedTo28Days__private_descriptor;
        }
        v8 = 0LL;
        v9 = &Feature_TrackPreviousAppLaunches__private_descriptor;
        v10 = a1 == 57929365;
      }
      else
      {
        switch ( a1 )
        {
          case 0x3733B80u:
            return &Feature_NXTBlockUSORebootForActiveSessions__private_descriptor;
          case 0x3723D2Cu:
            return &Feature_57818412__private_descriptor;
          case 0x3726800u:
            return &Feature_SuggestedChatAgentPromptProvider__private_descriptor;
          case 0x3727E47u:
            return &Feature_57835079__private_descriptor;
          case 0x37294B6u:
            return &Feature_57840822__private_descriptor;
          case 0x3732FD3u:
            return &Feature_LPCMTUL__private_descriptor;
        }
        v8 = 0LL;
        v9 = &Feature_57882334__private_descriptor;
        v10 = a1 == 57882334;
      }
      goto LABEL_3064;
    }
    if ( a1 == 57817233 )
      return &Feature_Servicing_MDE_SenseShutdownEtwEvent__private_descriptor;
    if ( a1 > 0x37151D2 )
    {
      v175 = a1 - 57782484;
      if ( v175 )
      {
        v176 = v175 - 12911;
        if ( !v176 )
          return &Feature_Servicing_MDE_PassAadTenantIdConfig__private_descriptor;
        v177 = v176 - 13481;
        if ( !v177 )
          return &Feature_57808876__private_descriptor;
        v178 = v177 - 20;
        if ( !v178 )
          return &Feature_57808896__private_descriptor;
        if ( v178 == 18 )
          return &Feature_57808914__private_descriptor;
        return 0LL;
      }
      return (_UNKNOWN **)&_te__private_descriptor;
    }
    if ( a1 == 57758162 )
      return &Feature_57758162__private_descriptor;
    v170 = a1 - 57706504;
    if ( !v170 )
      return &Feature_57706504__private_descriptor;
    v171 = v170 - 13905;
    if ( !v171 )
      return &Feature_TelemetryProxyTest__private_descriptor;
    v172 = v171 - 18979;
    if ( !v172 )
      return &Feature_NXTWindows365_SpeculatedDisconnectExperience__private_descriptor;
    v173 = v172 - 335;
    if ( !v173 )
      return (_UNKNOWN **)&_te__private_descriptor;
    v174 = v173 - 11943;
    if ( !v174 )
      return (_UNKNOWN **)&_te__private_descriptor;
    goto LABEL_2006;
  }
  if ( a1 <= 0x3A7A042 )
  {
    if ( a1 == 61317186 )
      return &Feature_61317186__private_descriptor;
    if ( a1 <= 0x3949277 )
    {
      if ( a1 == 60068471 )
        return &Feature_KVS_BugFixes_60068471__private_descriptor;
      if ( a1 <= 0x38716F8 )
      {
        if ( a1 == 59184888 )
          return &Feature_UCPD_59184888__private_descriptor;
        if ( a1 > 0x38029FF )
        {
          if ( a1 > 0x3846A45 )
          {
            if ( a1 > 0x385D265 )
            {
              if ( a1 > 0x386A3FB )
              {
                v230 = a1 - 59158808;
                if ( v230 )
                {
                  v231 = v230 - 3744;
                  if ( v231 )
                  {
                    v232 = v231 - 15866;
                    if ( !v232 )
                      return &Feature_PluginAuthenticatorsPostGAFixes__private_descriptor;
                    v233 = v232 - 6362;
                    if ( !v233 )
                      return &Feature_UCPD_59184780__private_descriptor;
                    if ( v233 == 15 )
                      return &Feature_UCPD_59184795__private_descriptor;
                    return 0LL;
                  }
                }
                return (_UNKNOWN **)&_te__private_descriptor;
              }
              switch ( a1 )
              {
                case 0x386A3FBu:
                case 0x385F6BEu:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x385F7CBu:
                  return &Feature_59111371__private_descriptor;
                case 0x38608A1u:
                  return &Feature_59115681__private_descriptor;
                case 0x3868D6Au:
                  return (_UNKNOWN **)&_te__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_59150573__private_descriptor;
              v10 = a1 == 59150573;
            }
            else
            {
              if ( a1 == 59101797 )
                return &Feature_59101797__private_descriptor;
              if ( a1 <= 0x384B05D )
              {
                if ( a1 != 59027549 )
                {
                  v225 = a1 - 59009606;
                  if ( !v225 )
                    return &Feature_FixForNoAppxProvisioningFile__private_descriptor;
                  v226 = v225 - 112;
                  if ( !v226 )
                    return &Feature_EnumeratePausedPackages__private_descriptor;
                  v227 = v226 - 4;
                  if ( !v227 )
                    return &Feature_FixWilAsserts__private_descriptor;
                  v228 = v227 - 9;
                  if ( !v228 )
                    return &Feature_ResetWilLoggingCallback__private_descriptor;
                  v229 = v228 - 56;
                  if ( !v229 )
                    return &Feature_FutureNext__private_descriptor;
                  if ( v229 == 2464 )
                    return &Feature_59012251__private_descriptor;
                  return 0LL;
                }
                return (_UNKNOWN **)&_te__private_descriptor;
              }
              switch ( a1 )
              {
                case 0x384D1BFu:
                  return &Feature_59036095__private_descriptor;
                case 0x3853ABEu:
                  return &Feature_59062974__private_descriptor;
                case 0x385A992u:
                  return &Feature_C2DEPK__private_descriptor;
                case 0x385C561u:
                  return &Feature_UDKLC2D__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_NXTLoginWatchdog__private_descriptor;
              v10 = a1 == 59099203;
            }
            goto LABEL_3064;
          }
          if ( a1 == 59009605 )
            return &Feature_ID59009605__private_descriptor;
          if ( a1 <= 0x3837081 )
          {
            if ( a1 == 58945665 )
              return &Feature_EnableIddCx112__private_descriptor;
            if ( a1 > 0x381CD32 )
            {
              switch ( a1 )
              {
                case 0x3834306u:
                  return &Feature_58934022__private_descriptor;
                case 0x3834BE7u:
                  return &Feature_58936295__private_descriptor;
                case 0x3834EFDu:
                  return &Feature_58937085__private_descriptor;
                case 0x38350F7u:
                  return (_UNKNOWN **)&_te__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_58938576__private_descriptor;
              v10 = a1 == 58938576;
            }
            else
            {
              if ( a1 == 58838322 )
                return &Feature_Servicing_MDE_AllowStaticAnalyzeChanges__private_descriptor;
              if ( a1 == 58735068 || a1 == 58737849 || a1 == 58742877 || a1 == 58744437 || a1 == 58757534 )
                return (_UNKNOWN **)&_te__private_descriptor;
              v8 = 0LL;
              v9 = &Feature_58776059__private_descriptor;
              v10 = a1 == 58776059;
            }
            goto LABEL_3064;
          }
          if ( a1 <= 0x3841A0E )
          {
            if ( a1 == 58989070 )
              return &Feature_TestUex12__private_descriptor;
            v216 = a1 - 58950839;
            if ( v216 )
            {
              v217 = v216 - 18556;
              if ( !v217 )
                return &Feature_Servicing_SensePushWnsTimeout__private_descriptor;
              v218 = v217 - 17534;
              if ( !v218 )
                return &Feature_UDKLFE__private_descriptor;
              v219 = v218 - 2043;
              if ( !v219 )
                return &Feature_TestLoc1Perf__private_descriptor;
              v220 = v219 - 30;
              if ( !v220 )
                return &Feature_Ten2Loc__private_descriptor;
              if ( v220 == 19 )
                return &Feature_UexTest7__private_descriptor;
              return 0LL;
            }
            return (_UNKNOWN **)&_te__private_descriptor;
          }
          v221 = a1 - 58989092;
          if ( !v221 )
            return &Feature_TestLoc02__private_descriptor;
          v222 = v221 - 85;
          if ( !v222 )
            return &Feature_TestLoc03__private_descriptor;
          v223 = v222 - 4770;
          if ( !v223 )
            return (_UNKNOWN **)&_te__private_descriptor;
          v224 = v223 - 6591;
          if ( !v224 )
            return &Feature_Servicing_AutoRestartableRegistryWatcherFix__private_descriptor;
          v7 = v224 == 5082;
        }
        else
        {
          if ( a1 == 58731007 )
            return &Feature_NXTWebAppsMCPCAscFixes__private_descriptor;
          if ( a1 <= 0x37D7E5E )
          {
            if ( a1 == 58555998 )
              return &Feature_58555998__private_descriptor;
            if ( a1 > 0x37C12C5 )
            {
              if ( a1 <= 0x37D0D78 )
              {
                if ( a1 == 58527096 )
                  return &Feature_SWT_4__private_descriptor;
                v198 = a1 - 58471668;
                if ( v198 )
                {
                  v199 = v198 - 9491;
                  if ( !v199 )
                    return &Feature_58481159__private_descriptor;
                  v200 = v199 - 1839;
                  if ( v200 )
                  {
                    v201 = v200 - 9;
                    if ( !v201 )
                      return &Feature_58483007__private_descriptor;
                    v202 = v201 - 2089;
                    if ( v202 )
                    {
                      if ( v202 == 5399 )
                        return &Feature_58490495__private_descriptor;
                      return 0LL;
                    }
                  }
                }
                return (_UNKNOWN **)&_te__private_descriptor;
              }
              switch ( a1 )
              {
                case 0x37D0F78u:
                  return &Feature_58527608__private_descriptor;
                case 0x37D4B56u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x37D5032u:
                  return &Feature_Servicing_MDE_UseGlobalEvent__private_descriptor;
                case 0x37D518Du:
                  return &Feature_Servicing_MDE_UseOldOpenOplockedHandleCode__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_SystemTrayComponent__private_descriptor;
              v10 = a1 == 58550794;
            }
            else
            {
              if ( a1 == 58462917 )
                return &Feature_58462917__private_descriptor;
              if ( a1 <= 0x37BD064 )
              {
                if ( a1 != 58445924 )
                {
                  v193 = a1 - 58391002;
                  if ( v193 )
                  {
                    v194 = v193 - 71;
                    if ( v194 )
                    {
                      v195 = v194 - 10620;
                      if ( !v195 )
                        return &Feature_ImpressionsTest__private_descriptor;
                      v196 = v195 - 20309;
                      if ( !v196 )
                        return &Feature_ID58422002__private_descriptor;
                      v197 = v196 - 15909;
                      if ( v197 )
                      {
                        if ( v197 == 7711 )
                          return &Feature_ID58445622__private_descriptor;
                        return 0LL;
                      }
                    }
                  }
                }
                return (_UNKNOWN **)&_te__private_descriptor;
              }
              switch ( a1 )
              {
                case 0x37BDB8Bu:
                  return &Feature_58448779__private_descriptor;
                case 0x37BDE85u:
                  return &Feature_SoftLandingInternal__private_descriptor;
                case 0x37BF6C9u:
                  return &Feature_58455753__private_descriptor;
                case 0x37C02A0u:
                  return (_UNKNOWN **)&_te__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_58460776__private_descriptor;
              v10 = a1 == 58460776;
            }
            goto LABEL_3064;
          }
          if ( a1 <= 0x37EA85E )
          {
            if ( a1 != 58632286 )
            {
              if ( a1 > 0x37E2881 )
              {
                v208 = a1 - 58599559;
                if ( !v208 )
                  return &Feature_Standalone_26_04_NonSec__private_descriptor;
                v209 = v208 - 4;
                if ( !v209 )
                  return &Feature_Standalone_26_05_NonSec__private_descriptor;
                v210 = v209 - 7;
                if ( !v210 )
                  return &Feature_Standalone_26_06_NonSec__private_descriptor;
                v211 = v210 - 9203;
                if ( !v211 )
                  return &Feature_Servicing_MDE_DLP_Containment__private_descriptor;
                if ( v211 == 22076 )
                  return &Feature_DesktopSpotlightFirstLogonValidationLogging__private_descriptor;
                return 0LL;
              }
              if ( a1 == 58599553 )
                return &Feature_Standalone_26_03_NonSec__private_descriptor;
              v203 = a1 - 58566484;
              if ( v203 )
              {
                v204 = v203 - 3196;
                if ( !v204 )
                  return &Feature_58569680__private_descriptor;
                v205 = v204 - 3117;
                if ( !v205 )
                  return &Feature_58572797__private_descriptor;
                v206 = v205 - 26373;
                if ( v206 )
                {
                  v207 = v206 - 362;
                  if ( !v207 )
                    return &Feature_Standalone_26_01_NonSec__private_descriptor;
                  if ( v207 == 18 )
                    return &Feature_Standalone_26_02_NonSec__private_descriptor;
                  return 0LL;
                }
              }
            }
            return (_UNKNOWN **)&_te__private_descriptor;
          }
          if ( a1 > 0x37F445A )
          {
            v212 = a1 - 58677192;
            if ( v212 )
            {
              v213 = v212 - 5841;
              if ( !v213 )
                return &Feature_DTV2_Test__private_descriptor;
              v214 = v213 - 8955;
              if ( !v214 )
                return &Feature_NXTWindows365_EnhancedConnectionsSupport__private_descriptor;
              v215 = v214 - 17;
              if ( !v215 )
                return &Feature_NXTWindows365_MtaOffloading__private_descriptor;
              if ( v215 == 28287 )
                return &Feature_58720292__private_descriptor;
              return 0LL;
            }
            return (_UNKNOWN **)&_te__private_descriptor;
          }
          switch ( a1 )
          {
            case 0x37F445Au:
              return &Feature_58672218__private_descriptor;
            case 0x37EA9A2u:
              return &Feature_SmartScreen_ETL_Support__private_descriptor;
            case 0x37EB092u:
              return &Feature_58634386__private_descriptor;
            case 0x37EB5A8u:
              return &Feature_Servicing_WinAppSdkReentrantDisposeCrash16__private_descriptor;
            case 0x37EB83Au:
              return &Feature_ID58636346__private_descriptor;
            case 0x37EB999u:
              return &Feature_NXTWebAppsActiveSearchField__private_descriptor;
          }
          v7 = a1 == 58649343;
        }
        goto LABEL_2963;
      }
      if ( a1 > 0x38F2365 )
      {
        if ( a1 <= 0x3929F98 )
        {
          if ( a1 == 59940760 )
            return &Feature_UCPD_59940760__private_descriptor;
          if ( a1 <= 0x390F64C )
          {
            if ( a1 == 59831884 )
              return &Feature_NXTWindows365_EnableOpenNetworkSettings__private_descriptor;
            if ( a1 > 0x3900A67 )
            {
              switch ( a1 )
              {
                case 0x3904771u:
                  return &Feature_ID59787121__private_descriptor;
                case 0x3905038u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x3905B9Bu:
                  return &Feature_Servicing_SenseImpersonatorTokenCheck__private_descriptor;
                case 0x39076E6u:
                  return &Feature_59799270__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_EndUserOobe_ShellHost__private_descriptor;
              v10 = a1 == 59799919;
            }
            else
            {
              switch ( a1 )
              {
                case 0x3900A67u:
                  return &Feature_NXTLicenseCheckReEvaluation__private_descriptor;
                case 0x38F545Au:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x38F5616u:
                  return &Feature_NXTWindows365_ConnectionHotkeys__private_descriptor;
                case 0x38F7E95u:
                  return &Feature_ID59735701__private_descriptor;
                case 0x38FDDABu:
                  return &Feature_NXTWebAppsHighContrastMultiCPCBackgroundImage__private_descriptor;
                case 0x38FF040u:
                  return &Feature_NXTWebApps_DarkMode__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_59771126__private_descriptor;
              v10 = a1 == 59771126;
            }
            goto LABEL_3064;
          }
          if ( a1 > 0x391BA5F )
          {
            switch ( a1 )
            {
              case 0x391C1E9u:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x391DAF3u:
                return &Feature_Servicing_WinAppSdkFixDirectManipulationSetContentBounds18__private_descriptor;
              case 0x39271BEu:
                return &Feature_Servicing_MDE_DLP_Isolation__private_descriptor;
              case 0x3927948u:
                return &Feature_ID59930952__private_descriptor;
            }
            v7 = a1 == 59938328;
          }
          else
          {
            switch ( a1 )
            {
              case 0x391BA5Fu:
                return &Feature_NXTPlatform_PerformanceCounters__private_descriptor;
              case 0x3913DDDu:
                return &Feature_NWAC__private_descriptor;
              case 0x3915730u:
                return &Feature_59856688__private_descriptor;
              case 0x39180B3u:
                return &Feature_59867315__private_descriptor;
              case 0x3918BE3u:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x3918E47u:
                return &Feature_59870791__private_descriptor;
            }
            v7 = a1 == 59872186;
          }
          goto LABEL_2963;
        }
        if ( a1 > 0x39380C9 )
        {
          if ( a1 <= 0x3945975 )
          {
            if ( a1 != 60053877 )
            {
              v247 = a1 - 60007597;
              if ( v247 )
              {
                v248 = v247 - 36;
                if ( !v248 )
                  return &Feature_ID60007633__private_descriptor;
                v249 = v248 - 3387;
                if ( v249 )
                {
                  v250 = v249 - 843;
                  if ( !v250 )
                    return &Feature_NXTWebAppsBugFixAADJDecodeErrorMessageEnabled__private_descriptor;
                  if ( v250 == 32528 )
                    return &Feature_60044391__private_descriptor;
                  return 0LL;
                }
              }
            }
            return (_UNKNOWN **)&_te__private_descriptor;
          }
          v251 = a1 - 60053906;
          if ( !v251 )
            return (_UNKNOWN **)&_te__private_descriptor;
          v252 = v251 - 10;
          if ( !v252 )
            return (_UNKNOWN **)&_te__private_descriptor;
          v253 = v252 - 3334;
          if ( !v253 )
            return &Feature_60057250__private_descriptor;
          v254 = v253 - 5273;
          if ( !v254 )
            return &Feature_60062523__private_descriptor;
          v7 = v254 == 1115;
          goto LABEL_2963;
        }
        if ( a1 == 59998409 )
          return &Feature_AddRegkeyForceUseWebview1__private_descriptor;
        if ( a1 > 0x392FD0C )
        {
          switch ( a1 )
          {
            case 0x3930B73u:
              return (_UNKNOWN **)&_te__private_descriptor;
            case 0x3932C27u:
              return &Feature_59976743__private_descriptor;
            case 0x3932D58u:
              return &Feature_59977048__private_descriptor;
            case 0x393370Au:
              return &Feature_SoftLandingBatching__private_descriptor;
          }
          v8 = 0LL;
          v9 = &Feature_FixPlatformWebview2NotAccessibleIssue__private_descriptor;
          v10 = a1 == 59997534;
        }
        else
        {
          switch ( a1 )
          {
            case 0x392FD0Cu:
              return &Feature_59964684__private_descriptor;
            case 0x392B166u:
              return &Feature_NXTWindows365_LowLevelUSBRedirection__private_descriptor;
            case 0x392B87Bu:
              return &Feature_59947131__private_descriptor;
            case 0x392BB60u:
              return &Feature_59947872__private_descriptor;
            case 0x392BC07u:
              return &Feature_59948039__private_descriptor;
            case 0x392C540u:
              return &Feature_NXTAdvancedUpdateNotifications__private_descriptor;
          }
          v8 = 0LL;
          v9 = &Feature_59962109__private_descriptor;
          v10 = a1 == 59962109;
        }
      }
      else
      {
        if ( a1 == 59712357 )
          return &Feature_Servicing_Sense_On_Server2012__private_descriptor;
        if ( a1 > 0x3898072 )
        {
          if ( a1 > 0x38AC07B )
          {
            if ( a1 > 0x38E9B65 )
            {
              v243 = a1 - 59684742;
              if ( !v243 )
                return &Feature_STP_CAPS__private_descriptor;
              v244 = v243 - 12822;
              if ( v244 )
              {
                v245 = v244 - 10269;
                if ( !v245 )
                  return &Feature_FI59707833__private_descriptor;
                v246 = v245 - 1308;
                if ( !v246 )
                  return &Feature_VelTest_TestReady_TestEnabled_ED_External__private_descriptor;
                if ( v246 == 6 )
                  return &Feature_VelTest_TestReady_TestEnabled_DD_External__private_descriptor;
                return 0LL;
              }
              return (_UNKNOWN **)&_te__private_descriptor;
            }
            switch ( a1 )
            {
              case 0x38E9B65u:
                return &Feature_NXTNightlight__private_descriptor;
              case 0x38AC333u:
                return &Feature_ID59425587__private_descriptor;
              case 0x38AE89Fu:
                return &Feature_XDRSAC__private_descriptor;
              case 0x38AFD64u:
                return &Feature_59440484__private_descriptor;
              case 0x38B092Cu:
                return &Feature_59443500__private_descriptor;
              case 0x38B6EE4u:
                return (_UNKNOWN **)&_te__private_descriptor;
            }
            v8 = 0LL;
            v9 = &Feature_59472144__private_descriptor;
            v10 = a1 == 59472144;
            goto LABEL_3064;
          }
          if ( a1 == 59424891 )
            return &Feature_59424891__private_descriptor;
          if ( a1 <= 0x38A0E7F )
          {
            switch ( a1 )
            {
              case 0x38A0E7Fu:
                return &Feature_Servicing_MDEFixGetwPolicyParserStatic__private_descriptor;
              case 0x38986F2u:
                return &Feature_ID59344626__private_descriptor;
              case 0x389890Au:
                return &Feature_59345162__private_descriptor;
              case 0x389B80Eu:
                return &Feature_59357198__private_descriptor;
              case 0x389CDF8u:
                return &Feature_59362808__private_descriptor;
              case 0x389D5C0u:
                return (_UNKNOWN **)&_te__private_descriptor;
            }
            v8 = 0LL;
            v9 = &Feature_59373048__private_descriptor;
            v10 = a1 == 59373048;
            goto LABEL_3064;
          }
          switch ( a1 )
          {
            case 0x38A1C21u:
              return &Feature_ID59382817__private_descriptor;
            case 0x38A32B5u:
              return &Feature_AutoGenerateSparsePackagesForMCPB__private_descriptor;
            case 0x38A4E7Eu:
              return &Feature_DesktopSpotlightLogonFlagsWithSpotlightParametersLogging__private_descriptor;
            case 0x38A5C1Du:
              return &Feature_59399197__private_descriptor;
          }
          v7 = a1 == 59417585;
          goto LABEL_2963;
        }
        if ( a1 == 59342962 )
          return &Feature_59342962__private_descriptor;
        if ( a1 <= 0x3886F8C )
        {
          if ( a1 == 59273100 )
            return &Feature_59273100__private_descriptor;
          if ( a1 <= 0x387F4B7 )
          {
            if ( a1 == 59241655 )
              return &Feature_Servicing_IRunnablePtrCleanup__private_descriptor;
            v234 = a1 - 59203327;
            if ( !v234 )
              return &Feature_LPC__private_descriptor;
            v235 = v234 - 7440;
            if ( v235 )
            {
              v236 = v235 - 4;
              if ( v236 )
              {
                v237 = v236 - 2997;
                if ( !v237 )
                  return &Feature_59213768__private_descriptor;
                v238 = v237 - 837;
                if ( !v238 )
                  return &Feature_ID59214605__private_descriptor;
                if ( v238 == 16022 )
                  return &Feature_59230627__private_descriptor;
                return 0LL;
              }
            }
            return (_UNKNOWN **)&_te__private_descriptor;
          }
          switch ( a1 )
          {
            case 0x3882A94u:
              return &Feature_59255444__private_descriptor;
            case 0x3883689u:
              return (_UNKNOWN **)&_te__private_descriptor;
            case 0x3885E2Bu:
              return &Feature_NXTWebAppsQuickSettingsEscKeyDismiss__private_descriptor;
            case 0x3886081u:
              return &Feature_NXTWebAppsBugFixAddToolTip__private_descriptor;
          }
          v7 = a1 == 59270063;
          goto LABEL_2963;
        }
        if ( a1 > 0x38962CE )
        {
          v239 = a1 - 59335586;
          if ( !v239 )
            return &Feature_Servicing_GenericEtwEventAggregator_Cleanup__private_descriptor;
          v240 = v239 - 40;
          if ( !v240 )
            return &Feature_LockSpotlightCDMLiteMigration__private_descriptor;
          v241 = v240 - 3906;
          if ( !v241 )
            return &Feature_XDRSC__private_descriptor;
          v242 = v241 - 25;
          if ( !v242 )
            return &Feature_XDRVBC__private_descriptor;
          if ( v242 == 16 )
            return &Feature_XDRM365C__private_descriptor;
          return 0LL;
        }
        switch ( a1 )
        {
          case 0x38962CEu:
            return &Feature_NXTWindows365_UpdateRenameValidation__private_descriptor;
          case 0x38889FFu:
            return &Feature_NXTWebAppsBugFixAddWiFiFocusLost__private_descriptor;
          case 0x3889D17u:
            return &Feature_NXTVoiceAccessHotkey__private_descriptor;
          case 0x388CCB5u:
            return &Feature_Servicing_ResetProcessCacheFix__private_descriptor;
          case 0x388DCC1u:
            return &Feature_PenWorkSpaceAutoHideInteropFixes__private_descriptor;
          case 0x388E38Bu:
            return &Feature_OneCopilotRemediation__private_descriptor;
        }
        v8 = 0LL;
        v9 = &Feature_Servicing_MDE_LegacyEnvInfoHandler__private_descriptor;
        v10 = a1 == 59330102;
      }
LABEL_3064:
      if ( v10 )
        return v9;
      return (_UNKNOWN **)v8;
    }
    if ( a1 > 0x3A0674B )
    {
      if ( a1 <= 0x3A43D45 )
      {
        if ( a1 == 61095237 )
          return &Feature_AgentUserConsentExperience_Wave2__private_descriptor;
        if ( a1 <= 0x3A26976 )
        {
          if ( a1 == 60975478 )
            return &Feature_UCPD_60975478__private_descriptor;
          if ( a1 > 0x3A1455C )
          {
            if ( a1 <= 0x3A1F5C8 )
            {
              if ( a1 == 60945864 )
                return &Feature_60945864__private_descriptor;
              v293 = a1 - 60909653;
              if ( !v293 )
                return &Feature_60909653__private_descriptor;
              v294 = v293 - 1520;
              if ( !v294 )
                return &Feature_FeaturePreviewOptIn__private_descriptor;
              v295 = v294 - 38;
              if ( !v295 )
                return &Feature_DefaultUserOobe_ShellHost__private_descriptor;
              v296 = v295 - 1767;
              if ( !v296 )
                return &Feature_UCPD_60912978__private_descriptor;
              v297 = v296 - 5150;
              if ( !v297 )
                return &Feature_60918128__private_descriptor;
              if ( v297 == 27695 )
                return &Feature_OobeMsaAndLocalFlow_ShellHost__private_descriptor;
              return 0LL;
            }
            switch ( a1 )
            {
              case 0x3A22701u:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x3A23633u:
                return &Feature_ActionCenterInSoftLanding__private_descriptor;
              case 0x3A23AB7u:
                return &Feature_SampleSimShip__private_descriptor;
              case 0x3A25BF7u:
                return (_UNKNOWN **)&_te__private_descriptor;
            }
            v8 = 0LL;
            v9 = &Feature_ID60975057__private_descriptor;
            v10 = a1 == 60975057;
          }
          else
          {
            if ( a1 == 60900700 )
              return (_UNKNOWN **)&_te__private_descriptor;
            if ( a1 > 0x3A0D17E )
            {
              switch ( a1 )
              {
                case 0x3A0D9CDu:
                  return &Feature_NXTBluetoothPairingReidentFix__private_descriptor;
                case 0x3A0F08Bu:
                  return &Feature_Servicing_WinAppSdkSplitMenuFlyoutItem__private_descriptor;
                case 0x3A0F732u:
                  return &Feature_InkingWinMLReplat2__private_descriptor;
                case 0x3A125FAu:
                  return &Feature_NXTWindows365_AccountBasedEnvSwitch__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_NXTWindows365_EnableHealthChecksOnConnection__private_descriptor;
              v10 = a1 == 60892815;
            }
            else
            {
              switch ( a1 )
              {
                case 0x3A0D17Eu:
                  return &Feature_60871038__private_descriptor;
                case 0x3A0675Au:
                  return &Feature_NXTWebAppsA11yThirdPartyLinkUnderline__private_descriptor;
                case 0x3A07100u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x3A0760Fu:
                  return &Feature_ID60847631__private_descriptor;
                case 0x3A084C0u:
                  return &Feature_60851392__private_descriptor;
                case 0x3A09C7Au:
                  return &Feature_Servicing_DisruptionOrchestrator_Race__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_ReleaseManaged_PreReleaseEnabled__private_descriptor;
              v10 = a1 == 60868197;
            }
          }
          goto LABEL_3064;
        }
        if ( a1 <= 0x3A32125 )
        {
          if ( a1 == 61022501 )
            return &Feature_61022501__private_descriptor;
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
            v8 = 0LL;
            v9 = &Feature_SettingsL3Search__private_descriptor;
            v10 = a1 == 61016435;
          }
          else
          {
            switch ( a1 )
            {
              case 0x3A2F7FBu:
                return &Feature_61011963__private_descriptor;
              case 0x3A2831Du:
                return &Feature_InlineCredUI__private_descriptor;
              case 0x3A2977Au:
                return &Feature_SADTI__private_descriptor;
              case 0x3A29DF6u:
                return &Feature_UCPD_60988918__private_descriptor;
              case 0x3A2AA22u:
                return &Feature_SoftLandingMissingAnchorHandling__private_descriptor;
              case 0x3A2B8DEu:
                return &Feature_60995806__private_descriptor;
            }
            v8 = 0LL;
            v9 = &Feature_61011514__private_descriptor;
            v10 = a1 == 61011514;
          }
          goto LABEL_3064;
        }
        if ( a1 <= 0x3A34ADC )
        {
          switch ( a1 )
          {
            case 0x3A34ADCu:
              return &Feature_61033180__private_descriptor;
            case 0x3A32352u:
              return (_UNKNOWN **)&_te__private_descriptor;
            case 0x3A325BDu:
              return &Feature_61023677__private_descriptor;
            case 0x3A32A8Au:
              return &Feature_61024906__private_descriptor;
            case 0x3A342CEu:
              return &Feature_FixWinUI2GetWeakUsage__private_descriptor;
          }
          v8 = 0LL;
          v9 = &Feature_UCPD_61031439__private_descriptor;
          v10 = a1 == 61031439;
          goto LABEL_3064;
        }
        switch ( a1 )
        {
          case 0x3A367DBu:
            return &Feature_VelTest_ED_External_Variant__private_descriptor;
          case 0x3A3B697u:
            return &Feature_61060759__private_descriptor;
          case 0x3A3CCF3u:
            return &Feature_61066483__private_descriptor;
          case 0x3A42BCAu:
            return &Feature_61090762__private_descriptor;
        }
        v7 = a1 == 61094236;
        goto LABEL_2963;
      }
      if ( a1 <= 0x3A53F1C )
      {
        if ( a1 == 61161244 )
          return &Feature_TestUxGate__private_descriptor;
        if ( a1 > 0x3A522FD )
        {
          if ( a1 <= 0x3A5274A )
          {
            if ( a1 == 61155146 )
              return &Feature_UseDirectLaunchFromTaskbar__private_descriptor;
            v302 = a1 - 61154046;
            if ( !v302 )
              return &Feature_Standalone_27_01_NonSec__private_descriptor;
            v303 = v302 - 1;
            if ( !v303 )
              return &Feature_Standalone_27_02_NonSec__private_descriptor;
            v304 = v303 - 1;
            if ( !v304 )
              return &Feature_Standalone_27_03_NonSec__private_descriptor;
            v305 = v304 - 2;
            if ( !v305 )
              return &Feature_Standalone_27_04_NonSec__private_descriptor;
            v306 = v305 - 1;
            if ( !v306 )
              return &Feature_Standalone_27_05_NonSec__private_descriptor;
            if ( v306 == 1 )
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
          v8 = 0LL;
          v9 = &Feature_LocPerfVal__private_descriptor;
          v10 = a1 == 61160789;
        }
        else
        {
          if ( a1 == 61154045 )
            return &Feature_Standalone_26_11_NonSec__private_descriptor;
          if ( a1 > 0x3A5103D )
          {
            v298 = a1 - 61153195;
            if ( !v298 )
              return &Feature_61153195__private_descriptor;
            v299 = v298 - 846;
            if ( !v299 )
              return &Feature_Standalone_26_07_NonSec__private_descriptor;
            v300 = v299 - 1;
            if ( !v300 )
              return &Feature_Standalone_26_08_NonSec__private_descriptor;
            v301 = v300 - 1;
            if ( !v301 )
              return &Feature_Standalone_26_09_NonSec__private_descriptor;
            if ( v301 == 1 )
              return &Feature_Standalone_26_10_NonSec__private_descriptor;
            return 0LL;
          }
          switch ( a1 )
          {
            case 0x3A5103Du:
              return &Feature_ID61149245__private_descriptor;
            case 0x3A44693u:
              return &Feature_NXTWindows365_UseDeclarativeDI__private_descriptor;
            case 0x3A46326u:
              return &Feature_NXTWindows365_AccessibilityBugFixesFor2607__private_descriptor;
            case 0x3A4650Au:
              return &Feature_SmartScreen_CertSubjectWstring__private_descriptor;
            case 0x3A47383u:
              return &Feature_61109123__private_descriptor;
            case 0x3A4B66Bu:
              return &Feature_NetworkUXDesktopAppSupport__private_descriptor;
          }
          v8 = 0LL;
          v9 = &Feature_XDRDAL__private_descriptor;
          v10 = a1 == 61127892;
        }
        goto LABEL_3064;
      }
      if ( a1 > 0x3A644D5 )
      {
        if ( a1 <= 0x3A72F1E )
        {
          switch ( a1 )
          {
            case 0x3A72F1Eu:
              return &Feature_61288222__private_descriptor;
            case 0x3A64E58u:
              return &Feature_61230680__private_descriptor;
            case 0x3A65DE5u:
              return &Feature_61234661__private_descriptor;
            case 0x3A69220u:
              return (_UNKNOWN **)&_te__private_descriptor;
            case 0x3A6C394u:
              return &Feature_DeviceInstall_DeferSystemManagedDriverUpdates__private_descriptor;
          }
          v8 = 0LL;
          v9 = &Feature_61267302__private_descriptor;
          v10 = a1 == 61267302;
          goto LABEL_3064;
        }
        switch ( a1 )
        {
          case 0x3A746D1u:
            return &Feature_BitLocker_SwapProvisionSteps_NXT__private_descriptor;
          case 0x3A77BBFu:
            return &Feature_61307839__private_descriptor;
          case 0x3A78A20u:
            return &Feature_DriverSetup_WuQueryDriverEstimatedTime__private_descriptor;
          case 0x3A78BC9u:
            return &Feature_61311945__private_descriptor;
        }
        v7 = a1 == 61313067;
        goto LABEL_2963;
      }
      if ( a1 == 61228245 )
        return &Feature_NXTWindows365_ConnectedCPC_ConnectionInfo__private_descriptor;
      if ( a1 <= 0x3A594B8 )
      {
        if ( a1 == 61183160 )
          return &Feature_NXTWindows365_AfterArcDisplayFix__private_descriptor;
        v307 = a1 - 61161268;
        if ( !v307 )
          return &Feature_ConfAccImp__private_descriptor;
        v308 = v307 - 15;
        if ( !v308 )
          return &Feature_ValUxPerf2__private_descriptor;
        v309 = v308 - 21;
        if ( !v309 )
          return &Feature_ExpToc__private_descriptor;
        v310 = v309 - 8142;
        if ( !v310 )
          return (_UNKNOWN **)&_te__private_descriptor;
        v311 = v310 - 2009;
        if ( !v311 )
          return &Feature_61171455__private_descriptor;
        v7 = v311 == 3784;
        goto LABEL_2963;
      }
      switch ( a1 )
      {
        case 0x3A59A44u:
          return &Feature_NXTBSDRStubWindow__private_descriptor;
        case 0x3A60FE9u:
          return &Feature_61214697__private_descriptor;
        case 0x3A63A84u:
          return &Feature_61225604__private_descriptor;
        case 0x3A63BC1u:
          return &Feature_NXTBluetoothListJumpBug__private_descriptor;
      }
      v8 = 0LL;
      v9 = &Feature_61226219__private_descriptor;
      v10 = a1 == 61226219;
      goto LABEL_3064;
    }
    if ( a1 == 60843851 )
      return &Feature_NXTWebAppsA11ySpecificationsHeading__private_descriptor;
    if ( a1 > 0x39B01E0 )
    {
      if ( a1 > 0x39E1647 )
      {
        if ( a1 <= 0x39F1728 )
        {
          if ( a1 == 60757800 )
            return &Feature_60757800__private_descriptor;
          if ( a1 <= 0x39EC44F )
          {
            if ( a1 == 60736591 )
              return &Feature_DTV3_Test__private_descriptor;
            v280 = a1 - 60692483;
            if ( !v280 )
              return &Feature_60692483__private_descriptor;
            v281 = v280 - 17195;
            if ( v281 )
            {
              v282 = v281 - 4431;
              if ( !v282 )
                return &Feature_60714109__private_descriptor;
              v283 = v282 - 493;
              if ( !v283 )
                return &Feature_AppExtensionsEnabledByDefaultDependencyTest__private_descriptor;
              v284 = v283 - 1;
              if ( !v284 )
                return &Feature_AppExtensionsAlwaysEnabledDependencyTest__private_descriptor;
              if ( v284 == 14102 )
                return &Feature_NXTWindows365_ConnectionDetailsBugfix__private_descriptor;
              return 0LL;
            }
            return (_UNKNOWN **)&_te__private_descriptor;
          }
          switch ( a1 )
          {
            case 0x39EDF81u:
              return &Feature_60743553__private_descriptor;
            case 0x39EEF23u:
              return &Feature_60747555__private_descriptor;
            case 0x39EF006u:
              return &Feature_ScoobeWV2_AppExt__private_descriptor;
            case 0x39EF1E4u:
              return &Feature_NXTLockdownRemoveLegacyAdminNameCheck__private_descriptor;
          }
          v8 = 0LL;
          v9 = &Feature_ID60749181__private_descriptor;
          v10 = a1 == 60749181;
          goto LABEL_3064;
        }
        if ( a1 <= 0x39FEEF8 )
        {
          if ( a1 == 60813048 )
            return &Feature_60813048__private_descriptor;
          v285 = a1 - 60760319;
          if ( v285 )
          {
            v286 = v285 - 1122;
            if ( v286 )
            {
              v287 = v286 - 93;
              if ( v287 )
              {
                v288 = v287 - 10711;
                if ( v288 )
                {
                  if ( v288 == 16117 )
                    return &Feature_Servicing_MDE_PassAadAuthority__private_descriptor;
                  return 0LL;
                }
              }
            }
          }
          return (_UNKNOWN **)&_te__private_descriptor;
        }
        v289 = a1 - 60815550;
        if ( !v289 )
          return &Feature_60815550__private_descriptor;
        v290 = v289 - 8380;
        if ( !v290 )
          return &Feature_Servicing_WinAppSDKShutdownManipulationCrash18__private_descriptor;
        v291 = v290 - 7663;
        if ( !v291 )
          return &Feature_UCPD_60831593__private_descriptor;
        v292 = v291 - 80;
        if ( !v292 )
          return &Feature_UCPD_60831673__private_descriptor;
        v7 = v292 == 8376;
      }
      else
      {
        if ( a1 == 60692039 )
          return &Feature_AgenticAppContainerBfsSupport__private_descriptor;
        if ( a1 <= 0x39C2D66 )
        {
          if ( a1 == 60566886 )
            return (_UNKNOWN **)&_te__private_descriptor;
          if ( a1 > 0x39BBE2C )
          {
            v276 = a1 - 60541484;
            if ( v276 )
            {
              v277 = v276 - 12537;
              if ( v277 )
              {
                v278 = v277 - 1824;
                if ( !v278 )
                  return &Feature_NthWasc_ShellHost__private_descriptor;
                v279 = v278 - 4;
                if ( !v279 )
                  return &Feature_NthM365Pinning_ShellHost__private_descriptor;
                if ( v279 == 7123 )
                  return &Feature_NXTWindows365_RepurposeLaunchPartner__private_descriptor;
                return 0LL;
              }
            }
            return (_UNKNOWN **)&_te__private_descriptor;
          }
          switch ( a1 )
          {
            case 0x39BBE2Cu:
              return &Feature_Servicing_MDE_FixUtilIsProcessAMPPL__private_descriptor;
            case 0x39B07E1u:
              return &Feature_Servicing_ModularConfigRegCleanup_AsyncStopService_Fix__private_descriptor;
            case 0x39B116Au:
              return &Feature_ID60494186__private_descriptor;
            case 0x39B2822u:
              return &Feature_IrisServiceWamTokenCache__private_descriptor;
            case 0x39B42E5u:
              return &Feature_Servicing_MDEMssecuserSetAsimov__private_descriptor;
            case 0x39B4F01u:
              return (_UNKNOWN **)&_te__private_descriptor;
          }
          v8 = 0LL;
          v9 = &Feature_NXTCredProvHostObjectRefactor__private_descriptor;
          v10 = a1 == 60512386;
          goto LABEL_3064;
        }
        if ( a1 > 0x39D3287 )
        {
          switch ( a1 )
          {
            case 0x39D7B48u:
              return &Feature_60652360__private_descriptor;
            case 0x39DF1BAu:
              return (_UNKNOWN **)&_te__private_descriptor;
            case 0x39DF4B4u:
              return &Feature_60683444__private_descriptor;
            case 0x39DFE8Fu:
              return (_UNKNOWN **)&_te__private_descriptor;
          }
          v8 = 0LL;
          v9 = &Feature_Servicing_SenseIsolationStartupManager__private_descriptor;
          v10 = a1 == 60687830;
          goto LABEL_3064;
        }
        switch ( a1 )
        {
          case 0x39D3287u:
            return &Feature_SubsScoobe_ShellHost__private_descriptor;
          case 0x39C4DC0u:
            return (_UNKNOWN **)&_te__private_descriptor;
          case 0x39C5349u:
            return &Feature_NXTWindows365_HeuristicsConnectionMetricsTracking__private_descriptor;
          case 0x39C53FAu:
            return (_UNKNOWN **)&_te__private_descriptor;
          case 0x39C73CAu:
            return &Feature_NXTTenantBrandingWallpaper__private_descriptor;
          case 0x39CBF4Bu:
            return &Feature_60604235__private_descriptor;
        }
        v7 = a1 == 60632977;
      }
      goto LABEL_2963;
    }
    if ( a1 == 60490208 )
      return &Feature_FileExplorer_DeletedFilePropertySheets__private_descriptor;
    if ( a1 <= 0x396D590 )
    {
      if ( a1 == 60216720 )
        return &Feature_KVS_BugFixes_Br_60216720__private_descriptor;
      if ( a1 > 0x395BD23 )
      {
        if ( a1 > 0x396799E )
        {
          v264 = a1 - 60193721;
          if ( v264 )
          {
            v265 = v264 - 474;
            if ( !v265 )
              return &Feature_LaunchPerfWidget__private_descriptor;
            v266 = v265 - 13601;
            if ( !v266 )
              return &Feature_60207796__private_descriptor;
            v267 = v266 - 8900;
            if ( !v267 )
              return &Feature_KVS_BugFixes_Br_60216696__private_descriptor;
            if ( v267 == 19 )
              return &Feature_KVS_BugFixes_Br_60216715__private_descriptor;
            return 0LL;
          }
          return (_UNKNOWN **)&_te__private_descriptor;
        }
        switch ( a1 )
        {
          case 0x396799Eu:
            return &Feature_ThreadPileupReduction__private_descriptor;
          case 0x395FA28u:
            return &Feature_60160293__private_descriptor;
          case 0x39601DAu:
            return &Feature_60162522__private_descriptor;
          case 0x396458Bu:
            return &Feature_RDP_BlendedSignInSettings__private_descriptor;
          case 0x396715Bu:
            return (_UNKNOWN **)&_te__private_descriptor;
          case 0x3967273u:
            return &Feature_60191347__private_descriptor;
        }
        v8 = 0LL;
        v9 = &Feature_Servicing_CPDUsabilityCheck__private_descriptor;
        v10 = a1 == 60192063;
        goto LABEL_3064;
      }
      if ( a1 == 60144931 )
        return &Feature_SoftLandingLightDismissFix__private_descriptor;
      if ( a1 > 0x394BC9D )
      {
        v260 = a1 - 60123440;
        if ( !v260 )
          return &Feature_60123440__private_descriptor;
        v261 = v260 - 4561;
        if ( !v261 )
          return &Feature_TailoredScoobe_ShellHost__private_descriptor;
        v262 = v261 - 3310;
        if ( !v262 )
          return &Feature_51721485__private_descriptor;
        v263 = v262 - 2749;
        if ( !v263 )
          return &Feature_ID60134060__private_descriptor;
        v7 = v263 == 99;
      }
      else
      {
        if ( a1 == 60079261 )
          return (_UNKNOWN **)&_te__private_descriptor;
        v255 = a1 - 60068481;
        if ( !v255 )
          return &Feature_KVS_BugFixes_60068481__private_descriptor;
        v256 = v255 - 4;
        if ( !v256 )
          return &Feature_KVS_BugFixes_60068485__private_descriptor;
        v257 = v256 - 6;
        if ( !v257 )
          return &Feature_KVS_BugFixes_60068491__private_descriptor;
        v258 = v257 - 4;
        if ( !v258 )
          return &Feature_KVS_BugFixes_60068495__private_descriptor;
        v259 = v258 - 2;
        if ( !v259 )
          return &Feature_KVS_BugFixes_60068497__private_descriptor;
        v7 = v259 == 7462;
      }
      goto LABEL_2963;
    }
    if ( a1 > 0x3996B9A )
    {
      if ( a1 > 0x39A7684 )
      {
        switch ( a1 )
        {
          case 0x39A9D6Fu:
            return &Feature_60464495__private_descriptor;
          case 0x39AB23Cu:
            return &Feature_NXTEnableRefreshedDeviceCards__private_descriptor;
          case 0x39AE93Eu:
            return &Feature_60483902__private_descriptor;
          case 0x39AEFE0u:
            return &Feature_NXTWebAppsRTLSupport__private_descriptor;
        }
        v8 = 0LL;
        v9 = &Feature_SWT_LIL__private_descriptor;
        v10 = a1 == 60487510;
      }
      else
      {
        switch ( a1 )
        {
          case 0x39A7684u:
            return (_UNKNOWN **)&_te__private_descriptor;
          case 0x399D7F2u:
            return &Feature_NXTDeviceReset__private_descriptor;
          case 0x399D8EDu:
            return &Feature_60414189__private_descriptor;
          case 0x399E7E3u:
            return (_UNKNOWN **)&_te__private_descriptor;
          case 0x399F9E4u:
            return &Feature_DTV2_TT__private_descriptor;
          case 0x39A3AA2u:
            return &Feature_60439202__private_descriptor;
        }
        v8 = 0LL;
        v9 = &Feature_60454110__private_descriptor;
        v10 = a1 == 60454110;
      }
      goto LABEL_3064;
    }
    if ( a1 == 60386202 )
      return &Feature_60386202__private_descriptor;
    if ( a1 <= 0x3985B33 )
    {
      if ( a1 == 60316467 )
        return &Feature_Servicing_MDE_ConfigurableCyberReporter_Lock__private_descriptor;
      v268 = a1 - 60216727;
      if ( !v268 )
        return &Feature_KVS_BugFixes_Br_60216727__private_descriptor;
      v269 = v268 - 16;
      if ( !v269 )
        return &Feature_KVS_BugFixes_Br_60216743__private_descriptor;
      v270 = v269 - 408;
      if ( !v270 )
        return &Feature_KVS_BugFixes_Br_60217151__private_descriptor;
      v271 = v270 - 33191;
      if ( !v271 )
        return &Feature_60250342__private_descriptor;
      v272 = v271 - 12780;
      if ( !v272 )
        return &Feature_60263122__private_descriptor;
      if ( v272 == 27443 )
        return &Feature_RDP_SystemSettingsProxy_Generic_PDU_Handling__private_descriptor;
      return 0LL;
    }
    v273 = a1 - 60318334;
    if ( !v273 )
      return &Feature_SmartScreen_SendSignedFileFFH__private_descriptor;
    v274 = v273 - 29068;
    if ( !v274 )
      return (_UNKNOWN **)&_te__private_descriptor;
    v275 = v274 - 6523;
    if ( !v275 )
      return &Feature_Servicing_WilDLLMainFix__private_descriptor;
    v174 = v275 - 8123;
    if ( !v174 )
      return &Feature_SWT_PL__private_descriptor;
LABEL_2006:
    v7 = v174 == 21;
    goto LABEL_2963;
  }
  if ( a1 <= 0x3BAE0F7 )
  {
    if ( a1 == 62578935 )
      return (_UNKNOWN **)&_te__private_descriptor;
    if ( a1 > 0x3B01FED )
    {
      if ( a1 <= 0x3B6987A )
      {
        if ( a1 == 62298234 )
          return (_UNKNOWN **)&_te__private_descriptor;
        if ( a1 > 0x3B41B38 )
        {
          if ( a1 > 0x3B4E0BD )
          {
            if ( a1 > 0x3B614EA )
            {
              switch ( a1 )
              {
                case 0x3B6153Au:
                  return &Feature_62264634__private_descriptor;
                case 0x3B61C2Fu:
                  return &Feature_NXTWindows365_COMPortRedirection__private_descriptor;
                case 0x3B64231u:
                  return &Feature_Servicing_WinAppSdkThemeSettingsOffThreadCrashFix21__private_descriptor;
                case 0x3B66E2Bu:
                  return (_UNKNOWN **)&_te__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_DriverSetup_WuQueryDriverRequirementsOpenHandles__private_descriptor;
              v10 = a1 == 62297849;
            }
            else
            {
              switch ( a1 )
              {
                case 0x3B614EAu:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x3B5507Eu:
                  return &Feature_62214270__private_descriptor;
                case 0x3B5884Cu:
                  return &Feature_62228556__private_descriptor;
                case 0x3B5FBC1u:
                case 0x3B606CBu:
                  return (_UNKNOWN **)&_te__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_62261151__private_descriptor;
              v10 = a1 == 62261151;
            }
          }
          else
          {
            if ( a1 == 62185661 )
              return (_UNKNOWN **)&_te__private_descriptor;
            if ( a1 > 0x3B4975B )
            {
              switch ( a1 )
              {
                case 0x3B498D5u:
                  return &Feature_K2_Shell_Watson_6D__private_descriptor;
                case 0x3B4A170u:
                  return &Feature_NXTUseAspenWindowUtils__private_descriptor;
                case 0x3B4A45Bu:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x3B4A665u:
                  return &Feature_NXTWindows365_EnableSilentAuthForGraph__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_CommercialBackupDefaultEnablement__private_descriptor;
              v10 = a1 == 62172924;
            }
            else
            {
              switch ( a1 )
              {
                case 0x3B4975Bu:
                  return &Feature_62166875__private_descriptor;
                case 0x3B41D17u:
                  return &Feature_SettingsKeywordsCleanup__private_descriptor;
                case 0x3B41FC3u:
                  return &Feature_NXTWindows365_DeviceCardBugFixesFor2606__private_descriptor;
                case 0x3B42E02u:
                  return &Feature_NXTCredUIInlineMode__private_descriptor;
                case 0x3B432F9u:
                  return &Feature_62141177__private_descriptor;
                case 0x3B489DAu:
                  return &Feature_CoreUIClientMultiProcess__private_descriptor;
              }
              v8 = 0LL;
              v9 = &Feature_NXTLaunchPairingInitRaceFix__private_descriptor;
              v10 = a1 == 62166054;
            }
          }
        }
        else
        {
          if ( a1 == 62135096 )
            return &Feature_62135096__private_descriptor;
          if ( a1 > 0x3B21483 )
          {
            if ( a1 > 0x3B33204 )
            {
              v346 = a1 - 62080118;
              if ( !v346 )
                return &Feature_ID62080118__private_descriptor;
              v347 = v346 - 9693;
              if ( !v347 )
                return &Feature_MshwstagingReplat__private_descriptor;
              v348 = v347 - 13569;
              if ( v348 )
              {
                v349 = v348 - 74;
                if ( !v349 )
                  return &Feature_62103454__private_descriptor;
                if ( v349 == 31543 )
                  return &Feature_Servicing_WinAppSdkSynchronizedLayout20__private_descriptor;
                return 0LL;
              }
              return (_UNKNOWN **)&_te__private_descriptor;
            }
            switch ( a1 )
            {
              case 0x3B33204u:
                return &Feature_NXTLoginAsCandidateUser__private_descriptor;
              case 0x3B2A9C3u:
                return &Feature_Servicing_WinAppSdkFixFECrashFromGetModuleHandle20__private_descriptor;
              case 0x3B2AE1Cu:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x3B2C9AFu:
                return &Feature_62048687__private_descriptor;
              case 0x3B2E716u:
                return &Feature_SoftLandingUiaAnchorFix__private_descriptor;
              case 0x3B2F134u:
                return &Feature_NXTPreRegisterInboxAppsInMachineOOBE__private_descriptor;
            }
            v8 = 0LL;
            v9 = &Feature_62059635__private_descriptor;
            v10 = a1 == 62059635;
          }
          else
          {
            if ( a1 == 62002307 )
              return (_UNKNOWN **)&_te__private_descriptor;
            if ( a1 <= 0x3B10D37 )
            {
              if ( a1 == 61934903 )
                return &Feature_61934903__private_descriptor;
              v341 = a1 - 61876516;
              if ( !v341 )
                return &Feature_FconWinFlags_MultiFeature__private_descriptor;
              v342 = v341 - 7543;
              if ( v342 )
              {
                v343 = v342 - 1267;
                if ( !v343 )
                  return &Feature_61885326__private_descriptor;
                v344 = v343 - 10;
                if ( !v344 )
                  return &Feature_61885336__private_descriptor;
                v345 = v344 - 12928;
                if ( !v345 )
                  return &Feature_61898264__private_descriptor;
                if ( v345 == 690 )
                  return &Feature_SimpleCborCose__private_descriptor;
                return 0LL;
              }
              return (_UNKNOWN **)&_te__private_descriptor;
            }
            switch ( a1 )
            {
              case 0x3B127FDu:
                return &Feature_61941757__private_descriptor;
              case 0x3B15B1Fu:
                return &Feature_61954847__private_descriptor;
              case 0x3B191ECu:
                return &Feature_61968876__private_descriptor;
              case 0x3B19287u:
                return &Feature_61969031__private_descriptor;
            }
            v8 = 0LL;
            v9 = &Feature_NXTSeparateA11yScript__private_descriptor;
            v10 = a1 == 61987495;
          }
        }
        goto LABEL_3064;
      }
      if ( a1 <= 0x3B86B99 )
      {
        if ( a1 == 62417817 )
          return &Feature_BaseOS_BugFixes_Br_62417817__private_descriptor;
        if ( a1 > 0x3B7C0CD )
        {
          if ( a1 > 0x3B83DA3 )
          {
            v359 = a1 - 62413015;
            if ( !v359 )
              return &Feature_62413015__private_descriptor;
            v360 = v359 - 4763;
            if ( !v360 )
              return &Feature_BaseOS_BugFixes_Br_62417778__private_descriptor;
            v361 = v360 - 1;
            if ( !v361 )
              return &Feature_BaseOS_BugFixes_62417779__private_descriptor;
            v362 = v361 - 36;
            if ( !v362 )
              return &Feature_BaseOS_BugFixes_Br_62417815__private_descriptor;
            if ( v362 == 1 )
              return &Feature_BaseOS_BugFixes_Br_62417816__private_descriptor;
          }
          else
          {
            if ( a1 == 62406051 )
              return &Feature_Servicing_WinAppSdkXamlIslandUiaTeardownCrash20__private_descriptor;
            v354 = a1 - 62374504;
            if ( !v354 )
              return &Feature_62374504__private_descriptor;
            v355 = v354 - 8015;
            if ( !v355 )
              return &Feature_62382519__private_descriptor;
            v356 = v355 - 2551;
            if ( !v356 )
              return &Feature_62385070__private_descriptor;
            v357 = v356 - 8413;
            if ( !v357 )
              return &Feature_NXTWindows365_AccessibilityBugFromConformanceTesting__private_descriptor;
            v358 = v357 - 84;
            if ( !v358 )
              return &Feature_Servicing_WinAppSdkPopupReplayUseAfterFree20__private_descriptor;
            if ( v358 == 2337 )
              return &Feature_SoftLandingTaskCrashHangFix__private_descriptor;
          }
          return 0LL;
        }
        if ( a1 == 62374093 )
          return (_UNKNOWN **)&_te__private_descriptor;
        if ( a1 > 0x3B76FB3 )
        {
          v350 = a1 - 62354957;
          if ( !v350 )
            return &Feature_FixBug62354957__private_descriptor;
          v351 = v350 - 12030;
          if ( !v351 )
            return &Feature_62366987__private_descriptor;
          v352 = v351 - 52;
          if ( !v352 )
            return &Feature_62367039__private_descriptor;
          v353 = v352 - 2601;
          if ( v353 )
          {
            if ( v353 == 2424 )
              return &Feature_62372064__private_descriptor;
            return 0LL;
          }
          return (_UNKNOWN **)&_te__private_descriptor;
        }
        switch ( a1 )
        {
          case 0x3B76FB3u:
            return &Feature_62353331__private_descriptor;
          case 0x3B6A14Bu:
            return (_UNKNOWN **)&_te__private_descriptor;
          case 0x3B6F415u:
            return &Feature_62321685__private_descriptor;
          case 0x3B72357u:
            return (_UNKNOWN **)&_te__private_descriptor;
          case 0x3B75F8Au:
            return &Feature_Servicing_PlayReady_StickyCDM__private_descriptor;
          case 0x3B762F9u:
            return &Feature_NXTWindows365_WinRT_BugfixForClientRegistrationOnSystemSleep__private_descriptor;
        }
        v7 = a1 == 62351937;
        goto LABEL_2963;
      }
      if ( a1 > 0x3B93ECC )
      {
        if ( a1 <= 0x3BA4B5A )
        {
          if ( a1 != 62540634 )
          {
            v368 = a1 - 62483937;
            if ( v368 )
            {
              v369 = v368 - 59;
              if ( v369 )
              {
                v370 = v369 - 15881;
                if ( !v370 )
                  return &Feature_NXTSequenceBoundCallStrongRef__private_descriptor;
                v371 = v370 - 12902;
                if ( !v371 )
                  return &Feature_NXTWindows365_DeviceCardsBugfixesFor2608__private_descriptor;
                if ( v371 == 27504 )
                  return &Feature_IrisServiceTokenImprovement__private_descriptor;
                return 0LL;
              }
            }
          }
          return (_UNKNOWN **)&_te__private_descriptor;
        }
        switch ( a1 )
        {
          case 0x3BA5363u:
            return (_UNKNOWN **)&_te__private_descriptor;
          case 0x3BA5469u:
            return &Feature_Servicing_WinAppSdkXamlReserveVectorSpace__private_descriptor;
          case 0x3BA5F9Eu:
            return &Feature_NXTWindows365_DisplayDisconnectErrorCodes__private_descriptor;
          case 0x3BA62A1u:
            return &Feature_NXTWebAppsWiFiRetryLogic__private_descriptor;
        }
        v7 = a1 == 62561887;
        goto LABEL_2963;
      }
      if ( a1 == 62471884 )
        return &Feature_Servicing_WinAppSdkAcrylicBrushInitializePropertyInMarkup__private_descriptor;
      if ( a1 <= 0x3B8A81F )
      {
        if ( a1 == 62433311 )
          return &Feature_DesktopSpotlightUndockedFeatureFlyoutUsageTracking__private_descriptor;
        v363 = a1 - 62417818;
        if ( !v363 )
          return &Feature_BaseOS_BugFixes_62417818__private_descriptor;
        v364 = v363 - 1;
        if ( !v364 )
          return &Feature_BaseOS_BugFixes_62417819__private_descriptor;
        v365 = v364 - 3;
        if ( !v365 )
          return &Feature_BaseOS_BugFixes_62417822__private_descriptor;
        v366 = v365 - 1;
        if ( !v366 )
          return &Feature_BaseOS_BugFixes_Br_62417823__private_descriptor;
        v367 = v366 - 1;
        if ( !v367 )
          return &Feature_BaseOS_BugFixes_62417824__private_descriptor;
        if ( v367 == 4371 )
          return &Feature_Servicing_WinAppSdkPegPeerRemoveTemplateChild20__private_descriptor;
        return 0LL;
      }
      switch ( a1 )
      {
        case 0x3B8B966u:
          return &Feature_62437734__private_descriptor;
        case 0x3B8C652u:
          return &Feature_K2_Shell_Watson_7D__private_descriptor;
        case 0x3B8C770u:
          return &Feature_NXTWindows365_SupportServerCertificateErrorDialogs__private_descriptor;
        case 0x3B8CB16u:
          return &Feature_62442262__private_descriptor;
      }
      v8 = 0LL;
      v9 = &Feature_MsQuic_2_5_8__private_descriptor;
      v10 = a1 == 62468151;
    }
    else
    {
      if ( a1 == 61874157 )
        return &Feature_NXTWebApps_DarkModeMultimon__private_descriptor;
      if ( a1 > 0x3ACA29F )
      {
        if ( a1 > 0x3AF76AB )
        {
          if ( a1 <= 0x3AFAF97 )
          {
            if ( a1 == 61845399 )
              return &Feature_61845399__private_descriptor;
            if ( a1 > 0x3AF97C0 )
            {
              v328 = a1 - 61839297;
              if ( !v328 )
                return &Feature_ReleaseManaged_Standalone_Enabled_2605__private_descriptor;
              v329 = v328 - 1;
              if ( !v329 )
                return &Feature_ReleaseManaged_Standalone_Enabled_2606__private_descriptor;
              v330 = v329 - 1;
              if ( !v330 )
                return &Feature_ReleaseManaged_Standalone_Enabled_2607__private_descriptor;
              v331 = v330 - 1;
              if ( !v331 )
                return &Feature_ReleaseManaged_Standalone_Enabled_2608__private_descriptor;
              v332 = v331 - 1;
              if ( !v332 )
                return &Feature_ReleaseManaged_Standalone_Enabled_2609__private_descriptor;
              if ( v332 == 1 )
                return &Feature_ReleaseManaged_Standalone_Enabled_2610__private_descriptor;
            }
            else
            {
              if ( a1 == 61839296 )
                return &Feature_ReleaseManaged_Standalone_Enabled_2604__private_descriptor;
              v322 = a1 - 61839287;
              if ( !v322 )
                return &Feature_ReleaseManaged_Standalone_2604__private_descriptor;
              v323 = v322 - 1;
              if ( !v323 )
                return &Feature_ReleaseManaged_Standalone_2605__private_descriptor;
              v324 = v323 - 1;
              if ( !v324 )
                return &Feature_ReleaseManaged_Standalone_2606__private_descriptor;
              v325 = v324 - 2;
              if ( !v325 )
                return &Feature_ReleaseManaged_Standalone_2607__private_descriptor;
              v326 = v325 - 2;
              if ( !v326 )
                return &Feature_ReleaseManaged_Standalone_2608__private_descriptor;
              v327 = v326 - 1;
              if ( !v327 )
                return &Feature_ReleaseManaged_Standalone_2609__private_descriptor;
              if ( v327 == 1 )
                return &Feature_ReleaseManaged_Standalone_2610__private_descriptor;
            }
            return 0LL;
          }
          v333 = a1 - 61846823;
          if ( v333 )
          {
            v334 = v333 - 3267;
            if ( !v334 )
              return &Feature_NXTWebAppsA11yDialogFocus__private_descriptor;
            v335 = v334 - 3315;
            if ( !v335 )
              return &Feature_CDVI__private_descriptor;
            v336 = v335 - 685;
            if ( !v336 )
              return &Feature_Servicing_WinAppSdkPopulateContactCrashFix20__private_descriptor;
            v337 = v336 - 8757;
            if ( !v337 )
              return &Feature_61862847__private_descriptor;
            v338 = v337 - 6873;
            if ( !v338 )
              return &Feature_SpeechRuntime_1_49_1_VoiceAccess__private_descriptor;
            v339 = v338 - 1;
            if ( !v339 )
              return &Feature_SpeechRuntime_1_49_1_LiveCaptions__private_descriptor;
            v340 = v339 - 1;
            if ( !v340 )
              return &Feature_SpeechRuntime_1_49_1_Narrator__private_descriptor;
            if ( v340 == 114 )
              return &Feature_SpeechRuntime_1_49_1_VoiceTyping__private_descriptor;
            return 0LL;
          }
          return (_UNKNOWN **)&_te__private_descriptor;
        }
        if ( a1 == 61830827 )
          return &Feature_61830827__private_descriptor;
        if ( a1 > 0x3AE24CA )
        {
          if ( a1 <= 0x3AE6A8C )
          {
            if ( a1 == 61762188 )
              return &Feature_NXTWindows365_GuestTenantAwareAuthentication__private_descriptor;
            v317 = a1 - 61746113;
            if ( v317 )
            {
              v318 = v317 - 5196;
              if ( v318 )
              {
                v319 = v318 - 3660;
                if ( !v319 )
                  return &Feature_ID61754969__private_descriptor;
                v320 = v319 - 16;
                if ( !v320 )
                  return &Feature_61754985__private_descriptor;
                v321 = v320 - 5694;
                if ( !v321 )
                  return &Feature_61760679__private_descriptor;
                if ( v321 == 184 )
                  return &Feature_Servicing_WinAppSdkFixImplicitHideAnimationCrash__private_descriptor;
                return 0LL;
              }
            }
            return (_UNKNOWN **)&_te__private_descriptor;
          }
          switch ( a1 )
          {
            case 0x3AE7392u:
              return &Feature_NXTWindows365_HttpNetworkGaurd__private_descriptor;
            case 0x3AEB350u:
              return &Feature_61780816__private_descriptor;
            case 0x3AEC2C8u:
              return &Feature_SoftLandingBootstrapRegKey__private_descriptor;
            case 0x3AEEE25u:
              return &Feature_DriverSetup_CopyInfPendingUpdate__private_descriptor;
          }
          v8 = 0LL;
          v9 = &Feature_CAM_Mcp_PolicyEnforcement__private_descriptor;
          v10 = a1 == 61825274;
        }
        else
        {
          if ( a1 == 61744330 )
            return &Feature_61744330__private_descriptor;
          if ( a1 > 0x3AD9DE7 )
          {
            switch ( a1 )
            {
              case 0x3ADC11Bu:
                return &Feature_61718811__private_descriptor;
              case 0x3ADC648u:
                return &Feature_61720136__private_descriptor;
              case 0x3AE080Au:
                return &Feature_CascadeDisabledCapabilityConsentOnly__private_descriptor;
              case 0x3AE147Au:
                return &Feature_61740154__private_descriptor;
            }
            v8 = 0LL;
            v9 = &Feature_61744079__private_descriptor;
            v10 = a1 == 61744079;
          }
          else
          {
            switch ( a1 )
            {
              case 0x3AD9DE7u:
                return &Feature_61709799__private_descriptor;
              case 0x3ACD9F6u:
                return &Feature_CoreKeyboardMultiClient__private_descriptor;
              case 0x3ACDD25u:
                return &Feature_61660453__private_descriptor;
              case 0x3ACED6Au:
                return &Feature_61664618__private_descriptor;
              case 0x3AD6035u:
                return &Feature_61694005__private_descriptor;
              case 0x3AD6A18u:
                return &Feature_61696536__private_descriptor;
            }
            v8 = 0LL;
            v9 = &Feature_61697899__private_descriptor;
            v10 = a1 == 61697899;
          }
        }
        goto LABEL_3064;
      }
      if ( a1 == 61645471 )
        return &Feature_NXTWebAppsBtOutlineClip__private_descriptor;
      if ( a1 <= 0x3AA2613 )
      {
        if ( a1 == 61482515 )
          return &Feature_61482515__private_descriptor;
        if ( a1 > 0x3A8BEBC )
        {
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
            v8 = 0LL;
            v9 = &Feature_FileExplorer_ReportRenderCommitTelemetry__private_descriptor;
            v10 = a1 == 61477183;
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
            v8 = 0LL;
            v9 = &Feature_61456400__private_descriptor;
            v10 = a1 == 61456400;
          }
        }
        else
        {
          if ( a1 == 61390524 )
            return (_UNKNOWN **)&_te__private_descriptor;
          if ( a1 > 0x3A820F5 )
          {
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
            v8 = 0LL;
            v9 = &Feature_NXTWebAppsTelemetryOptimizations__private_descriptor;
            v10 = a1 == 61378506;
          }
          else
          {
            switch ( a1 )
            {
              case 0x3A820F5u:
                return &Feature_NXTWebAppsWiFiOverflowForgetMenu__private_descriptor;
              case 0x3A7D1F1u:
                return &Feature_SWT_5__private_descriptor;
              case 0x3A7D52Fu:
              case 0x3A7D9A8u:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x3A808A4u:
                return &Feature_61343908__private_descriptor;
              case 0x3A80951u:
                return &Feature_61344081__private_descriptor;
            }
            v8 = 0LL;
            v9 = &Feature_ConsentDCR_CapabilityProvisioning__private_descriptor;
            v10 = a1 == 61348430;
          }
        }
        goto LABEL_3064;
      }
      if ( a1 > 0x3AB8223 )
      {
        if ( a1 <= 0x3AC1B16 )
        {
          if ( a1 == 61610774 )
            return &Feature_61610774__private_descriptor;
          v312 = a1 - 61575678;
          if ( !v312 )
            return &Feature_AsyncSystrayIconDataModelLoading__private_descriptor;
          v313 = v312 - 3851;
          if ( !v313 )
            return &Feature_61579529__private_descriptor;
          v314 = v313 - 4590;
          if ( !v314 )
            return &Feature_61584119__private_descriptor;
          v315 = v314 - 11506;
          if ( v315 )
          {
            v316 = v315 - 88;
            if ( !v316 )
              return &Feature_NXTWindows365_EnableCallRemoting__private_descriptor;
            if ( v316 == 14110 )
              return &Feature_Mcp_InboxOnlyLaunchPath__private_descriptor;
            return 0LL;
          }
          return (_UNKNOWN **)&_te__private_descriptor;
        }
        switch ( a1 )
        {
          case 0x3AC1B1Cu:
            return &Feature_61610780__private_descriptor;
          case 0x3AC242Bu:
            return &Feature_61613099__private_descriptor;
          case 0x3AC25BFu:
            return (_UNKNOWN **)&_te__private_descriptor;
          case 0x3AC75CAu:
            return &Feature_FeaturePreviewOptinV1__private_descriptor;
        }
        v8 = 0LL;
        v9 = &Feature_AgentUserConsentExperience_TimeBased__private_descriptor;
        v10 = a1 == 61644717;
        goto LABEL_3064;
      }
      if ( a1 == 61571619 )
        return &Feature_AADJNavigationErrorCallback__private_descriptor;
      if ( a1 > 0x3AAEF34 )
      {
        switch ( a1 )
        {
          case 0x3AAEF3Fu:
            return &Feature_UCPD_61534015__private_descriptor;
          case 0x3AB0AE1u:
            return &Feature_FixBug61541089__private_descriptor;
          case 0x3AB111Eu:
            return &Feature_NXTLanguageCapabilityAsync__private_descriptor;
          case 0x3AB43C2u:
            return &Feature_61555650__private_descriptor;
        }
        v7 = a1 == 61568385;
        goto LABEL_2963;
      }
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
        case 0x3AA8642u:
          return &Feature_KVS_Br_Milestone_1_61507138__private_descriptor;
      }
      v8 = 0LL;
      v9 = &Feature_61532758__private_descriptor;
      v10 = a1 == 61532758;
    }
    goto LABEL_3064;
  }
  if ( a1 <= 0x3C18431 )
  {
    if ( a1 == 63013937 )
      return &Feature_NXTWatermarkOOBEPlacementFix__private_descriptor;
    if ( a1 <= 0x3BD1B2A )
    {
      if ( a1 == 62724906 )
        return &Feature_Servicing_WinAppSdkMediaPlayerPresenterDeviceLostCrash20__private_descriptor;
      if ( a1 > 0x3BBE178 )
      {
        if ( a1 > 0x3BC5F14 )
        {
          if ( a1 <= 0x3BC8B29 )
          {
            if ( a1 == 62688041 )
              return &Feature_Servicing_WinAppSdkRefreshRateInfoRemovePowerNotification__private_descriptor;
            v386 = a1 - 62676766;
            if ( !v386 )
              return &Feature_Servicing_WinAppSdkXamlUICommandSkipEmptyKeyboardAcceleratorBinding__private_descriptor;
            v387 = v386 - 7;
            if ( !v387 )
              return &Feature_Servicing_WinAppSdkXamlReduceThemeResourceLookupHashing__private_descriptor;
            v388 = v387 - 2844;
            if ( !v388 )
              return &Feature_OobeProgressTransition__private_descriptor;
            v389 = v388 - 876;
            if ( !v389 )
              return &Feature_NXTNonSsoCpc__private_descriptor;
            v390 = v389 - 145;
            if ( !v390 )
              return &Feature_62680638__private_descriptor;
            if ( v390 == 53 )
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
          v8 = 0LL;
          v9 = &Feature_Servicing_WinAppSdkCPopupOpenSetFocusReentrancy20__private_descriptor;
          v10 = a1 == 62724733;
        }
        else
        {
          if ( a1 == 62676756 )
            return &Feature_Servicing_WinAppSdkXamlActivationFactoryFastPaths__private_descriptor;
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
            v8 = 0LL;
            v9 = &Feature_Servicing_WinAppSdkXamlFasterXbfIntLoading__private_descriptor;
            v10 = a1 == 62673714;
          }
          else
          {
            switch ( a1 )
            {
              case 0x3BC1994u:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x3BBE259u:
                return &Feature_62644825__private_descriptor;
              case 0x3BBE47Bu:
                return &Feature_62645371__private_descriptor;
              case 0x3BBE587u:
                return &Feature_NXTWindows365_EnableRdCoreConnectionHealthChecks__private_descriptor;
              case 0x3BBE675u:
                return &Feature_Servicing_WinAppSdkXamlThemeResourceUseResourceKeys__private_descriptor;
              case 0x3BBEABEu:
                return &Feature_Servicing_WinAppSdkXamlFasterResourceDictionary__private_descriptor;
            }
            v8 = 0LL;
            v9 = &Feature_FixOobeLogoff_ShellHost__private_descriptor;
            v10 = a1 == 62651146;
          }
        }
      }
      else
      {
        if ( a1 == 62644600 )
          return &Feature_Servicing_WinAppSdkXamlDefaultStyleOptimizations__private_descriptor;
        if ( a1 > 0x3BB13E5 )
        {
          if ( a1 > 0x3BBA3C3 )
          {
            v382 = a1 - 62628804;
            if ( v382 )
            {
              v383 = v382 - 1;
              if ( !v383 )
                return &Feature_62628805__private_descriptor;
              v384 = v383 - 1;
              if ( v384 )
              {
                v385 = v384 - 10601;
                if ( !v385 )
                  return &Feature_Servicing_WinAppSdkXamlUICommandLightweightBindings__private_descriptor;
                if ( v385 == 678 )
                  return &Feature_NXTDispatcherQueueThreadUse__private_descriptor;
                return 0LL;
              }
            }
          }
          else if ( a1 != 62628803 )
          {
            v377 = a1 - 62592040;
            if ( !v377 )
              return &Feature_NXTWindows365_WebAppsAllyBugfixesFor2608__private_descriptor;
            v378 = v377 - 10520;
            if ( !v378 )
              return &Feature_62602560__private_descriptor;
            v379 = v378 - 3606;
            if ( v379 )
            {
              v380 = v379 - 22604;
              if ( v380 )
              {
                v381 = v380 - 28;
                if ( !v381 )
                  return &Feature_62628798__private_descriptor;
                if ( v381 == 2 )
                  return &Feature_62628800__private_descriptor;
                return 0LL;
              }
            }
          }
          return (_UNKNOWN **)&_te__private_descriptor;
        }
        if ( a1 == 62591973 )
          return &Feature_NXTWebAppsA11yNoInternetDialog__private_descriptor;
        if ( a1 <= 0x3BAE846 )
        {
          if ( a1 == 62580806 )
            return &Feature_Bundle_NXT_GeBrSimShip_2607__private_descriptor;
          v372 = a1 - 62579602;
          if ( !v372 )
            return &Feature_NXTWebAppsWiFiUnsupportedAuthenticationUX__private_descriptor;
          v373 = v372 - 458;
          if ( !v373 )
            return &Feature_NXTDropDownFocusBugfix__private_descriptor;
          v374 = v373 - 587;
          if ( !v374 )
            return &Feature_FconWinFlags_Variants__private_descriptor;
          v375 = v374 - 155;
          if ( !v375 )
            return &Feature_Bundle_NXT_GeBrSimShip_2610__private_descriptor;
          v376 = v375 - 1;
          if ( !v376 )
            return &Feature_Bundle_NXT_GeBrSimShip_2611__private_descriptor;
          if ( v376 == 1 )
            return &Feature_Bundle_NXT_GeBrSimShip_2608__private_descriptor;
          return 0LL;
        }
        switch ( a1 )
        {
          case 0x3BAE955u:
            return &Feature_NXTWebAppsActiveSearchFieldClearFocus__private_descriptor;
          case 0x3BB0B9Du:
            return &Feature_NXTWebAppsA11yCredUI__private_descriptor;
          case 0x3BB0F36u:
            return &Feature_NXTCADLetWebAppHandleEscKey__private_descriptor;
          case 0x3BB122Fu:
            return &Feature_NXTWindows365_VisualConfirmationForCopyToClipboardButton__private_descriptor;
        }
        v8 = 0LL;
        v9 = &Feature_NXTWindows365_WebAppsAllyBugfixesFor2609__private_descriptor;
        v10 = a1 == 62591694;
      }
      goto LABEL_3064;
    }
    if ( a1 > 0x3BE15D4 )
    {
      if ( a1 > 0x3C00BF2 )
      {
        if ( a1 > 0x3C0947D )
        {
          switch ( a1 )
          {
            case 0x3C09483u:
              return &Feature_62952579__private_descriptor;
            case 0x3C0B33Bu:
              return (_UNKNOWN **)&_te__private_descriptor;
            case 0x3C0B74Au:
              return &Feature_ID62961482__private_descriptor;
            case 0x3C0E811u:
              return &Feature_ID62973969__private_descriptor;
          }
          v8 = 0LL;
          v9 = &Feature_NXTWindows365_DisableAxBitmapPersistence__private_descriptor;
          v10 = a1 == 63010989;
        }
        else
        {
          switch ( a1 )
          {
            case 0x3C0947Du:
              return &Feature_62952573__private_descriptor;
            case 0x3C0183Au:
            case 0x3C02041u:
              return (_UNKNOWN **)&_te__private_descriptor;
            case 0x3C02167u:
              return &Feature_62923111__private_descriptor;
            case 0x3C02E11u:
              return &Feature_62926353__private_descriptor;
          }
          v8 = 0LL;
          v9 = &Feature_TaskbarEUIListView__private_descriptor;
          v10 = a1 == 62932453;
        }
      }
      else
      {
        if ( a1 == 62917618 )
          return &Feature_Servicing_WinAppSdkCompositionEngine20__private_descriptor;
        if ( a1 > 0x3BF0186 )
        {
          switch ( a1 )
          {
            case 0x3BF16EFu:
              return &Feature_NXTWindows365_SwitchAllyBugfixesFor2609__private_descriptor;
            case 0x3BF34DEu:
              return &Feature_62862558__private_descriptor;
            case 0x3BF361Fu:
              return &Feature_NXTWindows365_EnableFrontlineRebrand__private_descriptor;
            case 0x3BFDD31u:
              return &Feature_NXTWindows365_UseShutdownPolicyForSessionTermination__private_descriptor;
          }
          v8 = 0LL;
          v9 = &Feature_62908316__private_descriptor;
          v10 = a1 == 62908316;
        }
        else
        {
          switch ( a1 )
          {
            case 0x3BF0186u:
              return &Feature_Servicing_WinAppSdkXamlReserveTrackerCollectionSpace__private_descriptor;
            case 0x3BE86F1u:
              return &Feature_Servicing_WinAppSdkXamlLoadDeferredResourceOptimization__private_descriptor;
            case 0x3BE8BDDu:
              return &Feature_62819293__private_descriptor;
            case 0x3BEBE36u:
              return &Feature_62832182__private_descriptor;
            case 0x3BEC03Du:
              return (_UNKNOWN **)&_te__private_descriptor;
            case 0x3BEC4AEu:
              return &Feature_Servicing_WinAppSdkXamlDeferContextFlyoutInit__private_descriptor;
          }
          v8 = 0LL;
          v9 = &Feature_Servicing_WinAppSdkXamlDelayApplyStylesAfterCreationComplete__private_descriptor;
          v10 = a1 == 62847209;
        }
      }
      goto LABEL_3064;
    }
    if ( a1 == 62789076 )
      return &Feature_Servicing_WinAppSdkXamlDeferStylePropertySetters__private_descriptor;
    if ( a1 > 0x3BD9A2F )
    {
      if ( a1 > 0x3BDD2DA )
      {
        switch ( a1 )
        {
          case 0x3BDE3D1u:
            return &Feature_Servicing_WinAppSdkXamlOptimizedCommandBarFlyoutUpdateCommands__private_descriptor;
          case 0x3BDE5CCu:
            return &Feature_Servicing_Playready_blackboxAlwaysTraceResponse__private_descriptor;
          case 0x3BDF1DEu:
            return &Feature_Servicing_WinAppSdkXamlInitGetMuxVersionCompileTime__private_descriptor;
          case 0x3BE05C5u:
            return &Feature_Servicing_WinAppSdkXamlIconNoGridOptimization__private_descriptor;
        }
        v8 = 0LL;
        v9 = &Feature_Servicing_WinAppSdkDeliverDepartingInputOnDManipDrop20__private_descriptor;
        v10 = a1 == 62785439;
      }
      else
      {
        switch ( a1 )
        {
          case 0x3BDD2DAu:
            return &Feature_NXTWindows365_EnableRdpInputClientExtensionHw__private_descriptor;
          case 0x3BD9A5Cu:
            return (_UNKNOWN **)&_te__private_descriptor;
          case 0x3BDA1D1u:
            return &Feature_Servicing_WinAppSdkXamlOptimizedCommandBarInitialization__private_descriptor;
          case 0x3BDA956u:
            return (_UNKNOWN **)&_te__private_descriptor;
          case 0x3BDAD08u:
            return &Feature_62762248__private_descriptor;
          case 0x3BDD038u:
            return &Feature_Servicing_WinAppSdkFixSideplacementFlyoutFlipPosition20__private_descriptor;
        }
        v8 = 0LL;
        v9 = &Feature_62771548__private_descriptor;
        v10 = a1 == 62771548;
      }
      goto LABEL_3064;
    }
    if ( a1 == 62757423 )
      return (_UNKNOWN **)&_te__private_descriptor;
    if ( a1 > 0x3BD6EA5 )
    {
      v391 = a1 - 62753472;
      if ( !v391 )
        return &Feature_PEP__private_descriptor;
      v392 = v391 - 3940;
      if ( !v392 )
        return (_UNKNOWN **)&_te__private_descriptor;
      v393 = v392 - 1;
      if ( !v393 )
        return (_UNKNOWN **)&_te__private_descriptor;
      v394 = v393 - 4;
      if ( !v394 )
        return (_UNKNOWN **)&_te__private_descriptor;
      v7 = v394 == 5;
    }
    else
    {
      switch ( a1 )
      {
        case 0x3BD6EA5u:
          return &Feature_NXTWebAppsTenantBrandingStylingBug__private_descriptor;
        case 0x3BD1C4Cu:
          return &Feature_Servicing_WinAppSdkFixGlyphRunDeviceGuardCrash20__private_descriptor;
        case 0x3BD1CF4u:
          return &Feature_Servicing_WinAppSdkFixFocusRectHostCrash20__private_descriptor;
        case 0x3BD222Fu:
          return &Feature_Servicing_WinAppSdkXamlEagerDeviceRemovedEventRegistration__private_descriptor;
        case 0x3BD2A57u:
          return (_UNKNOWN **)&_te__private_descriptor;
        case 0x3BD4FD5u:
          return &Feature_Servicing_WinAppSdkXamlSettingsOptionalChangesApi__private_descriptor;
      }
      v7 = a1 == 62745599;
    }
    goto LABEL_2963;
  }
  if ( a1 <= 0x3C7C0CC )
  {
    if ( a1 == 63422668 )
      return &Feature_NXTRegisterHotkeysBeforeCommandLaunch__private_descriptor;
    if ( a1 > 0x3C4B196 )
    {
      if ( a1 > 0x3C63835 )
      {
        if ( a1 > 0x3C6B125 )
        {
          v400 = a1 - 63370840;
          if ( !v400 )
            return &Feature_NXTWindows365_SignInNoInternetBugfix__private_descriptor;
          v401 = v400 - 9264;
          if ( !v401 )
            return &Feature_63380104__private_descriptor;
          v402 = v401 - 2;
          if ( !v402 )
            return &Feature_63380106__private_descriptor;
          v403 = v402 - 2;
          if ( v403 )
          {
            if ( v403 == 10674 )
              return &Feature_LiveCaptionsIncludeScreenReaderAudio__private_descriptor;
            return 0LL;
          }
          return (_UNKNOWN **)&_te__private_descriptor;
        }
        switch ( a1 )
        {
          case 0x3C6B125u:
            return &Feature_EssFprPeripherals__private_descriptor;
          case 0x3C6462Cu:
            return &Feature_63325740__private_descriptor;
          case 0x3C653DCu:
            return (_UNKNOWN **)&_te__private_descriptor;
          case 0x3C655AEu:
            return &Feature_NXTWindows365_AriaOfflineResilience__private_descriptor;
          case 0x3C6579Eu:
            return &Feature_NXTWindows365_UseDeclarativeEventHandlers__private_descriptor;
        }
        v8 = 0LL;
        v9 = &Feature_NXTCaptivePortalErrorPages__private_descriptor;
        v10 = a1 == 63346831;
        goto LABEL_3064;
      }
      if ( a1 == 63322165 )
        return (_UNKNOWN **)&_te__private_descriptor;
      if ( a1 > 0x3C55746 )
      {
        switch ( a1 )
        {
          case 0x3C55D63u:
            return &Feature_Servicing_WinAppSdkAcsUnpackedApi__private_descriptor;
          case 0x3C60761u:
            return &Feature_OobeTransitionInfrastructure__private_descriptor;
          case 0x3C61BE4u:
          case 0x3C61CB3u:
            return (_UNKNOWN **)&_te__private_descriptor;
        }
        v7 = a1 == 63322126;
      }
      else
      {
        if ( a1 == 63264582 )
          return &Feature_Servicing_WinAppSdkAcsLafCheck__private_descriptor;
        if ( a1 == 63224295 || a1 == 63226437 || a1 == 63239377 || a1 == 63259353 || a1 == 63262731 )
          return (_UNKNOWN **)&_te__private_descriptor;
        v7 = a1 == 63263134;
      }
    }
    else
    {
      if ( a1 == 63222166 )
        return (_UNKNOWN **)&_te__private_descriptor;
      if ( a1 > 0x3C35ADD )
      {
        if ( a1 > 0x3C38543 )
        {
          switch ( a1 )
          {
            case 0x3C3A108u:
              return (_UNKNOWN **)&_te__private_descriptor;
            case 0x3C3A4F5u:
              return &Feature_NXTDeviceResetOOBEBugfix__private_descriptor;
            case 0x3C43F9Du:
              return &Feature_UCPD_63192989__private_descriptor;
            case 0x3C46D93u:
              return (_UNKNOWN **)&_te__private_descriptor;
          }
          v8 = 0LL;
          v9 = &Feature_NXTWebAppsLandingPageAuthFailed__private_descriptor;
          v10 = a1 == 63209994;
          goto LABEL_3064;
        }
        if ( a1 == 63145283 )
          return (_UNKNOWN **)&_te__private_descriptor;
        v395 = a1 - 63135363;
        if ( !v395 )
          return &Feature_NXTWindows365_HangDetection__private_descriptor;
        v396 = v395 - 15;
        if ( !v396 )
          return (_UNKNOWN **)&_te__private_descriptor;
        v397 = v396 - 340;
        if ( !v397 )
          return &Feature_NXTDeviceReset_CloudPCDevicePolicy__private_descriptor;
        v398 = v397 - 1748;
        if ( !v398 )
          return (_UNKNOWN **)&_te__private_descriptor;
        v399 = v398 - 5188;
        if ( !v399 )
          return &Feature_63142654__private_descriptor;
        v7 = v399 == 2415;
      }
      else
      {
        if ( a1 == 63134429 )
          return &Feature_NXTWindows365_FixForDeviceCardScrollbar__private_descriptor;
        if ( a1 > 0x3C288A6 )
        {
          switch ( a1 )
          {
            case 0x3C29081u:
              return &Feature_RdpIddWindowedMonitorUpdates__private_descriptor;
            case 0x3C2B825u:
              return (_UNKNOWN **)&_te__private_descriptor;
            case 0x3C2C821u:
              return &Feature_Servicing_WinAppSdkLiftedInputHaptics20__private_descriptor;
            case 0x3C2D1D7u:
              return &Feature_63099351__private_descriptor;
          }
          v7 = a1 == 63105431;
        }
        else
        {
          switch ( a1 )
          {
            case 0x3C288A6u:
              return &Feature_NXTWebAppsFluent3Upgrade__private_descriptor;
            case 0x3C18C3Fu:
              return &Feature_NXTTenantBrandingMimeValidation__private_descriptor;
            case 0x3C1BAAFu:
              return (_UNKNOWN **)&_te__private_descriptor;
            case 0x3C1CBB4u:
              return &Feature_NXTCaptivePortalReliability__private_descriptor;
            case 0x3C1CEE7u:
              return &Feature_63033063__private_descriptor;
            case 0x3C1E20Fu:
              return &Feature_NXTUpdateNotificationCoroutineLifetime__private_descriptor;
          }
          v7 = a1 == 63054314;
        }
      }
    }
    goto LABEL_2963;
  }
  if ( a1 <= 0x3CB6E65 )
  {
    if ( a1 == 63663717 )
      return &Feature_Standalone_27_09_NonSec__private_descriptor;
    if ( a1 > 0x3C9AE59 )
    {
      if ( a1 > 0x3CB1E83 )
      {
        v404 = a1 - 63647960;
        if ( !v404 )
          return &Feature_NXTWindows365_AllyBugfixesFor2610__private_descriptor;
        v405 = v404 - 589;
        if ( !v405 )
          return &Feature_SWT_PM__private_descriptor;
        v406 = v405 - 9370;
        if ( !v406 )
          return &Feature_63657919__private_descriptor;
        v407 = v406 - 5795;
        if ( !v407 )
          return &Feature_Standalone_27_07_NonSec__private_descriptor;
        if ( v407 == 2 )
          return &Feature_Standalone_27_08_NonSec__private_descriptor;
        return 0LL;
      }
      switch ( a1 )
      {
        case 0x3CB1E83u:
          return &Feature_NXTWebAppsQuickSettingsListNullViewModelFix__private_descriptor;
        case 0x3C9F68Eu:
          return (_UNKNOWN **)&_te__private_descriptor;
        case 0x3CA0418u:
          return &Feature_NXTWindows365_OptimizedVideoPositionBugfix__private_descriptor;
        case 0x3CA40B8u:
        case 0x3CA4957u:
        case 0x3CA4FBFu:
          return (_UNKNOWN **)&_te__private_descriptor;
      }
      v8 = 0LL;
      v9 = &Feature_NXTWindows365_FixForClippedCpcMenu__private_descriptor;
      v10 = a1 == 63591073;
    }
    else
    {
      if ( a1 == 63549017 )
        return &Feature_TenantBrandingNxtLoginFix__private_descriptor;
      if ( a1 > 0x3C909AF )
      {
        switch ( a1 )
        {
          case 0x3C91702u:
            return &Feature_FixOnUrlChangedCrash__private_descriptor;
          case 0x3C9540Au:
            return &Feature_BatteryChargeLimitV2Support__private_descriptor;
          case 0x3C965C3u:
            return &Feature_Veltest_OnReboot_EBD_Variants_Payload__private_descriptor;
          case 0x3C98316u:
            return &Feature_63537942__private_descriptor;
        }
        v8 = 0LL;
        v9 = &Feature_NXTHelloParallelAuth__private_descriptor;
        v10 = a1 == 63547318;
      }
      else
      {
        switch ( a1 )
        {
          case 0x3C909AFu:
            return &Feature_63506863__private_descriptor;
          case 0x3C7EE00u:
          case 0x3C8540Fu:
            return (_UNKNOWN **)&_te__private_descriptor;
          case 0x3C87683u:
            return &Feature_NXTWindows365_EnableRDPFileParsingWithPath__private_descriptor;
          case 0x3C87C47u:
            return &Feature_LockReliabilityMeasuresWave1__private_descriptor;
          case 0x3C87D4Du:
            return &Feature_WindowsUpdateSystemTrayIcon__private_descriptor;
        }
        v8 = 0LL;
        v9 = &Feature_NXTUpdateScanNetworkError__private_descriptor;
        v10 = a1 == 63479313;
      }
    }
    goto LABEL_3064;
  }
  if ( a1 > 0x3CCEF9E )
  {
    if ( a1 <= 0x3CF2D5C )
    {
      switch ( a1 )
      {
        case 0x3CF2D5Cu:
          return &Feature_63909212__private_descriptor;
        case 0x3CD527Bu:
        case 0x3CDBC2Du:
          return (_UNKNOWN **)&_te__private_descriptor;
        case 0x3CE5D63u:
          return &Feature_NXTLaunchPairingImprovements__private_descriptor;
        case 0x3CE6AFAu:
          return &Feature_UdkUsesAIFabricCBSVersion2X__private_descriptor;
      }
      v8 = 0LL;
      v9 = &Feature_NXTWindows365_ConnectionTelemetryImprovements__private_descriptor;
      v10 = a1 == 63878976;
      goto LABEL_3064;
    }
    switch ( a1 )
    {
      case 0x3D0E3E1u:
        return &Feature_NXTWindows365_MiniDumpCaptureService__private_descriptor;
      case 0x3D25265u:
        return &Feature_NXTVolumeCapabilityStrongRef__private_descriptor;
      case 0x3D2E893u:
      case 0x3D4CB92u:
        return (_UNKNOWN **)&_te__private_descriptor;
      default:
        result = &Feature_Servicing_SkipSystemAccountProfileSeparation__private_descriptor;
        if ( a1 != 64506411 )
          return 0LL;
        break;
    }
  }
  else
  {
    if ( a1 == 63762334 )
      return &Feature_InputSwitcherResourceReloadOnThreadReuse__private_descriptor;
    if ( a1 <= 0x3CC0374 )
    {
      if ( a1 == 63701876 )
        return (_UNKNOWN **)&_te__private_descriptor;
      v408 = a1 - 63663718;
      if ( !v408 )
        return &Feature_Standalone_27_10_NonSec__private_descriptor;
      v409 = v408 - 1;
      if ( !v409 )
        return &Feature_Standalone_27_11_NonSec__private_descriptor;
      v410 = v409 - 16019;
      if ( !v410 )
        return (_UNKNOWN **)&_te__private_descriptor;
      v411 = v410 - 4245;
      if ( !v411 )
        return (_UNKNOWN **)&_te__private_descriptor;
      v412 = v411 - 9015;
      if ( !v412 )
        return &Feature_ConsumerOobeMSAAndLocalAppExtensionReadiness_ShellHost__private_descriptor;
      v7 = v412 == 8877;
      goto LABEL_2963;
    }
    v413 = a1 - 63701877;
    if ( !v413 )
      return (_UNKNOWN **)&_te__private_descriptor;
    v414 = v413 - 1;
    if ( !v414 )
      return (_UNKNOWN **)&_te__private_descriptor;
    v415 = v414 - 27964;
    if ( v415 )
    {
      v416 = v415 - 8512;
      if ( !v416 )
        return (_UNKNOWN **)&_te__private_descriptor;
      if ( v416 != 17452 )
        return 0LL;
      return &Feature_Servicing_PlayReady_PlumbMoreCorrelationID__private_descriptor;
    }
    else
    {
      return &Feature_LockReliabilityMeasuresWave2__private_descriptor;
    }
  }
  return result;
}
