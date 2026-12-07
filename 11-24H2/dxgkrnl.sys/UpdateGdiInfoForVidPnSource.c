/*
 * XREFs of ?UpdateGdiInfoForVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIHIPEAU_GDIINFO@@PEAU_DPI_INFORMATION@@@Z
 * Callers:
 *     DxgkUpdateGdiInfo
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?AdjustDesktopScaleFactorForOverride@DpiInternal@@YAKKUtagSIZE@@PEBU_DPI_SCALE_FACTOR_COLLECTION@@HH@Z
 *     ?AvgXY@DpiInternal@@YAJUtagSIZE@@@Z
 *     ?D3DKMDT_VPPR_GET_CONTENT_ROTATION_PART@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?D3DKMDT_VPPR_GET_OFFSET_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?DetermineViewDistance@@YA_NQEAXAEBUtagSIZE@@H1PEAI@Z
 *     ?DmmGetPreferredMonitorSourceModeOnTarget@@YAJPEAXIPEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 *     ?DmmGetVideoOutputTechnology@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?FillDpiInfo@@YAXAEBUtagSIZE@@0PEBU_DPI_SCALE_FACTOR_COLLECTION@@IIIHPEAU_DPI_INFORMATION@@@Z
 *     ?FillOverridesAndAdjustedScaleFactor@DpiInternal@@YAXIHPEBU_DPI_SCALE_FACTOR_COLLECTION@@PEAU_DPI_INFORMATION@@H@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrentContentResolution@@YAJQEAXIPEAPEBUtagRECT@@PEAU1@PEAK@Z
 *     ?GetCurrentSourceResolution@DpiInternal@@YAJQEAUD3DKMDT_HVIDPN__@@PEBU_DXGDMM_VIDPN_INTERFACE@@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAU_D3DKMDT_2DREGION@@@Z
 *     ?GetCurrentTargetResolution@DpiInternal@@YAJQEAUD3DKMDT_HVIDPN__@@PEBU_DXGDMM_VIDPN_INTERFACE@@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAU_D3DKMDT_2DREGION@@PEAE@Z
 *     ?GetPhysicalDisplaySizeOverride@@YAJPEAUtagSIZE@@@Z
 *     ?GetPreferredScaleFactorForMonitor@DpiInternal@@YA_NQEAXIHPEAI@Z
 *     ?HeuristicallyPickScaleFactorsForInternalEdidlessBdd@DpiInternal@@YAXUtagSIZE@@IPEBU_DPI_SCALE_FACTOR_COLLECTION@@PEAU_DPI_INFORMATION@@@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?LogScaleFactor@@YAXU_LUID@@IIPEAU_DPI_INFORMATION@@@Z
 *     ?MonitorGetDpiInfoFromDescriptor@@YAJPEAXIPEAUDISPLAY_PREFERRED_MODE_INFO@@PEAI2PEA_N3@Z
 *     ?Own@?$AutoRelease@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@P6AJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU1@@ZPEAU2@@DXGDMM@@QEAAXPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@Q6AJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@0@Z1@Z
 *     ?QueryWin32DpiValues@@YAJPEAIPEAU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 *     ?RtlStringCchCopyUnicodeString@@YAJPEAG_KPEBU_UNICODE_STRING@@@Z
 *     ?ScaleOverrideTestHook@@YAXQEBGPEAK@Z
 *     ?TraceLogDpiInfo@@YAXPEAU_DPI_INFORMATION@@PEBGAEBU_LUID@@II@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiReadPnpRegistryValue
 *     DxgkLogInternalTriageEvent
 *     Feature_IddRemoteScaleFactorFix__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall UpdateGdiInfoForVidPnSource(
        const struct _DXGDMM_INTERFACE *a1,
        _QWORD *a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        struct _GDIINFO *a6,
        struct _DPI_INFORMATION *a7)
{
  __int64 v9; // r13
  DXGPROCESS *Current; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  bool IsRemoteConnection; // al
  int v16; // ebx
  int v17; // edi
  __int64 (__fastcall *v18)(_QWORD *, __int64 *, struct D3DKMDT_HVIDPN__ **); // rax
  int v19; // eax
  __int64 v20; // rdi
  __int64 v22; // r15
  __int64 (__fastcall *v23)(DpiInternal *, __int64 *, __int64 *); // rax
  int v24; // eax
  int v25; // eax
  __int64 v26; // rsi
  DpiInternal *v27; // rdx
  int CurrentContentResolution; // ebx
  DpiInternal *v29; // rdx
  const struct tagRECT *v30; // rdi
  int v31; // eax
  __int64 v32; // rbx
  unsigned __int64 v33; // rdx
  int v34; // ecx
  int v35; // eax
  int v36; // edi
  unsigned int v37; // edi
  unsigned __int64 v38; // r15
  int v39; // eax
  __int64 (__fastcall *v40)(__int64, _QWORD, _QWORD, __int64 *); // rax
  int v41; // eax
  __int64 v42; // rdx
  unsigned int v43; // r13d
  bool v44; // si
  int VideoOutputTechnology; // eax
  __int64 v46; // rbx
  unsigned int v47; // edi
  int DpiInfoFromDescriptor; // eax
  unsigned int v49; // ebx
  unsigned int v50; // r15d
  __int64 v51; // rbx
  LONG v52; // ecx
  LONG cx; // esi
  unsigned int v54; // r13d
  int PreferredMonitorSourceModeOnTarget; // eax
  UINT v56; // edx
  UINT v57; // ecx
  __int64 v58; // rbx
  unsigned int v59; // eax
  int PhysicalDisplaySizeOverride; // eax
  struct tagSIZE v61; // rcx
  unsigned int v62; // ebx
  unsigned int v63; // eax
  unsigned int v64; // r13d
  int v65; // ecx
  const struct _DXGDMM_VIDPN_INTERFACE *v66; // r15
  int v67; // eax
  int v68; // ecx
  int v69; // edx
  __int64 v70; // rax
  unsigned int v71; // ecx
  int v72; // r8d
  unsigned int v73; // r9d
  unsigned int v74; // r10d
  struct tagSIZE v75; // rdx
  unsigned int v76; // r8d
  unsigned int v77; // ecx
  unsigned int v78; // eax
  char v79; // r13
  char v80; // cl
  struct tagSIZE v81; // rax
  bool v82; // bl
  unsigned int v83; // esi
  char v84; // r15
  int v85; // eax
  unsigned int v86; // ebx
  unsigned __int8 PreferredScaleFactorForMonitor; // al
  struct tagSIZE v88; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int8 v90; // r8
  struct tagSIZE v91; // rdx
  int v92; // eax
  int v93; // r8d
  __int64 v94; // rbx
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rax
  int v98; // ebx
  unsigned int *v99; // r8
  bool v100; // zf
  bool v101; // zf
  int v102; // edx
  int v103; // ecx
  int v104; // eax
  struct _GDIINFO *v105; // rcx
  int v106; // eax
  struct _GDIINFO *v107; // rdx
  const struct _DPI_SCALE_FACTOR_COLLECTION *v108; // r9
  int v109; // eax
  struct _DPI_INFORMATION *v110; // rax
  __m128i v111; // xmm1
  __int128 v112; // xmm2
  __int128 v113; // xmm0
  __int128 v114; // xmm1
  __m128i v115; // xmm0
  struct _D3DKMDT_2DREGION *v116; // [rsp+20h] [rbp-E0h]
  struct _D3DKMDT_2DREGION *v117; // [rsp+20h] [rbp-E0h]
  struct _D3DKMDT_2DREGION *v118; // [rsp+20h] [rbp-E0h]
  bool *v119; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v120; // [rsp+50h] [rbp-B0h]
  bool v121; // [rsp+51h] [rbp-AFh]
  struct _D3DKMDT_2DREGION v122; // [rsp+54h] [rbp-ACh] BYREF
  bool v123; // [rsp+5Ch] [rbp-A4h] BYREF
  char v124; // [rsp+5Dh] [rbp-A3h]
  unsigned int v125; // [rsp+60h] [rbp-A0h]
  int v126; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v127; // [rsp+68h] [rbp-98h]
  struct tagSIZE v128; // [rsp+70h] [rbp-90h] BYREF
  LONG cy; // [rsp+78h] [rbp-88h]
  unsigned int v130; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v131; // [rsp+80h] [rbp-80h] BYREF
  LONG v132; // [rsp+88h] [rbp-78h] BYREF
  LONG right; // [rsp+8Ch] [rbp-74h]
  LONG left; // [rsp+90h] [rbp-70h]
  LONG bottom; // [rsp+94h] [rbp-6Ch]
  LONG top; // [rsp+98h] [rbp-68h]
  DpiInternal *v137; // [rsp+A0h] [rbp-60h]
  D3DKMDT_2DREGION ActiveSize; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v139; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v140; // [rsp+B8h] [rbp-48h] BYREF
  const struct _DXGDMM_VIDPN_INTERFACE *v141; // [rsp+C0h] [rbp-40h]
  char v142; // [rsp+C8h] [rbp-38h] BYREF
  DpiInternal *v143; // [rsp+D0h] [rbp-30h]
  void (__fastcall *v144)(__int64, __int64); // [rsp+D8h] [rbp-28h]
  __int64 v145; // [rsp+E0h] [rbp-20h]
  int v146; // [rsp+E8h] [rbp-18h]
  LONG v147; // [rsp+F0h] [rbp-10h] BYREF
  int v148; // [rsp+F4h] [rbp-Ch]
  int v149; // [rsp+F8h] [rbp-8h] BYREF
  int v150; // [rsp+FCh] [rbp-4h]
  unsigned int v151; // [rsp+100h] [rbp+0h] BYREF
  __int64 v152; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int64 v153; // [rsp+110h] [rbp+10h]
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v154; // [rsp+118h] [rbp+18h] BYREF
  struct D3DKMDT_HVIDPN__ *v155; // [rsp+120h] [rbp+20h] BYREF
  struct tagSIZE v156; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v157; // [rsp+130h] [rbp+30h]
  __int64 v158; // [rsp+138h] [rbp+38h] BYREF
  unsigned __int64 v159; // [rsp+140h] [rbp+40h] BYREF
  struct _GDIINFO *v160; // [rsp+148h] [rbp+48h]
  unsigned int v161; // [rsp+150h] [rbp+50h]
  char v162; // [rsp+158h] [rbp+58h] BYREF
  __int64 v163; // [rsp+160h] [rbp+60h]
  void (__fastcall *v164)(__int64, const struct _DXGDMM_VIDPN_INTERFACE *); // [rsp+168h] [rbp+68h]
  __int64 v165; // [rsp+170h] [rbp+70h]
  int v166; // [rsp+178h] [rbp+78h]
  __int64 v167; // [rsp+180h] [rbp+80h] BYREF
  const struct tagRECT *v168; // [rsp+188h] [rbp+88h] BYREF
  struct tagSIZE v169; // [rsp+190h] [rbp+90h] BYREF
  unsigned __int64 v170; // [rsp+198h] [rbp+98h]
  struct tagRECT v171; // [rsp+1A0h] [rbp+A0h] BYREF
  __m128i v172; // [rsp+1B0h] [rbp+B0h]
  _BYTE v173[96]; // [rsp+1C0h] [rbp+C0h] BYREF
  const struct tagRECT *v174; // [rsp+220h] [rbp+120h]
  struct _DPI_INFORMATION *v175; // [rsp+228h] [rbp+128h]
  __m128i v176; // [rsp+230h] [rbp+130h]
  struct tagSIZE v177[2]; // [rsp+240h] [rbp+140h] BYREF
  __int128 v178; // [rsp+250h] [rbp+150h]
  __int128 v179; // [rsp+260h] [rbp+160h]
  __int128 v180; // [rsp+270h] [rbp+170h]
  _QWORD v181[4]; // [rsp+280h] [rbp+180h] BYREF
  struct _D3DKMDT_MONITOR_SOURCE_MODE v182; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v183; // [rsp+300h] [rbp+200h] BYREF
  int v184; // [rsp+308h] [rbp+208h]
  _OWORD v185[6]; // [rsp+310h] [rbp+210h] BYREF
  unsigned __int16 v186[128]; // [rsp+370h] [rbp+270h] BYREF

  v160 = a6;
  v9 = a3;
  v175 = a7;
  v148 = a4;
  v157 = a3;
  Current = DXGPROCESS::GetCurrent();
  if ( !Current || (IsRemoteConnection = DXGPROCESS::IsRemoteConnection(Current), LOBYTE(v12) = 1, !IsRemoteConnection) )
  {
    LOBYTE(v12) = 0;
  }
  v16 = *((_DWORD *)a2 + 1219) | *((_DWORD *)a2 + 1220);
  v17 = *((_DWORD *)a2 + 1221);
  v120 = v12;
  if ( (_BYTE)v12 != (*(_QWORD *)((char *)a2 + 4876) != 0LL) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1645;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsRemote == IsAdapterSessionized",
      1645LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v16 && v17 != (unsigned int)PsGetCurrentProcessSessionId(v12, v11, v13, v14, v116, v119) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1646;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!IsAdapterSessionized || (TargetSession == PsGetCurrentProcessSessionId())",
      1646LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v18 = (__int64 (__fastcall *)(_QWORD *, __int64 *, struct D3DKMDT_HVIDPN__ **))*((_QWORD *)a1 + 6);
  v155 = 0LL;
  v143 = 0LL;
  v144 = 0LL;
  v145 = 0LL;
  v146 = 0;
  v142 = 0;
  v167 = 0LL;
  v19 = v18(a2, &v167, &v155);
  v20 = v19;
  if ( v19 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)a2, v19);
    WdLogGlobalForLineNumber = 1660;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed call to create copy of the last VidPN committed by the client for adapter 0x%I64x (status = 0x%I64x)",
      (__int64)a2,
      v20,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v20;
  }
  DXGDMM::AutoRelease<_D3DKMDT_VIDPN_PRESENT_PATH const *,long (*)(D3DKMDT_HVIDPNTOPOLOGY__ *,_D3DKMDT_VIDPN_PRESENT_PATH const *),D3DKMDT_HVIDPNTOPOLOGY__ *>::Own(
    (__int64)&v142,
    v167,
    *((_QWORD *)a1 + 8),
    (__int64)a2);
  v140 = 0LL;
  v152 = 0LL;
  v22 = (__int64)v143;
  v23 = *(__int64 (__fastcall **)(DpiInternal *, __int64 *, __int64 *))v155;
  v137 = v143;
  v24 = v23(v143, &v140, &v152);
  v20 = v24;
  if ( v24 < 0 )
  {
    WdLogSingleEntry2(2LL, v22, v24);
    WdLogGlobalForLineNumber = 1678;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire topology for VidPN 0x%I64x (status = 0x%I64x)",
      v22,
      v20,
      0LL,
      0LL,
      0LL);
    if ( v142 )
    {
      v144(v145, v22);
    }
    return (unsigned int)v20;
  }
  v159 = 0LL;
  v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64 *))v152)(v140, (unsigned int)v9, &v159);
  v26 = v25;
  if ( v25 < 0 )
  {
    WdLogSingleEntry3(2LL, v9, v140, v25);
    WdLogGlobalForLineNumber = 1689;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to determine number of paths originating from source 0x%I64x in topology 0x%I64x (status = 0x%I64x)",
      v9,
      v140,
      v26,
      0LL,
      0LL);
    if ( v142 )
    {
      v27 = (DpiInternal *)v22;
      goto LABEL_18;
    }
    return (unsigned int)v26;
  }
  v168 = 0LL;
  v151 = 0;
  v171 = 0LL;
  CurrentContentResolution = GetCurrentContentResolution((DXGADAPTER *)a2, v9, &v168, &v171, &v151);
  if ( CurrentContentResolution < 0 )
  {
    if ( v142 )
    {
      v29 = (DpiInternal *)v22;
LABEL_23:
      v144(v145, (__int64)v29);
    }
    return (unsigned int)CurrentContentResolution;
  }
  v30 = v168;
  v174 = v168;
  if ( !v168 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1703;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pContentRect != NULL", 1703LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( v30->right - v30->left <= 0 || v30->bottom - v30->top <= 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1706;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pContentRect->right - pContentRect->left > 0) && (pContentRect->bottom - pContentRect->top > 0)",
      1706LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v130 = 0;
  *(_OWORD *)&v177[0].cx = 0LL;
  v178 = 0LL;
  v31 = QueryWin32DpiValues(&v130, (struct _DPI_SCALE_FACTOR_COLLECTION *)v177);
  v32 = v31;
  if ( v31 < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1712;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(ntStatus)", 1712LL, 0LL, 0LL, 0LL, 0LL);
    WdLogSingleEntry1(2LL, v32);
    WdLogGlobalForLineNumber = 1715;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Could not retrieve Win8StyleOverride and/or ScaleFactorCollection from Win32. (0x%I64x)",
      v32,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v149 = 0;
  memset(v173, 0, 0x5CuLL);
  v33 = v159;
  v161 = v151;
  if ( v159 > 1 || (v34 = 0, v151 > 1) )
  {
    v34 = 1;
  }
  if ( v30->left || v30->top )
  {
    v35 = 0;
    v36 = 0;
  }
  else
  {
    v35 = 1;
    v36 = 32;
  }
  v37 = v34 | v36;
  *(_DWORD *)&v173[92] = v37;
  if ( v35 )
  {
    dword_14016BB44 = v148;
  }
  v38 = 0LL;
  bottom = v171.bottom;
  right = v171.right;
  v180 = *(_OWORD *)&v173[64];
  top = v171.top;
  left = v171.left;
  v172 = *(__m128i *)&v173[80];
  v179 = *(_OWORD *)&v173[48];
  v176 = *(__m128i *)&v173[16];
  while ( 1 )
  {
    v170 = v38;
    if ( v38 >= v33 )
    {
      v102 = _mm_cvtsi128_si32(_mm_srli_si128(v176, 8));
      if ( v102 )
      {
        v103 = _mm_cvtsi128_si32(_mm_srli_si128(v176, 12));
        if ( v103 )
        {
          if ( (v37 & 0x80u) == 0 )
          {
            v106 = 1000 * v102;
            v107 = v160;
            v160->ulHorzSize = v106;
            v107->ulVertSize = 1000 * v103;
          }
          else
          {
            v104 = 1000 * v103;
            v105 = v160;
            v160->ulHorzSize = v104;
            v105->ulVertSize = 1000 * v102;
          }
        }
      }
      if ( (v37 & 2) == 0
        || (v108 = (const struct _DPI_SCALE_FACTOR_COLLECTION *)(unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v172, 4)),
            (_DWORD)v108 == 1234568) )
      {
        v109 = *(_DWORD *)&v173[8];
      }
      else
      {
        LODWORD(v117) = 0;
        v109 = DpiInternal::AdjustDesktopScaleFactorForOverride(
                 (DpiInternal *)0x64,
                 *(__int64 *)&v173[32],
                 (struct tagSIZE)v177,
                 v108,
                 (struct _DPI_SCALE_FACTOR_COLLECTION *)v117);
        *(_DWORD *)&v173[8] = v109;
      }
      if ( v149 )
      {
        *(_DWORD *)&v173[84] = 1234567;
        v109 = v149;
        v172 = *(__m128i *)&v173[80];
        *(_DWORD *)&v173[8] = v149;
      }
      if ( !v109 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2204;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"DpiInfo.DesktopScaleFactor != DESKTOP_SCALE_INVALID",
          2204LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v110 = v175;
      v111 = v176;
      *(_DWORD *)v173 = 100;
      v112 = v179;
      *(_DWORD *)&v173[4] = 100;
      *(_OWORD *)v175 = *(_OWORD *)v173;
      v113 = *(_OWORD *)&v173[32];
      *((__m128i *)v110 + 1) = v111;
      v114 = v180;
      *((_OWORD *)v110 + 2) = v113;
      v115 = v172;
      *((_OWORD *)v110 + 3) = v112;
      *((_OWORD *)v110 + 4) = v114;
      *((__m128i *)v110 + 5) = v115;
      if ( v142 )
      {
        v144(v145, (__int64)v137);
      }
      return 0LL;
    }
    v122.cx = -1;
    BYTE1(v122.cy) = 0;
    v39 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64, struct _D3DKMDT_2DREGION *))(v152 + 8))(
            v140,
            (unsigned int)v9,
            v38,
            &v122);
    v26 = v39;
    if ( v39 < 0 )
    {
      break;
    }
    v158 = 0LL;
    v40 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(v152 + 24);
    v163 = 0LL;
    v164 = 0LL;
    v165 = 0LL;
    v166 = 0;
    v162 = 0;
    v41 = v40(v140, (unsigned int)v9, v122.cx, &v158);
    v26 = v41;
    if ( v41 < 0 )
    {
      WdLogSingleEntry3(2LL, (unsigned int)v9, v122.cx, v41);
      WdLogGlobalForLineNumber = 1771;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire info of path (0x%I64x, 0x%I64x) (status = 0x%I64x)",
        (unsigned int)v9,
        v122.cx,
        v26,
        0LL,
        0LL);
      v101 = v142 == 0;
      goto LABEL_185;
    }
    v42 = v158;
    if ( !v158 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1776;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pVidPnPresentPathInfo != NULL",
        1776LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v42 = v158;
    }
    DXGDMM::AutoRelease<_D3DKMDT_VIDPN_PRESENT_PATH const *,long (*)(D3DKMDT_HVIDPNTOPOLOGY__ *,_D3DKMDT_VIDPN_PRESENT_PATH const *),D3DKMDT_HVIDPNTOPOLOGY__ *>::Own(
      (__int64)&v162,
      v42,
      *(_QWORD *)(v152 + 32),
      v140);
    v141 = (const struct _DXGDMM_VIDPN_INTERFACE *)v163;
    v127 = D3DKMDT_VPPR_GET_OFFSET_ROTATION(*(_DWORD *)(v163 + 20));
    v121 = 0;
    v43 = v127;
    v154 = D3DKMDT_VOT_UNINITIALIZED;
    v44 = 0;
    VideoOutputTechnology = DmmGetVideoOutputTechnology(a2, v122.cx, &v154, 0LL);
    if ( VideoOutputTechnology >= 0 )
    {
      v44 = IsInternalVideoOutput(v154);
      v121 = v44;
    }
    else
    {
      v46 = VideoOutputTechnology;
      WdLogSingleEntry3(2LL, (__int64)a2, v122.cx, VideoOutputTechnology);
      WdLogGlobalForLineNumber = 1793;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get video output technology from adapter 0x%I64x, target 0x%I64x (status = 0x%I64x)",
        (__int64)a2,
        v122.cx,
        v46,
        0LL,
        0LL);
    }
    v128 = 0LL;
    v150 = 0;
    BYTE2(v122.cy) = 0;
    v124 = 0;
    v123 = 0;
    v183 = 0LL;
    v184 = 0;
    v147 = 0;
    v47 = v37 & 0xFFFFFFFB | ((unsigned __int8)v37 | (unsigned __int8)(4 * v44)) & 4;
    *(_DWORD *)&v173[92] = v47;
    v132 = 0;
    DpiInfoFromDescriptor = MonitorGetDpiInfoFromDescriptor(
                              (__int64)a2,
                              v122.cx,
                              (struct DISPLAY_PREFERRED_MODE_INFO *)&v183,
                              (unsigned int *)&v147,
                              (unsigned int *)&v132,
                              (bool *)&v122.cy + 2,
                              &v123);
    if ( DpiInfoFromDescriptor < 0 )
    {
      v47 |= 8u;
      v49 = v183;
      cx = v128.cx;
      v50 = HIDWORD(v183);
      *(_DWORD *)&v173[32] = v160->ulHorzRes;
      *(_DWORD *)&v173[36] = v160->ulVertRes;
      cy = v128.cy;
      v125 = v183;
      goto LABEL_66;
    }
    if ( BYTE2(v122.cy) && (v49 = v183, (v125 = v183) != 0) && (v50 = HIDWORD(v183)) != 0 )
    {
      v124 = 1;
    }
    else
    {
      v51 = DpiInfoFromDescriptor;
      WdLogSingleEntry3(2LL, (__int64)a2, v122.cx, DpiInfoFromDescriptor);
      WdLogGlobalForLineNumber = 1833;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get preferred mode from monitor EDID or DisplayID on adapter 0x%I64x, target 0x%I64x (status = 0x%I64x)",
        (__int64)a2,
        v122.cx,
        v51,
        0LL,
        0LL);
      v49 = v183;
      v50 = HIDWORD(v183);
      v125 = v183;
    }
    v52 = v132;
    cx = v147;
    v128.cx = v147;
    cy = v132;
    v128.cy = v132;
    if ( ((v43 - 2) & 0xFFFFFFFD) == 0 )
    {
      v52 = v147;
      cx = v132;
      cy = v147;
      v128.cy = v147;
      v128.cx = v132;
    }
    if ( cx && v52 )
    {
      if ( cx * v52 <= 16000 && !v121 )
      {
        v47 |= 0x40u;
        cy = 0;
        v128 = 0LL;
        v150 = 1;
        cx = 0;
LABEL_66:
        *(_DWORD *)&v173[92] = v47;
      }
    }
    else
    {
      v128 = 0LL;
      cx = 0;
      cy = 0;
    }
    if ( !cx )
    {
      BYTE1(v122.cy) = (*((_BYTE *)a2 + 444) & 0x20) != 0;
    }
    ActiveSize = 0LL;
    v153 = __PAIR64__(v50, v49);
    v54 = v50;
    memset(&v182, 0, sizeof(v182));
    LOBYTE(v122.cy) = 0;
    PreferredMonitorSourceModeOnTarget = DmmGetPreferredMonitorSourceModeOnTarget((DXGADAPTER *)a2, v122.cx, &v182);
    if ( PreferredMonitorSourceModeOnTarget < 0 )
    {
      v58 = PreferredMonitorSourceModeOnTarget;
      WdLogSingleEntry3(2LL, (__int64)a2, v122.cx, PreferredMonitorSourceModeOnTarget);
      WdLogGlobalForLineNumber = 1889;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get preferred monitor source mode from adapter 0x%I64x, target 0x%I64x (status = 0x%I64x)",
        (__int64)a2,
        v122.cx,
        v58,
        0LL,
        0LL);
      v57 = ActiveSize.cy;
      v56 = ActiveSize.cx;
      v49 = v125;
    }
    else
    {
      v56 = v182.VideoSignalInfo.ActiveSize.cx;
      v57 = v182.VideoSignalInfo.ActiveSize.cy;
      ActiveSize = v182.VideoSignalInfo.ActiveSize;
      LOBYTE(v122.cy) = 1;
    }
    if ( ((v127 - 2) & 0xFFFFFFFD) != 0 )
    {
      v54 = v125;
LABEL_76:
      if ( v127 != 4 )
      {
        goto LABEL_78;
      }
      goto LABEL_77;
    }
    v50 = v49;
    v153 = __PAIR64__(v49, v54);
    if ( v127 != 2 )
    {
      goto LABEL_76;
    }
LABEL_77:
    ActiveSize = (D3DKMDT_2DREGION)__PAIR64__(v56, v57);
LABEL_78:
    v131 = 0LL;
    CurrentContentResolution = DpiInternal::GetCurrentSourceResolution(
                                 v137,
                                 v155,
                                 v141,
                                 (const struct _D3DKMDT_VIDPN_PRESENT_PATH *)&v131);
    if ( CurrentContentResolution < 0 )
    {
      if ( v162 )
      {
        v164(v165, v141);
      }
      v100 = v142 == 0;
      goto LABEL_181;
    }
    v139 = 0LL;
    HIBYTE(v122.cy) = 0;
    CurrentContentResolution = DpiInternal::GetCurrentTargetResolution(
                                 v137,
                                 v155,
                                 v141,
                                 (const struct _D3DKMDT_VIDPN_PRESENT_PATH *)&v139,
                                 (struct _D3DKMDT_2DREGION *)((char *)&v122.cy + 3));
    if ( CurrentContentResolution < 0 )
    {
      if ( v162 )
      {
        ((void (__fastcall *)(__int64, const struct _DXGDMM_VIDPN_INTERFACE *, _QWORD))v164)(v165, v141, 0LL);
      }
      v100 = v142 == 0;
LABEL_181:
      if ( v100 )
      {
        return (unsigned int)CurrentContentResolution;
      }
      v29 = v137;
      goto LABEL_23;
    }
    v59 = HIDWORD(v139);
    if ( ((v127 - 2) & 0xFFFFFFFD) != 0 )
    {
      v127 = HIDWORD(v139);
      v59 = v139;
    }
    else
    {
      v127 = v139;
      v139 = __PAIR64__(v139, HIDWORD(v139));
    }
    v100 = *((_DWORD *)a2 + 110) == 4;
    v125 = v59;
    if ( v100 )
    {
      v169 = 0LL;
      PhysicalDisplaySizeOverride = GetPhysicalDisplaySizeOverride(&v169);
      v61 = v128;
      if ( PhysicalDisplaySizeOverride >= 0 )
      {
        v61 = v169;
      }
      v128 = v61;
      cx = v61.cx;
      cy = v61.cy;
    }
    if ( (v47 & 1) != 0 && v161 <= 1 && v54 && v50 )
    {
      v62 = HIDWORD(v131);
      if ( HIBYTE(v122.cy) )
      {
        v62 = HIDWORD(v131) >> 1;
        HIDWORD(v131) >>= 1;
      }
      v63 = 2 * v54;
      v64 = v131;
      if ( (unsigned int)v131 >= v63 || (v65 = 0, v62 >= 2 * v50) )
      {
        v65 = 2;
      }
      v47 = v47 & 0xFFFFFFFD | (v47 | v65) & 2;
      if ( HIBYTE(v122.cy) )
      {
        v62 *= 2;
        HIDWORD(v131) = v62;
      }
    }
    else
    {
      v62 = HIDWORD(v131);
      v64 = v131;
    }
    memset(v185, 0, sizeof(v185));
    v66 = v141;
    DWORD1(v185[5]) = v148;
    v67 = D3DKMDT_VPPR_GET_CONTENT_ROTATION_PART((enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION)*((_DWORD *)v141 + 5));
    v37 = (((v67 - 2) & 0xFFFFFFFD) == 0 ? 0x80 : 0) | v47 & 0xFFFFFF7F;
    *(_DWORD *)&v173[92] = v37;
    v68 = v174->right - v174->left;
    LODWORD(v185[2]) = v68;
    v69 = v174->bottom - v174->top;
    DWORD1(v185[2]) = v69;
    if ( ((v67 - 2) & 0xFFFFFFFD) == 0 )
    {
      *(_QWORD *)&v185[2] = __PAIR64__(v68, v69);
    }
    switch ( *((_DWORD *)v66 + 3) )
    {
      case 1:
      case 2:
        goto LABEL_109;
      case 3:
        v73 = v125;
        v74 = v127;
        v71 = v125 * (right - left) / v64;
        v78 = v127 * (bottom - top);
        break;
      case 4:
        v74 = v127;
        v73 = v125;
        if ( v62 * v125 <= v64 * v127 )
        {
          v77 = v125;
          v76 = v62 * v125 / v64;
        }
        else
        {
          v76 = v127;
          v77 = v64 * v127 / v62;
        }
        v71 = v77 * (right - left) / v64;
        v78 = v76 * (bottom - top);
        break;
      case 5:
        goto LABEL_108;
      default:
        if ( *((_DWORD *)v66 + 3) != 255 )
        {
          WdLogSingleEntry1(1LL, *((int *)v66 + 3));
          v70 = *((int *)v66 + 3);
          WdLogGlobalForLineNumber = 1986;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"Invalid scaling %I64d", v70, 0LL, 0LL, 0LL, 0LL);
LABEL_108:
          v37 |= 0x100u;
          *(_DWORD *)&v173[92] = v37;
        }
LABEL_109:
        v71 = right - left;
        v72 = bottom - top;
        v73 = v125;
        v74 = v127;
        goto LABEL_110;
    }
    v72 = v78 / v62;
LABEL_110:
    DWORD2(v185[1]) = cx * v71 / v73;
    v75 = (struct tagSIZE)(cy * v72 % v74);
    HIDWORD(v185[1]) = cy * v72 / v74;
    LOBYTE(v75.cx) = (v37 & 2) != 0 || !LOBYTE(v122.cy);
    v79 = 0;
    v156 = 0LL;
    if ( BYTE1(v122.cy) || v150 || !v123 )
    {
      goto LABEL_130;
    }
    v80 = v122.cy;
    if ( LOBYTE(v75.cx) )
    {
      v80 = v124;
    }
    if ( !v80 )
    {
LABEL_130:
      v82 = v121;
      LODWORD(v185[4]) = 0;
    }
    else
    {
      v81 = (struct tagSIZE)ActiveSize;
      v82 = v121;
      if ( LOBYTE(v75.cx) )
      {
        v81 = (struct tagSIZE)v153;
      }
      v156 = v81;
      v79 = 1;
      v37 = v37 & 0xFFFFFFEF | (16
                              * (unsigned __int8)DetermineViewDistance(a2, &v128, v121, &v156, (unsigned int *)&v185[4]));
      *(_DWORD *)&v173[92] = v37;
      if ( !LODWORD(v185[4]) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2057;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"CurrentDpiInfo.ViewDistTenthsOfInch != 0",
          2057LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    v83 = 0;
    v126 = 0;
    v84 = 0;
    if ( !v120 || !v130 )
    {
      if ( v82 && (int)DpiReadPnpRegistryValue(a2[27], L"PreferredScaleFactor", (char *)&v126, 4u, 2) >= 0 )
      {
        v83 = v126;
        v85 = 4096;
      }
      else
      {
        v83 = 0;
        v126 = 0;
        v85 = 0;
      }
      v37 = v85 | v37 & 0xFFFFEFFF;
      *(_DWORD *)&v173[92] = v37;
      v86 = v37;
      if ( (v37 & 0x1000) == 0 )
      {
        PreferredScaleFactorForMonitor = DpiInternal::GetPreferredScaleFactorForMonitor(
                                           (DpiInternal *)a2,
                                           v122.cx,
                                           (v37 >> 5) & 1,
                                           (unsigned int *)&v126);
        v83 = v126;
        v37 = v37 & 0xFFFFF7FF | (PreferredScaleFactorForMonitor << 11);
        *(_DWORD *)&v173[92] = v86 & 0xFFFFF7FF | (PreferredScaleFactorForMonitor << 11);
      }
      if ( v83 )
      {
        v84 = 1;
      }
    }
    if ( BYTE1(v122.cy) && v121 && !v83 )
    {
      DpiInternal::HeuristicallyPickScaleFactorsForInternalEdidlessBdd(
        *(DpiInternal **)&v185[2],
        v75,
        (__int64)v177,
        (const struct _DPI_SCALE_FACTOR_COLLECTION *)v185);
      LODWORD(v118) = 0;
      DpiInternal::FillOverridesAndAdjustedScaleFactor(
        (DpiInternal *)v130,
        0,
        (int *)v177,
        (const struct _DPI_SCALE_FACTOR_COLLECTION *)v185,
        (struct _DPI_INFORMATION *)v118);
      v37 |= 0x400u;
      *(_DWORD *)&v173[92] = v37;
    }
    else
    {
      if ( v84 && v79 )
      {
        IsEnabledDeviceUsageNoInline = Feature_IddRemoteScaleFactorFix__private_IsEnabledDeviceUsageNoInline();
        v90 = v120;
        if ( (!IsEnabledDeviceUsageNoInline || !v120) && DWORD1(v185[2]) != v156.cy && DWORD1(v185[2]) && v156.cy )
        {
          v83 = v83 * DWORD1(v185[2]) / v156.cy;
          v126 = v83;
        }
      }
      else
      {
        v90 = v120;
      }
      LODWORD(v118) = v130;
      FillDpiInfo(
        (const struct tagSIZE *)&v185[1] + 1,
        (struct tagSIZE *)&v185[2],
        v177,
        (DpiInternal *)LODWORD(v185[4]),
        (DpiInternal *)v118,
        v83,
        v90,
        (struct _DPI_INFORMATION *)v185);
    }
    if ( HIDWORD(v185[5]) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2136;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"CurrentDpiInfo.FlagsUnion.AllFlags == 0",
        2136LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    HIDWORD(v185[5]) = v37;
    if ( v121
      || (v37 & 4) == 0
      && (DpiInternal::AvgXY(*((DpiInternal **)&v185[3] + 1), v88),
          v92 = DpiInternal::AvgXY(*(DpiInternal **)&v173[56], v91),
          v92 <= v93) )
    {
      *(_OWORD *)v173 = v185[0];
      *(_OWORD *)&v173[32] = v185[2];
      v179 = v185[3];
      *(_OWORD *)&v173[48] = v185[3];
      v180 = v185[4];
      *(_OWORD *)&v173[64] = v185[4];
      v172 = (__m128i)v185[5];
      *(_OWORD *)&v173[80] = v185[5];
      v37 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v185[5], 12));
      v176 = (__m128i)v185[1];
      *(_OWORD *)&v173[16] = v185[1];
    }
    else
    {
      v172 = *(__m128i *)&v173[80];
    }
    memset(v186, 0, sizeof(v186));
    v94 = v122.cx;
    v97 = WdLogNewEntry5_WdTrace(v96, v95);
    *(_QWORD *)(v97 + 24) = v94;
    *(_QWORD *)(v97 + 32) = a2;
    WdLogGlobalForLineNumber = 5328;
    if ( (_DWORD)v94 == -1 )
    {
      v98 = -1073741811;
    }
    else
    {
      MONITOR_MGR::AcquireMonitorShared(v181, (__int64)a2, v94, 1);
      if ( v181[0] )
      {
        v98 = RtlStringCchCopyUnicodeString(
                (char *)v186,
                128LL,
                (const struct _UNICODE_STRING *)(*(_QWORD *)(v181[0] + 200LL) + 48LL));
        if ( v98 >= 0 )
        {
          v186[1] = 92;
        }
        CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v181);
        if ( v98 >= 0 )
        {
          ScaleOverrideTestHook((DpiInternal *)v186, (unsigned __int16 *)&v149, v99);
          goto LABEL_172;
        }
      }
      else
      {
        v98 = -1073741632;
        WdLogSingleEntry1(2LL, -1073741632LL);
        WdLogGlobalForLineNumber = 5341;
        CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v181);
      }
    }
    WdLogSingleEntry3(2LL, (__int64)a2, v122.cx, v98);
    WdLogGlobalForLineNumber = 2161;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"MonitorGetMonitorDeviceInterfaceName failed for adapter: 0x%I64x, target: 0x%I64x, with status: 0x%I64x",
      (__int64)a2,
      v122.cx,
      v98,
      0LL,
      0LL);
    v186[0] = 0;
LABEL_172:
    LODWORD(v9) = v157;
    TraceLogDpiInfo((struct _DPI_INFORMATION *)v185, v186, (const struct _LUID *)((char *)a2 + 412), v157, v83);
    LogScaleFactor(*(struct _LUID *)((char *)a2 + 412), (unsigned int)v9, v130, (struct _DPI_INFORMATION *)v185);
    if ( v162 )
    {
      v164(v165, v141);
    }
    v33 = v159;
    v38 = v170 + 1;
  }
  WdLogSingleEntry3(2LL, v38, (unsigned int)v9, v39);
  WdLogGlobalForLineNumber = 1753;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to enumerate target of %I64d'th path originating from source 0x%I64x (status = 0x%I64x)",
    v38,
    (unsigned int)v9,
    v26,
    0LL,
    0LL);
  v101 = v142 == 0;
LABEL_185:
  if ( v101 )
  {
    return (unsigned int)v26;
  }
  v27 = v137;
LABEL_18:
  v144(v145, (__int64)v27);
  return (unsigned int)v26;
}
