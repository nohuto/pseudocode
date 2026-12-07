/*
 * XREFs of ?PinPresentPathModalityFromMode@@YAJPEBU_DXGDMM_INTERFACE@@QEAXPEAUD3DKMDT_HVIDPN__@@QEBU_DXGDMM_VIDPN_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@I_KPEAU_DXGK_DISPLAYMODE_INFO@@W4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@EEPEAPEAU2@@Z
 * Callers:
 *     ?CreateFunctionalVidPnWithEnabledVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@EPEAU_DXGK_DISPLAYMODE_INFO@@PEAPEAUD3DKMDT_HVIDPN__@@PEAPEBU_DXGDMM_VIDPN_INTERFACE@@PEAY0BA@I@Z
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?BmlGetPathModalityForAdapterWithCoreAccessHeld@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAX_NW4DXGK_DIAG_CCD_BML_ORIGIN@@IPEAPEAUD3DKMDT_HVIDPN__@@@Z
 *     ?ConvertD3DddiRotationToDmmRotation@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W4_D3DDDI_ROTATION@@@Z
 *     ?ConvertVidPnPathToPathDescription@@YAJPEAXPEAUD3DKMDT_HVIDPN__@@QEBU_DXGDMM_VIDPN_INTERFACE@@QEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@II_NPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     ?DmmGetClientVidPnTargetModeInfo@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_SIGNAL_STANDARD@@PEAIPEAEPEAW4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAU_D3DKMDT_2DREGION@@PEAU_D3DDDI_RATIONAL@@@Z
 *     ?DmmGetDefaultScaling@@YAJQEAXPEAW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@@Z
 *     ?DmmGetMostImportantVidPnPathTargetsFromSource@@YAJQEAXPEAUD3DKMDT_HVIDPN__@@IQEAI@Z
 *     ?DmmMapVSyncFromRationalToInteger@@YAIAEBU_D3DDDI_RATIONAL@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAE@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?IsMatchingSource@CCD_TOPOLOGY@@SA_NAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBU_LUID@@I@Z
 *     ?RetrievePinnedModeForTarget@@YAJQEBU_DXGDMM_VIDPN_INTERFACE@@PEAUD3DKMDT_HVIDPN__@@IPEAU_D3DKMDT_VIDPN_TARGET_MODE@@PEAU_D3DDDI_RATIONAL@@PEAI@Z
 *     _guard_dispatch_icall
 *     ConvertGdiScalingToDMMScaling
 *     DxgkGetGlobalRawmodeFlag
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall PinPresentPathModalityFromMode(
        void (__fastcall **a1)(char *, __int64),
        char *a2,
        struct D3DKMDT_HVIDPN__ *a3,
        struct _DXGDMM_VIDPN_INTERFACE *a4,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *a5,
        const struct _DXGDMM_VIDPNTOPOLOGY_INTERFACE *a6,
        unsigned int a7,
        unsigned __int64 a8,
        struct _DXGK_DISPLAYMODE_INFO *a9,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING a10,
        unsigned int a11,
        unsigned int a12,
        struct D3DKMDT_HVIDPN__ **a13)
{
  struct D3DKMDT_HVIDPNTOPOLOGY__ *v16; // r14
  const struct _DXGDMM_VIDPNTOPOLOGY_INTERFACE *v17; // rbx
  struct _DXGK_DISPLAYMODE_INFO *v18; // r12
  __int64 v19; // r15
  __int64 (__fastcall *v20)(struct D3DKMDT_HVIDPNTOPOLOGY__ *, unsigned __int64 *); // rax
  int v21; // eax
  __int64 v22; // rsi
  unsigned __int16 v23; // ax
  __int64 v24; // rbx
  int MostImportantVidPnPathTargetsFromSource; // eax
  unsigned int i; // eax
  __int64 v27; // rsi
  __int64 v28; // rcx
  unsigned int j; // edi
  unsigned __int16 v30; // ax
  int v31; // ebx
  struct DXGPROCESS *Current; // rax
  __int64 *v33; // r14
  int v34; // edi
  int v35; // edi
  struct D3DKMDT_HVIDPN__ *v36; // rdx
  struct _D3DKMDT_VIDEO_SIGNAL_INFO::$9963842E1DCCBF6730749724D5C7309E::$4FDCBBA05DCC0CCF44951C2FDAA549A2 AdditionalSignalInfo; // edx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rdi
  int v40; // eax
  bool v41; // al
  int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // rdx
  unsigned int v49; // ecx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v50; // r14
  unsigned int k; // esi
  unsigned __int16 v52; // dx
  int v53; // ebx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v54; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v55; // rax
  unsigned int m; // ebx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v57; // rax
  signed int PathModalityForAdapterWithCoreAccessHeld; // eax
  _BYTE v59[64]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v60; // [rsp+98h] [rbp-70h]
  _D3DKMDT_VIDPN_TARGET_MODE v61[2]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 v63; // [rsp+170h] [rbp+68h] BYREF
  struct _D3DDDI_RATIONAL v64; // [rsp+178h] [rbp+70h] BYREF
  struct _DXGDMM_VIDPN_INTERFACE *v65; // [rsp+180h] [rbp+78h]

  v65 = a4;
  v64 = (struct _D3DDDI_RATIONAL)a3;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4108;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_hAdapter != NULL", 4108LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4109;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_hVidPn != NULL", 4109LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4110;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_pDmmVidPnInterface != NULL", 4110LL, 0LL, 0LL, 0LL, 0LL);
  }
  v16 = a5;
  if ( !a5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4111;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_hVidPnTopology != NULL", 4111LL, 0LL, 0LL, 0LL, 0LL);
  }
  v17 = a6;
  if ( !a6 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4112;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"i_pDmmVidPnTopologyInterface != NULL",
      4112LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v18 = a9;
  if ( !a9 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4113;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"io_pDisplayModeInfo != NULL", 4113LL, 0LL, 0LL, 0LL, 0LL);
  }
  v19 = a7;
  if ( a7 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4114;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"i_VidPnSourceId != D3DDDI_ID_UNINITIALIZED",
      4114LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a13 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4115;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"o_phFunctionalizedVidPn != NULL",
      4115LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v20 = (__int64 (__fastcall *)(struct D3DKMDT_HVIDPNTOPOLOGY__ *, unsigned __int64 *))*((_QWORD *)v17 + 15);
  v63 = 0LL;
  v21 = v20(v16, &v63);
  v22 = v21;
  if ( v21 < 0 )
  {
    WdLogSingleEntry3(2LL, v19, (__int64)v16, v21);
    WdLogGlobalForLineNumber = 4124;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to determine number of paths originating from source 0x%I64x in topology 0x%I64x (status = 0x%I64x)",
      v19,
      (__int64)v16,
      v22,
      0LL,
      0LL);
  }
  else
  {
    CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v59, v63, v63);
    if ( v60 )
    {
      v23 = *(_WORD *)(v60 + 22);
    }
    else
    {
      v23 = 0;
    }
    if ( v23 < (unsigned __int16)v63 )
    {
      WdLogSingleEntry1(6LL, v63);
      WdLogGlobalForLineNumber = 4132;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate PathModality for 0x%I64x paths",
        v63,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v22) = -1073741801;
    }
    else
    {
      v24 = *(_QWORD *)(a2 + 412);
      a10 = D3DKMDT_VPPS_UNINITIALIZED;
      MostImportantVidPnPathTargetsFromSource = DmmGetMostImportantVidPnPathTargetsFromSource(
                                                  (DXGADAPTER *)a2,
                                                  a3,
                                                  v19,
                                                  (unsigned int *const)&a10);
      v22 = MostImportantVidPnPathTargetsFromSource;
      if ( MostImportantVidPnPathTargetsFromSource < 0 )
      {
        WdLogSingleEntry3(2LL, v19, (__int64)v16, MostImportantVidPnPathTargetsFromSource);
        WdLogGlobalForLineNumber = 4147;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to find the most important paths originating from source 0x%I64x in topology 0x%I64x (status = 0x%I64x)",
          v19,
          (__int64)v16,
          v22,
          0LL,
          0LL);
      }
      else
      {
        for ( i = 0; ; i = a7 + 1 )
        {
          v27 = i;
          a7 = i;
          if ( i >= v63 )
          {
            break;
          }
          a12 = 0;
          a11 = 0;
          PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v59, i);
          v40 = (*((__int64 (__fastcall **)(struct D3DKMDT_HVIDPNTOPOLOGY__ *, __int64, unsigned int *, unsigned int *))a6
                 + 16))(
                  v16,
                  v27,
                  &a12,
                  &a11);
          v22 = v40;
          if ( v40 < 0 )
          {
            WdLogSingleEntry2(2LL, (__int64)v16, v40);
            WdLogGlobalForLineNumber = 4166;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to enumerate the all the paths topology 0x%I64x (status = 0x%I64x)",
              (__int64)v16,
              v22,
              0LL,
              0LL,
              0LL);
            goto LABEL_35;
          }
          *((_DWORD *)PathDescriptor + 6) = a12;
          *((_DWORD *)PathDescriptor + 7) = a11;
          *(_QWORD *)PathDescriptor |= 0x8700000000000uLL;
          *((_QWORD *)PathDescriptor + 2) = v24;
          v41 = a12 != (_DWORD)v19 || *((_BYTE *)DXGGLOBAL::GetGlobal() + 304937);
          v42 = ConvertVidPnPathToPathDescription(
                  a2,
                  *(struct D3DKMDT_HVIDPN__ **)&v64,
                  v65,
                  a6,
                  v16,
                  a12,
                  a11,
                  v41,
                  PathDescriptor);
          v22 = v42;
          if ( v42 < 0 )
          {
            WdLogSingleEntry4(2LL, a12, a11, (__int64)v16, v42);
            WdLogGlobalForLineNumber = 4194;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to convert paths from source 0x%I64x to target 0x%I64x in VidPn topology 0x%I64x to PathsModality ("
               "status = 0x%I64x)",
              a12,
              a11,
              (__int64)v16,
              v22,
              0LL);
            goto LABEL_35;
          }
          if ( a12 == (_DWORD)v19 )
          {
            v43 = *((_QWORD *)PathDescriptor + 1);
            *((_DWORD *)PathDescriptor + 24) = *(_DWORD *)v18;
            *((_DWORD *)PathDescriptor + 25) = *((_DWORD *)v18 + 1);
            *((_QWORD *)PathDescriptor + 13) = *((_QWORD *)PathDescriptor + 12);
            *((_DWORD *)PathDescriptor + 29) = *((_DWORD *)v18 + 2);
            *((_BYTE *)PathDescriptor + 128) = (*((_DWORD *)v18 + 10) & 0x10) != 0;
            *(_QWORD *)PathDescriptor |= 0x100uLL;
            v43 |= 0x100uLL;
            v44 = *(_QWORD *)PathDescriptor;
            *((_QWORD *)PathDescriptor + 1) = v43;
            v44 |= 2uLL;
            v45 = *((_QWORD *)v18 + 7);
            v43 |= 2uLL;
            *(_QWORD *)PathDescriptor = v44;
            *((_QWORD *)PathDescriptor + 1) = v43;
            *(_QWORD *)((char *)PathDescriptor + 52) = v45;
            *((_QWORD *)PathDescriptor + 28) = *((_QWORD *)v18 + 2);
            *((_DWORD *)PathDescriptor + 60) = *((_DWORD *)v18 + 18);
            *(_QWORD *)PathDescriptor = v44 | 0x1000000;
            *((_QWORD *)PathDescriptor + 1) = v43 | 0x1000000;
            if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 304880)
              && (int)DmmGetClientVidPnTargetModeInfo(
                        (DXGADAPTER *)a2,
                        a11,
                        0LL,
                        0LL,
                        0LL,
                        0LL,
                        (struct _D3DKMDT_2DREGION *)((char *)PathDescriptor + 44),
                        0LL) >= 0 )
            {
              *(_QWORD *)PathDescriptor |= 1uLL;
              *((_QWORD *)PathDescriptor + 1) |= 1uLL;
            }
            if ( a11 == a10 )
            {
              v46 = ConvertD3DddiRotationToDmmRotation((enum _D3DDDI_ROTATION)*((_DWORD *)v18 + 7));
              *(_QWORD *)PathDescriptor |= 0x200uLL;
            }
            else
            {
              *(_QWORD *)PathDescriptor &= ~0x200uLL;
              v46 = 0;
            }
            v47 = *(_QWORD *)PathDescriptor;
            *((_DWORD *)PathDescriptor + 33) = v46;
            if ( a11 == a10 )
            {
              *((_DWORD *)PathDescriptor + 20) = *((_DWORD *)v18 + 6) ^ (*((_DWORD *)PathDescriptor + 20) ^ *((_DWORD *)v18 + 6)) & 0xFFFFFFF8;
            }
            v48 = v47 | 4;
            *(_QWORD *)PathDescriptor = v48;
            v49 = *((_DWORD *)v18 + 8);
            if ( v49 - 1 > 1 )
            {
              if ( (v48 & 0x40000000000LL) == 0 )
              {
                DmmGetDefaultScaling((DXGADAPTER *)a2, (enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING *)PathDescriptor + 34);
              }
            }
            else
            {
              ConvertGdiScalingToDMMScaling(v49, (_DWORD *)PathDescriptor + 34);
            }
            *(_QWORD *)PathDescriptor |= 0x40000000000uLL;
          }
          else
          {
            *((_QWORD *)PathDescriptor + 1) |= *(_QWORD *)PathDescriptor & 0x18001820B8FLL;
          }
        }
        v28 = v60;
        for ( j = 0; ; ++j )
        {
          v30 = v28 ? *(_WORD *)(v28 + 20) : 0;
          if ( j >= v30 )
          {
            break;
          }
          v50 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v59, j);
          if ( (*(_QWORD *)v50 & 0x4000000000000LL) != 0 )
          {
            v28 = v60;
          }
          else
          {
            for ( k = j; ; ++k )
            {
              v28 = v60;
              v52 = v60 ? *(_WORD *)(v60 + 20) : 0;
              if ( k >= v52 )
              {
                break;
              }
              v53 = *((_DWORD *)v50 + 6);
              v54 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v59, k);
              if ( CCD_TOPOLOGY::IsMatchingSource(v54, (const struct _LUID *)v50 + 2, v53) )
              {
                *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v59, k) + 46) = j | 0xFE540000;
                v55 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v59, k);
                *(_QWORD *)v55 |= 0x4000000000000uLL;
              }
            }
          }
        }
        v31 = DxgkGetGlobalRawmodeFlag() ? 0x20000 : 0;
        Current = DXGPROCESS::GetCurrent();
        v33 = (__int64 *)a13;
        v34 = v31 | 0x8000000;
        if ( (*((_DWORD *)Current + 102) & 4) == 0 )
        {
          v34 = v31;
        }
        v35 = v34 | 0x40000;
        if ( (int)BmlGetPathModalityForAdapterWithCoreAccessHeld(v60, (__int64)a2, 1, 2, v35, (__int64 *)a13) >= 0 )
        {
          goto LABEL_31;
        }
        for ( m = 0; m < v63; ++m )
        {
          v57 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v59, m);
          if ( *((_DWORD *)v57 + 6) == (_DWORD)v19 )
          {
            *((_QWORD *)v57 + 1) &= 0xFFFFFFFFFEFFFFFDuLL;
          }
        }
        PathModalityForAdapterWithCoreAccessHeld = BmlGetPathModalityForAdapterWithCoreAccessHeld(
                                                     v60,
                                                     (__int64)a2,
                                                     1,
                                                     2,
                                                     v35,
                                                     v33);
        v22 = PathModalityForAdapterWithCoreAccessHeld;
        DxgkLogCodePointPacket(
          0x1Eu,
          PathModalityForAdapterWithCoreAccessHeld,
          a8 + (v19 & 0xFFFF0000),
          0,
          *(_QWORD *)(a2 + 412));
        if ( (int)v22 >= 0 )
        {
LABEL_31:
          memset(v61, 0, 0x50uLL);
          v36 = (struct D3DKMDT_HVIDPN__ *)*v33;
          v64 = 0LL;
          LODWORD(a6) = 0;
          LODWORD(v22) = RetrievePinnedModeForTarget(v65, v36, a10, v61, &v64, (unsigned int *)&a6);
          if ( (int)v22 < 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 4430;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"Failed to update refresh rate!",
              4430LL,
              0LL,
              0LL,
              0LL,
              0LL);
            a1[8](a2, *v33);
            *v33 = 0LL;
          }
          else
          {
            AdditionalSignalInfo = v61[0].VideoSignalInfo.AdditionalSignalInfo;
            *((_QWORD *)v18 + 7) = v61[0].VideoSignalInfo.VSyncFreq;
            *((struct _D3DDDI_RATIONAL *)v18 + 2) = v64;
            if ( ((*(unsigned int *)&AdditionalSignalInfo >> 3) & 0x3F) != 0 )
            {
              *((_DWORD *)v18 + 5) *= (*(unsigned int *)&AdditionalSignalInfo >> 3) & 0x3F;
            }
            *((_DWORD *)v18 + 3) = DmmMapVSyncFromRationalToInteger(
                                     (const struct _D3DDDI_RATIONAL *)v18 + 2,
                                     (enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING)((int)(*(_DWORD *)&AdditionalSignalInfo << 29) >> 29),
                                     0LL);
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v22);
          WdLogGlobalForLineNumber = 4391;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"After relaxing the refresh rate matching functionalize still failed (status = 0x%I64x)",
            v22,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
    }
LABEL_35:
    CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v59);
  }
  return (unsigned int)v22;
}
