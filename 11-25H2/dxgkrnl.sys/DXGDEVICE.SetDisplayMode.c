/*
 * XREFs of ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DxgkSetDisplayMode
 * Callees:
 *     ?BmlPixelFormatMatchHdrPixelFormat@@YA_NW4_D3DDDIFORMAT@@W4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@_N@Z
 *     ?CreateFunctionalVidPnWithEnabledVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@EPEAU_DXGK_DISPLAYMODE_INFO@@PEAPEAUD3DKMDT_HVIDPN__@@PEAPEBU_DXGDMM_VIDPN_INTERFACE@@PEAY0BA@I@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DmmCacheDisplayModeChangeRequest@@YAJQEAXIQEBU_D3DKMT_DISPLAYMODE@@W4_DMM_CLIENT_TYPE@@JW4_DMM_DISPMODECHANGE_TYPE@@QEBE@Z
 *     ?DmmHandleSetTimingsResult@@YAXPEAXPEAU_DMM_SET_TIMING_RESULT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DmmMapVSyncFromRationalToInteger@@YAIAEBU_D3DDDI_RATIONAL@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAE@Z
 *     ?DmmNeedTargetModeWireformatOrColorspaceChange@@YA_NPEAXIW4_D3DDDIFORMAT@@@Z
 *     ?DmmPowerOnOffTargetsFromSourceIfNecessary@@YAJQEAXEPEAU_DMM_SET_TIMING_RESULT@@@Z
 *     ?DmmSetTimingsOnAdapter@@YAJPEAXPEAUD3DKMDT_HVIDPN__@@KW4_DMM_CLIENT_TYPE@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPreferredHdrPixelFormat@ADAPTER_DISPLAY@@QEBA?AW4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@XZ
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsDisplayModeEqual@@YA_NAEBU_D3DKMT_DISPLAYMODE@@0E@Z
 *     ?IsFreqWithinToleranceRange@DMMVIDEOSIGNALMODE@@SAEAEBU_D3DDDI_RATIONAL@@0I@Z
 *     ?NeedCommitVidPnOnModeChange@ADAPTER_DISPLAY@@QEAAEI@Z
 *     ?NotifyStatusChange@?$DXGK_AUTO_STATUS_CHANGE_NOTIFY@$05$07@@AEAAXW4D3DKMT_STATE_NOTIFICATION_TYPE@@@Z
 *     ?Own@?$AutoRelease@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@P6AJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU1@@ZPEAU2@@DXGDMM@@QEAAXPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@Q6AJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@0@Z1@Z
 *     ?SetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@IE@Z
 *     ?SetDisplayId@ADAPTER_DISPLAY@@QEAAXII@Z
 *     ?UpdateModeWithPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAVDXGADAPTERALLOCATION@@@Z
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     DxgkNotifyDisplayChange
 *     DxgkQueryDmmInterface
 *     DxgkStatusChangeNotify
 *     Feature_DDisplayPreserveVidpn__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DXGDEVICE::SetDisplayMode(
        DXGDEVICE *this,
        const struct DXGALLOCATION *a2,
        __int64 a3,
        enum _D3DDDI_ROTATION a4,
        struct _D3DKMT_SETDISPLAYMODE_FLAGS a5,
        unsigned int *a6,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a7)
{
  __int64 v9; // r14
  __int64 v10; // r15
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  __int128 v12; // xmm0
  __int64 v13; // rax
  void *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  _QWORD *v23; // rax
  D3DDDIFORMAT Format; // eax
  char v25; // bl
  int v26; // r8d
  struct DXGPROCESS *Current; // rdi
  int PreferredHdrPixelFormat; // eax
  __int64 v29; // rax
  const struct _DXGK_DISPLAYMODE_INFO *v30; // rsi
  __int64 v31; // rdx
  int v32; // eax
  __int64 v33; // rbx
  unsigned int updated; // eax
  unsigned int v35; // r8d
  int v36; // eax
  __int64 v37; // r9
  struct _DXGDMM_INTERFACE *v38; // rbx
  int v39; // eax
  struct DXGGLOBAL *Global; // rax
  int v41; // r8d
  __int64 v42; // rax
  enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING v43; // ebx
  __int64 v44; // rax
  int v45; // eax
  __int64 v46; // r8
  __int64 v47; // rbx
  unsigned __int8 v49; // [rsp+20h] [rbp-E0h]
  __int64 v50; // [rsp+20h] [rbp-E0h]
  struct _DXGK_DISPLAYMODE_INFO *v51; // [rsp+28h] [rbp-D8h]
  __int64 v52; // [rsp+30h] [rbp-D0h]
  __int64 v53; // [rsp+30h] [rbp-D0h]
  _BYTE v54[8]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v55[8]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v56; // [rsp+60h] [rbp-A0h]
  void (__fastcall *v57)(__int64, __int64); // [rsp+68h] [rbp-98h]
  __int64 v58; // [rsp+70h] [rbp-90h]
  int v59; // [rsp+78h] [rbp-88h]
  enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING v60; // [rsp+80h] [rbp-80h]
  __int64 v61; // [rsp+88h] [rbp-78h]
  struct _DXGKARG_DESCRIBEALLOCATION v62; // [rsp+90h] [rbp-70h] BYREF
  enum _D3DDDI_ROTATION v63; // [rsp+C0h] [rbp-40h]
  struct _DXGDMM_INTERFACE *v64; // [rsp+C8h] [rbp-38h] BYREF
  struct D3DKMDT_HVIDPN__ *v65; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v66; // [rsp+D8h] [rbp-28h] BYREF
  struct _DXGDMM_VIDPN_INTERFACE *v67; // [rsp+E0h] [rbp-20h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v68; // [rsp+E8h] [rbp-18h]
  _QWORD v69[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v70; // [rsp+100h] [rbp+0h]
  __int128 v71; // [rsp+110h] [rbp+10h] BYREF
  __int128 v72; // [rsp+120h] [rbp+20h] BYREF
  __m256i v73; // [rsp+130h] [rbp+30h] BYREF
  __int128 v74; // [rsp+150h] [rbp+50h]
  _DWORD v75[68]; // [rsp+160h] [rbp+60h] BYREF
  __int64 retaddr; // [rsp+2C8h] [rbp+1C8h]

  v68 = a7;
  v66 = retaddr;
  v63 = a4;
  v60 = (int)a3;
  DXGK_AUTO_STATUS_CHANGE_NOTIFY<6,8>::NotifyStatusChange(&v66, 6LL, a3);
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(*((_QWORD *)this + 2) + 16LL)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7076;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderAdapter()->IsCoreResourceExclusiveOwner()",
      7076LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v9 = *((_QWORD *)this + 237);
  v10 = (*(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) >> 6) & 0xF;
  if ( !v9 || !*(_QWORD *)(v9 + 3168) || !DXGADAPTER::IsCoreResourceExclusiveOwner(*((PERESOURCE **)this + 237)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7084;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pDisplayAdapter != NULL) && pDisplayAdapter->IsDisplayAdapter() && pDisplayAdapter->IsCoreResourceExclusiveOwner()",
      7084LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(*(ADAPTER_DISPLAY **)(v9 + 3168), v10);
  v71 = *(_OWORD *)DisplayModeInfo;
  v72 = *((_OWORD *)DisplayModeInfo + 1);
  v73 = *(__m256i *)((_BYTE *)DisplayModeInfo + 1);
  v12 = *((_OWORD *)DisplayModeInfo + 4);
  v62.Rotation = -1;
  v13 = *((_QWORD *)a2 + 6);
  v74 = v12;
  v62.Flags.Value = 1;
  memset(&v62.Width, 0, 32);
  v14 = *(void **)(v13 + 16);
  v15 = *((_QWORD *)this + 2);
  v62.hAllocation = v14;
  v17 = ADAPTER_RENDER::DdiDescribeAllocation(*(ADAPTER_RENDER **)(*(_QWORD *)(v15 + 16) + 3176LL), &v62, v16);
  v18 = v17;
  if ( v17 < 0 )
  {
    WdLogSingleEntry5(2LL, v17, (__int64)this, *((unsigned int *)a2 + 4), (__int64)a2, (unsigned int)v10);
    v52 = *((unsigned int *)a2 + 4);
    WdLogGlobalForLineNumber = 7099;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: DdiDescribeAllocation failed 0x%I64x 0x%I64x 0x%I64x",
      v18,
      (__int64)this,
      v52,
      (__int64)a2,
      (unsigned int)v10);
    goto LABEL_84;
  }
  if ( *(_QWORD *)&v62.Width != (_QWORD)v71 )
  {
    WdLogSingleEntry5(3LL, (__int64)a2, v62.Width, v62.Height, (unsigned int)v71, DWORD1(v71));
    WdLogGlobalForLineNumber = 7116;
    LODWORD(v18) = -1071775739;
LABEL_84:
    if ( (int)v18 >= 0 )
    {
      v69[0] = 1LL;
      v69[1] = 0LL;
      v70 = 0LL;
      DxgkStatusChangeNotify((int *)v69, v19, v20);
    }
    goto LABEL_86;
  }
  if ( v62.Rotation != -1 && v62.Rotation != HIDWORD(v72) )
  {
    WdLogSingleEntry3(3LL, (__int64)a2, v62.Rotation, SHIDWORD(v72));
    WdLogGlobalForLineNumber = 7126;
LABEL_13:
    LODWORD(v18) = -1071775739;
    goto LABEL_86;
  }
  v22 = *(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) >> 12;
  LOBYTE(v22) = ((unsigned __int32)v73.m256i_i32[2] >> 4) ^ v22;
  if ( (v22 & 1) == 0 && v62.PrivateDriverFormatAttribute != v73.m256i_i32[5] )
  {
    v23 = (_QWORD *)WdLogNewEntry5_WdTrace(v22, v62.Height);
    LODWORD(v18) = -1071774891;
    v23[3] = a2;
    v23[4] = v62.PrivateDriverFormatAttribute;
    v23[5] = v73.m256i_u32[5];
    *a6 = v62.PrivateDriverFormatAttribute;
    WdLogGlobalForLineNumber = 7138;
    goto LABEL_86;
  }
  *(__int64 *)((char *)&v73.m256i_i64[1] + 4) = (__int64)v62.MultisampleMethod;
  Format = v62.Format;
  DWORD2(v71) = v62.Format;
  if ( !*(_QWORD *)(v9 + 3176) )
  {
    if ( v62.Format == D3DDDIFMT_X8R8G8B8 )
    {
      Format = D3DDDIFMT_A8R8G8B8;
    }
    DWORD2(v71) = Format;
  }
  if ( !v62.RefreshRate.Denominator )
  {
    WdLogSingleEntry1(2LL, v62.RefreshRate.Numerator);
    WdLogGlobalForLineNumber = 7159;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The miniport driver returned invalid refresh rate with denominator being 0; numerator is 0x%I64x",
      v62.RefreshRate.Numerator,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v18) = -1073741811;
    goto LABEL_86;
  }
  if ( v62.RefreshRate.Numerator == 64 && v62.RefreshRate.Denominator == 1 && (_QWORD)v72 == 0xFFFFFFFEFFFFFFFEuLL )
  {
    v62.RefreshRate.Numerator = -2;
    v62.RefreshRate.Denominator = -2;
  }
  v25 = *(_BYTE *)&a5 & 1;
  if ( *(_BYTE *)&a5 & 1 || (*(_DWORD *)(*((_QWORD *)this + 5) + 408LL) & 4) != 0 )
  {
    if ( !DMMVIDEOSIGNALMODE::IsFreqWithinToleranceRange((const struct _D3DDDI_RATIONAL *)&v72, &v62.RefreshRate, 0)
      && !DMMVIDEOSIGNALMODE::IsFreqWithinToleranceRange(
            (const struct _D3DDDI_RATIONAL *)&v73.m256i_u64[3],
            &v62.RefreshRate,
            v26) )
    {
      WdLogSingleEntry5(
        3LL,
        (__int64)a2,
        v62.RefreshRate.Numerator,
        v62.RefreshRate.Denominator,
        (unsigned int)v72,
        DWORD1(v72));
      WdLogGlobalForLineNumber = 7190;
      goto LABEL_13;
    }
    v62.RefreshRate = (D3DDDI_RATIONAL)v72;
  }
  Current = DXGPROCESS::GetCurrent();
  if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 304937) )
  {
    if ( v25 )
    {
      if ( Current )
      {
        if ( (*((_DWORD *)Current + 102) & 4) != 0 )
        {
          PreferredHdrPixelFormat = ADAPTER_DISPLAY::GetPreferredHdrPixelFormat(*(_QWORD *)(v9 + 3168));
          if ( !BmlPixelFormatMatchHdrPixelFormat(v62.Format, SHIDWORD(v74), PreferredHdrPixelFormat != 1) )
          {
            WdLogSingleEntry3(3LL, (__int64)a2, v62.Format, SHIDWORD(v74));
            WdLogGlobalForLineNumber = 7232;
            LODWORD(v18) = -1071775739;
            goto LABEL_86;
          }
        }
      }
    }
  }
  *(D3DDDI_RATIONAL *)&v72 = v62.RefreshRate;
  HIDWORD(v71) = DmmMapVSyncFromRationalToInteger(&v62.RefreshRate, v60, 0LL);
  v29 = *((_QWORD *)a2 + 6);
  DWORD2(v72) = v60;
  v73.m256i_i32[2] = v73.m256i_i32[2] & 0xFFFFFFEF | (*(_DWORD *)(v29 + 4) >> 8) & 0x10;
  v30 = ADAPTER_DISPLAY::GetDisplayModeInfo(*(ADAPTER_DISPLAY **)(v9 + 3168), v10);
  if ( !ADAPTER_DISPLAY::NeedCommitVidPnOnModeChange(
          *(ADAPTER_DISPLAY **)(v9 + 3168),
          (*(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) >> 6) & 0xF)
    && IsDisplayModeEqual((const struct _D3DKMT_DISPLAYMODE *)v30, (const struct _D3DKMT_DISPLAYMODE *)&v71, v25)
    && !DmmNeedTargetModeWireformatOrColorspaceChange((_QWORD *)v9, v10, SDWORD2(v71))
    && (v25 || *(_QWORD *)((char *)v30 + 44) == *(__int64 *)((char *)&v73.m256i_i64[1] + 4)) )
  {
    if ( !DXGADAPTER::UsingSetTimingsFromVidPn((DXGADAPTER *)v9) )
    {
      DXGDEVICE::SetDisplayedPrimary((struct _KTHREAD **)this, v10, a2, 0, 1u);
    }
    v32 = DmmPowerOnOffTargetsFromSourceIfNecessary((PERESOURCE *)v9, 0, 0LL);
    if ( v32 < 0 )
    {
      v33 = v32;
      WdLogSingleEntry2(2LL, *(_QWORD *)(v9 + 3168), v32);
      v50 = *(_QWORD *)(v9 + 3168);
      WdLogGlobalForLineNumber = 7298;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DmmPowerOnOffTargetsFromSourceIfNecessary failed on hAdapter 0x%I64x (Status = 0x%I64x).",
        v50,
        v33,
        0LL,
        0LL,
        0LL);
    }
    updated = ADAPTER_DISPLAY::UpdateModeWithPrimary(
                *(PERESOURCE ***)(v9 + 3168),
                (PERESOURCE **)this,
                v10,
                *((struct DXGADAPTERALLOCATION **)a2 + 6));
    v35 = *(_DWORD *)(v9 + 412);
    LODWORD(v18) = updated;
    v61 = 0LL;
    DxgkLogCodePointPacket(0x3Cu, updated, v35, v10, 0LL);
LABEL_81:
    if ( (int)v18 < 0 )
    {
      goto LABEL_86;
    }
    *((_DWORD *)this + v10 + 310) |= 0x200u;
    goto LABEL_84;
  }
  v64 = 0LL;
  v36 = DxgkQueryDmmInterface((DXGADAPTER *)v9, v31, &v64);
  v18 = v36;
  if ( v36 < 0 )
  {
    WdLogSingleEntry5(2LL, v36, (__int64)this, *((unsigned int *)a2 + 4), (__int64)a2, (unsigned int)v10);
    v53 = *((unsigned int *)a2 + 4);
    WdLogGlobalForLineNumber = 7321;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: DxgkQueryDmmInterface failed 0x%I64x 0x%I64x 0x%I64x",
      v18,
      (__int64)this,
      v53,
      (__int64)a2,
      (unsigned int)v10);
    goto LABEL_84;
  }
  v67 = 0LL;
  v65 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v59 = 0;
  v55[0] = 0;
  v38 = v64;
  v18 = (int)CreateFunctionalVidPnWithEnabledVidPnSource(
               v64,
               (char *)v9,
               (unsigned int)v10,
               v37,
               v49,
               (struct _D3DDDI_RATIONAL *)&v71,
               &v65,
               &v67);
  DXGDMM::AutoRelease<_D3DKMDT_VIDPN_PRESENT_PATH const *,long (*)(D3DKMDT_HVIDPNTOPOLOGY__ *,_D3DKMDT_VIDPN_PRESENT_PATH const *),D3DKMDT_HVIDPNTOPOLOGY__ *>::Own(
    (__int64)v55,
    (__int64)v65,
    *((_QWORD *)v38 + 8),
    v9);
  if ( (_DWORD)v18 != -1071774925 )
  {
    if ( (_DWORD)v18 == -1071774886 )
    {
      WdLogSingleEntry5(7LL, (unsigned int)v10, *(_QWORD *)(v9 + 3168), (unsigned int)v71, DWORD1(v71), SDWORD2(v71));
      WdLogGlobalForLineNumber = 7368;
      goto LABEL_52;
    }
    if ( (_DWORD)v18 == -1071774970 )
    {
      WdLogSingleEntry5(
        7LL,
        (unsigned int)v71,
        DWORD1(v71),
        SDWORD2(v71),
        (unsigned int)v72 / DWORD1(v72),
        (unsigned int)v10);
      WdLogGlobalForLineNumber = 7379;
      goto LABEL_52;
    }
    if ( (int)v18 < 0 )
    {
      WdLogSingleEntry5(2LL, v18, (unsigned int)v10, (unsigned int)v71, DWORD1(v71), SDWORD2(v71));
      WdLogGlobalForLineNumber = 7387;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed to create functional VidPN based on the active VidPN with source 0x%I64x enabled with %I64d x %I64d x %I64d.",
        v18,
        (unsigned int)v10,
        (unsigned int)v71,
        DWORD1(v71),
        SDWORD2(v71));
      if ( v55[0] )
      {
        v57(v58, v56);
      }
      v55[0] = 0;
      v56 = 0LL;
      v57 = 0LL;
      v58 = 0LL;
      v59 = -1073741212;
      goto LABEL_84;
    }
    if ( !DXGADAPTER::UsingSetTimingsFromVidPn((DXGADAPTER *)v9) )
    {
      DXGDEVICE::SetDisplayedPrimary((struct _KTHREAD **)this, v10, a2, 0, 1u);
    }
    memset(v75, 0, 0x104uLL);
    v75[8] = 1 << v10;
    v54[0] = 0;
    v61 = v56;
    v39 = DmmSetTimingsOnAdapter(v9, v56, 0, 2, (__int64)v75, v54, 0LL, 0LL);
    v18 = v39;
    if ( v39 < 0 )
    {
      WdLogSingleEntry5(2LL, v39, *(_QWORD *)(v9 + 3168), (unsigned int)v10, (__int64)a2, (__int64)this);
      v51 = *(struct _DXGK_DISPLAYMODE_INFO **)(v9 + 3168);
      WdLogGlobalForLineNumber = 7455;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"NTSTATUS=0x%I64x DXGADAPTER 0x%I64x DXGADAPTER::CommitVidPn failed VidPnSourceId 0x%I64x DXGALLOCATION 0x%I64x 0x%I64x 0x%I64x",
        v18,
        (__int64)v51,
        (unsigned int)v10,
        (__int64)a2,
        (__int64)this);
    }
    else
    {
      if ( (unsigned int)Feature_DDisplayPreserveVidpn__private_IsEnabledDeviceUsageNoInline()
        && (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(*(ADAPTER_DISPLAY **)(v9 + 3168), v10) == 2 )
      {
        *((_BYTE *)this + v10 + 1304) = 1;
      }
      DmmHandleSetTimingsResult((DXGADAPTER ***)v9, (struct _DMM_SET_TIMING_RESULT *)v54, v68);
      if ( ((1 << v10) & v75[21]) != 0 )
      {
        LODWORD(v18) = v75[v10 + 22];
      }
      if ( !Current || (*((_DWORD *)Current + 102) & 4) == 0 )
      {
        Global = DXGGLOBAL::GetGlobal();
        do
        {
          v41 = _InterlockedIncrement((volatile signed __int32 *)Global + 344);
        }
        while ( !v41 );
        ADAPTER_DISPLAY::SetDisplayId(
          *(ADAPTER_DISPLAY **)(v9 + 3168),
          (*(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) >> 6) & 0xF,
          v41);
        DxgkNotifyDisplayChange(1);
        v42 = v56;
        goto LABEL_78;
      }
    }
    v42 = v61;
LABEL_78:
    if ( v55[0] )
    {
      v57(v58, v42);
    }
    v55[0] = 0;
    v56 = 0LL;
    v57 = 0LL;
    v58 = 0LL;
    v59 = -1073741212;
    goto LABEL_81;
  }
  WdLogSingleEntry5(7LL, -1071774925LL, (unsigned int)v10, (unsigned int)v71, DWORD1(v71), SDWORD2(v71));
  WdLogGlobalForLineNumber = 7359;
LABEL_52:
  if ( v55[0] )
  {
    v57(v58, v56);
  }
  v55[0] = 0;
  v56 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v59 = -1073741212;
LABEL_86:
  v43 = v60;
  *(_QWORD *)&v71 = *(_QWORD *)&v62.Width;
  DWORD2(v71) = v62.Format;
  if ( v62.RefreshRate.Denominator )
  {
    HIDWORD(v71) = DmmMapVSyncFromRationalToInteger(&v62.RefreshRate, v60, 0LL);
  }
  else
  {
    HIDWORD(v71) = 0;
  }
  *(D3DDDI_RATIONAL *)&v72 = v62.RefreshRate;
  v44 = *((_QWORD *)a2 + 6);
  *((_QWORD *)&v72 + 1) = __PAIR64__(v63, v43);
  v45 = DmmCacheDisplayModeChangeRequest((DXGADAPTER *)v9, (*(_DWORD *)(v44 + 4) >> 6) & 0xF, (__int64)&v71, v21, v18);
  if ( v45 < 0 )
  {
    v47 = v45;
    WdLogSingleEntry1(2LL, v45);
    WdLogGlobalForLineNumber = 7500;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed call to DmmCacheDisplayModeChangeRequest (status = 0x%I64x)",
      v47,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGK_AUTO_STATUS_CHANGE_NOTIFY<6,8>::NotifyStatusChange(&v66, 8LL, v46);
  return (unsigned int)v18;
}
