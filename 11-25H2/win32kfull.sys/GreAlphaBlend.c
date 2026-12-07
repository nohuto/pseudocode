/*
 * XREFs of GreAlphaBlend
 * Callers:
 *     ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 *     BltIcon
 *     NtGdiAlphaBlend
 *     xxxRealDrawMenuItem
 * Callees:
 *     ??$GrepAcquireLockValidate@$0N@@@YAXXZ
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??0EPOINTFIX@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1MAPIDCOBJ@@QEAA@XZ
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bIsSourceBGRA@@YAHPEAVSURFACE@@@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?bRedirHooked@XDCOBJ@@QEAAHXZ
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?LongLongToLong@@YAJ_JPEAJ@Z
 *     ?MulAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?SpAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?ulTime@XEPALOBJ@@QEAAKXZ
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vAddToCache@EXLATEOBJ@@QEAAXVXEPALOBJ@@000@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vSrcCopyDummy@@YAXPEAUBLTINFO@@@Z
 *     ?vStrMirror01@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror04@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror08@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror16@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror24@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror32@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bCvtPts1
 *     EngAlphaBlend
 *     EngCopyBits
 *     EngPlgBlt
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GreAlphaBlend(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        unsigned int a8,
        int a9,
        int a10,
        int a11)
{
  unsigned int v12; // ebx
  unsigned int v15; // r15d
  __int64 v16; // rdx
  __int64 v17; // r8
  float v18; // xmm4_4
  __int64 *v19; // rsi
  int left; // edi
  signed int top; // r9d
  LONG bottom; // r8d
  LONG right; // edx
  int v25; // eax
  BOOL v26; // edi
  LONG v27; // edx
  __int64 *v28; // rsi
  LONG v29; // edi
  int v30; // r8d
  int v31; // eax
  int v32; // eax
  __int64 *v33; // rcx
  int v34; // eax
  __int64 v35; // rdx
  Gre::Base *v36; // rcx
  struct SURFACE *v37; // r14
  __int64 v38; // r12
  __int64 v39; // rdi
  struct Gre::Base::SESSION_GLOBALS *v40; // rcx
  __int64 v41; // rsi
  __int64 v42; // rax
  int v43; // r11d
  __int64 v44; // rcx
  __int64 v45; // r14
  ULONG v46; // ecx
  __int64 v47; // rdx
  struct _SURFOBJ *v49; // rcx
  unsigned int v50; // eax
  Gre::Base *v51; // rcx
  int v52; // eax
  int v53; // eax
  int v54; // eax
  XLATEOBJ *v55; // rdi
  int v56; // eax
  int v57; // eax
  ULONG v58; // ecx
  LONG v59; // eax
  LONG v60; // eax
  __int64 *v61; // rcx
  int v62; // r9d
  int v63; // edi
  int v64; // r11d
  int v65; // r8d
  int v66; // r10d
  int v67; // r11d
  int v68; // edi
  __int64 v69; // rcx
  int v70; // edi
  int v71; // eax
  __int64 v72; // r9
  __int64 v73; // rcx
  __int64 v74; // r13
  __int64 v75; // r11
  int v76; // r10d
  Gre::Base *v77; // r13
  LONG v78; // r9d
  LONG v79; // r8d
  XLATEOBJ *v80; // rax
  int v81; // r14d
  int v82; // eax
  __int64 v83; // rsi
  __int64 v84; // r14
  _DWORD *v85; // rax
  __int64 v86; // r15
  unsigned __int64 v87; // rcx
  __int64 v88; // rax
  int v89; // edx
  __int64 v90; // rax
  POINTL v91; // r11
  unsigned int v92; // eax
  __int64 v93; // rax
  int v94; // ecx
  __int64 v95; // r8
  Gre::Base *v96; // rcx
  XLATEOBJ *v97; // rax
  __int64 v98; // rcx
  int v99; // r8d
  int v100; // edx
  struct Gre::Base::SESSION_GLOBALS *v101; // r13
  unsigned int v102; // r11d
  unsigned int v103; // eax
  __int64 v104; // rax
  int v105; // ecx
  __int64 v106; // r8
  XLATEOBJ *v107; // r13
  XLATEOBJ *v108; // rsi
  int v109; // eax
  __int64 v110; // rcx
  __int64 v111; // rax
  int v112; // edx
  __int64 v113; // rax
  struct Gre::Base::SESSION_GLOBALS *v114; // r14
  unsigned int v115; // r11d
  unsigned int v116; // eax
  __int64 v117; // rax
  int v118; // ecx
  __int64 v119; // r8
  Gre::Base *v120; // r14
  int v121; // eax
  XLATEOBJ *v122; // rcx
  XLATEOBJ *v123; // rax
  __int64 v124; // rcx
  int v125; // r8d
  int v126; // edx
  unsigned int v127; // esi
  struct XLATE *v128; // r10
  unsigned int k; // r11d
  __int64 v130; // rax
  int v131; // ecx
  __int64 v132; // rdx
  Gre::Base *v133; // rsi
  stretch *v134; // rdi
  int v135; // ecx
  struct REGION *v136; // rax
  __int64 v137; // rdx
  struct SURFACE *v138; // r15
  __int64 v139; // r12
  __int64 *v140; // r8
  BOOL (__stdcall *v141)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *); // rax
  struct _SURFOBJ *v142; // rdx
  struct Gre::Base::SESSION_GLOBALS *v143; // rax
  struct Gre::Base::SESSION_GLOBALS *v144; // rax
  struct Gre::Base::SESSION_GLOBALS *v145; // rax
  struct Gre::Base::SESSION_GLOBALS *v146; // rax
  __int64 v147; // rax
  __int64 v148; // rax
  __int64 v149; // rax
  __int64 v150; // rax
  char v151; // si
  __int64 *v152; // rax
  bool v153; // zf
  BOOL (__stdcall *v154)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  SURFOBJ *v155; // rdx
  SURFOBJ *v156; // rcx
  int v157; // eax
  int v158; // edx
  void (*v159)(void); // rax
  ULONG v160; // ecx
  __int64 v161; // rdx
  __int64 v162; // rax
  int v163; // ecx
  __int64 v164; // rax
  int v165; // ecx
  XLATEOBJ *v166; // rdx
  FLONG flXlate; // r10d
  FLONG v168; // r9d
  __int64 v169; // rax
  int v170; // ecx
  __int64 v171; // rax
  int v172; // ecx
  _DWORD *v173; // rdx
  int v174; // r10d
  int v175; // r9d
  __int64 v176; // rax
  int v177; // ecx
  __int64 v178; // rax
  int v179; // ecx
  Gre::Base *v180; // rdx
  int v181; // r10d
  int v182; // r9d
  __int64 v183; // rax
  int v184; // ecx
  __int64 v185; // rax
  int v186; // ecx
  Gre::Base *v187; // rdx
  int v188; // r9d
  int v189; // r8d
  struct Gre::Base::SESSION_GLOBALS *v190; // rax
  struct Gre::Base::SESSION_GLOBALS *v191; // rax
  struct Gre::Base::SESSION_GLOBALS *v192; // rax
  struct Gre::Base::SESSION_GLOBALS *v193; // rax
  int v194; // eax
  int v195; // eax
  int v196; // eax
  int v197; // eax
  __int64 v198; // rax
  __int64 v199; // rax
  __int64 *v200; // r15
  int v201; // r9d
  __int64 *v202; // rax
  __int64 v203; // r11
  int v204; // r9d
  int v205; // r10d
  int v206; // r11d
  int v207; // r10d
  int v208; // r9d
  LONG v209; // r8d
  int *v210; // rdi
  XLATEOBJ *v211; // rcx
  LONG v212; // r11d
  int v213; // r12d
  _DWORD *v214; // r8
  unsigned __int64 v215; // rdx
  __int64 v216; // r12
  POINTFIX *v217; // rdi
  SURFOBJ *v218; // rdx
  SURFOBJ *v219; // rcx
  struct BLTINFO *v220; // r15
  __int64 v221; // rdi
  XLATEOBJ *v222; // rdx
  int v223; // eax
  XLATEOBJ *v224; // rdi
  int v225; // ecx
  int cEntries; // r10d
  ULONG v227; // ecx
  __int64 v228; // rdx
  SURFOBJ *v229; // rcx
  int v230; // r15d
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  RECTL *prclDesta; // [rsp+20h] [rbp-E0h]
  BLENDOBJ *pBlendObj; // [rsp+30h] [rbp-D0h]
  POINTFIX *pptfx; // [rsp+38h] [rbp-C8h]
  POINTFIX *pptfxa; // [rsp+38h] [rbp-C8h]
  RECTL *prcl; // [rsp+40h] [rbp-C0h]
  RECTL *prcla; // [rsp+40h] [rbp-C0h]
  POINTL *pptl; // [rsp+48h] [rbp-B8h]
  POINTL *pptla; // [rsp+48h] [rbp-B8h]
  __int64 iMode; // [rsp+50h] [rbp-B0h]
  __int64 iModea; // [rsp+50h] [rbp-B0h]
  unsigned int v242; // [rsp+70h] [rbp-90h]
  int v243; // [rsp+70h] [rbp-90h]
  int v244; // [rsp+70h] [rbp-90h]
  int v245; // [rsp+70h] [rbp-90h]
  int inited; // [rsp+70h] [rbp-90h]
  int DIB; // [rsp+70h] [rbp-90h]
  Gre::Base *v249; // [rsp+78h] [rbp-88h]
  unsigned int v250; // [rsp+78h] [rbp-88h]
  unsigned int v251; // [rsp+78h] [rbp-88h]
  int v252[2]; // [rsp+78h] [rbp-88h]
  stretch *v253; // [rsp+78h] [rbp-88h]
  int v254[2]; // [rsp+78h] [rbp-88h]
  XLATEOBJ *v256; // [rsp+80h] [rbp-80h]
  int v257[2]; // [rsp+80h] [rbp-80h]
  int v258[2]; // [rsp+80h] [rbp-80h]
  int v259[2]; // [rsp+80h] [rbp-80h]
  int i; // [rsp+88h] [rbp-78h]
  int v262; // [rsp+88h] [rbp-78h]
  int j; // [rsp+88h] [rbp-78h]
  int v264; // [rsp+88h] [rbp-78h]
  int v265; // [rsp+88h] [rbp-78h]
  int v266; // [rsp+88h] [rbp-78h]
  int v267; // [rsp+90h] [rbp-70h]
  int v268; // [rsp+90h] [rbp-70h]
  int v269; // [rsp+90h] [rbp-70h]
  int pulXlate; // [rsp+90h] [rbp-70h]
  int v271; // [rsp+94h] [rbp-6Ch]
  int v272; // [rsp+98h] [rbp-68h] BYREF
  Gre::Base *v273; // [rsp+A0h] [rbp-60h] BYREF
  int v274[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v275; // [rsp+B0h] [rbp-50h]
  struct XLATE *v276; // [rsp+B8h] [rbp-48h]
  Gre::Base *v277; // [rsp+C0h] [rbp-40h] BYREF
  XLATEOBJ *XlateObject; // [rsp+C8h] [rbp-38h] BYREF
  XLATEOBJ *pxlo; // [rsp+D0h] [rbp-30h]
  LONG v280; // [rsp+D8h] [rbp-28h]
  XLATEOBJ *v281; // [rsp+E0h] [rbp-20h]
  XLATEOBJ *v282; // [rsp+E8h] [rbp-18h] BYREF
  int v283; // [rsp+F0h] [rbp-10h]
  __int64 v284; // [rsp+F8h] [rbp-8h]
  struct Gre::Base::SESSION_GLOBALS *v285; // [rsp+100h] [rbp+0h]
  stretch *v286; // [rsp+108h] [rbp+8h] BYREF
  char v287; // [rsp+110h] [rbp+10h]
  int v288; // [rsp+114h] [rbp+14h]
  POINTL v289; // [rsp+118h] [rbp+18h] BYREF
  __int64 v290; // [rsp+120h] [rbp+20h] BYREF
  char v291; // [rsp+128h] [rbp+28h]
  int v292; // [rsp+12Ch] [rbp+2Ch]
  __int64 v293; // [rsp+130h] [rbp+30h] BYREF
  char v294; // [rsp+138h] [rbp+38h]
  int v295; // [rsp+13Ch] [rbp+3Ch]
  __int64 v296; // [rsp+140h] [rbp+40h] BYREF
  POINTL pptlSrc; // [rsp+148h] [rbp+48h] BYREF
  struct SURFACE *v298; // [rsp+150h] [rbp+50h]
  XLATEOBJ *v299; // [rsp+158h] [rbp+58h]
  __int64 *v300; // [rsp+160h] [rbp+60h] BYREF
  int v301; // [rsp+168h] [rbp+68h]
  __int64 v302; // [rsp+170h] [rbp+70h]
  __int64 v303; // [rsp+178h] [rbp+78h]
  int v304; // [rsp+180h] [rbp+80h]
  _OWORD v305[2]; // [rsp+188h] [rbp+88h] BYREF
  _OWORD v306[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  char v307; // [rsp+1C8h] [rbp+C8h]
  RECTL v308; // [rsp+1D0h] [rbp+D0h] BYREF
  BLENDOBJ v309; // [rsp+1E0h] [rbp+E0h] BYREF
  int v310; // [rsp+1E4h] [rbp+E4h]
  XLATEOBJ *v311; // [rsp+1E8h] [rbp+E8h]
  Gre::Base *v312; // [rsp+1F0h] [rbp+F0h]
  Gre::Base *v313; // [rsp+1F8h] [rbp+F8h]
  __int64 v314; // [rsp+200h] [rbp+100h] BYREF
  __int64 v315; // [rsp+208h] [rbp+108h] BYREF
  __int64 v316; // [rsp+210h] [rbp+110h] BYREF
  __int64 v317; // [rsp+218h] [rbp+118h]
  __int64 v318; // [rsp+220h] [rbp+120h] BYREF
  __int64 v319; // [rsp+228h] [rbp+128h] BYREF
  __int64 v320; // [rsp+230h] [rbp+130h] BYREF
  _DWORD v321[4]; // [rsp+238h] [rbp+138h] BYREF
  __int64 v322; // [rsp+248h] [rbp+148h]
  __int64 v323; // [rsp+250h] [rbp+150h]
  __int64 v324; // [rsp+258h] [rbp+158h] BYREF
  __int64 v325; // [rsp+260h] [rbp+160h] BYREF
  _DWORD v326[4]; // [rsp+268h] [rbp+168h] BYREF
  __int64 v327; // [rsp+278h] [rbp+178h]
  __int64 v328; // [rsp+280h] [rbp+180h]
  _DWORD v329[4]; // [rsp+288h] [rbp+188h] BYREF
  __int64 v330; // [rsp+298h] [rbp+198h]
  __int64 v331; // [rsp+2A0h] [rbp+1A0h]
  __int64 v332; // [rsp+2A8h] [rbp+1A8h] BYREF
  __int64 *v333[2]; // [rsp+2B0h] [rbp+1B0h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v334; // [rsp+2C0h] [rbp+1C0h]
  __int128 v335; // [rsp+2F8h] [rbp+1F8h] BYREF
  char v336; // [rsp+318h] [rbp+218h]
  _QWORD v337[9]; // [rsp+320h] [rbp+220h] BYREF
  __int128 v338; // [rsp+368h] [rbp+268h] BYREF
  __int64 v339; // [rsp+388h] [rbp+288h]
  __int16 v340; // [rsp+390h] [rbp+290h]
  RECTL v341; // [rsp+3A0h] [rbp+2A0h] BYREF
  _BYTE v342[112]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v343; // [rsp+420h] [rbp+320h]
  RECTL prclSrc; // [rsp+510h] [rbp+410h] BYREF
  RECTL v345; // [rsp+520h] [rbp+420h] BYREF
  RECTL v346; // [rsp+530h] [rbp+430h] BYREF
  CLIPOBJ pco; // [rsp+540h] [rbp+440h] BYREF
  __int64 v348; // [rsp+578h] [rbp+478h]
  __int64 v349; // [rsp+590h] [rbp+490h]
  int v350; // [rsp+598h] [rbp+498h]
  int v351; // [rsp+5C0h] [rbp+4C0h]
  __int64 v352; // [rsp+5D0h] [rbp+4D0h]
  int v353; // [rsp+5E0h] [rbp+4E0h] BYREF
  int v354; // [rsp+5E4h] [rbp+4E4h]
  int v355; // [rsp+5E8h] [rbp+4E8h]
  int v356; // [rsp+5ECh] [rbp+4ECh]
  int v357; // [rsp+5F0h] [rbp+4F0h]
  int v358; // [rsp+5F4h] [rbp+4F4h]
  int v359; // [rsp+5F8h] [rbp+4F8h]
  int v360; // [rsp+5FCh] [rbp+4FCh]
  _DWORD v361[6]; // [rsp+600h] [rbp+500h] BYREF
  POINTFIX v362; // [rsp+618h] [rbp+518h] BYREF
  XLATEOBJ *v363; // [rsp+620h] [rbp+520h]
  XLATEOBJ *v364; // [rsp+628h] [rbp+528h]
  __int64 v365; // [rsp+630h] [rbp+530h] BYREF

  v12 = 0;
  v15 = 1;
  v272 = a5;
  v274[0] = a9;
  if ( (_BYTE)a11 || (a11 & 0xFE000000) != 0 )
  {
    goto LABEL_451;
  }
  if ( a9 && a10 )
  {
    if ( a4 >= 0 && a5 >= 0 && a9 >= 0 && a10 >= 0 )
    {
      LODWORD(v275) = BYTE1(a11);
      v283 = BYTE1(a11) & 0x80;
      BYTE1(a11) &= ~0x80u;
      DCOBJ::DCOBJ((DCOBJ *)v333, a1);
      UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(&v335);
      v336 = 1;
      if ( v333[0] )
      {
        if ( *((_WORD *)v333[0] + 6) != 1 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(1LL);
          if ( *((_WORD *)v333[0] + 6) != 1 )
          {
            XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v333);
            v333[0] = 0LL;
          }
        }
      }
      DCOBJ::DCOBJ((DCOBJ *)v337, v334);
      UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(&v338);
      v339 = a6;
      v340 = 1;
      if ( v333[0] )
      {
        if ( a6 == *v333[0] )
        {
          v340 = 256;
          v337[0] = v333[0];
        }
        if ( (*((_DWORD *)v333[0] + 9) & 0x10000) == 0 )
        {
          v285 = v334;
          if ( !OPTAPIDCOBJ::bValid((OPTAPIDCOBJ *)v337, v16, v17) )
          {
            v15 = 0;
            EngSetLastError(0x57u);
LABEL_91:
            OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v337);
            APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v333);
            return v15;
          }
          v302 = v337[2];
          v303 = 0LL;
          v300 = 0LL;
          v301 = 0;
          v304 = 0;
          UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v305);
          UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v306);
          v300 = (__int64 *)v337[0];
          v307 = 0;
          bSpDwmValidateSurface((struct XDCOBJ *)&v300, a7, a8, a9, a10);
          bSpDwmValidateSurface((struct XDCOBJ *)v333, a2, a3, a4, v272);
          DC::QuickInitXform((__int64)v333[0], (__int64)&v296, 516LL);
          DC::QuickInitXform((__int64)v300, (__int64)&v316, 516LL);
          v18 = 0.0;
          v19 = v300;
          if ( (*(_BYTE *)(v316 + 32) & 1) == 0
            || (*(_BYTE *)(v300[122] + 108) & 1) == 0 && (*(float *)v316 < 0.0 || *(float *)(v316 + 12) < 0.0) )
          {
            v15 = 0;
            EngSetLastError(0x57u);
            goto LABEL_88;
          }
          left = a7;
          top = a8;
          prclSrc.top = a8;
          bottom = a10 + a8;
          right = a7 + a9;
          prclSrc.left = a7;
          prclSrc.right = a7 + a9;
          prclSrc.bottom = a10 + a8;
          if ( (*(_BYTE *)(v316 + 32) & 0x43) == 0x43
            || (v25 = bCvtPts1(v316, (__int64)&prclSrc, 2LL, a8),
                bottom = prclSrc.bottom,
                right = prclSrc.right,
                top = prclSrc.top,
                left = prclSrc.left,
                v25) )
          {
            if ( (*(_BYTE *)(v19[122] + 108) & 1) != 0 )
            {
              ++left;
              ++right;
              prclSrc.left = left;
              prclSrc.right = right;
            }
          }
          if ( left > right )
          {
            prclSrc.left = right;
            prclSrc.right = left;
          }
          if ( top > bottom )
          {
            prclSrc.top = bottom;
            prclSrc.bottom = top;
          }
          v26 = (*(_BYTE *)(v296 + 32) & 1) == 0
             || (*(_BYTE *)(v333[0][122] + 108) & 1) == 0 && (v18 > *(float *)v296 || v18 > *(float *)(v296 + 12));
          v27 = a2 + a4;
          v280 = v26;
          if ( v26 )
          {
            v361[2] = a2 + a4;
            v361[0] = a2;
            v361[1] = a3;
            v361[3] = a3;
            v361[4] = a2;
            v361[5] = a3 + v272;
            EXFORMOBJ::bXform((__int64)&v296, (__int64)v361, (__int64)&v353, 3LL);
            v62 = v353;
            v63 = v355;
            if ( (*(_BYTE *)(v296 + 32) & 1) != 0 )
            {
              if ( v353 > v355 )
              {
                v62 = v353 + 16;
                v63 = v355 + 16;
                v357 += 16;
                v353 += 16;
                v355 += 16;
              }
              v66 = v354;
              v64 = v358;
              v65 = v356;
              if ( v354 > v358 )
              {
                v66 = v354 + 16;
                v65 = v356 + 16;
                v64 = v358 + 16;
                v354 += 16;
                v358 += 16;
                v356 += 16;
              }
            }
            else
            {
              v64 = v358;
              v65 = v356;
              v66 = v354;
            }
            v359 = v63 + v357 - v62;
            v360 = v64 + v65 - v66;
            v67 = (v63 <= v359) ^ (v63 > v62);
            v68 = (v65 > v66) ^ (v65 <= v360);
            if ( *(&v353 + 2 * v67) > *(&v353 + 2 * (v67 ^ 3LL)) )
            {
              v67 ^= 3u;
            }
            if ( *(&v354 + 2 * v68) > *(&v354 + 2 * (v68 ^ 3LL)) )
            {
              v68 ^= 3u;
            }
            v69 = v68 ^ 3LL;
            v30 = (*(&v354 + 2 * v68) + 15) >> 4;
            v70 = *(&v353 + 2 * v67) + 15;
            v345.top = v30;
            v29 = v70 >> 4;
            v345.left = v29;
            v27 = (*(&v353 + 2 * (v67 ^ 3LL)) + 15) >> 4;
            v71 = *(&v354 + 2 * v69) + 15;
            v345.right = v27;
            v59 = v71 >> 4;
          }
          else
          {
            v28 = v333[0];
            v29 = a2;
            v345.bottom = a3 + v272;
            v30 = a3;
            v345.left = a2;
            v345.top = a3;
            v345.right = a2 + a4;
            if ( (*(_BYTE *)(v296 + 32) & 0x43) == 0x43
              || (v31 = bCvtPts1(v296, (__int64)&v345, 2LL), v27 = v345.right, v30 = v345.top, v29 = v345.left, v31) )
            {
              if ( (*(_BYTE *)(v28[122] + 108) & 1) != 0 )
              {
                ++v29;
                ++v27;
                v345.left = v29;
                v345.right = v27;
              }
            }
            if ( v29 > v27 )
            {
              v60 = v29;
              v345.left = v27;
              v29 = v27;
              v345.right = v60;
              v27 = v60;
            }
            if ( v30 <= v345.bottom )
            {
LABEL_41:
              if ( v29 == v27 || (v32 = 0, v30 == v345.bottom) )
              {
                v32 = 1;
              }
              if ( v32 )
              {
                v15 = 1;
                goto LABEL_88;
              }
              v33 = v333[0];
              v34 = *((_DWORD *)v333[0] + 9);
              if ( (v34 & 0xE0) != 0 )
              {
                if ( (v34 & 0x20) != 0 )
                {
                  if ( v29 < *((_DWORD *)v333[0] + 266) )
                  {
                    *((_DWORD *)v333[0] + 266) = v29;
                    v27 = v345.right;
                    v30 = v345.top;
                    v29 = v345.left;
                  }
                  if ( v30 < *((_DWORD *)v33 + 267) )
                  {
                    *((_DWORD *)v33 + 267) = v30;
                    v27 = v345.right;
                    v30 = v345.top;
                    v29 = v345.left;
                  }
                  if ( v27 > *((_DWORD *)v33 + 268) )
                  {
                    *((_DWORD *)v33 + 268) = v27;
                    v27 = v345.right;
                    v30 = v345.top;
                    v29 = v345.left;
                  }
                  if ( v345.bottom > *((_DWORD *)v33 + 269) )
                  {
                    *((_DWORD *)v33 + 269) = v345.bottom;
                    v27 = v345.right;
                    v30 = v345.top;
                    v29 = v345.left;
                  }
                }
                v61 = v333[0];
                if ( (*((_DWORD *)v333[0] + 9) & 0x80u) != 0 )
                {
                  if ( v29 < *((_DWORD *)v333[0] + 274) )
                  {
                    *((_DWORD *)v333[0] + 274) = v29;
                    v27 = v345.right;
                    v30 = v345.top;
                  }
                  if ( v30 < *((_DWORD *)v61 + 275) )
                  {
                    *((_DWORD *)v61 + 275) = v30;
                    v27 = v345.right;
                  }
                  if ( v27 > *((_DWORD *)v61 + 276) )
                  {
                    *((_DWORD *)v61 + 276) = v27;
                  }
                  if ( v345.bottom > *((_DWORD *)v61 + 277) )
                  {
                    *((_DWORD *)v61 + 277) = v345.bottom;
                  }
                }
              }
              DEVLOCKBLTOBJ::DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v342);
              if ( !(unsigned int)DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v342, v333, &v300) )
              {
                v230 = XDCOBJ::bFullScreen((XDCOBJ *)&v300);
                v15 = XDCOBJ::bFullScreen((XDCOBJ *)v333) | v230;
                goto LABEL_87;
              }
              v37 = (struct SURFACE *)v333[0][62];
              v298 = v37;
              if ( v37 )
              {
                v38 = *((_QWORD *)v37 + 16);
                v39 = v333[0][11];
                v317 = v38;
                v284 = v39;
                if ( v300[62] )
                {
                  v40 = Gre::Base::Globals(v36);
                  v41 = v300[62];
                  if ( v41 )
                  {
                    v42 = v303;
                    if ( !v303 )
                    {
LABEL_51:
                      if ( (v343 & 0x400000) != 0 && (unsigned int)DestSurfaceAccessCheck(v37, v35) )
                      {
                        if ( (a11 & 0x1000000) != 0 && !(unsigned int)bIsSourceBGRA((struct SURFACE *)v41) )
                        {
                          v46 = 87;
                          goto LABEL_56;
                        }
                        v43 = _mm_cvtsi128_si32((__m128i)v345);
                        v308 = v345;
                        v44 = v333[0][5] & 1;
                        v45 = SLODWORD(v333[0][v44 + 127]);
                        if ( (unsigned __int64)(v45 + v43 + 0x80000000LL) > 0xFFFFFFFF )
                        {
                          goto LABEL_55;
                        }
                        if ( (unsigned __int64)(v45 + v345.right + 0x80000000LL) > 0xFFFFFFFF )
                        {
                          goto LABEL_55;
                        }
                        v72 = SHIDWORD(v333[0][v44 + 127]);
                        if ( (unsigned __int64)(v72 + v345.top + 0x80000000LL) > 0xFFFFFFFF
                          || (unsigned __int64)(v72 + v345.bottom + 0x80000000LL) > 0xFFFFFFFF
                          || (v345.left = v45 + v43,
                              v345.right += LODWORD(v333[0][v44 + 127]),
                              v345.top += HIDWORD(v333[0][v44 + 127]),
                              v345.bottom += HIDWORD(v333[0][v44 + 127]),
                              v73 = v300[5] & 1,
                              v74 = SLODWORD(v300[v73 + 127]),
                              (unsigned __int64)(prclSrc.left + v74 + 0x80000000LL) > 0xFFFFFFFF)
                          || (unsigned __int64)(prclSrc.right + v74 + 0x80000000LL) > 0xFFFFFFFF
                          || (v75 = SHIDWORD(v300[v73 + 127]),
                              (unsigned __int64)(v75 + prclSrc.top + 0x80000000LL) > 0xFFFFFFFF)
                          || (unsigned __int64)(v75 + prclSrc.bottom + 0x80000000LL) > 0xFFFFFFFF )
                        {
LABEL_55:
                          v46 = 534;
LABEL_56:
                          EngSetLastError(v46);
LABEL_57:
                          DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v342, v47);
                          if ( v307 )
                          {
                            XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v300);
                          }
                          v300 = 0LL;
LABEL_60:
                          PopThreadGuardedObject((__int64)v306);
                          XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v300);
                          PopThreadGuardedObject((__int64)v305);
LABEL_61:
                          MAPIDCOBJ::~MAPIDCOBJ((MAPIDCOBJ *)v333);
                          return v12;
                        }
                        v76 = v74 + prclSrc.left;
                        v273 = (Gre::Base *)v41;
                        prclSrc.left += v74;
                        v77 = (Gre::Base *)v41;
                        v78 = LODWORD(v300[v73 + 127]) + prclSrc.right;
                        prclSrc.right = v78;
                        v35 = (unsigned int)(HIDWORD(v300[v73 + 127]) + prclSrc.top);
                        prclSrc.top += HIDWORD(v300[v73 + 127]);
                        v79 = HIDWORD(v300[v73 + 127]) + prclSrc.bottom;
                        prclSrc.bottom = v79;
                        v80 = *(XLATEOBJ **)(v41 + 48);
                        v299 = v80;
                        if ( *(_WORD *)(v41 + 100) == 1
                          && (v273 = (Gre::Base *)v41, v80)
                          && ((__int64)v80[1].pulXlate & 0x20000) != 0 )
                        {
                          v225 = *(_DWORD *)&v80[107].iSrcType;
                          if ( v76 < v225
                            || (cEntries = v80[107].cEntries, (int)v35 < cEntries)
                            || v78 > *(_DWORD *)(v41 + 56) + v225
                            || (v81 = 0, v79 > cEntries + *(_DWORD *)(v41 + 60)) )
                          {
                            v81 = 1;
                          }
                          v273 = (Gre::Base *)v41;
                        }
                        else if ( v76 < 0
                               || (int)v35 < 0
                               || v78 > *(_DWORD *)(v41 + 56)
                               || (v81 = 0, v79 > *(_DWORD *)(v41 + 60)) )
                        {
                          v81 = 1;
                        }
                        if ( (struct SURFACE *)v41 != v298
                          || (v341 = prclSrc, ERECTL::operator*=(&v341.left, &v345.left),
                                              ERECTL::bEmpty((ERECTL *)&v341)) )
                        {
                          if ( !v81 )
                          {
                            v82 = 1;
                            if ( (a11 & 0x1000000) == 0 && BYTE2(a11) == 0xFF && (v275 & 1) == 0 )
                            {
                              v150 = v333[0][122];
                              v151 = *(_BYTE *)(v150 + 215);
                              *(_BYTE *)(v150 + 215) = 3;
                              v15 = GrepStretchBlt(
                                      (struct XDCOBJ *)v333,
                                      a2,
                                      a3,
                                      a4,
                                      v272,
                                      (struct OPTAPIDCOBJ *)v337,
                                      a7,
                                      a8,
                                      v274[0],
                                      a10,
                                      13369376,
                                      0xFFFFFFFF,
                                      0);
                              v82 = 0;
                              *(_BYTE *)(v333[0][122] + 215) = v151;
                            }
                            if ( (v82 & v15) == 0 )
                            {
                              goto LABEL_87;
                            }
                            v83 = *((_QWORD *)v77 + 16);
                            v282 = 0LL;
                            v84 = v300[11];
                            v85 = (_DWORD *)v300[122];
                            v86 = *((_QWORD *)v285 + 472);
                            v271 = v85[45];
                            v87 = (unsigned int)v85[44];
                            v272 = v85[46];
                            v267 = v87;
                            if ( v83 )
                            {
                              if ( v38 )
                              {
LABEL_152:
                                v249 = v77;
                                if ( !v38 )
                                {
                                  v77 = v273;
                                  goto LABEL_158;
                                }
                                v88 = *(_QWORD *)(v83 + 120);
                                if ( v88 == v83 )
                                {
                                  v89 = *(_DWORD *)(v83 + 32);
                                }
                                else
                                {
                                  v89 = *(_DWORD *)(v88 + 32);
                                }
                                v90 = *(_QWORD *)(v38 + 120);
                                if ( v90 == v38 )
                                {
                                  v87 = *(unsigned int *)(v38 + 32);
                                }
                                else
                                {
                                  v87 = *(unsigned int *)(v90 + 32);
                                }
                                if ( v89 != (_DWORD)v87 )
                                {
LABEL_158:
                                  v249 = v77;
                                  if ( v38 )
                                  {
                                    v242 = *(_DWORD *)(v83 + 56);
                                    v318 = v84;
                                    v289 = (POINTL)Gre::Base::Globals((Gre::Base *)v87);
                                    v319 = **(_QWORD **)&v289 + 312LL;
                                    GreAcquireSemaphoreInternal(v319);
                                    GrepAcquireLockValidate<13>();
                                    v91 = v289;
                                    v92 = 0;
                                    for ( i = 0; ; ++i )
                                    {
                                      if ( v92 >= 8 )
                                      {
                                        XlateObject = 0LL;
                                        v262 = 0;
                                        goto LABEL_166;
                                      }
                                      v93 = *(_QWORD *)(v83 + 120);
                                      v94 = v93 == v83 ? *(_DWORD *)(v83 + 32) : *(_DWORD *)(v93 + 32);
                                      v95 = 32LL * v242;
                                      if ( *(_DWORD *)(v95 + *(_QWORD *)&v91 + 4304) == v94 )
                                      {
                                        v162 = *(_QWORD *)(v38 + 120);
                                        v163 = v162 == v38 ? *(_DWORD *)(v38 + 32) : *(_DWORD *)(v162 + 32);
                                        if ( *(_DWORD *)(v95 + *(_QWORD *)&v91 + 4308) == v163 )
                                        {
                                          v164 = *(_QWORD *)(v39 + 120);
                                          v165 = v164 == v39 ? *(_DWORD *)(v39 + 32) : *(_DWORD *)(v164 + 32);
                                          if ( *(_DWORD *)(v95 + *(_QWORD *)&v91 + 4316) == v165 )
                                          {
                                            v166 = *(XLATEOBJ **)(v95 + *(_QWORD *)&v91 + 4296);
                                            XlateObject = v166;
                                            flXlate = v166[3].flXlate;
                                            if ( (flXlate & 0x6000) == 0 )
                                            {
                                              v168 = v166->flXlate;
                                              if ( (v168 & 4) == 0 && (v166[3].flXlate & 0x100) == 0 )
                                              {
                                                break;
                                              }
                                              if ( (v168 & 4) != 0 && v271 == v166[1].iUniq )
                                              {
                                                v194 = XEPALOBJ::ulTime((XEPALOBJ *)&v318);
                                                if ( *(_DWORD *)(v95 + *(_QWORD *)&v91 + 4312) == v194 )
                                                {
                                                  break;
                                                }
                                              }
                                              if ( (flXlate & 0x100) != 0
                                                && v272 == v166[1].flXlate
                                                && v267 == *(_DWORD *)&v166[1].iSrcType )
                                              {
                                                break;
                                              }
                                            }
                                          }
                                        }
                                      }
                                      v92 = i + 1;
                                      v242 = ((_BYTE)v242 + 1) & 7;
                                    }
                                    _InterlockedAdd((volatile signed __int32 *)(v95 + *(_QWORD *)&v91 + 4288), 1u);
                                    *(_DWORD *)(v83 + 56) = v242;
                                    v262 = 1;
LABEL_166:
                                    SEMOBJ<13>::vUnlock(&v319);
                                    if ( v262 )
                                    {
                                      goto LABEL_172;
                                    }
                                    goto LABEL_169;
                                  }
LABEL_168:
                                  v249 = v77;
LABEL_169:
                                  LODWORD(pptl) = 0;
                                  LODWORD(prcl) = v271;
                                  LODWORD(pptfx) = v267;
                                  LODWORD(pBlendObj) = v272;
                                  XlateObject = (XLATEOBJ *)CreateXlateObject(
                                                              0LL,
                                                              0,
                                                              v83,
                                                              v38,
                                                              v84,
                                                              v39,
                                                              pBlendObj,
                                                              pptfx,
                                                              prcl,
                                                              pptl);
                                  if ( !XlateObject )
                                  {
                                    v39 = v284;
                                    v243 = 0;
LABEL_173:
                                    pxlo = XlateObject;
                                    v96 = (Gre::Base *)v300[122];
                                    v268 = *((_DWORD *)v96 + 44);
                                    LODWORD(v275) = *((_DWORD *)v96 + 46);
                                    if ( v83 )
                                    {
                                      if ( v86 )
                                      {
LABEL_175:
                                        v97 = (XLATEOBJ *)v77;
                                        if ( !v86
                                          || ((v98 = *(_QWORD *)(v83 + 120), v98 != v83)
                                            ? (v99 = *(_DWORD *)(v98 + 32))
                                            : (v99 = *(_DWORD *)(v83 + 32)),
                                              (v96 = *(Gre::Base **)(v86 + 120), v96 != (Gre::Base *)v86)
                                            ? (v100 = *((_DWORD *)v96 + 8))
                                            : (v100 = *(_DWORD *)(v86 + 32)),
                                              v99 != v100) )
                                        {
                                          v256 = (XLATEOBJ *)v77;
                                          if ( v86 )
                                          {
                                            v250 = *(_DWORD *)(v83 + 56);
                                            v320 = v84;
                                            v101 = Gre::Base::Globals(v96);
                                            v324 = *(_QWORD *)v101 + 312LL;
                                            GreAcquireSemaphoreInternal(v324);
                                            GrepAcquireLockValidate<13>();
                                            v102 = v250;
                                            v103 = 0;
                                            for ( j = 0; ; ++j )
                                            {
                                              if ( v103 >= 8 )
                                              {
                                                v107 = 0LL;
                                                *(_QWORD *)v274 = 0LL;
                                                v264 = 0;
                                                goto LABEL_189;
                                              }
                                              v104 = *(_QWORD *)(v83 + 120);
                                              v105 = v104 == v83 ? *(_DWORD *)(v83 + 32) : *(_DWORD *)(v104 + 32);
                                              v106 = 32LL * v102;
                                              if ( *(_DWORD *)((char *)v101 + v106 + 4304) == v105 )
                                              {
                                                v169 = *(_QWORD *)(v86 + 120);
                                                v170 = v169 == v86 ? *(_DWORD *)(v86 + 32) : *(_DWORD *)(v169 + 32);
                                                if ( *(_DWORD *)((char *)v101 + v106 + 4308) == v170 )
                                                {
                                                  v171 = *(_QWORD *)(v84 + 120);
                                                  v172 = v171 == v84 ? *(_DWORD *)(v84 + 32) : *(_DWORD *)(v171 + 32);
                                                  if ( *(_DWORD *)((char *)v101 + v106 + 4316) == v172 )
                                                  {
                                                    v173 = *(_DWORD **)((char *)v101 + v106 + 4296);
                                                    *(_QWORD *)v274 = v173;
                                                    v174 = v173[19];
                                                    if ( (v174 & 0x6000) == 0 )
                                                    {
                                                      v175 = v173[1];
                                                      if ( (v175 & 4) == 0 && (v173[19] & 0x100) == 0 )
                                                      {
                                                        break;
                                                      }
                                                      if ( (v175 & 4) != 0 && v271 == v173[6] )
                                                      {
                                                        v195 = XEPALOBJ::ulTime((XEPALOBJ *)&v320);
                                                        if ( *(_DWORD *)((char *)v101 + v106 + 4312) == v195 )
                                                        {
                                                          break;
                                                        }
                                                      }
                                                      if ( (v174 & 0x100) != 0
                                                        && (_DWORD)v275 == v173[7]
                                                        && v268 == v173[8] )
                                                      {
                                                        break;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              v102 = ((_BYTE)v102 + 1) & 7;
                                              v103 = j + 1;
                                            }
                                            _InterlockedAdd((volatile signed __int32 *)((char *)v101 + v106 + 4288), 1u);
                                            v107 = *(XLATEOBJ **)v274;
                                            *(_DWORD *)(v83 + 56) = v102;
                                            v264 = 1;
LABEL_189:
                                            SEMOBJ<13>::vUnlock(&v324);
                                            if ( v264 )
                                            {
                                              goto LABEL_196;
                                            }
                                            v97 = v256;
                                          }
                                          else
                                          {
                                            v256 = (XLATEOBJ *)v77;
                                          }
LABEL_191:
                                          LODWORD(pptl) = 0;
                                          v281 = v97;
                                          LODWORD(prcl) = v271;
                                          LODWORD(pptfx) = v268;
                                          LODWORD(pBlendObj) = v275;
                                          *(_QWORD *)v274 = CreateXlateObject(
                                                              0LL,
                                                              0,
                                                              v83,
                                                              v86,
                                                              v84,
                                                              v84,
                                                              pBlendObj,
                                                              pptfx,
                                                              prcl,
                                                              pptl);
                                          v107 = *(XLATEOBJ **)v274;
                                          if ( !*(_QWORD *)v274 )
                                          {
                                            v108 = v256;
                                            v109 = 0;
LABEL_198:
                                            v244 = v109 & v243;
                                            v281 = v107;
                                            v110 = v300[122];
                                            v265 = *(_DWORD *)(v110 + 176);
                                            v269 = *(_DWORD *)(v110 + 184);
                                            if ( v38 )
                                            {
                                              if ( v86 )
                                              {
                                                goto LABEL_200;
                                              }
                                              if ( (*(_DWORD *)(v38 + 24) & 0x800) != 0 )
                                              {
                                                v110 = *(_QWORD *)(v39 + 80);
                                                if ( !v110 || v110 == *(_QWORD *)(v39 + 72) )
                                                {
                                                  v145 = Gre::Base::Globals((Gre::Base *)v110);
                                                  *(_QWORD *)v257 = v108;
                                                  goto LABEL_273;
                                                }
                                              }
LABEL_433:
                                              if ( !v38 )
                                              {
                                                goto LABEL_216;
                                              }
LABEL_200:
                                              *(_QWORD *)v257 = v108;
                                              if ( !v86
                                                || ((v111 = *(_QWORD *)(v38 + 120), v111 != v38)
                                                  ? (v112 = *(_DWORD *)(v111 + 32))
                                                  : (v112 = *(_DWORD *)(v38 + 32)),
                                                    (v113 = *(_QWORD *)(v86 + 120), v113 != v86)
                                                  ? (v110 = *(unsigned int *)(v113 + 32))
                                                  : (v110 = *(unsigned int *)(v86 + 32)),
                                                    v112 != (_DWORD)v110) )
                                              {
                                                *(_QWORD *)v257 = v108;
                                                if ( v86 )
                                                {
                                                  v251 = *(_DWORD *)(v38 + 56);
                                                  v325 = v39;
                                                  v114 = Gre::Base::Globals((Gre::Base *)v110);
                                                  v332 = *(_QWORD *)v114 + 312LL;
                                                  GreAcquireSemaphoreInternal(v332);
                                                  GrepAcquireLockValidate<13>();
                                                  v115 = v251;
                                                  v116 = 0;
                                                  for ( LODWORD(v275) = 0; ; LODWORD(v275) = v275 + 1 )
                                                  {
                                                    if ( v116 >= 8 )
                                                    {
                                                      v120 = 0LL;
                                                      v277 = 0LL;
                                                      LODWORD(v275) = 0;
                                                      goto LABEL_214;
                                                    }
                                                    v117 = *(_QWORD *)(v38 + 120);
                                                    v118 = v117 == v38 ? *(_DWORD *)(v38 + 32) : *(_DWORD *)(v117 + 32);
                                                    v119 = 32LL * v115;
                                                    if ( *(_DWORD *)((char *)v114 + v119 + 4304) == v118 )
                                                    {
                                                      v176 = *(_QWORD *)(v86 + 120);
                                                      v177 = v176 == v86
                                                           ? *(_DWORD *)(v86 + 32)
                                                           : *(_DWORD *)(v176 + 32);
                                                      if ( *(_DWORD *)((char *)v114 + v119 + 4308) == v177 )
                                                      {
                                                        v178 = *(_QWORD *)(v39 + 120);
                                                        v179 = v178 == v39
                                                             ? *(_DWORD *)(v39 + 32)
                                                             : *(_DWORD *)(v178 + 32);
                                                        if ( *(_DWORD *)((char *)v114 + v119 + 4316) == v179 )
                                                        {
                                                          v180 = *(Gre::Base **)((char *)v114 + v119 + 4296);
                                                          v277 = v180;
                                                          v181 = *((_DWORD *)v180 + 19);
                                                          if ( (v181 & 0x6000) == 0 )
                                                          {
                                                            v182 = *((_DWORD *)v180 + 1);
                                                            if ( (v182 & 4) == 0
                                                              && (*((_DWORD *)v180 + 19) & 0x100) == 0 )
                                                            {
                                                              break;
                                                            }
                                                            if ( (v182 & 4) != 0 && v271 == *((_DWORD *)v180 + 6) )
                                                            {
                                                              v196 = XEPALOBJ::ulTime((XEPALOBJ *)&v325);
                                                              if ( *(_DWORD *)((char *)v114 + v119 + 4312) == v196 )
                                                              {
                                                                break;
                                                              }
                                                            }
                                                            if ( (v181 & 0x100) != 0
                                                              && v269 == *((_DWORD *)v180 + 7)
                                                              && v265 == *((_DWORD *)v180 + 8) )
                                                            {
                                                              break;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                    v115 = ((_BYTE)v115 + 1) & 7;
                                                    v116 = v275 + 1;
                                                  }
                                                  _InterlockedAdd(
                                                    (volatile signed __int32 *)((char *)v114 + v119 + 4288),
                                                    1u);
                                                  v107 = *(XLATEOBJ **)v274;
                                                  v120 = v277;
                                                  *(_DWORD *)(v38 + 56) = v115;
                                                  LODWORD(v275) = 1;
LABEL_214:
                                                  SEMOBJ<13>::vUnlock(&v332);
                                                  if ( (_DWORD)v275 )
                                                  {
                                                    goto LABEL_222;
                                                  }
                                                  goto LABEL_217;
                                                }
LABEL_216:
                                                *(_QWORD *)v257 = v108;
LABEL_217:
                                                LODWORD(pptl) = 0;
                                                LODWORD(prcl) = v271;
                                                LODWORD(pptfx) = v265;
                                                LODWORD(pBlendObj) = v269;
                                                v277 = CreateXlateObject(
                                                         0LL,
                                                         0,
                                                         v38,
                                                         v86,
                                                         v39,
                                                         v39,
                                                         pBlendObj,
                                                         pptfx,
                                                         prcl,
                                                         pptl);
                                                v120 = v277;
                                                if ( !v277 )
                                                {
                                                  v121 = 0;
LABEL_223:
                                                  v245 = v121 & v244;
                                                  v122 = (XLATEOBJ *)v300[122];
                                                  v266 = *(_DWORD *)&v122[7].iSrcType;
                                                  pulXlate = (int)v122[7].pulXlate;
                                                  if ( v86 )
                                                  {
                                                    if ( v38 )
                                                    {
LABEL_225:
                                                      v123 = v108;
                                                      if ( !v38
                                                        || ((v124 = *(_QWORD *)(v86 + 120), v124 != v86)
                                                          ? (v125 = *(_DWORD *)(v124 + 32))
                                                          : (v125 = *(_DWORD *)(v86 + 32)),
                                                            (v122 = *(XLATEOBJ **)(v38 + 120), v122 != (XLATEOBJ *)v38)
                                                          ? (v126 = *(_DWORD *)&v122[1].iSrcType)
                                                          : (v126 = *(_DWORD *)(v38 + 32)),
                                                            v125 != v126) )
                                                      {
                                                        *(_QWORD *)v252 = v108;
                                                        if ( v38 )
                                                        {
                                                          v127 = *(_DWORD *)(v86 + 56);
                                                          v314 = v39;
                                                          v276 = Gre::Base::Globals((Gre::Base *)v122);
                                                          v315 = *(_QWORD *)v276 + 312LL;
                                                          GreAcquireSemaphoreInternal(v315);
                                                          GrepAcquireLockValidate<13>();
                                                          v128 = v276;
                                                          for ( k = 0; ; ++k )
                                                          {
                                                            if ( k >= 8 )
                                                            {
                                                              v133 = 0LL;
                                                              v276 = 0LL;
                                                              v273 = 0LL;
                                                              LODWORD(v275) = 0;
                                                              goto LABEL_239;
                                                            }
                                                            v130 = *(_QWORD *)(v86 + 120);
                                                            v131 = v130 == v86
                                                                 ? *(_DWORD *)(v86 + 32)
                                                                 : *(_DWORD *)(v130 + 32);
                                                            v132 = 32LL * v127;
                                                            if ( *(_DWORD *)((char *)v128 + v132 + 4304) == v131 )
                                                            {
                                                              v183 = *(_QWORD *)(v38 + 120);
                                                              v184 = v183 == v38
                                                                   ? *(_DWORD *)(v38 + 32)
                                                                   : *(_DWORD *)(v183 + 32);
                                                              if ( *(_DWORD *)((char *)v128 + v132 + 4308) == v184 )
                                                              {
                                                                v185 = *(_QWORD *)(v39 + 120);
                                                                v186 = v185 == v39
                                                                     ? *(_DWORD *)(v39 + 32)
                                                                     : *(_DWORD *)(v185 + 32);
                                                                if ( *(_DWORD *)((char *)v128 + v132 + 4316) == v186 )
                                                                {
                                                                  v187 = *(Gre::Base **)((char *)v128 + v132 + 4296);
                                                                  v273 = v187;
                                                                  v188 = *((_DWORD *)v187 + 19);
                                                                  if ( (v188 & 0x6000) == 0 )
                                                                  {
                                                                    v189 = *((_DWORD *)v187 + 1);
                                                                    if ( (v189 & 4) == 0
                                                                      && (*((_DWORD *)v187 + 19) & 0x100) == 0 )
                                                                    {
                                                                      break;
                                                                    }
                                                                    if ( (v189 & 4) != 0
                                                                      && v271 == *((_DWORD *)v187 + 6) )
                                                                    {
                                                                      v197 = XEPALOBJ::ulTime((XEPALOBJ *)&v314);
                                                                      if ( *((_DWORD *)v128 + 8 * v127 + 1078) == v197 )
                                                                      {
                                                                        break;
                                                                      }
                                                                    }
                                                                    if ( (v188 & 0x100) != 0
                                                                      && pulXlate == *((_DWORD *)v187 + 7)
                                                                      && v266 == *((_DWORD *)v187 + 8) )
                                                                    {
                                                                      break;
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                            v127 = ((_BYTE)v127 + 1) & 7;
                                                          }
                                                          _InterlockedAdd(
                                                            (volatile signed __int32 *)v128 + 8 * v127 + 1072,
                                                            1u);
                                                          v107 = *(XLATEOBJ **)v274;
                                                          v120 = v277;
                                                          *(_DWORD *)(v86 + 56) = v127;
                                                          v133 = v273;
                                                          v276 = v273;
                                                          LODWORD(v275) = 1;
LABEL_239:
                                                          SEMOBJ<13>::vUnlock(&v315);
                                                          if ( (_DWORD)v275 )
                                                          {
                                                            goto LABEL_246;
                                                          }
                                                          v123 = *(XLATEOBJ **)v252;
                                                        }
                                                        else
                                                        {
                                                          *(_QWORD *)v252 = v108;
                                                        }
LABEL_241:
                                                        LODWORD(pptl) = 0;
                                                        *(_QWORD *)v258 = v123;
                                                        LODWORD(prcl) = v271;
                                                        LODWORD(pptfx) = v266;
                                                        LODWORD(pBlendObj) = pulXlate;
                                                        v276 = CreateXlateObject(
                                                                 0LL,
                                                                 0,
                                                                 v86,
                                                                 v38,
                                                                 v39,
                                                                 v39,
                                                                 pBlendObj,
                                                                 pptfx,
                                                                 prcl,
                                                                 pptl);
                                                        v133 = v276;
                                                        v273 = v276;
                                                        if ( !v276 )
                                                        {
                                                          v134 = *(stretch **)v252;
                                                          v135 = 0;
LABEL_248:
                                                          inited = v135 & v245;
                                                          v136 = XDCOBJ::prgnEffRao((DC **)v333);
                                                          v348 = 0LL;
                                                          v349 = 0LL;
                                                          v350 = 0;
                                                          v351 = 1;
                                                          v352 = 0LL;
                                                          XCLIPOBJ::vSetup(
                                                            (__int64)&pco,
                                                            (__int64)v136,
                                                            (__int64)&v345,
                                                            0LL);
                                                          if ( pco.rclBounds.left == pco.rclBounds.right
                                                            || pco.rclBounds.top == pco.rclBounds.bottom )
                                                          {
                                                            EXLATEOBJ::vAltUnlock(&v273);
                                                            EXLATEOBJ::vAltUnlock(&v277);
                                                            EXLATEOBJ::vAltUnlock((Gre::Base **)v274);
                                                            EXLATEOBJ::vAltUnlock((Gre::Base **)&v282);
                                                            EXLATEOBJ::vAltUnlock((Gre::Base **)&XlateObject);
                                                            DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v342, v161);
                                                            if ( v307 )
                                                            {
                                                              XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v300);
                                                            }
                                                            v300 = 0LL;
                                                            v12 = 1;
                                                            goto LABEL_60;
                                                          }
                                                          v138 = v298;
                                                          v286 = 0LL;
                                                          v287 = 0;
                                                          v288 = 0;
                                                          v139 = *((_QWORD *)v298 + 6);
                                                          *(_QWORD *)v259 = v139;
                                                          v253 = v134;
                                                          if ( v283 )
                                                          {
                                                            v253 = v134;
                                                            v137 = *(unsigned int *)(v333[0][122] + 108);
                                                            if ( (v137 & 1) != 0 )
                                                            {
                                                              v137 &= 9u;
                                                              v253 = v134;
                                                              if ( (_BYTE)v137 != 9 )
                                                              {
                                                                LODWORD(iMode) = 0;
                                                                v321[1] = *((_DWORD *)v134 + 14);
                                                                LODWORD(pptl) = 0;
                                                                LODWORD(prcl) = 1;
                                                                v321[2] = *((_DWORD *)v134 + 15);
                                                                v321[0] = *((_DWORD *)v134 + 24);
                                                                v152 = (__int64 *)*((_QWORD *)v134 + 16);
                                                                LODWORD(pptfx) = 0;
                                                                v321[3] = 0;
                                                                v323 = 0LL;
                                                                v322 = *v152;
                                                                LODWORD(prclDest) = 0;
                                                                SURFMEM::bCreateDIB(
                                                                  (__int64)&v286,
                                                                  (__int64)v321,
                                                                  0LL,
                                                                  0LL,
                                                                  (__int64)prclDest,
                                                                  0LL,
                                                                  0LL,
                                                                  (__int64)pptfx,
                                                                  (__int64)prcl,
                                                                  (__int64)pptl,
                                                                  iMode);
                                                                if ( !v286 )
                                                                {
                                                                  SURFMEM::~SURFMEM((__int64)&v286);
                                                                  EXLATEOBJ::vAltUnlock(&v273);
                                                                  EXLATEOBJ::vAltUnlock(&v277);
                                                                  EXLATEOBJ::vAltUnlock((Gre::Base **)v274);
                                                                  EXLATEOBJ::vAltUnlock((Gre::Base **)&v282);
                                                                  EXLATEOBJ::vAltUnlock((Gre::Base **)&XlateObject);
                                                                  goto LABEL_57;
                                                                }
                                                                v153 = (*((_DWORD *)v134 + 28) & 0x400) == 0;
                                                                v346.right = *((_DWORD *)v134 + 14);
                                                                v346.bottom = *((_DWORD *)v134 + 15);
                                                                *(_QWORD *)&v346.left = 0LL;
                                                                pptlSrc = 0LL;
                                                                if ( v153 )
                                                                {
                                                                  v154 = EngCopyBits;
                                                                }
                                                                else
                                                                {
                                                                  v154 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))&v299[118].iUniq;
                                                                }
                                                                v155 = (SURFOBJ *)((char *)v134 + 24);
                                                                v156 = (SURFOBJ *)((char *)v286 + 24);
                                                                if ( v154 == EngCopyBits )
                                                                {
                                                                  v157 = EngCopyBits(
                                                                           v156,
                                                                           v155,
                                                                           0LL,
                                                                           0LL,
                                                                           &v346,
                                                                           &pptlSrc);
                                                                }
                                                                else
                                                                {
                                                                  v157 = ((__int64 (__fastcall *)(SURFOBJ *, SURFOBJ *, _QWORD, _QWORD, RECTL *, POINTL *))v154)(
                                                                           v156,
                                                                           v155,
                                                                           0LL,
                                                                           0LL,
                                                                           &v346,
                                                                           &pptlSrc);
                                                                }
                                                                if ( !v157
                                                                  || (v158 = *((_DWORD *)v286 + 24),
                                                                      (unsigned int)(v158 - 1) > 5) )
                                                                {
LABEL_509:
                                                                  SURFMEM::~SURFMEM((__int64)&v286);
                                                                  EXLATEOBJ::vAltUnlock(&v273);
                                                                  EXLATEOBJ::vAltUnlock(&v277);
                                                                  EXLATEOBJ::vAltUnlock((Gre::Base **)v274);
                                                                  EXLATEOBJ::vAltUnlock((Gre::Base **)&v282);
                                                                  EXLATEOBJ::vAltUnlock((Gre::Base **)&XlateObject);
                                                                  DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ(
                                                                    (DEVLOCKBLTOBJ *)v342,
                                                                    v228);
                                                                  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v300);
                                                                  goto LABEL_61;
                                                                }
                                                                v159 = (void (*)(void))(&stretch::apfnMirror)[v158];
                                                                if ( (char *)v159 == (char *)stretch::vStrMirror32 )
                                                                {
                                                                  stretch::vStrMirror32(
                                                                    v286,
                                                                    (struct SURFACE *)stretch::vStrMirror32);
                                                                }
                                                                else
                                                                {
                                                                  v159();
                                                                }
                                                                v134 = v286;
                                                                v253 = v286;
                                                              }
                                                            }
                                                          }
                                                          v293 = 0LL;
                                                          v294 = 0;
                                                          v295 = 0;
                                                          v290 = 0LL;
                                                          v291 = 0;
                                                          v292 = 0;
                                                          if ( !v280 )
                                                          {
                                                            goto LABEL_252;
                                                          }
                                                          LODWORD(iMode) = 0;
                                                          v326[1] = v345.right - v345.left;
                                                          LODWORD(pptl) = 0;
                                                          LODWORD(prcl) = 1;
                                                          v326[2] = v345.bottom - v345.top;
                                                          LODWORD(pptfx) = 0;
                                                          v326[3] = 0;
                                                          v328 = 0LL;
                                                          v200 = (__int64 *)*((_QWORD *)v285 + 472);
                                                          v326[0] = 6;
                                                          v327 = *v200;
                                                          v275 = (__int64)v200;
                                                          LODWORD(prclDest) = 0;
                                                          v201 = SURFMEM::bCreateDIB(
                                                                   (__int64)&v293,
                                                                   (__int64)v326,
                                                                   0LL,
                                                                   0LL,
                                                                   (__int64)prclDest,
                                                                   0LL,
                                                                   0LL,
                                                                   (__int64)pptfx,
                                                                   (__int64)prcl,
                                                                   (__int64)pptl,
                                                                   iMode) & inited;
                                                          if ( v201 )
                                                          {
                                                            if ( (a11 & 0x1000000) == 0 )
                                                            {
                                                              v329[1] = prclSrc.right - prclSrc.left;
                                                              LODWORD(iModea) = 0;
                                                              LODWORD(pptla) = 0;
                                                              LODWORD(prcla) = 1;
                                                              v329[2] = prclSrc.bottom - prclSrc.top;
                                                              LODWORD(pptfxa) = 0;
                                                              v329[3] = 0;
                                                              v331 = 0LL;
                                                              v202 = (__int64 *)*((_QWORD *)v285 + 472);
                                                              v329[0] = 6;
                                                              v330 = *v202;
                                                              LODWORD(prclDesta) = 0;
                                                              DIB = SURFMEM::bCreateDIB(
                                                                      (__int64)&v290,
                                                                      (__int64)v329,
                                                                      0LL,
                                                                      0LL,
                                                                      (__int64)prclDesta,
                                                                      0LL,
                                                                      0LL,
                                                                      (__int64)pptfxa,
                                                                      (__int64)prcla,
                                                                      (__int64)pptla,
                                                                      iModea);
                                                              v201 = DIB;
                                                              if ( DIB )
                                                              {
                                                                v289.x = prclSrc.left;
                                                                v280 = prclSrc.top;
                                                                v289.y = prclSrc.top;
                                                                if ( (int)LongLongToLong(0LL, &v272) < 0
                                                                  || (int)LongLongToLong(prclSrc.right - v203, &v272) < 0
                                                                  || (int)LongLongToLong(0LL, &v272) < 0
                                                                  || (int)LongLongToLong(
                                                                            prclSrc.bottom - (__int64)v280,
                                                                            &v272) < 0 )
                                                                {
                                                                  v227 = 87;
LABEL_508:
                                                                  EngSetLastError(v227);
                                                                  SURFMEM::~SURFMEM((__int64)&v290);
                                                                  SURFMEM::~SURFMEM((__int64)&v293);
                                                                  goto LABEL_509;
                                                                }
                                                                v207 = v205 - v206;
                                                                v208 = v204 - v280;
                                                                *(_QWORD *)&prclSrc.left = 0LL;
                                                                prclSrc.right = v207;
                                                                v209 = 0;
                                                                prclSrc.bottom = v208;
                                                                if ( v207 > 0
                                                                  && v208 > 0
                                                                  && v206 <= *((_DWORD *)v134 + 14)
                                                                  && v280 <= *((_DWORD *)v134 + 15) )
                                                                {
                                                                  v229 = (SURFOBJ *)(v290 + 24);
                                                                  if ( !v290 )
                                                                  {
                                                                    v229 = 0LL;
                                                                  }
                                                                  EngCopyBits(
                                                                    v229,
                                                                    (SURFOBJ *)((char *)v134 + 24),
                                                                    0LL,
                                                                    v107,
                                                                    &prclSrc,
                                                                    &v289);
                                                                  v208 = prclSrc.bottom;
                                                                  v207 = prclSrc.right;
                                                                  v209 = prclSrc.top;
                                                                }
                                                                v210 = (int *)v290;
                                                                v253 = (stretch *)v290;
                                                                v211 = *(XLATEOBJ **)(v290 + 80);
                                                                v299 = (XLATEOBJ *)((char *)v211
                                                                                  + *(_DWORD *)(v290 + 60)
                                                                                  * *(_DWORD *)(v290 + 88));
                                                                if ( v211 != v299 )
                                                                {
                                                                  v212 = prclSrc.left;
                                                                  v213 = 0;
                                                                  do
                                                                  {
                                                                    if ( v213 < v208 && v213 >= v209 )
                                                                    {
                                                                      v222 = v211;
                                                                      v281 = (XLATEOBJ *)((char *)v211 + 4 * v210[14]);
                                                                      v223 = 0;
                                                                      if ( v211 != v281 )
                                                                      {
                                                                        v224 = v281;
                                                                        do
                                                                        {
                                                                          if ( v223 < v207 && v223 >= v212 )
                                                                          {
                                                                            v222->iUniq |= 0xFF000000;
                                                                            v207 = prclSrc.right;
                                                                            v212 = prclSrc.left;
                                                                          }
                                                                          ++v223;
                                                                          v222 = (XLATEOBJ *)((char *)v222 + 4);
                                                                        }
                                                                        while ( v222 != v224 );
                                                                        v208 = prclSrc.bottom;
                                                                        v209 = prclSrc.top;
                                                                        v210 = (int *)v290;
                                                                      }
                                                                    }
                                                                    ++v213;
                                                                    v211 = (XLATEOBJ *)((char *)v211 + v210[22]);
                                                                  }
                                                                  while ( v211 != v299 );
                                                                  v253 = (stretch *)v210;
                                                                }
                                                                v201 = DIB;
                                                                HIBYTE(a11) |= 1u;
                                                                v281 = (XLATEOBJ *)((char *)v285 + 4552);
                                                              }
                                                            }
                                                            v214 = *(_DWORD **)(v293 + 72);
                                                            v215 = (unsigned __int64)*(unsigned int *)(v293 + 64) >> 2;
                                                            if ( v215 )
                                                            {
                                                              if ( ((unsigned __int8)v214 & 4) == 0 )
                                                              {
                                                                goto LABEL_470;
                                                              }
                                                              *v214 = 0;
                                                              if ( --v215 )
                                                              {
                                                                ++v214;
LABEL_470:
                                                                memset(v214, 0, 8 * (v215 >> 1));
                                                                if ( (v215 & 1) != 0 )
                                                                {
                                                                  v214[v215 - 1] = 0;
                                                                }
                                                              }
                                                            }
                                                          }
                                                          if ( v201 )
                                                          {
                                                            v216 = 3LL;
                                                            v217 = &v362;
                                                            do
                                                            {
                                                              EPOINTFIX::EPOINTFIX((EPOINTFIX *)v217++);
                                                              --v216;
                                                            }
                                                            while ( v216 );
                                                            LODWORD(pxlo) = v353 - 16 * v308.left;
                                                            HIDWORD(pxlo) = v354 - 16 * v308.top;
                                                            v362 = (POINTFIX)pxlo;
                                                            LODWORD(pxlo) = v355 - 16 * v308.left;
                                                            HIDWORD(pxlo) = v356 - 16 * v308.top;
                                                            v363 = pxlo;
                                                            LODWORD(pxlo) = v357 - 16 * v308.left;
                                                            HIDWORD(pxlo) = v358 - 16 * v308.top;
                                                            v364 = pxlo;
                                                            v218 = (SURFOBJ *)((char *)v253 + 24);
                                                            if ( !v253 )
                                                            {
                                                              v218 = 0LL;
                                                            }
                                                            v219 = (SURFOBJ *)(v293 + 24);
                                                            if ( !v293 )
                                                            {
                                                              v219 = 0LL;
                                                            }
                                                            EngPlgBlt(
                                                              v219,
                                                              v218,
                                                              0LL,
                                                              0LL,
                                                              v281,
                                                              0LL,
                                                              0LL,
                                                              &v362,
                                                              &prclSrc,
                                                              0LL,
                                                              3u);
                                                            v220 = (struct BLTINFO *)&v365;
                                                            v139 = *(_QWORD *)v259;
                                                            inited = EXLATEOBJ::bInitXlateObj(
                                                                       (Gre::Base *)&v282,
                                                                       0LL,
                                                                       0,
                                                                       v275,
                                                                       v317,
                                                                       0LL,
                                                                       v284,
                                                                       *(_DWORD *)(v300[122] + 184),
                                                                       *(_DWORD *)(v300[122] + 176),
                                                                       v271,
                                                                       0);
                                                            pxlo = v282;
                                                            *(_QWORD *)v254 = v293;
                                                            v281 = (XLATEOBJ *)((char *)v285 + 4552);
                                                            v221 = 3LL;
                                                            prclSrc.right = v345.right - v345.left;
                                                            prclSrc.bottom = v345.bottom - v345.top;
                                                            *(_QWORD *)&prclSrc.left = 0LL;
                                                            do
                                                            {
                                                              v220 = (struct BLTINFO *)((char *)v220 - 8);
                                                              vSrcCopyDummy(v220);
                                                              --v221;
                                                            }
                                                            while ( v221 );
                                                            v133 = v276;
                                                            v134 = *(stretch **)v254;
                                                            v138 = v298;
LABEL_252:
                                                            if ( inited )
                                                            {
                                                              ++*((_DWORD *)v138 + 23);
                                                              v140 = v333[0];
                                                              if ( v333[0][6] == v300[6]
                                                                || XDCOBJ::bRedirHooked((XDCOBJ *)v333, v137)
                                                                && (v140 = v333[0],
                                                                    v137 = v333[0][6],
                                                                    *(_QWORD *)(v137 + 3512) == v300[6]) )
                                                              {
                                                                if ( (*((_DWORD *)v140 + 9) & 0xE0) != 0 )
                                                                {
                                                                  v308 = v345;
                                                                  XDCOBJ::vAccumulateTight(
                                                                    (XDCOBJ *)v333,
                                                                    (struct ECLIPOBJ *)v137,
                                                                    (__m128i *)&v308);
                                                                }
                                                                v310 = 0;
                                                                v309 = (BLENDOBJ)a11;
                                                                v311 = v281;
                                                                v312 = v120;
                                                                v313 = v133;
                                                                if ( v345.right - v345.left == prclSrc.right
                                                                                             - prclSrc.left
                                                                  && v345.bottom - v345.top == prclSrc.bottom
                                                                                             - prclSrc.top )
                                                                {
                                                                  v309.BlendFunction.BlendFlags = BYTE1(a11) & 0xFE;
                                                                }
                                                                if ( (*((_DWORD *)v138 + 28) & 0x10000) != 0 )
                                                                {
                                                                  v141 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *))(v139 + 3248);
                                                                }
                                                                else
                                                                {
                                                                  v141 = EngAlphaBlend;
                                                                }
                                                                v142 = (struct _SURFOBJ *)((char *)v134 + 24);
                                                                if ( !v134 )
                                                                {
                                                                  v142 = 0LL;
                                                                }
                                                                v49 = (struct _SURFOBJ *)((char *)v138 + 24);
                                                                if ( v141 == EngAlphaBlend )
                                                                {
                                                                  v50 = EngAlphaBlend(
                                                                          v49,
                                                                          v142,
                                                                          &pco,
                                                                          pxlo,
                                                                          &v345,
                                                                          &prclSrc,
                                                                          &v309);
                                                                }
                                                                else if ( (char *)v141 == (char *)SpAlphaBlend )
                                                                {
                                                                  v50 = SpAlphaBlend(
                                                                          v49,
                                                                          v142,
                                                                          &pco,
                                                                          pxlo,
                                                                          &v345,
                                                                          &prclSrc,
                                                                          &v309);
                                                                }
                                                                else if ( (char *)v141 == (char *)MulAlphaBlend )
                                                                {
                                                                  v50 = MulAlphaBlend(
                                                                          v49,
                                                                          v142,
                                                                          &pco,
                                                                          pxlo,
                                                                          &v345,
                                                                          &prclSrc,
                                                                          &v309);
                                                                }
                                                                else
                                                                {
                                                                  v50 = ((__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *))v141)(
                                                                          v49,
                                                                          v142,
                                                                          &pco,
                                                                          pxlo,
                                                                          &v345,
                                                                          &prclSrc,
                                                                          &v309);
                                                                }
                                                                v15 = v50;
                                                                goto LABEL_67;
                                                              }
                                                              v160 = 87;
                                                            }
                                                            else
                                                            {
                                                              v160 = 6;
                                                            }
                                                            EngSetLastError(v160);
                                                            v15 = 0;
LABEL_67:
                                                            SURFMEM::~SURFMEM((__int64)&v290);
                                                            SURFMEM::~SURFMEM((__int64)&v293);
                                                            SURFMEM::~SURFMEM((__int64)&v286);
                                                            if ( v133 )
                                                            {
                                                              v52 = *((_DWORD *)v133 + 9);
                                                              if ( v52 >= 0 )
                                                              {
                                                                v190 = Gre::Base::Globals(v51);
                                                                v51 = (Gre::Base *)(32 * (*((int *)v133 + 9) + 134LL));
                                                                _InterlockedAdd(
                                                                  (volatile signed __int32 *)((char *)v190 + (_QWORD)v51),
                                                                  0xFFFFFFFF);
                                                                v107 = *(XLATEOBJ **)v274;
                                                                v120 = v277;
                                                              }
                                                              else if ( v52 == -1 )
                                                              {
                                                                FreeThreadBufferWithTag((__int64)v133);
                                                              }
                                                            }
                                                            if ( v120 )
                                                            {
                                                              v53 = *((_DWORD *)v120 + 9);
                                                              if ( v53 >= 0 )
                                                              {
                                                                v191 = Gre::Base::Globals(v51);
                                                                v51 = (Gre::Base *)(32 * (*((int *)v120 + 9) + 134LL));
                                                                _InterlockedAdd(
                                                                  (volatile signed __int32 *)((char *)v191 + (_QWORD)v51),
                                                                  0xFFFFFFFF);
                                                                v107 = *(XLATEOBJ **)v274;
                                                              }
                                                              else if ( v53 == -1 )
                                                              {
                                                                FreeThreadBufferWithTag((__int64)v120);
                                                              }
                                                            }
                                                            if ( v107 )
                                                            {
                                                              v54 = v107[1].cEntries;
                                                              if ( v54 >= 0 )
                                                              {
                                                                v192 = Gre::Base::Globals(v51);
                                                                v51 = (Gre::Base *)(32 * ((int)v107[1].cEntries + 134LL));
                                                                _InterlockedAdd(
                                                                  (volatile signed __int32 *)((char *)v192 + (_QWORD)v51),
                                                                  0xFFFFFFFF);
                                                              }
                                                              else if ( v54 == -1 )
                                                              {
                                                                FreeThreadBufferWithTag((__int64)v107);
                                                              }
                                                            }
                                                            v55 = v282;
                                                            if ( v282 )
                                                            {
                                                              v56 = v282[1].cEntries;
                                                              if ( v56 >= 0 )
                                                              {
                                                                v193 = Gre::Base::Globals(v51);
                                                                v51 = (Gre::Base *)(32 * ((int)v55[1].cEntries + 134LL));
                                                                _InterlockedAdd(
                                                                  (volatile signed __int32 *)((char *)v193 + (_QWORD)v51),
                                                                  0xFFFFFFFF);
                                                              }
                                                              else if ( v56 == -1 )
                                                              {
                                                                FreeThreadBufferWithTag((__int64)v282);
                                                              }
                                                            }
                                                            if ( XlateObject )
                                                            {
                                                              v57 = XlateObject[1].cEntries;
                                                              if ( v57 >= 0 )
                                                              {
                                                                _InterlockedAdd(
                                                                  (volatile signed __int32 *)Gre::Base::Globals(v51)
                                                                + 8 * (int)XlateObject[1].cEntries
                                                                + 1072,
                                                                  0xFFFFFFFF);
                                                              }
                                                              else if ( v57 == -1 )
                                                              {
                                                                FreeThreadBufferWithTag((__int64)XlateObject);
                                                              }
                                                            }
                                                            goto LABEL_87;
                                                          }
                                                          v227 = 8;
                                                          goto LABEL_508;
                                                        }
                                                        if ( v86 )
                                                        {
                                                          *(_QWORD *)v252 = *(_QWORD *)v258;
                                                          if ( !v38 || (*((_DWORD *)v276 + 19) & 0x200) != 0 )
                                                          {
                                                            v134 = *(stretch **)v258;
                                                            goto LABEL_247;
                                                          }
                                                          EXLATEOBJ::vAddToCache((Gre::Base *)&v273, v86, v38, v39, v39);
                                                        }
LABEL_246:
                                                        v134 = *(stretch **)v252;
LABEL_247:
                                                        v135 = 1;
                                                        goto LABEL_248;
                                                      }
                                                      v146 = Gre::Base::Globals((Gre::Base *)v122);
                                                      v134 = (stretch *)v108;
LABEL_388:
                                                      v133 = (struct Gre::Base::SESSION_GLOBALS *)((char *)v146 + 4552);
                                                      v276 = (struct Gre::Base::SESSION_GLOBALS *)((char *)v146 + 4552);
                                                      v273 = (struct Gre::Base::SESSION_GLOBALS *)((char *)v146 + 4552);
                                                      goto LABEL_247;
                                                    }
                                                    v122 = v108;
                                                    if ( (*(_DWORD *)(v86 + 24) & 0x800) != 0 )
                                                    {
                                                      v149 = *(_QWORD *)(v39 + 80);
                                                      if ( !v149 || v149 == *(_QWORD *)(v39 + 72) )
                                                      {
                                                        v146 = Gre::Base::Globals((Gre::Base *)v108);
                                                        v134 = *(stretch **)v257;
                                                        goto LABEL_388;
                                                      }
                                                    }
LABEL_438:
                                                    v108 = v122;
                                                    if ( !v86 )
                                                    {
                                                      v123 = v122;
                                                      *(_QWORD *)v252 = v122;
                                                      goto LABEL_241;
                                                    }
                                                    goto LABEL_225;
                                                  }
                                                  if ( v38 )
                                                  {
                                                    v122 = v108;
                                                    if ( (*(_DWORD *)(v38 + 24) & 0x800) == 0 )
                                                    {
                                                      goto LABEL_438;
                                                    }
                                                    v199 = *(_QWORD *)(v39 + 80);
                                                    if ( v199 )
                                                    {
                                                      if ( v199 != *(_QWORD *)(v39 + 72) )
                                                      {
                                                        goto LABEL_438;
                                                      }
                                                    }
                                                    v134 = (stretch *)v108;
                                                  }
                                                  else
                                                  {
                                                    v134 = (stretch *)v108;
                                                  }
                                                  v146 = Gre::Base::Globals((Gre::Base *)v122);
                                                  goto LABEL_388;
                                                }
                                                if ( v38 )
                                                {
                                                  *(_QWORD *)v257 = v108;
                                                  if ( v86 )
                                                  {
                                                    if ( (*((_DWORD *)v277 + 19) & 0x200) == 0 )
                                                    {
                                                      EXLATEOBJ::vAddToCache((Gre::Base *)&v277, v38, v86, v39, v39);
                                                      *(_QWORD *)v257 = v108;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    *(_QWORD *)v257 = v108;
                                                  }
                                                }
LABEL_222:
                                                v121 = 1;
                                                goto LABEL_223;
                                              }
                                              goto LABEL_272;
                                            }
                                            if ( v86 )
                                            {
                                              if ( (*(_DWORD *)(v86 + 24) & 0x800) == 0 )
                                              {
                                                goto LABEL_433;
                                              }
                                              v110 = *(_QWORD *)(v39 + 80);
                                              *(_QWORD *)v257 = v108;
                                              if ( v110 )
                                              {
                                                *(_QWORD *)v257 = v108;
                                                if ( v110 != *(_QWORD *)(v39 + 72) )
                                                {
                                                  goto LABEL_433;
                                                }
                                              }
                                            }
                                            else
                                            {
                                              *(_QWORD *)v257 = v108;
                                            }
LABEL_272:
                                            v145 = Gre::Base::Globals((Gre::Base *)v110);
LABEL_273:
                                            v120 = (struct Gre::Base::SESSION_GLOBALS *)((char *)v145 + 4552);
                                            v277 = (struct Gre::Base::SESSION_GLOBALS *)((char *)v145 + 4552);
                                            goto LABEL_222;
                                          }
                                          if ( v83 )
                                          {
                                            v256 = v281;
                                            if ( !v86 || (*(_DWORD *)(*(_QWORD *)v274 + 76LL) & 0x200) != 0 )
                                            {
                                              v108 = v281;
                                              goto LABEL_197;
                                            }
                                            EXLATEOBJ::vAddToCache((Gre::Base *)v274, v83, v86, v84, v84);
                                          }
LABEL_196:
                                          v108 = v256;
LABEL_197:
                                          v109 = 1;
                                          goto LABEL_198;
                                        }
                                        v144 = Gre::Base::Globals(v96);
                                        v108 = (XLATEOBJ *)v77;
LABEL_386:
                                        v107 = (XLATEOBJ *)((char *)v144 + 4552);
                                        *(_QWORD *)v274 = (char *)v144 + 4552;
                                        goto LABEL_197;
                                      }
                                      v96 = v77;
                                      if ( (*(_DWORD *)(v83 + 24) & 0x800) != 0 )
                                      {
                                        v148 = *(_QWORD *)(v84 + 80);
                                        if ( !v148 || v148 == *(_QWORD *)(v84 + 72) )
                                        {
                                          v144 = Gre::Base::Globals(v77);
                                          v108 = (XLATEOBJ *)v249;
                                          goto LABEL_386;
                                        }
                                      }
LABEL_428:
                                      v77 = v96;
                                      if ( !v83 )
                                      {
                                        v97 = (XLATEOBJ *)v96;
                                        v256 = (XLATEOBJ *)v96;
                                        goto LABEL_191;
                                      }
                                      goto LABEL_175;
                                    }
                                    if ( v86 )
                                    {
                                      v96 = v77;
                                      if ( (*(_DWORD *)(v86 + 24) & 0x800) == 0 )
                                      {
                                        goto LABEL_428;
                                      }
                                      v198 = *(_QWORD *)(v84 + 80);
                                      if ( v198 )
                                      {
                                        if ( v198 != *(_QWORD *)(v84 + 72) )
                                        {
                                          goto LABEL_428;
                                        }
                                      }
                                      v108 = (XLATEOBJ *)v77;
                                    }
                                    else
                                    {
                                      v108 = (XLATEOBJ *)v77;
                                    }
                                    v144 = Gre::Base::Globals(v96);
                                    goto LABEL_386;
                                  }
                                  if ( v83 )
                                  {
                                    v249 = v77;
                                    if ( v38 )
                                    {
                                      v39 = v284;
                                      if ( (XlateObject[3].flXlate & 0x200) == 0 )
                                      {
                                        EXLATEOBJ::vAddToCache((Gre::Base *)&XlateObject, v83, v38, v84, v284);
                                        v249 = v77;
                                      }
                                      goto LABEL_172;
                                    }
                                    v249 = v77;
                                  }
                                  v39 = v284;
LABEL_172:
                                  v243 = 1;
                                  goto LABEL_173;
                                }
                                goto LABEL_265;
                              }
                              if ( (*(_DWORD *)(v83 + 24) & 0x800) != 0 )
                              {
                                v147 = *(_QWORD *)(v39 + 80);
                                if ( !v147 || (v77 = v273, v147 == *(_QWORD *)(v39 + 72)) )
                                {
                                  v143 = Gre::Base::Globals((Gre::Base *)v87);
                                  v77 = v273;
                                  v249 = v273;
                                  goto LABEL_266;
                                }
                              }
LABEL_423:
                              v273 = v77;
                              if ( !v83 )
                              {
                                goto LABEL_168;
                              }
                              goto LABEL_152;
                            }
                            if ( v38 )
                            {
                              if ( (*(_DWORD *)(v38 + 24) & 0x800) == 0 )
                              {
                                goto LABEL_423;
                              }
                              v87 = *(_QWORD *)(v39 + 80);
                              v77 = v273;
                              v249 = v273;
                              if ( v87 )
                              {
                                v249 = v273;
                                if ( v87 != *(_QWORD *)(v39 + 72) )
                                {
                                  goto LABEL_423;
                                }
                              }
                            }
                            else
                            {
                              v249 = v77;
                            }
LABEL_265:
                            v143 = Gre::Base::Globals((Gre::Base *)v87);
LABEL_266:
                            XlateObject = (XLATEOBJ *)((char *)v143 + 4552);
                            goto LABEL_172;
                          }
                        }
                        v58 = 87;
                      }
                      else
                      {
                        v58 = 6;
                      }
                      EngSetLastError(v58);
                      v15 = 0;
LABEL_87:
                      DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v342, v35);
LABEL_88:
                      if ( v307 )
                      {
                        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v300);
                      }
                      v300 = 0LL;
                      PopThreadGuardedObject((__int64)v306);
                      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v300);
                      PopThreadGuardedObject((__int64)v305);
                      goto LABEL_91;
                    }
                  }
                  else
                  {
                    v42 = *((_QWORD *)v40 + 533);
                  }
                  v41 = v42;
                  if ( v42 )
                  {
                    goto LABEL_51;
                  }
                }
              }
              v15 = 1;
              goto LABEL_87;
            }
            v59 = v30;
            v345.top = v345.bottom;
            v30 = v345.bottom;
          }
          v345.bottom = v59;
          goto LABEL_41;
        }
      }
      EngSetLastError(6u);
      MAPIDCOBJ::~MAPIDCOBJ((MAPIDCOBJ *)v333);
      return 0LL;
    }
LABEL_451:
    EngSetLastError(0x57u);
    return 0LL;
  }
  return 1LL;
}
