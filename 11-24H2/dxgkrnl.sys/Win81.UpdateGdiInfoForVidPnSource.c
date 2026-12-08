/*
 * XREFs of ?UpdateGdiInfoForVidPnSource@Win81@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIIHPEAU_DPI_INFORMATION@@@Z
 * Callers:
 *     ?DxgkUpdateGdiInfo@Win81@@YAJPEAXIIHPEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     ??PWin81@@YA_NAEBUtagSIZE@@0@Z
 *     ?AdjustDesktopScaleFactorForOverride@Win81@@YAKKUtagSIZE@@H@Z
 *     ?D3DKMDT_VPPR_GET_CONTENT_ROTATION_PART@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?D3DKMDT_VPPR_GET_OFFSET_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?DetermineViewDistance@Win81@@YA_NQEAXAEBUtagSIZE@@H1HPEAI@Z
 *     ?DmmGetVideoOutputTechnology@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?FillDpiInfo@Win81@@YAXAEBUtagSIZE@@0IIHPEAU_DPI_INFORMATION@@@Z
 *     ?FillOverridesAndAdjustedScaleFactor@Win81@@YAXIHPEAU_DPI_INFORMATION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrentSourceResolution@DpiInternal@@YAJQEAUD3DKMDT_HVIDPN__@@PEBU_DXGDMM_VIDPN_INTERFACE@@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAU_D3DKMDT_2DREGION@@@Z
 *     ?GetCurrentTargetResolution@DpiInternal@@YAJQEAUD3DKMDT_HVIDPN__@@PEBU_DXGDMM_VIDPN_INTERFACE@@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAU_D3DKMDT_2DREGION@@PEAE@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?MonitorGetDpiInfoFromDescriptor@@YAJPEAXIPEAUDISPLAY_PREFERRED_MODE_INFO@@PEAI2PEA_N3@Z
 *     ?Own@?$AutoRelease@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@P6AJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU1@@ZPEAU2@@DXGDMM@@QEAAXPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@Q6AJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@0@Z1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall Win81::UpdateGdiInfoForVidPnSource(
        Win81 *this,
        const struct _DXGDMM_INTERFACE *a2,
        void *const a3,
        unsigned int a4,
        unsigned int a5,
        __m128i *a6)
{
  const struct _DXGDMM_INTERFACE *v6; // r13
  __int64 v7; // r14
  DXGPROCESS *Current; // rax
  int CurrentSourceResolution; // ebx
  __int64 (__fastcall *v12)(const struct _DXGDMM_INTERFACE *, __int64 *, struct D3DKMDT_HVIDPN__ **); // rax
  int v13; // eax
  __int64 v14; // rdi
  DpiInternal *v15; // r12
  int v16; // eax
  int v17; // eax
  struct _DPI_INFORMATION *v18; // r15
  const wchar_t *v19; // r9
  struct tagSIZE v20; // r9
  __int32 v21; // edi
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  int v24; // edi
  __int64 v25; // rbx
  int v26; // eax
  int v27; // eax
  __int64 v28; // rdx
  bool v29; // r15
  unsigned int v30; // ebx
  int VideoOutputTechnology; // eax
  __int64 v32; // rbx
  unsigned int v33; // edi
  unsigned int v34; // r13d
  unsigned int v35; // r15d
  unsigned int v36; // eax
  unsigned int v37; // ebx
  int v38; // ecx
  unsigned int v39; // r8d
  __int64 v40; // rdx
  unsigned int v41; // ecx
  unsigned int v42; // eax
  __int64 v43; // r15
  int v44; // r10d
  int v45; // r11d
  unsigned __int32 v46; // ebx
  bool v47; // r13
  unsigned int v48; // r10d
  struct _DPI_INFORMATION *v49; // r9
  unsigned int v50; // r11d
  unsigned int v51; // ecx
  __int64 v52; // rdx
  int v53; // r8d
  struct _D3DKMDT_2DREGION *v54; // rdi
  __int64 v55; // r13
  struct tagSIZE v56; // r8
  int v57; // eax
  bool v58; // zf
  __m128i *v59; // rbx
  __m128i v60; // xmm1
  __m128i v61; // xmm2
  __m128i v62; // xmm0
  __m128i v63; // xmm1
  __m128i v64; // xmm0
  struct _D3DKMDT_2DREGION *v65; // [rsp+20h] [rbp-E0h]
  struct _D3DKMDT_2DREGION *v66; // [rsp+20h] [rbp-E0h]
  __int64 v67; // [rsp+28h] [rbp-D8h]
  struct _DPI_INFORMATION *v68; // [rsp+30h] [rbp-D0h]
  bool v69; // [rsp+50h] [rbp-B0h]
  bool v70[11]; // [rsp+51h] [rbp-AFh] BYREF
  bool v71; // [rsp+5Ch] [rbp-A4h]
  unsigned int v72; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v73; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v74; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v75; // [rsp+78h] [rbp-88h]
  unsigned int v76; // [rsp+7Ch] [rbp-84h]
  unsigned int v77; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v78; // [rsp+84h] [rbp-7Ch]
  __int64 v79; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v80; // [rsp+90h] [rbp-70h]
  unsigned __int64 v81; // [rsp+98h] [rbp-68h] BYREF
  __m128i v82; // [rsp+A0h] [rbp-60h]
  unsigned int v83; // [rsp+B0h] [rbp-50h] BYREF
  int v84; // [rsp+B4h] [rbp-4Ch]
  int v85; // [rsp+B8h] [rbp-48h]
  unsigned int v86; // [rsp+BCh] [rbp-44h]
  int v87; // [rsp+C0h] [rbp-40h]
  int v88; // [rsp+C4h] [rbp-3Ch]
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v89; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v90; // [rsp+D0h] [rbp-30h] BYREF
  char v91; // [rsp+D8h] [rbp-28h] BYREF
  DpiInternal *v92; // [rsp+E0h] [rbp-20h]
  void (__fastcall *v93)(__int64, DpiInternal *); // [rsp+E8h] [rbp-18h]
  __int64 v94; // [rsp+F0h] [rbp-10h]
  int v95; // [rsp+F8h] [rbp-8h]
  struct D3DKMDT_HVIDPN__ *v96; // [rsp+100h] [rbp+0h] BYREF
  Win81 *v97; // [rsp+108h] [rbp+8h] BYREF
  BOOL v98; // [rsp+110h] [rbp+10h]
  __int64 v99; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int64 v100; // [rsp+120h] [rbp+20h] BYREF
  Win81 *v101; // [rsp+128h] [rbp+28h]
  unsigned __int64 v102; // [rsp+130h] [rbp+30h]
  char v103; // [rsp+138h] [rbp+38h] BYREF
  __int64 v104; // [rsp+140h] [rbp+40h]
  void (__fastcall *v105)(__int64, __int64); // [rsp+148h] [rbp+48h]
  __int64 v106; // [rsp+150h] [rbp+50h]
  int v107; // [rsp+158h] [rbp+58h]
  __int64 v108; // [rsp+160h] [rbp+60h] BYREF
  struct tagSIZE v109; // [rsp+168h] [rbp+68h]
  __m128i v110; // [rsp+170h] [rbp+70h]
  _BYTE v111[96]; // [rsp+180h] [rbp+80h] BYREF
  struct tagSIZE v112; // [rsp+1E0h] [rbp+E0h] BYREF
  __m128i *v113; // [rsp+1E8h] [rbp+E8h]
  __m128i v114[6]; // [rsp+1F0h] [rbp+F0h] BYREF
  __m128i v115; // [rsp+250h] [rbp+150h]
  __m128i v116; // [rsp+260h] [rbp+160h]
  __m128i v117; // [rsp+270h] [rbp+170h]
  __m128i v118; // [rsp+280h] [rbp+180h]
  Win81 *v119; // [rsp+290h] [rbp+190h] BYREF
  int v120; // [rsp+298h] [rbp+198h]

  v6 = a2;
  v7 = (unsigned int)a3;
  v78 = (unsigned int)a3;
  v113 = a6;
  v86 = a4;
  v101 = a2;
  Current = DXGPROCESS::GetCurrent();
  if ( !Current || !DXGPROCESS::IsRemoteConnection(Current) )
  {
    v12 = (__int64 (__fastcall *)(const struct _DXGDMM_INTERFACE *, __int64 *, struct D3DKMDT_HVIDPN__ **))*((_QWORD *)this + 6);
    v96 = 0LL;
    v92 = 0LL;
    v93 = 0LL;
    v94 = 0LL;
    v95 = 0;
    v91 = 0;
    v108 = 0LL;
    v13 = v12(v6, &v108, &v96);
    v14 = v13;
    if ( v13 < 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)v6, v13);
      WdLogGlobalForLineNumber = 712;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed call to create copy of the last VidPN committed by the client for adapter 0x%I64x (status = 0x%I64x)",
        (__int64)v6,
        v14,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v14;
    }
    DXGDMM::AutoRelease<_D3DKMDT_VIDPN_PRESENT_PATH const *,long (*)(D3DKMDT_HVIDPNTOPOLOGY__ *,_D3DKMDT_VIDPN_PRESENT_PATH const *),D3DKMDT_HVIDPNTOPOLOGY__ *>::Own(
      (__int64)&v91,
      v108,
      *((_QWORD *)this + 8),
      (__int64)v6);
    v15 = v92;
    v79 = 0LL;
    v90 = 0LL;
    v16 = (*(__int64 (__fastcall **)(DpiInternal *, __int64 *, __int64 *))v96)(v92, &v79, &v90);
    v14 = v16;
    if ( v16 < 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)v15, v16);
      WdLogGlobalForLineNumber = 730;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire topology for VidPN 0x%I64x (status = 0x%I64x)",
        (__int64)v15,
        v14,
        0LL,
        0LL,
        0LL);
      if ( v91 )
      {
        v93(v94, v15);
      }
      return (unsigned int)v14;
    }
    v100 = 0LL;
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64 *))v90)(v79, (unsigned int)v7, &v100);
    v18 = (struct _DPI_INFORMATION *)v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry3(2LL, v7, v79, v17);
      v19 = L"Failed to determine number of paths originating from source 0x%I64x in topology 0x%I64x (status = 0x%I64x)";
      WdLogGlobalForLineNumber = 741;
      v68 = v18;
      v67 = v79;
      v65 = (struct _D3DKMDT_2DREGION *)v7;
LABEL_13:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v19, (__int64)v65, v67, (__int64)v68, 0LL, 0LL);
      if ( v91 )
      {
        v93(v94, v15);
      }
      return (unsigned int)v18;
    }
    memset(v111, 0, 0x5CuLL);
    v21 = a6[5].m128i_i32[3];
    v22 = 0LL;
    v23 = v100;
    v117 = *(__m128i *)&v111[64];
    v24 = (v100 > 1) | v21 & 0x20;
    *(_DWORD *)&v111[92] = v24;
    v82 = *(__m128i *)&v111[80];
    v87 = *(_DWORD *)&v111[60];
    v116 = *(__m128i *)&v111[32];
    v88 = *(_DWORD *)&v111[56];
    v118 = *(__m128i *)&v111[48];
    v115 = *(__m128i *)&v111[16];
    v110 = *(__m128i *)v111;
    while ( 1 )
    {
      v102 = v22;
      if ( v22 >= v23 )
      {
        if ( (v24 & 2) == 0
          || (v56 = (struct tagSIZE)(unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v82, 4)), v56.cx == 1234568) )
        {
          v57 = _mm_cvtsi128_si32(_mm_srli_si128(v110, 8));
        }
        else
        {
          v57 = Win81::AdjustDesktopScaleFactorForOverride((Win81 *)0x64, *(__int64 *)&v111[32], v56, v20);
          *(_DWORD *)&v111[8] = v57;
          v110 = *(__m128i *)v111;
        }
        if ( !v57 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1042;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"DpiInfo.DesktopScaleFactor != DESKTOP_SCALE_INVALID",
            1042LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v58 = v91 == 0;
        v59 = v113;
        v60 = v116;
        v61 = v115;
        *v113 = v110;
        v62 = v118;
        v59[1] = v61;
        v59[2] = v60;
        v63 = v117;
        v59[3] = v62;
        v64 = v82;
        v59[4] = v63;
        v59[5] = v64;
        if ( !v58 )
        {
          v93(v94, v15);
        }
        return 0LL;
      }
      *(_DWORD *)&v70[7] = -1;
      v70[2] = 0;
      v25 = v78;
      v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64, bool *))(v90 + 8))(v79, v78, v22, &v70[7]);
      v18 = (struct _DPI_INFORMATION *)v26;
      if ( v26 < 0 )
      {
        v55 = v102;
        WdLogSingleEntry3(2LL, v102, v25, v26);
        WdLogGlobalForLineNumber = 763;
        v19 = L"Failed to enumerate target of %I64d'th path originating from source 0x%I64x (status = 0x%I64x)";
        v68 = v18;
        v67 = v25;
        v65 = (struct _D3DKMDT_2DREGION *)v55;
        goto LABEL_13;
      }
      v104 = 0LL;
      v105 = 0LL;
      v106 = 0LL;
      v107 = 0;
      v103 = 0;
      v99 = 0LL;
      v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(v90 + 24))(
              v79,
              (unsigned int)v25,
              *(unsigned int *)&v70[7],
              &v99);
      v18 = (struct _DPI_INFORMATION *)v27;
      if ( v27 < 0 )
      {
        v54 = (struct _D3DKMDT_2DREGION *)v78;
        WdLogSingleEntry3(2LL, v78, *(unsigned int *)&v70[7], v27);
        v19 = L"Failed to acquire info of path (0x%I64x, 0x%I64x) (status = 0x%I64x)";
        WdLogGlobalForLineNumber = 781;
        v68 = v18;
        v67 = *(unsigned int *)&v70[7];
        v65 = v54;
        goto LABEL_13;
      }
      v28 = v99;
      if ( !v99 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 786;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pVidPnPresentPathInfo != NULL",
          786LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v28 = v99;
      }
      DXGDMM::AutoRelease<_D3DKMDT_VIDPN_PRESENT_PATH const *,long (*)(D3DKMDT_HVIDPNTOPOLOGY__ *,_D3DKMDT_VIDPN_PRESENT_PATH const *),D3DKMDT_HVIDPNTOPOLOGY__ *>::Own(
        (__int64)&v103,
        v28,
        *(_QWORD *)(v90 + 32),
        v79);
      v82.m128i_i64[0] = v104;
      v29 = 0;
      v72 = D3DKMDT_VPPR_GET_OFFSET_ROTATION(*(_DWORD *)(v104 + 20));
      v69 = 0;
      v89 = D3DKMDT_VOT_UNINITIALIZED;
      v30 = v72;
      VideoOutputTechnology = DmmGetVideoOutputTechnology(v6, *(unsigned int *)&v70[7], &v89, 0LL);
      if ( VideoOutputTechnology >= 0 )
      {
        v29 = IsInternalVideoOutput(v89);
        v69 = v29;
      }
      else
      {
        v32 = VideoOutputTechnology;
        WdLogSingleEntry3(2LL, (__int64)v6, *(unsigned int *)&v70[7], VideoOutputTechnology);
        WdLogGlobalForLineNumber = 803;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to get video output technology from adapter 0x%I64x, target 0x%I64x (status = 0x%I64x)",
          (__int64)v6,
          *(unsigned int *)&v70[7],
          v32,
          0LL,
          0LL);
        v30 = v72;
      }
      v98 = v29;
      v119 = 0LL;
      v120 = 0;
      v33 = v24 & 0xFFFFFFFB | ((unsigned __int8)v24 | (unsigned __int8)(4 * v29)) & 4;
      v73 = 0LL;
      v85 = 0;
      v70[3] = 0;
      v70[0] = 0;
      v83 = 0;
      v77 = 0;
      *(_DWORD *)&v111[92] = v33;
      MonitorGetDpiInfoFromDescriptor(
        (__int64)v6,
        *(unsigned int *)&v70[7],
        (struct DISPLAY_PREFERRED_MODE_INFO *)&v119,
        &v83,
        &v77,
        &v70[3],
        v70);
      v76 = HIDWORD(v119);
      v84 = (int)v119;
      v97 = v119;
      if ( ((v30 - 2) & 0xFFFFFFFD) == 0 )
      {
        v84 = HIDWORD(v119);
        v97 = (Win81 *)__PAIR64__((unsigned int)v119, HIDWORD(v119));
        v76 = (unsigned int)v119;
      }
      v71 = v70[0];
      if ( !v70[0] )
      {
        v34 = HIDWORD(v73);
        v33 |= 8u;
        v35 = v73;
        *(_DWORD *)&v111[92] = v33;
        goto LABEL_37;
      }
      v35 = v83;
      v34 = v77;
      v73 = __PAIR64__(v77, v83);
      if ( ((v30 - 2) & 0xFFFFFFFD) == 0 )
      {
        v34 = v83;
        v35 = v77;
        v73 = __PAIR64__(v83, v77);
      }
      if ( !v35 || !v34 )
      {
        goto LABEL_36;
      }
      if ( (int)(v35 * v34) <= 16000 && !v69 )
      {
        break;
      }
LABEL_37:
      if ( !v35 )
      {
        v70[2] = (*((_BYTE *)v101 + 444) & 0x20) != 0;
      }
      v74 = 0LL;
      CurrentSourceResolution = DpiInternal::GetCurrentSourceResolution(
                                  v15,
                                  v96,
                                  (const struct _DXGDMM_VIDPN_INTERFACE *)v82.m128i_i64[0],
                                  (const struct _D3DKMDT_VIDPN_PRESENT_PATH *)&v74);
      if ( CurrentSourceResolution < 0
        || (v81 = 0LL,
            v70[1] = 0,
            CurrentSourceResolution = DpiInternal::GetCurrentTargetResolution(
                                        v15,
                                        v96,
                                        (const struct _DXGDMM_VIDPN_INTERFACE *)v82.m128i_i64[0],
                                        (const struct _D3DKMDT_VIDPN_PRESENT_PATH *)&v81,
                                        (struct _D3DKMDT_2DREGION *)&v70[1]),
            CurrentSourceResolution < 0) )
      {
        if ( v103 )
        {
          v105(v106, v82.m128i_i64[0]);
        }
        if ( v91 )
        {
          v93(v94, v15);
        }
        return (unsigned int)CurrentSourceResolution;
      }
      v36 = HIDWORD(v81);
      if ( ((v72 - 2) & 0xFFFFFFFD) != 0 )
      {
        v72 = HIDWORD(v81);
        v36 = v81;
      }
      else
      {
        v72 = v81;
        v81 = __PAIR64__(v81, HIDWORD(v81));
      }
      v80 = v74;
      v75 = v36;
      if ( (v33 & 1) != 0 && v84 && v76 )
      {
        v37 = HIDWORD(v74);
        if ( v70[1] )
        {
          v37 = HIDWORD(v74) >> 1;
          HIDWORD(v74) >>= 1;
        }
        if ( (unsigned int)v74 >= 2 * v84 || v37 >= 2 * v76 )
        {
          v38 = 2;
        }
        else
        {
          v38 = 0;
        }
        v33 = v33 & 0xFFFFFFFD ^ (v33 | v38) & 2;
        *(_DWORD *)&v111[92] = v33;
        if ( v70[1] )
        {
          v37 *= 2;
          HIDWORD(v74) = v37;
        }
      }
      else
      {
        v37 = HIDWORD(v74);
      }
      memset(v114, 0, sizeof(v114));
      v39 = v80;
      v114[5].m128i_i32[1] = a5;
      v114[2].m128i_i64[0] = __PAIR64__(v37, v80);
      v76 = v37;
      v40 = *(int *)(v82.m128i_i64[0] + 12);
      if ( *(_DWORD *)(v82.m128i_i64[0] + 12) != 1 )
      {
        switch ( *(_DWORD *)(v82.m128i_i64[0] + 12) )
        {
          case 2:
            goto LABEL_64;
          case 3:
            break;
          case 4:
LABEL_64:
            if ( (_DWORD)v40 == 4 )
            {
              v41 = v75;
              if ( v35 * v37 <= v34 * v80 )
              {
                LODWORD(v74) = v75;
                v39 = v75;
                v37 = v37 * v75 / v80;
                HIDWORD(v74) = v37;
              }
              else
              {
                v42 = v80 * v72 / v37;
                v37 = v72;
                v39 = v42;
                v74 = __PAIR64__(v72, v42);
              }
            }
            else
            {
              v41 = v75;
            }
            v35 = v35 * v39 / v41;
            v34 = v34 * v37 / v72;
            break;
          case 5:
            goto LABEL_63;
          default:
            if ( *(_DWORD *)(v82.m128i_i64[0] + 12) != 255 )
            {
              WdLogSingleEntry1(1LL, v40);
              WdLogGlobalForLineNumber = 933;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"Invalid scaling %I64d",
                *(int *)(v82.m128i_i64[0] + 12),
                0LL,
                0LL,
                0LL,
                0LL);
LABEL_63:
              v33 |= 0x100u;
            }
            break;
        }
      }
      v114[1].m128i_i64[1] = __PAIR64__(v34, v35);
      v43 = v82.m128i_i64[0];
      v24 = ((((unsigned int)D3DKMDT_VPPR_GET_CONTENT_ROTATION_PART((enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION)*(_DWORD *)(v82.m128i_i64[0] + 20))
             - 2) & 0xFFFFFFFD) != 0
           ? 0
           : 0x80) | v33 & 0xFFFFFF7F;
      *(_DWORD *)&v111[92] = v24;
      if ( !v70[2] && !v85 && v71 && v70[3] )
      {
        LODWORD(v66) = (unsigned __int8)v120;
        v24 = v24 & 0xFFFFFFEF | (16
                                * (unsigned __int8)Win81::DetermineViewDistance(
                                                     v101,
                                                     (Win81 *)&v73,
                                                     (const struct tagSIZE *)v98,
                                                     &v97,
                                                     (const struct tagSIZE *)v66,
                                                     (__m128i *)v114[4].m128i_i32));
        v46 = v114[4].m128i_u32[0];
        *(_DWORD *)&v111[92] = v24;
        if ( !v114[4].m128i_i32[0] )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 998;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"CurrentDpiInfo.ViewDistTenthsOfInch != 0",
            998LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
LABEL_76:
        v47 = v69;
LABEL_77:
        Win81::FillDpiInfo(
          (Win81 *)&v114[1].m128i_u64[1],
          (const struct tagSIZE *)&v114[2],
          (const struct tagSIZE *)v46,
          v86,
          (unsigned int)v66,
          (__int64)v114);
        goto LABEL_78;
      }
      v46 = 0;
      v114[4].m128i_i32[0] = 0;
      if ( !v70[2] )
      {
        goto LABEL_76;
      }
      v47 = v69;
      if ( !v69 )
      {
        goto LABEL_77;
      }
      v48 = 100 * v44;
      v49 = (struct _DPI_INFORMATION *)&unk_14010ABA0;
      v50 = 100 * v45;
      do
      {
        v51 = *(_DWORD *)v49;
        v109.cx = v48 / *(_DWORD *)v49;
        v109.cy = v50 / v51;
        v112 = v109;
        if ( Win81::operator>=(&v112, dword_1400AE440) )
        {
          break;
        }
        v49 = (struct _DPI_INFORMATION *)((char *)v49 - 4);
        --v53;
      }
      while ( v53 );
      v114[0].m128i_i32[3] = *(_DWORD *)&PairedScaleFactorsArray_Win81[4 * v53];
      Win81::FillOverridesAndAdjustedScaleFactor((Win81 *)v86, v52, (__int64)v114, v49);
      v24 |= 0x400u;
      *(_DWORD *)&v111[92] = v24;
LABEL_78:
      if ( v114[5].m128i_i32[3] )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1015;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"CurrentDpiInfo.FlagsUnion.AllFlags == 0",
          1015LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v114[5].m128i_i32[3] = v24;
      if ( v47 || (v24 & 4) == 0 && (v88 + v87) / 2 <= (v114[3].m128i_i32[2] + v114[3].m128i_i32[3]) / 2 )
      {
        v110 = v114[0];
        *(__m128i *)v111 = v114[0];
        v115 = v114[1];
        *(__m128i *)&v111[16] = v114[1];
        v116 = v114[2];
        *(__m128i *)&v111[32] = v114[2];
        v117 = v114[4];
        *(__m128i *)&v111[64] = v114[4];
        v24 = _mm_cvtsi128_si32(_mm_srli_si128(v114[5], 12));
        v88 = _mm_cvtsi128_si32(_mm_srli_si128(v114[3], 8));
        v118 = v114[3];
        *(__m128i *)&v111[48] = v114[3];
        v82 = v114[5];
        *(__m128i *)&v111[80] = v114[5];
        v87 = _mm_cvtsi128_si32(_mm_srli_si128(v114[3], 12));
      }
      else
      {
        v82 = *(__m128i *)&v111[80];
      }
      if ( v103 )
      {
        v105(v106, v43);
      }
      v23 = v100;
      v22 = v102 + 1;
      v6 = v101;
    }
    v33 |= 0x40u;
    v85 = 1;
    *(_DWORD *)&v111[92] = v33;
LABEL_36:
    v34 = 0;
    v35 = 0;
    v73 = 0LL;
    goto LABEL_37;
  }
  CurrentSourceResolution = -1073741637;
  WdLogSingleEntry2(2LL, (__int64)v6, -1073741637LL);
  WdLogGlobalForLineNumber = 696;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Win32k should not call Win81::UpdateGdiInfoForVidPnSource for adapter 0x%I64x in remote session, returning 0x%I64x!",
    (__int64)v6,
    -1073741637LL,
    0LL,
    0LL,
    0LL);
  return (unsigned int)CurrentSourceResolution;
}
