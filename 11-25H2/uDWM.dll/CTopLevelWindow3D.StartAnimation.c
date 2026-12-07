/*
 * XREFs of ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 * Callers:
 *     ?BeginDestroySprite@CTopLevelWindow3D@@QEAAJPEA_N@Z
 *     ?OnIsInWindowMoveUpdated@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?OnOffsetUpdated@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?OnWindowSizeUpdated@CTopLevelWindow3D@@QEAAXXZ
 *     ?OnWindowStyleUpdated@CTopLevelWindow3D@@QEAAJXZ
 *     ?ShowWindow@CTopLevelWindow3D@@QEAAJ_N0@Z
 *     ?StartAnimationForCrossDisplaysMoveDuringModeChange@CTopLevelWindow3D@@QEAAJXZ
 *     ?StartAnimationForMoveResizeTransition@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@AEBUtagRECT@@@Z
 *     ?StartDelayHideAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?StartGrowAnimationForThumbnail@CTopLevelWindow3D@@QEAAJXZ
 *     ?StartHideAnimation@UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAAXUUnloadDelegate@345@@Z
 *     ?StartMinimizeAnimationForDisplayChange@CTopLevelWindow3D@@QEAAJXZ
 *     ?StartShowAnimation@UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?StartShrinkAnimationForThumbnail@CTopLevelWindow3D@@QEAAJMUtagPOINT@@@Z
 *     ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 * Callees:
 *     ??$TopLevelWindow3D_StartAnimation@AEAW4WindowAnimationType@CTopLevelWindow3D@@@UDwmTrace@@SAXAEAW4WindowAnimationType@CTopLevelWindow3D@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333333333AEBU?$_tlgWrapperByVal@$07@@444@Z
 *     ??0CTimelineBase@@QEAA@NNNW4InterpolationMode@@@Z
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AdjustMinimizeInitialPositionIfNeeded@CDisplayModeChangeAnimationHelper@@SAXPEBVCDWMDisplaySet@@AEBUD2D_POINTANDSIZE_F@@AEBUD2D_POINT_2F@@PEAU4@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?CheckAnyPreference@CDesktopManager@@SA_NK@Z
 *     ?ConvertTimingFunctionToInterpolationParameters@CTopLevelWindow3D@@AEAA?AUInterpolationParameters@@PEAUTA_TIMINGFUNCTION@@@Z
 *     ?CreateTimelineForTransform@CTopLevelWindow3D@@AEAAJW4WindowTransformAttribute@1@MMMAEBUInterpolationParameters@@@Z
 *     ?EnsureSecondaryWindowRepresentation@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?GetAnimationIds@CTopLevelWindow3D@@AEAAJW4WindowAnimationType@1@PEAH1@Z
 *     ?GetFinalMinRect@CTopLevelWindow3D@@SAXPEAUtagRECT@@MPEAUD2D_POINTANDSIZE_F@@@Z
 *     ?GetRelativeWindowRect@CSecondaryWindowRepresentation@@QEBA?AUtagRECT@@XZ
 *     ?GetScenarioGuid@CTopLevelWindow3D@@AEAAXW4WindowAnimationType@1@PEAU_GUID@@@Z
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     ?GetWindowAnimationSettings@CDesktopManager@@SAAEBUWindowAnimationSettings@1@XZ
 *     ?IsTransformSupported@CTopLevelWindow3D@@AEAA_NW4TA_TRANSFORM_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnZOrderUpdated@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?RegisterForGlobalTimeChangeNotification@CDesktopManager@@SAJPEAVCVisual@@@Z
 *     ?reset@?$com_ptr_t@UICompositionGraphicsDevice@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Restart@CTimelineBase@@QEAAXN@Z
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     ?TopLevelWindow3D_StartAnimationCompleted@UDwmTrace@@SAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     McTemplateU0qp_EtwEventWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

__int64 __fastcall CTopLevelWindow3D::StartAnimation(__int64 a1, unsigned int a2)
{
  void *v3; // r12
  float v5; // xmm9_4
  float v6; // xmm11_4
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rax
  int AnimationIds; // eax
  signed __int32 ThemeAnimationTransform; // ebx
  __int64 v13; // r15
  int v14; // r10d
  int v15; // edx
  LONG left; // ebx
  LONG top; // r14d
  unsigned int v18; // r11d
  int v19; // ecx
  unsigned int v20; // eax
  __int64 v21; // r10
  __m128i v22; // xmm5
  __m128i v23; // xmm7
  unsigned int v24; // eax
  int v25; // r8d
  int v26; // ecx
  int v27; // edx
  unsigned int v28; // xmm5_4
  __m128i v29; // xmm10
  unsigned int v30; // eax
  int v31; // ecx
  float v32; // xmm7_4
  __m128i v33; // xmm8
  __m128i v34; // xmm6
  __m128i v35; // xmm12
  unsigned int v36; // eax
  int v37; // ecx
  unsigned __int32 v38; // xmm6_4
  __m128i v39; // xmm13
  int v40; // eax
  unsigned __int32 v41; // xmm12_4
  unsigned __int32 v42; // xmm13_4
  float v43; // xmm15_4
  float v44; // xmm10_4
  float v45; // xmm8_4
  __m128i v46; // xmm2
  int v47; // eax
  __m128i v48; // xmm2
  __m128i v49; // xmm1
  LONG v50; // eax
  float v51; // xmm1_4
  LONG bottom; // ecx
  int v53; // eax
  int v54; // ecx
  float v55; // xmm1_4
  float v56; // xmm1_4
  int v57; // eax
  __int64 v58; // rcx
  __int64 Theme; // rax
  unsigned int v60; // r14d
  __int64 v61; // rax
  const struct std::nothrow_t *v62; // rdx
  unsigned int v63; // ebx
  int v64; // r15d
  float *v65; // rsi
  __int64 v66; // rax
  __int64 v67; // rcx
  const struct std::nothrow_t *v68; // rdx
  float v69; // xmm7_4
  __int64 v70; // rax
  unsigned int v71; // ebx
  __int64 v72; // rax
  __int64 v73; // rax
  __m128i v74; // xmm6
  __int128 v75; // xmm0
  __int64 v76; // xmm1_8
  const struct std::nothrow_t *v77; // rdx
  unsigned int v78; // ecx
  int v79; // eax
  int v80; // eax
  float v81; // xmm2_4
  float v82; // xmm0_4
  float v83; // xmm1_4
  float v84; // xmm5_4
  float v85; // xmm12_4
  float v86; // xmm6_4
  float v87; // xmm13_4
  float v88; // xmm3_4
  int v89; // ecx
  CTimelineBase *v90; // rcx
  __int64 v91; // rcx
  unsigned int v92; // eax
  const struct std::nothrow_t *v93; // rdx
  int v95; // eax
  __int64 v96; // rcx
  double v97; // xmm1_8
  __int64 v98; // rdx
  double v99; // xmm0_8
  CBaseObject *v100; // rax
  _QWORD *v101; // r9
  unsigned int v102; // r14d
  bool v103; // zf
  float x; // xmm3_4
  float v105; // xmm6_4
  float v106; // xmm12_4
  float y; // xmm13_4
  char v108; // r14
  float v109; // xmm0_4
  DWORD v110; // r9d
  int v111; // eax
  __int64 v112; // rcx
  __int64 v113; // r8
  __int64 v114; // r9
  int v115; // eax
  __int64 v116; // rcx
  __int64 v117; // r8
  __int64 v118; // r9
  __m128i v119; // xmm6
  unsigned int v120; // eax
  __m128i v121; // xmm12
  unsigned int v122; // eax
  __m128i v123; // xmm13
  int v124; // eax
  float v125; // xmm1_4
  float v126; // xmm3_4
  float v127; // xmm0_4
  float v128; // xmm2_4
  float v129; // xmm3_4
  float v130; // xmm0_4
  float v131; // xmm3_4
  float v132; // xmm1_4
  float v133; // xmm0_4
  float v134; // xmm2_4
  double v135; // xmm0_8
  int v136; // eax
  float v137; // xmm3_4
  float v138; // xmm0_4
  __m128i v139; // xmm2
  int v140; // edx
  float v141; // xmm6_4
  int v142; // r8d
  float v143; // xmm3_4
  float v144; // xmm7_4
  double v145; // xmm1_8
  unsigned int v146; // [rsp+28h] [rbp-F0h]
  void *v147; // [rsp+30h] [rbp-E8h]
  void *v148; // [rsp+30h] [rbp-E8h]
  unsigned int v149; // [rsp+98h] [rbp-80h] BYREF
  unsigned int v150; // [rsp+9Ch] [rbp-7Ch]
  unsigned int v151; // [rsp+A0h] [rbp-78h] BYREF
  _BYTE v152[40]; // [rsp+A8h] [rbp-70h] BYREF
  FLOAT v153; // [rsp+D0h] [rbp-48h]
  FLOAT v154; // [rsp+D4h] [rbp-44h]
  unsigned int v155; // [rsp+D8h] [rbp-40h] BYREF
  unsigned int v156; // [rsp+DCh] [rbp-3Ch] BYREF
  float v157; // [rsp+E0h] [rbp-38h]
  unsigned __int32 v158; // [rsp+E4h] [rbp-34h]
  float v159; // [rsp+E8h] [rbp-30h] BYREF
  unsigned __int32 v160; // [rsp+ECh] [rbp-2Ch] BYREF
  float v161; // [rsp+F0h] [rbp-28h] BYREF
  float v162; // [rsp+F4h] [rbp-24h] BYREF
  float v163; // [rsp+F8h] [rbp-20h] BYREF
  float v164; // [rsp+FCh] [rbp-1Ch] BYREF
  unsigned __int32 v165; // [rsp+100h] [rbp-18h] BYREF
  float v166; // [rsp+104h] [rbp-14h] BYREF
  float v167; // [rsp+108h] [rbp-10h] BYREF
  unsigned __int64 v168; // [rsp+110h] [rbp-8h] BYREF
  unsigned __int32 v169; // [rsp+118h] [rbp+0h]
  float v170; // [rsp+11Ch] [rbp+4h]
  unsigned int v171; // [rsp+120h] [rbp+8h] BYREF
  float v172; // [rsp+124h] [rbp+Ch]
  unsigned int v173; // [rsp+128h] [rbp+10h]
  struct D2D_POINT_2F v174; // [rsp+130h] [rbp+18h] BYREF
  struct tagRECT v175; // [rsp+138h] [rbp+20h] BYREF
  struct tagRECT v176; // [rsp+148h] [rbp+30h] BYREF
  unsigned __int32 v177; // [rsp+158h] [rbp+40h]
  __int64 v178; // [rsp+160h] [rbp+48h] BYREF
  __int64 v179; // [rsp+168h] [rbp+50h] BYREF
  struct D2D_POINT_2F v180; // [rsp+170h] [rbp+58h] BYREF
  _BYTE v181[40]; // [rsp+178h] [rbp+60h] BYREF
  GUID v182; // [rsp+1A0h] [rbp+88h] BYREF

  v156 = 0;
  v155 = 0;
  v3 = 0LL;
  v171 = 0;
  v149 = 0;
  v5 = 0.0;
  *(_BYTE *)(a1 + 568) = 0;
  v6 = 0.0;
  v151 = a2;
  if ( !(unsigned __int8)CDesktopManager::CheckAnyPreference(0x10u) )
  {
    v8 = a1 + 288;
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McTemplateU0qp_EtwEventWriteTransfer(v7, &UdwmAnimation_Start, a2, *(_QWORD *)(*(_QWORD *)v8 + 40LL));
    }
    UDwmTrace::TopLevelWindow3D_StartAnimation<enum CTopLevelWindow3D::WindowAnimationType &>((int *)&v151);
    v182 = 0LL;
    CTopLevelWindow3D::GetScenarioGuid(v9, a2, &v182);
    v10 = *(_QWORD *)&v182.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v182.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    {
      v10 = *(_QWORD *)v182.Data4 - *(_QWORD *)GUID_NULL.Data4;
    }
    if ( v10 )
    {
      wil::com_ptr_t<Windows::UI::Composition::ICompositionGraphicsDevice,wil::err_returncode_policy>::reset((__int64 *)(a1 + 328));
      if ( (int)DCompositionCreateAnimationStats(a1 + 328) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 328) + 24LL))(*(_QWORD *)(a1 + 328), 0LL);
      }
    }
    *(_BYTE *)(*(_QWORD *)v8 + 739LL) &= ~8u;
    *(_DWORD *)(a1 + 336) = a2;
    *(_OWORD *)(a1 + 256) = 0LL;
    AnimationIds = CTopLevelWindow3D::EnsureSecondaryWindowRepresentation((CWindowData **)a1, 1u);
    ThemeAnimationTransform = AnimationIds;
    if ( AnimationIds < 0 )
    {
      v146 = 1360;
      goto LABEL_151;
    }
    v13 = *(_QWORD *)(a1 + 296);
    CSecondaryWindowRepresentation::GetRelativeWindowRect((CSecondaryWindowRepresentation *)v13, &v175);
    v14 = *(_DWORD *)(a1 + 272);
    v15 = *(_DWORD *)(a1 + 276);
    left = v175.left;
    top = v175.top;
    v18 = *(_DWORD *)(a1 + 336);
    v19 = *(_DWORD *)(a1 + 280) - v14;
    v20 = v14 + v175.left;
    v21 = *(_QWORD *)v8;
    v22 = _mm_cvtsi32_si128(v20);
    v23 = _mm_cvtsi32_si128(v15 + v175.top);
    v24 = 0;
    if ( v19 >= 0 )
    {
      v24 = v19;
    }
    v25 = *(_DWORD *)(v21 + 52);
    v26 = *(_DWORD *)(a1 + 284) - v15;
    v27 = *(_DWORD *)(v21 + 48);
    v28 = _mm_cvtepi32_ps(v22).m128_u32[0];
    v29 = _mm_cvtsi32_si128(v24);
    v30 = 0;
    if ( v26 >= 0 )
    {
      v30 = v26;
    }
    v150 = v28;
    v31 = *(_DWORD *)(v21 + 56) - v27;
    v182.Data1 = v28;
    LODWORD(v32) = _mm_cvtepi32_ps(v23).m128_u32[0];
    v33 = _mm_cvtsi32_si128(v30);
    v34 = _mm_cvtsi32_si128(v27 + v175.left);
    v35 = _mm_cvtsi32_si128(v25 + v175.top);
    v36 = 0;
    if ( v31 >= 0 )
    {
      v36 = v31;
    }
    v157 = v32;
    v37 = *(_DWORD *)(v21 + 60) - v25;
    *(float *)&v182.Data2 = v32;
    v38 = _mm_cvtepi32_ps(v34).m128_u32[0];
    v39 = _mm_cvtsi32_si128(v36);
    v40 = 0;
    if ( v37 >= 0 )
    {
      v40 = v37;
    }
    v154 = *(float *)&v38;
    v41 = _mm_cvtepi32_ps(v35).m128_u32[0];
    v168 = __PAIR64__(v41, v38);
    v153 = *(float *)&v41;
    v42 = _mm_cvtepi32_ps(v39).m128_u32[0];
    v43 = (float)v40;
    v158 = v42;
    v170 = (float)v40;
    v169 = v42;
    LODWORD(v44) = _mm_cvtepi32_ps(v29).m128_u32[0];
    LODWORD(v45) = _mm_cvtepi32_ps(v33).m128_u32[0];
    *(float *)v182.Data4 = v44;
    *(float *)&v182.Data4[4] = v45;
    if ( v18 - 10 > 1 )
    {
      *(_DWORD *)(a1 + 476) = 0;
      v56 = 0.0;
    }
    else
    {
      CSecondaryWindowRepresentation::GetRelativeWindowRect((CSecondaryWindowRepresentation *)v13, &v176);
      v46 = *(__m128i *)(v13 + 88);
      v47 = _mm_cvtsi128_si32(v46);
      v48 = _mm_srli_si128(v46, 8);
      v49 = _mm_cvtsi32_si128(-v47);
      v50 = 0;
      LODWORD(v51) = _mm_cvtepi32_ps(v49).m128_u32[0];
      if ( v176.right - v176.left >= 0 )
      {
        v50 = v176.right - v176.left;
      }
      bottom = v176.bottom;
      *(float *)(a1 + 476) = v51 / (float)v50;
      v53 = 0;
      v54 = bottom - v176.top;
      v55 = (float)-_mm_cvtsi128_si32(v48);
      if ( v54 >= 0 )
      {
        v53 = v54;
      }
      v56 = v55 / (float)v53;
    }
    *(float *)(a1 + 480) = v56;
    v57 = 274452;
    *(_DWORD *)(a1 + 484) = 0;
    if ( v18 <= 0x12 && _bittest(&v57, v18) )
    {
      v32 = *(float *)(a1 + 576);
      v44 = *(float *)(a1 + 580);
      v45 = *(float *)(a1 + 584);
      v119 = _mm_cvtsi32_si128(left + *(_DWORD *)(v21 + 48));
      v120 = top + *(_DWORD *)(v21 + 52);
      v150 = *(unsigned int *)(a1 + 572);
      v182.Data1 = v150;
      v38 = _mm_cvtepi32_ps(v119).m128_u32[0];
      v121 = _mm_cvtsi32_si128(v120);
      v122 = 0;
      if ( v175.right - left >= 0 )
      {
        v122 = v175.right - left;
      }
      v157 = v32;
      *(float *)&v182.Data2 = v32;
      v41 = _mm_cvtepi32_ps(v121).m128_u32[0];
      v123 = _mm_cvtsi32_si128(v122);
      v124 = 0;
      if ( v175.bottom - top >= 0 )
      {
        v124 = v175.bottom - top;
      }
      *(float *)v182.Data4 = v44;
      v103 = (*(_BYTE *)(v21 + 742) & 1) == 0;
      v42 = _mm_cvtepi32_ps(v123).m128_u32[0];
      v43 = (float)v124;
      *(float *)&v182.Data4[4] = v45;
      v170 = (float)v124;
      v154 = *(float *)&v38;
      v168 = __PAIR64__(v41, v38);
      v153 = *(float *)&v41;
      v158 = v42;
      v169 = v42;
      if ( !v103 )
      {
        *(_BYTE *)(a1 + 608) = 1;
      }
      if ( COERCE_FLOAT(LODWORD(v45) & _xmm) < 0.001 || COERCE_FLOAT(LODWORD(v43) & _xmm) < 0.001 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
      }
      else if ( (*(_BYTE *)(v21 + 742) & 1) == 0 )
      {
        v125 = *(float *)&v42 / v43;
        if ( (float)(*(float *)&v42 / v43) <= (float)(v44 / v45) )
        {
          v45 = (float)((float)((float)(1.0 / v125) * v44) - v45) + v45;
          *(float *)&v182.Data4[4] = v45;
        }
        else
        {
          v44 = (float)((float)(v45 * v125) - v44) + v44;
          *(float *)v182.Data4 = v44;
        }
      }
    }
    if ( ((*(_DWORD *)(a1 + 336) - 3) & 0xFFFFFFFD) != 0 )
    {
LABEL_27:
      v58 = *(unsigned int *)(a1 + 336);
      if ( (unsigned int)(v58 - 7) > 2 )
      {
        if ( (unsigned int)(v58 - 16) > 1 )
        {
          AnimationIds = CTopLevelWindow3D::GetAnimationIds(v58, v58, &v156, &v155);
          ThemeAnimationTransform = AnimationIds;
          if ( AnimationIds < 0 )
          {
            v146 = 1536;
          }
          else
          {
            Theme = CDesktopManager::GetTheme(3);
            LODWORD(v147) = 4;
            AnimationIds = GetThemeAnimationProperty(
                             Theme,
                             v156,
                             v155,
                             1LL,
                             (__int64)&v171,
                             (__int64)v147,
                             (__int64)&v149);
            ThemeAnimationTransform = AnimationIds;
            if ( AnimationIds >= 0 )
            {
              v60 = 0;
              v173 = v150;
              v177 = v38;
              v172 = v32;
              while ( 1 )
              {
                v3 = 0LL;
                v151 = v60;
                if ( v60 >= v171 )
                {
                  goto LABEL_62;
                }
                v61 = CDesktopManager::GetTheme(3);
                LODWORD(v148) = 0;
                if ( (unsigned int)GetThemeAnimationTransform(v61, v156, v155, v60, 0LL, (__int64)v148, (__int64)&v149) == -2147024662 )
                {
                  break;
                }
LABEL_58:
                ++v60;
              }
              v63 = v149;
              memset(v152, 0, sizeof(v152));
              v64 = 0;
              v65 = (float *)operator new[](v149, v62);
              v66 = CDesktopManager::GetTheme(3);
              LODWORD(v148) = v63;
              ThemeAnimationTransform = GetThemeAnimationTransform(
                                          v66,
                                          v156,
                                          v155,
                                          v60,
                                          (__int64)v65,
                                          (__int64)v148,
                                          (__int64)&v149);
              if ( ThemeAnimationTransform < 0 )
              {
                v92 = 1567;
                goto LABEL_67;
              }
              if ( !CTopLevelWindow3D::IsTransformSupported(v67, *(_DWORD *)v65) )
              {
LABEL_57:
                CDisplayBlackCurtainAnimatedVisual::operator delete(v65, v68);
                goto LABEL_58;
              }
              v69 = (float)*((int *)v65 + 3) / 1000.0;
              v70 = CDesktopManager::GetTheme(4);
              if ( (unsigned int)GetThemeTimingFunction(v70, *((unsigned int *)v65 + 1), 0LL, 0LL, (__int64)&v149) == -2147024662 )
              {
                v71 = v149;
                v3 = operator new[](v149, v68);
                v72 = CDesktopManager::GetTheme(4);
                ThemeAnimationTransform = GetThemeTimingFunction(
                                            v72,
                                            *((unsigned int *)v65 + 1),
                                            (__int64)v3,
                                            v71,
                                            (__int64)&v149);
                if ( ThemeAnimationTransform < 0 )
                {
                  v92 = 1586;
                  goto LABEL_67;
                }
                v73 = CTopLevelWindow3D::ConvertTimingFunctionToInterpolationParameters(a1, (__int64)v181, (__int64)v3);
                v75 = *(_OWORD *)(v73 + 16);
                v76 = *(_QWORD *)(v73 + 32);
                *(_OWORD *)v152 = *(_OWORD *)v73;
                v74 = *(__m128i *)v152;
                *(_OWORD *)&v152[16] = v75;
                *(_QWORD *)&v152[32] = v76;
                CDisplayBlackCurtainAnimatedVisual::operator delete(v3, v77);
                v64 = _mm_cvtsi128_si32(v74);
                v3 = 0LL;
                v38 = LODWORD(v154);
              }
              if ( *(_DWORD *)v65 )
              {
                if ( *(_DWORD *)v65 == 1 )
                {
                  v78 = *(_DWORD *)(a1 + 336);
                  if ( ((v78 - 3) & 0xFFFFFFFD) == 0 )
                  {
                    ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                                a1,
                                                6,
                                                v69,
                                                v65[7],
                                                v65[5],
                                                (__int64)v152);
                    if ( ThemeAnimationTransform < 0 )
                    {
                      v92 = 1771;
                      goto LABEL_67;
                    }
                    ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                                a1,
                                                7,
                                                v69,
                                                v65[8],
                                                v65[6],
                                                (__int64)v152);
                    if ( ThemeAnimationTransform < 0 )
                    {
                      v92 = 1777;
                      goto LABEL_67;
                    }
                    goto LABEL_56;
                  }
                  v79 = *((_DWORD *)v65 + 4);
                  if ( (v79 & 1) == 0 )
                  {
                    if ( *(float *)&v42 > 0.0 && v43 > 0.0 )
                    {
                      if ( v78 == 2 )
                      {
                        v128 = v65[7];
                        v131 = fmaxf(v128, v44 / *(float *)&v42);
                        v132 = fmaxf(v65[8], v45 / v43);
                        v130 = fminf(v131, v132);
                        v129 = fmaxf(v131, v132);
                      }
                      else
                      {
                        if ( v78 != 4 )
                        {
                          goto LABEL_47;
                        }
                        v128 = v65[7];
                        v129 = fminf(fminf(v128, v44 / *(float *)&v42), fminf(v65[8], v45 / v43));
                        v130 = v129;
                      }
                      v133 = v130 - v65[5];
                      v134 = v128 - v65[5];
                      v65[7] = v129;
                      v65[8] = v129;
                      v69 = fmaxf(0.0, (float)(v133 * v69) / v134);
                    }
LABEL_47:
                    if ( (v79 & 4) == 0 )
                    {
LABEL_54:
                      ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                                  a1,
                                                  6,
                                                  v69,
                                                  v65[7],
                                                  v65[5],
                                                  (__int64)v152);
                      if ( ThemeAnimationTransform < 0 )
                      {
                        v92 = 1948;
                        goto LABEL_67;
                      }
                      ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                                  a1,
                                                  7,
                                                  v69,
                                                  v65[8],
                                                  v65[6],
                                                  (__int64)v152);
                      if ( ThemeAnimationTransform < 0 )
                      {
                        v92 = 1949;
                        goto LABEL_67;
                      }
                      goto LABEL_56;
                    }
                    v80 = *(_DWORD *)(a1 + 336);
                    v81 = 1.0 - v65[10];
                    v82 = 1.0 - v65[9];
                    v83 = *(float *)&v41 - v157;
                    v84 = (float)((float)(1.0 - v65[7]) * (float)(v82 * v44))
                        + (float)(*(float *)&v38 - *(float *)&v150);
                    v85 = (float)((float)(1.0 - v65[8]) * (float)(v81 * v45)) + (float)(*(float *)&v41 - v157);
                    v86 = (float)((float)(1.0 - v65[5]) * (float)(v82 * *(float *)&v42))
                        + (float)(*(float *)&v38 - *(float *)&v150);
                    v87 = (float)((float)(1.0 - v65[6]) * (float)(v81 * v43)) + v83;
                    if ( v80 == 10 )
                    {
                      v69 = FLOAT_0_25;
                    }
                    else
                    {
                      if ( v80 != 11 )
                      {
                        goto LABEL_51;
                      }
                      v69 = FLOAT_0_167;
                    }
                    *(_OWORD *)v152 = xmmword_18010E5A0;
                    *(_QWORD *)&v152[32] = 0x3FF0000000000000LL;
                    *(_OWORD *)&v152[16] = xmmword_18010E5B0;
LABEL_51:
                    ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                                a1,
                                                0,
                                                v69,
                                                v84,
                                                v86,
                                                (__int64)v152);
                    if ( ThemeAnimationTransform < 0 )
                    {
                      v92 = 1943;
                      goto LABEL_67;
                    }
                    ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                                a1,
                                                1,
                                                v69,
                                                v85,
                                                v87,
                                                (__int64)v152);
                    if ( ThemeAnimationTransform < 0 )
                    {
                      v92 = 1944;
                      goto LABEL_67;
                    }
                    v42 = v158;
                    v41 = LODWORD(v153);
                    goto LABEL_54;
                  }
                  if ( v78 > 0x12 || (v111 = 274452, !_bittest(&v111, v78)) )
                  {
                    ThemeAnimationTransform = -2147024809;
                    v92 = 1873;
                    goto LABEL_67;
                  }
                  *(_BYTE *)(a1 + 568) = 1;
                  v69 = *((float *)CDesktopManager::GetWindowAnimationSettings() + 11);
                  ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                              a1,
                                              6,
                                              v69,
                                              v44 / *(float *)&v42,
                                              1.0,
                                              (__int64)v152);
                  if ( ThemeAnimationTransform < 0 )
                  {
                    v92 = 1828;
                    goto LABEL_67;
                  }
                  ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                              a1,
                                              7,
                                              v69,
                                              v45 / v43,
                                              1.0,
                                              (__int64)v152);
                  if ( ThemeAnimationTransform < 0 )
                  {
                    v92 = 1834;
                    goto LABEL_67;
                  }
                  ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                              a1,
                                              12,
                                              v69,
                                              0.0,
                                              1.0,
                                              (__int64)v152);
                  if ( ThemeAnimationTransform < 0 )
                  {
                    v92 = 1841;
                    goto LABEL_67;
                  }
                  ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                              a1,
                                              13,
                                              v69,
                                              0.0,
                                              1.0,
                                              (__int64)v152);
                  if ( ThemeAnimationTransform < 0 )
                  {
                    v92 = 1847;
                    goto LABEL_67;
                  }
                  if ( (unsigned int)dword_18012F130 > 4 && tlgKeywordOn((__int64)&dword_18012F130, 3LL) )
                  {
                    v178 = *(_QWORD *)&v152[32];
                    v179 = *(_QWORD *)&v152[24];
                    *(_QWORD *)&v175.left = *(_QWORD *)&v152[16];
                    *(_QWORD *)&v176.left = *(_QWORD *)&v152[8];
                    v162 = *(float *)&v177;
                    v165 = LODWORD(v172);
                    v166 = *(float *)&v173;
                    v159 = v43;
                    v160 = v42;
                    v161 = *(float *)&v41;
                    v163 = v45;
                    v164 = v44;
                    v167 = v69;
                    v151 = v64;
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
                      v112,
                      byte_18011A6B1,
                      v113,
                      v114,
                      (__int64)&v167,
                      (__int64)&v166,
                      (__int64)&v165,
                      (__int64)&v164,
                      (__int64)&v163,
                      (__int64)&v162,
                      (__int64)&v161,
                      (__int64)&v160,
                      (__int64)&v159,
                      (__int64)&v151,
                      (__int64)&v176,
                      (__int64)&v175,
                      (__int64)&v179,
                      (__int64)&v178);
                  }
LABEL_56:
                  v38 = LODWORD(v154);
                  v6 = fmaxf(v69, v6);
                  goto LABEL_57;
                }
                if ( *(_DWORD *)v65 != 2 )
                {
                  goto LABEL_56;
                }
                if ( ((_BYTE)v65[4] & 1) == 0 )
                {
                  ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                              a1,
                                              9,
                                              v69,
                                              v65[6],
                                              v65[5],
                                              (__int64)v152);
                  if ( ThemeAnimationTransform < 0 )
                  {
                    v92 = 1991;
                    goto LABEL_67;
                  }
                  goto LABEL_56;
                }
                v95 = *(_DWORD *)(a1 + 336);
                if ( v95 != 1 )
                {
                  switch ( v95 )
                  {
                    case 3:
                      v127 = 0.0;
                      v126 = *((float *)CDesktopManager::GetWindowAnimationSettings() + 3);
                      break;
                    case 5:
                      v126 = 0.0;
                      v127 = *((float *)CDesktopManager::GetWindowAnimationSettings() + 3);
                      break;
                    case 6:
                      goto LABEL_78;
                    default:
                      ThemeAnimationTransform = -2147024809;
                      v92 = 1984;
                      goto LABEL_67;
                  }
                  ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                              a1,
                                              9,
                                              v69,
                                              v126,
                                              v127,
                                              (__int64)v152);
                  if ( ThemeAnimationTransform < 0 )
                  {
                    v92 = 1963;
                    goto LABEL_67;
                  }
                  goto LABEL_56;
                }
LABEL_78:
                v96 = *(_QWORD *)(a1 + 288);
                v97 = 0.0;
                if ( v96 && (v98 = *(_QWORD *)(v96 + 440)) != 0 )
                {
                  v99 = *(double *)(v98 + 120);
                }
                else
                {
                  v99 = DOUBLE_1_0;
                }
                if ( v95 == 6 )
                {
                  v97 = v99;
                  v99 = 0.0;
                }
                ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                            a1,
                                            9,
                                            v69,
                                            v97,
                                            v99,
                                            (__int64)v152);
                if ( ThemeAnimationTransform < 0 )
                {
                  v92 = 1979;
                  goto LABEL_67;
                }
                goto LABEL_56;
              }
              if ( ((_BYTE)v65[4] & 1) == 0 )
              {
                ThemeAnimationTransform = -2147024809;
                v92 = 1601;
                goto LABEL_67;
              }
              v102 = *(_DWORD *)(a1 + 336);
              if ( ((v102 - 3) & 0xFFFFFFFD) == 0 )
              {
                goto LABEL_92;
              }
              ThemeAnimationTransform = -2147024809;
              if ( v102 <= 0x12 )
              {
                v115 = 274452;
                if ( _bittest(&v115, v102) )
                {
                  ThemeAnimationTransform = 0;
                }
              }
              if ( v102 - 10 <= 1 )
              {
                goto LABEL_171;
              }
              if ( ThemeAnimationTransform < 0 )
              {
                v92 = 1626;
                goto LABEL_67;
              }
              if ( v102 - 10 <= 1 )
              {
LABEL_171:
                v135 = *((double *)CDesktopManager::s_pDesktopManagerInstance + 52) * 4.0;
                *(_OWORD *)v152 = xmmword_18010E5A0;
                v136 = (int)v135;
                *(_OWORD *)&v152[16] = xmmword_18010E5B0;
                *(_QWORD *)&v152[32] = 0x3FF0000000000000LL;
                if ( v102 == 10 )
                {
                  v69 = FLOAT_0_25;
                  v137 = 0.0;
                  v138 = (float)v136;
                }
                else
                {
                  v69 = FLOAT_0_167;
                  v138 = 0.0;
                  v137 = (float)v136;
                }
                ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                            a1,
                                            1,
                                            v69,
                                            v137,
                                            v138,
                                            (__int64)v152);
                if ( ThemeAnimationTransform < 0 )
                {
                  v92 = 1643;
                  goto LABEL_67;
                }
              }
              else
              {
                if ( ((v102 - 3) & 0xFFFFFFFD) == 0 )
                {
LABEL_92:
                  v103 = *(_BYTE *)(a1 + 569) == 0;
                  x = 0.0;
                  v105 = *(float *)&v38 - *(float *)&v150;
                  v106 = *(float *)&v41 - v157;
                  v174.x = 0.0;
                  y = 0.0;
                  v174.y = 0.0;
                  if ( !v103 )
                  {
                    v180.x = v154;
                    v180.y = v153;
                    CDisplayModeChangeAnimationHelper::AdjustMinimizeInitialPositionIfNeeded(
                      *((const struct CDWMDisplaySet **)CDesktopManager::s_pDesktopManagerInstance + 18),
                      (const struct D2D_POINTANDSIZE_F *)&v182,
                      &v180,
                      &v174);
                    x = v174.x;
                    y = v174.y;
                  }
                  if ( v102 == 3 )
                  {
                    v108 = 1;
                    v109 = v105;
                  }
                  else
                  {
                    v108 = 0;
                    v109 = 0.0;
                    x = v105;
                  }
                  ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                              a1,
                                              0,
                                              v69,
                                              x,
                                              v109,
                                              (__int64)v152);
                  if ( ThemeAnimationTransform < 0 )
                  {
                    v92 = 1681;
                    goto LABEL_67;
                  }
                  if ( !v108 )
                  {
                    y = v106;
                    v106 = 0.0;
                  }
                  ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                              a1,
                                              1,
                                              v69,
                                              y,
                                              v106,
                                              (__int64)v152);
                  if ( ThemeAnimationTransform < 0 )
                  {
                    v92 = 1688;
                    goto LABEL_67;
                  }
                  v42 = v158;
                  v41 = LODWORD(v153);
                  goto LABEL_101;
                }
                *(_BYTE *)(a1 + 568) = 1;
                v69 = *((float *)CDesktopManager::GetWindowAnimationSettings() + 11);
                ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                            a1,
                                            0,
                                            v69,
                                            *(float *)&v150 - *(float *)&v38,
                                            0.0,
                                            (__int64)v152);
                if ( ThemeAnimationTransform < 0 )
                {
                  v92 = 1706;
                  goto LABEL_67;
                }
                ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                            a1,
                                            1,
                                            v69,
                                            v157 - *(float *)&v41,
                                            0.0,
                                            (__int64)v152);
                if ( ThemeAnimationTransform < 0 )
                {
                  v92 = 1713;
                  goto LABEL_67;
                }
                ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                            a1,
                                            10,
                                            v69,
                                            0.0,
                                            1.0,
                                            (__int64)v152);
                if ( ThemeAnimationTransform < 0 )
                {
                  v92 = 1720;
                  goto LABEL_67;
                }
                ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                            a1,
                                            11,
                                            v69,
                                            0.0,
                                            1.0,
                                            (__int64)v152);
                if ( ThemeAnimationTransform < 0 )
                {
                  v92 = 1727;
                  goto LABEL_67;
                }
                ThemeAnimationTransform = CTopLevelWindow3D::CreateTimelineForTransform(
                                            a1,
                                            14,
                                            v69,
                                            0.0,
                                            1.0,
                                            (__int64)v152);
                if ( ThemeAnimationTransform < 0 )
                {
                  v92 = 1734;
                  goto LABEL_67;
                }
                if ( (unsigned int)dword_18012F130 > 4 && tlgKeywordOn((__int64)&dword_18012F130, 3LL) )
                {
                  *(_QWORD *)&v176.left = *(_QWORD *)&v152[32];
                  *(_QWORD *)&v175.left = *(_QWORD *)&v152[24];
                  v179 = *(_QWORD *)&v152[16];
                  v168 = *(_QWORD *)&v152[8];
                  v160 = LODWORD(v172);
                  v159 = *(float *)&v173;
                  v166 = v43;
                  v165 = v42;
                  v164 = *(float *)&v41;
                  v163 = *(float *)&v38;
                  v162 = v45;
                  v161 = v44;
                  *(float *)&v178 = v69;
                  v167 = *(float *)&v64;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
                    v116,
                    byte_18011A537,
                    v117,
                    v118,
                    (__int64)&v178,
                    (__int64)&v159,
                    (__int64)&v160,
                    (__int64)&v161,
                    (__int64)&v162,
                    (__int64)&v163,
                    (__int64)&v164,
                    (__int64)&v165,
                    (__int64)&v166,
                    (__int64)&v167,
                    (__int64)&v168,
                    (__int64)&v179,
                    (__int64)&v175,
                    (__int64)&v176);
                }
              }
LABEL_101:
              v60 = v151;
              goto LABEL_56;
            }
            v146 = 1543;
          }
          goto LABEL_151;
        }
        v6 = FLOAT_0_167;
        v139 = *(__m128i *)(*(_QWORD *)(a1 + 296) + 88LL);
        *(_OWORD *)v152 = xmmword_18010E5A0;
        *(_QWORD *)&v152[32] = 0x3FF0000000000000LL;
        *(_OWORD *)&v152[16] = xmmword_18010E5B0;
        if ( (_DWORD)v58 == 16 )
        {
          *(_DWORD *)(a1 + 592) -= (int)*(float *)&v150;
          *(_DWORD *)(a1 + 596) -= (int)v32;
        }
        v140 = *(_DWORD *)(a1 + 592);
        v141 = *(float *)(a1 + 588);
        v142 = *(_DWORD *)(a1 + 596);
        v143 = (float)v140 - (float)((float)(v141 * v44) * (float)((float)v140 / v44));
        v144 = (float)v142 - (float)((float)(v141 * v45) * (float)((float)v142 / v45));
        if ( (_DWORD)v58 == 16 )
        {
          v145 = 1.0 - v141;
          *(_DWORD *)(a1 + 600) = (int)((double)(v140 + _mm_cvtsi128_si32(v139)) * v145);
          *(_DWORD *)(a1 + 604) = (int)((double)(v142 + _mm_cvtsi128_si32(_mm_srli_si128(v139, 8))) * v145);
          AnimationIds = CTopLevelWindow3D::CreateTimelineForTransform(a1, 0, 0.167, 0.0, v143, (__int64)v152);
          ThemeAnimationTransform = AnimationIds;
          if ( AnimationIds < 0 )
          {
            v146 = 1516;
            goto LABEL_151;
          }
          AnimationIds = CTopLevelWindow3D::CreateTimelineForTransform(a1, 1, 0.167, 0.0, v144, (__int64)v152);
          ThemeAnimationTransform = AnimationIds;
          if ( AnimationIds < 0 )
          {
            v146 = 1517;
            goto LABEL_151;
          }
          AnimationIds = CTopLevelWindow3D::CreateTimelineForTransform(
                           a1,
                           6,
                           0.167,
                           1.0,
                           *(float *)(a1 + 588),
                           (__int64)v152);
          ThemeAnimationTransform = AnimationIds;
          if ( AnimationIds < 0 )
          {
            v146 = 1518;
            goto LABEL_151;
          }
          AnimationIds = CTopLevelWindow3D::CreateTimelineForTransform(
                           a1,
                           7,
                           0.167,
                           1.0,
                           *(float *)(a1 + 588),
                           (__int64)v152);
          ThemeAnimationTransform = AnimationIds;
          if ( AnimationIds < 0 )
          {
            v146 = 1519;
            goto LABEL_151;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 600) = 0;
          *(_DWORD *)(a1 + 604) = 0;
          *(_DWORD *)(a1 + 588) = 1065353216;
          AnimationIds = CTopLevelWindow3D::CreateTimelineForTransform(a1, 0, 0.167, v143, 0.0, (__int64)v152);
          ThemeAnimationTransform = AnimationIds;
          if ( AnimationIds < 0 )
          {
            v146 = 1527;
            goto LABEL_151;
          }
          AnimationIds = CTopLevelWindow3D::CreateTimelineForTransform(a1, 1, 0.167, v144, 0.0, (__int64)v152);
          ThemeAnimationTransform = AnimationIds;
          if ( AnimationIds < 0 )
          {
            v146 = 1528;
            goto LABEL_151;
          }
          AnimationIds = CTopLevelWindow3D::CreateTimelineForTransform(a1, 6, 0.167, v141, 1.0, (__int64)v152);
          ThemeAnimationTransform = AnimationIds;
          if ( AnimationIds < 0 )
          {
            v146 = 1529;
            goto LABEL_151;
          }
          AnimationIds = CTopLevelWindow3D::CreateTimelineForTransform(a1, 7, 0.167, v141, 1.0, (__int64)v152);
          ThemeAnimationTransform = AnimationIds;
          if ( AnimationIds < 0 )
          {
            v146 = 1530;
            goto LABEL_151;
          }
        }
LABEL_62:
        v90 = *(CTimelineBase **)(a1 + 320);
        if ( v90 )
        {
          CTimelineBase::Restart(v90, v6);
LABEL_64:
          CVisual::SetDirtyFlags((CVisual *)a1, 4096);
          goto LABEL_65;
        }
        v100 = (CBaseObject *)DefaultHeap::AllocClear(0x78uLL);
        v168 = (unsigned __int64)v100;
        if ( v100 )
        {
          CTimelineBase::CTimelineBase(v100, v6, 0.0, 1.0, 0);
          *v101 = &CTimeline<float>::`vftable';
          *(_QWORD *)(a1 + 320) = v101;
          if ( v101 )
          {
            if ( (int)CDesktopManager::RegisterForGlobalTimeChangeNotification((struct CVisual *)a1) >= 0 )
            {
              ++*((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 10);
            }
            goto LABEL_64;
          }
        }
        else
        {
          *(_QWORD *)(a1 + 320) = 0LL;
        }
        ThemeAnimationTransform = -2147024882;
        v110 = -2147024882;
        v146 = 2015;
LABEL_104:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v110, v146, 0LL);
        return (unsigned int)ThemeAnimationTransform;
      }
      v88 = FLOAT_1_0;
      v6 = *((float *)CDesktopManager::GetWindowAnimationSettings() + 10);
      if ( v89 == 7 )
      {
        v88 = 0.0;
        v5 = FLOAT_1_0;
      }
      *(_QWORD *)v152 = 4LL;
      memset(&v152[8], 0, 32);
      AnimationIds = CTopLevelWindow3D::CreateTimelineForTransform(a1, 9, v6, v88, v5, (__int64)v152);
      ThemeAnimationTransform = AnimationIds;
      if ( AnimationIds >= 0 )
      {
        goto LABEL_62;
      }
      v146 = 1488;
LABEL_151:
      v110 = AnimationIds;
      goto LABEL_104;
    }
    GetWindowMinimizeRect(*(_QWORD *)(*(_QWORD *)(a1 + 288) + 40LL), a1 + 256);
    if ( !IsRectEmpty((const RECT *)(a1 + 256)) )
    {
      CTopLevelWindow3D::GetFinalMinRect((struct tagRECT *)(a1 + 256), v45 / v44, (struct D2D_POINTANDSIZE_F *)&v168);
      v42 = v169;
      v41 = HIDWORD(v168);
      v38 = v168;
      v43 = v170;
      v158 = v169;
      v153 = *((float *)&v168 + 1);
      v154 = *(float *)&v168;
      goto LABEL_27;
    }
    if ( *(_DWORD *)(a1 + 336) == 3 )
    {
      *(_DWORD *)(a1 + 336) = 6;
      goto LABEL_27;
    }
  }
LABEL_65:
  v65 = 0LL;
  ThemeAnimationTransform = CTopLevelWindow3D::OnZOrderUpdated((CTopLevelWindow3D *)a1, 0);
  if ( ThemeAnimationTransform >= 0 )
  {
    UDwmTrace::TopLevelWindow3D_StartAnimationCompleted(v91);
  }
  else
  {
    v92 = 2027;
LABEL_67:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, ThemeAnimationTransform, v92, 0LL);
    if ( v65 )
    {
      CDisplayBlackCurtainAnimatedVisual::operator delete(v65, v93);
    }
    if ( v3 )
    {
      CDisplayBlackCurtainAnimatedVisual::operator delete(v3, v93);
    }
  }
  return (unsigned int)ThemeAnimationTransform;
}
