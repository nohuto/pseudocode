/*
 * XREFs of ?CheckMultiPlaneOverlaySupport3@DXGDEVICE@@QEAAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@IPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callers:
 *     ?CheckMultiPlaneOverlaySupport2@DXGDEVICE@@QEAAJIPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE2@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?CheckMultiPlaneOverlaySupport@DXGDEVICE@@QEAAJIPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE@@_NPEAH@Z
 *     DxgkCheckMultiPlaneOverlaySupport3
 *     DxgkCheckSinglePlaneForMultiPlaneOverlaySupport
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@$02@@QEAAPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAX$02@@QEAAPEAPEAXI@Z
 *     ?CheckMultiPlaneOverlayInternal3@@YAJIPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?ClearAllQueryStateUnsafe@DISPLAY_SOURCE@@QEAAXXZ
 *     ?ClearQueryStateForPlaneUnsafe@DISPLAY_SOURCE@@QEAAXI@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DxgkReferenceDxgAllocation@@YAXPEAVDXGALLOCATION@@@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?InitializeQueryStateUnsafe@DISPLAY_SOURCE@@QEAAXXZ
 *     ?IsMultiPlaneOverlaySupported@ADAPTER_RENDER@@QEAAEXZ
 *     ?LogCheckMutiplaneOverlaySupport@@YAXJHIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXIPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@PEAVADAPTER_RENDER@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?SetQueryPlaneStateUnsafe@DISPLAY_SOURCE@@QEAAXIPEBVDXGALLOCATION@@IPEBUtagRECT@@11W4_D3DDDI_ROTATION@@W4D3DKMT_MULTIPLANE_OVERLAY_BLEND@@W4D3DDDI_COLOR_SPACE_TYPE@@I@Z
 *     ?SetQueryPostCompositionStateUnsafe@DISPLAY_SOURCE@@QEAAXPEBUtagRECT@@0@Z
 *     ?SupportCheckMultiPlaneOverlaySupport3@DXGADAPTER@@QEBAEXZ
 *     ?UseCachedIndependentFlipParameters@DXGDEVICE@@QEAAEPEAVDISPLAY_SOURCE@@PEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_SimplifyCheckMpo__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DXGDEVICE::CheckMultiPlaneOverlaySupport3(
        DXGDEVICE *this,
        unsigned int a2,
        struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **a3,
        unsigned int a4,
        struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **a5,
        bool a6,
        int *a7,
        struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *a8)
{
  __int64 v9; // r14
  __int64 v11; // r13
  __int64 v12; // r15
  ADAPTER_RENDER *v13; // rcx
  __int64 result; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 CurrentProcess; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // esi
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  int v23; // ecx
  __int64 v24; // rbx
  int v25; // eax
  int v26; // edx
  bool v27; // al
  __int64 v28; // r8
  char v29; // dl
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *v30; // rbx
  __int64 v31; // rax
  __int64 VidPnSourceId; // rdx
  __int64 v33; // rdx
  unsigned int i; // r14d
  __int64 v35; // r15
  __int64 v36; // rax
  __int64 v37; // r14
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v38; // r12
  D3DKMT_HANDLE hResource; // ebx
  __int64 v40; // rax
  __int64 v41; // r8
  int v42; // edx
  char v43; // bl
  _EX_RUNDOWN_REF *v44; // rdx
  _EX_RUNDOWN_REF *j; // rcx
  DXGDEVICE *Count; // r8
  unsigned int v47; // r14d
  void **v48; // r9
  __int64 v49; // rdx
  unsigned __int64 v50; // r8
  __int64 v51; // rdx
  __int64 LayerIndex; // rdx
  __int64 v53; // rcx
  D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *pPlaneAttributes; // rcx
  int v55; // eax
  int *v56; // rdx
  D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *v57; // rcx
  __int64 Rotation; // rdx
  DXGADAPTER *v59; // rcx
  int ColorSpace; // ecx
  int v61; // ecx
  int v62; // ecx
  int v63; // ecx
  int v64; // ecx
  int v65; // ecx
  UINT SDRWhiteLevel; // ecx
  __int64 v67; // rcx
  int v68; // eax
  unsigned int v69; // esi
  char v70; // r12
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v71; // r14
  __int64 v72; // r13
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *v73; // rbx
  __int64 v74; // rdx
  __int64 v75; // rcx
  DISPLAY_SOURCE *v76; // rsi
  unsigned int v77; // r15d
  const struct DXGALLOCATION **v78; // r14
  char *v79; // r13
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v80; // rbx
  __int64 v81; // rdx
  __int64 v82; // rax
  DISPLAY_SOURCE *v83; // rsi
  const wchar_t *v84; // r9
  void **v85; // rsi
  D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *v86; // r9
  __int64 v87; // r14
  __int64 v88; // rbx
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v89; // r8
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v90; // rdx
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v91; // rbx
  __int64 v92; // rsi
  const struct DXGALLOCATION **v93; // r14
  __int64 v94; // r13
  signed __int64 v95; // r15
  __int64 v96; // rsi
  __int64 v97; // rdx
  DISPLAY_SOURCE *v98; // rbx
  __int64 v99; // r9
  int *v100; // r14
  unsigned int v101; // r9d
  __int128 *v102; // r10
  unsigned int v103; // ecx
  _EX_RUNDOWN_REF **v104; // rsi
  __int64 v105; // rbx
  int v106; // [rsp+60h] [rbp-A0h]
  unsigned int v108[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v109; // [rsp+70h] [rbp-90h]
  unsigned int v110; // [rsp+74h] [rbp-8Ch]
  __int64 v111; // [rsp+78h] [rbp-88h]
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v112; // [rsp+80h] [rbp-80h]
  const struct DXGALLOCATION **v113; // [rsp+88h] [rbp-78h]
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v114; // [rsp+90h] [rbp-70h]
  int *v115; // [rsp+98h] [rbp-68h]
  void **v116; // [rsp+A0h] [rbp-60h]
  PVOID P; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v118[24]; // [rsp+B0h] [rbp-50h] BYREF
  int v119; // [rsp+C8h] [rbp-38h]
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *v120; // [rsp+D0h] [rbp-30h]
  _BYTE v121[16]; // [rsp+D8h] [rbp-28h] BYREF
  PVOID v122; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v123[24]; // [rsp+F0h] [rbp-10h] BYREF
  int v124; // [rsp+108h] [rbp+8h]
  _BYTE v125[16]; // [rsp+110h] [rbp+10h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v126; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v127[512]; // [rsp+150h] [rbp+50h]
  __int128 v128; // [rsp+350h] [rbp+250h] BYREF

  v9 = 0LL;
  v114 = a5;
  LODWORD(v11) = 0;
  v12 = a2;
  v120 = a8;
  v110 = a4;
  *a7 = 0;
  a8->Value = 0;
  v13 = (ADAPTER_RENDER *)*((_QWORD *)this + 2);
  v112 = a3;
  v115 = a7;
  if ( !ADAPTER_RENDER::IsMultiPlaneOverlaySupported(v13) )
  {
    WdLogSingleEntry1(3LL, 0LL);
    result = 0LL;
    WdLogGlobalForLineNumber = 11218;
    return result;
  }
  v122 = 0LL;
  v124 = 0;
  v113 = (const struct DXGALLOCATION **)PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *,3>::AllocateElements(
                                          &v122,
                                          v12);
  if ( !v113 )
  {
    CurrentProcess = PsGetCurrentProcess(v16, v15);
    WdLogSingleEntry3(3LL, v12, -1073741801LL, CurrentProcess);
    WdLogGlobalForLineNumber = 11230;
LABEL_10:
    if ( v122 != v123 )
    {
      if ( v122 )
      {
        ExFreePoolWithTag(v122, 0);
      }
    }
    return 3221225495LL;
  }
  P = 0LL;
  v119 = 0;
  v116 = (void **)PagedPoolZeroedArray<void *,3>::AllocateElements(&P, v12);
  if ( !v116 )
  {
    v20 = PsGetCurrentProcess(v19, v18);
    WdLogSingleEntry3(3LL, v12, -1073741801LL, v20);
    WdLogGlobalForLineNumber = 11242;
    if ( P != v118 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v119 = 0;
    goto LABEL_10;
  }
  LOBYTE(v18) = 1;
  v106 = v18;
  if ( *((_DWORD *)this + 476) > 0x10u )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 11251;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetNumVidPnSources() <= D3DKMDT_MAX_VIDPN_SOURCES",
      11251LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v21 = 0;
  while ( v21 < *((_DWORD *)this + 476) && v21 < 0x10 )
  {
    DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(*(ADAPTER_DISPLAY **)(*((_QWORD *)this + 237) + 3168LL), v21);
    if ( !DisplayModeInfo )
    {
      WdLogSingleEntry2(2LL, (__int64)this, v21);
      WdLogGlobalForLineNumber = 11260;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Context 0x%I64x: CheckMultiplaneOverlaySupport3 failed to obtain display mode, VidPnSourceId 0x%I64x",
        (__int64)this,
        v21,
        0LL,
        0LL,
        0LL);
      LOBYTE(v26) = 0;
      v106 = v26;
      break;
    }
    v23 = *(_DWORD *)DisplayModeInfo;
    v24 = 2LL * v21;
    v25 = *((_DWORD *)DisplayModeInfo + 1);
    ++v21;
    *(_QWORD *)&v127[8 * v24] = 0LL;
    *(_DWORD *)&v127[8 * v24 + 8] = v23;
    *(_DWORD *)&v127[8 * v24 + 12] = v25;
    *(_OWORD *)&v127[8 * v24 + 256] = *(_OWORD *)&v127[8 * v24];
  }
  LODWORD(v111) = -1;
  if ( a4 )
  {
    v27 = DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(*(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL));
    LOBYTE(v106) = v27 ? v29 : 0;
    while ( 1 )
    {
      if ( (unsigned int)v9 >= a4 || (int)v11 < 0 )
      {
        goto LABEL_48;
      }
      v30 = v114[v9];
      if ( v30->PostComposition.SrcRect.left >= v30->PostComposition.SrcRect.right
        || v30->PostComposition.SrcRect.top >= v30->PostComposition.SrcRect.bottom
        || v30->PostComposition.DstRect.left >= v30->PostComposition.DstRect.right
        || v30->PostComposition.DstRect.top >= v30->PostComposition.DstRect.bottom )
      {
        break;
      }
      LODWORD(v31) = v30->PostComposition.Rotation;
      if ( (_DWORD)v31 )
      {
        LODWORD(v31) = v31 - 1;
        if ( (_DWORD)v31 )
        {
          LODWORD(v31) = v31 - 1;
          if ( (_DWORD)v31 )
          {
            LODWORD(v31) = v31 - 1;
            if ( (_DWORD)v31 && (LODWORD(v31) = v31 - 1, (_DWORD)v31) )
            {
              v31 = WdLogSingleEntry2(3LL, v30->PostComposition.Rotation, v28);
              v28 = -1073741811LL;
              WdLogGlobalForLineNumber = 11304;
              LODWORD(v11) = -1073741811;
            }
            else
            {
              LOBYTE(v31) = 0;
              v106 = v31;
            }
          }
        }
      }
      if ( v30->PostComposition.Flags.Value )
      {
        goto LABEL_46;
      }
      VidPnSourceId = v30->VidPnSourceId;
      if ( (unsigned int)VidPnSourceId >= *((_DWORD *)this + 476) )
      {
        v31 = WdLogSingleEntry2(3LL, VidPnSourceId, 0LL);
        WdLogGlobalForLineNumber = 11318;
        goto LABEL_46;
      }
      v33 = 2 * VidPnSourceId;
      if ( *(_DWORD *)&v127[8 * v33] > v30->PostComposition.DstRect.left
        || *(_DWORD *)&v127[8 * v33 + 8] < v30->PostComposition.DstRect.right
        || *(_DWORD *)&v127[8 * v33 + 4] > v30->PostComposition.DstRect.top
        || *(_DWORD *)&v127[8 * v33 + 12] < v30->PostComposition.DstRect.bottom )
      {
        v31 = WdLogSingleEntry2(3LL, (__int64)this, v28);
        WdLogGlobalForLineNumber = 11326;
LABEL_46:
        LOBYTE(v31) = 0;
        v106 = v31;
        goto LABEL_48;
      }
      v9 = (unsigned int)(v9 + 1);
      *(RECT *)&v127[8 * v33 + 256] = v30->PostComposition.SrcRect;
    }
    WdLogSingleEntry1(3LL, v28);
    WdLogGlobalForLineNumber = 11285;
    LODWORD(v11) = -1073741811;
  }
LABEL_48:
  for ( i = 0; ; i = v47 + 1 )
  {
    v109 = i;
    if ( i >= (unsigned int)v12 || (int)v11 < 0 )
    {
      goto LABEL_142;
    }
    v35 = 0LL;
    v36 = i;
    v37 = *((_QWORD *)this + 5);
    v38 = v112[v36];
    hResource = v38->hResource;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v37 + 248));
    v40 = (hResource >> 6) & 0xFFFFFF;
    if ( (unsigned int)v40 >= *(_DWORD *)(v37 + 296)
      || (v41 = *(_QWORD *)(v37 + 280),
          v42 = *(_DWORD *)(v41 + 16 * v40 + 8),
          ((hResource >> 25) & 0x60) != (*(_BYTE *)(v41 + 16 * v40 + 8) & 0x60))
      || (v42 & 0x2000) != 0
      || (v42 & 0x1F) == 0 )
    {
      v43 = 0;
      goto LABEL_59;
    }
    if ( (*(_BYTE *)(v41 + 16 * (((unsigned __int64)hResource >> 6) & 0xFFFFFF) + 8) & 0x1F) != 4 )
    {
      WdLogSingleEntry0(2LL);
      v43 = 0;
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_59:
      v44 = 0LL;
      goto LABEL_60;
    }
    v44 = *(_EX_RUNDOWN_REF **)(v41 + 16 * (((unsigned __int64)hResource >> 6) & 0xFFFFFF));
    v43 = 0;
LABEL_60:
    DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)v108, v44);
    _InterlockedDecrement((volatile signed __int32 *)(v37 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v37 + 248), 0);
    KeLeaveCriticalRegion();
    if ( !*(_QWORD *)v108 )
    {
      goto LABEL_172;
    }
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v125, (struct DXGFASTMUTEX *const)(*(_QWORD *)v108 + 80LL), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v125);
    for ( j = *(_EX_RUNDOWN_REF **)(*(_QWORD *)v108 + 24LL); j; j = (_EX_RUNDOWN_REF *)j[8].Count )
    {
      Count = (DXGDEVICE *)j[1].Count;
      if ( Count != this )
      {
        WdLogSingleEntry4(3LL, v38->hResource, (__int64)Count, (__int64)this, -1073741811LL);
        WdLogGlobalForLineNumber = 11359;
        break;
      }
      if ( (*(_DWORD *)(j[6].Count + 4) & 0x200B) != 0 )
      {
        v47 = v109;
        v35 = j[6].Count;
        v113[v109] = (const struct DXGALLOCATION *)j;
        DxgkReferenceDxgAllocation(j);
        goto LABEL_69;
      }
    }
    v47 = v109;
LABEL_69:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v125);
    if ( !v35 )
    {
LABEL_172:
      WdLogSingleEntry2(3LL, v38->hResource, -1073741811LL);
      WdLogGlobalForLineNumber = 11380;
      goto LABEL_171;
    }
    v48 = v116;
    v116[v47] = *(void **)(v35 + 16);
    v49 = v38->VidPnSourceId;
    if ( (unsigned int)v49 >= *((_DWORD *)this + 476) )
    {
      WdLogSingleEntry2(3LL, v49, 0LL);
      WdLogGlobalForLineNumber = 11390;
      goto LABEL_171;
    }
    v50 = *(unsigned int *)(v35 + 4);
    if ( (_DWORD)v49 != ((*(_DWORD *)(v35 + 4) >> 6) & 0xF)
      && !DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(*(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL)) )
    {
      break;
    }
    LayerIndex = v38->LayerIndex;
    v53 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
    if ( (unsigned int)LayerIndex >= *(_DWORD *)(v53 + 2992) )
    {
      WdLogSingleEntry3(3LL, LayerIndex, *(unsigned int *)(v53 + 2992), 0LL);
      WdLogGlobalForLineNumber = 11412;
      goto LABEL_171;
    }
    if ( a6 && !*((_DWORD *)this + 477) )
    {
      LODWORD(v11) = -1073741790;
      WdLogSingleEntry1(3LL, -1073741790LL);
      WdLogGlobalForLineNumber = 11423;
      goto LABEL_141;
    }
    pPlaneAttributes = v38->pPlaneAttributes;
    if ( pPlaneAttributes->SrcRect.left >= pPlaneAttributes->SrcRect.right
      || pPlaneAttributes->SrcRect.top >= pPlaneAttributes->SrcRect.bottom
      || pPlaneAttributes->DstRect.left >= pPlaneAttributes->DstRect.right
      || pPlaneAttributes->DstRect.top >= pPlaneAttributes->DstRect.bottom
      || pPlaneAttributes->ClipRect.left >= pPlaneAttributes->ClipRect.right
      || pPlaneAttributes->ClipRect.top >= pPlaneAttributes->ClipRect.bottom )
    {
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 11434;
      LODWORD(v11) = -1073741811;
      goto LABEL_141;
    }
    memset(&v126, 0, sizeof(v126));
    v126.hAllocation = v48[v47];
    v55 = ADAPTER_RENDER::DdiDescribeAllocation(*((ADAPTER_RENDER **)this + 2), &v126, v50);
    v11 = v55;
    if ( v55 < 0 )
    {
      v85 = v116;
      WdLogSingleEntry4(2LL, v55, (__int64)this, (__int64)v116[v47], v35);
      WdLogGlobalForLineNumber = 11448;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"ret = 0x%I64x Context 0x%I64x: DdiDescribeAllocation failed 0x%I64x 0x%I64x",
        v11,
        (__int64)this,
        (__int64)v85[v47],
        v35,
        0LL);
      goto LABEL_141;
    }
    v56 = (int *)v38->pPlaneAttributes;
    if ( v56[1] < 0 || (int)v126.Width < v56[3] || v56[2] < 0 || (int)v126.Height < v56[4] )
    {
      WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v47);
      v84 = L"ret = 0x%I64x Context 0x%I64x Source rect is outside of allocation rect, index 0x%I64x";
      WdLogGlobalForLineNumber = 11460;
LABEL_165:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v84, -1073741811LL, (__int64)this, v47, 0LL, 0LL);
      LODWORD(v11) = -1073741811;
LABEL_141:
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)v108);
      LODWORD(v12) = a2;
LABEL_142:
      v43 = v106;
      goto LABEL_143;
    }
    if ( *(_DWORD *)&v127[16 * v38->VidPnSourceId + 256] <= v56[9]
      && *(_DWORD *)&v127[16 * v38->VidPnSourceId + 264] >= v56[11]
      && *(_DWORD *)&v127[16 * v38->VidPnSourceId + 260] <= v56[10]
      && *(_DWORD *)&v127[16 * v38->VidPnSourceId + 268] >= v56[12] )
    {
      LODWORD(v35) = v106;
    }
    else
    {
      WdLogSingleEntry3(3LL, 0LL, (__int64)this, v47);
      LOBYTE(v35) = 0;
      WdLogGlobalForLineNumber = 11476;
      v106 = v35;
    }
    v57 = v38->pPlaneAttributes;
    if ( v57->DstRect.left > v57->ClipRect.left
      || v57->DstRect.right < v57->ClipRect.right
      || v57->DstRect.top > v57->ClipRect.top
      || v57->DstRect.bottom < v57->ClipRect.bottom )
    {
      WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v47);
      v84 = L"ret = 0x%I64x Context 0x%I64x Clip rect is outside of destination rect, index 0x%I64x";
      WdLogGlobalForLineNumber = 11483;
      goto LABEL_165;
    }
    Rotation = v57->Rotation;
    if ( (unsigned int)Rotation >= 2 )
    {
      if ( (_DWORD)Rotation == 2 || (unsigned int)(Rotation - 3) < 2 )
      {
        LODWORD(v35) = (unsigned __int8)v35;
        if ( (**(_BYTE **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 3056LL) & 0x20) != 0 )
        {
          LODWORD(v35) = 0;
        }
        v106 = v35;
      }
      else
      {
        WdLogSingleEntry2(3LL, Rotation, -1073741811LL);
        WdLogGlobalForLineNumber = 11505;
        LODWORD(v11) = -1073741811;
      }
    }
    if ( v38->pPlaneAttributes->StretchQuality != DXGKMT_MULTIPLANE_OVERLAY_STRETCH_QUALITY_BILINEAR
      && v38->pPlaneAttributes->StretchQuality != DXGKMT_MULTIPLANE_OVERLAY_STRETCH_QUALITY_HIGH )
    {
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 11516;
      LODWORD(v11) = -1073741811;
    }
    v59 = *(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL);
    if ( !*((_QWORD *)v59 + 124) && !DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(v59) )
    {
      ColorSpace = v38->pPlaneAttributes->ColorSpace;
      if ( ColorSpace > 12 )
      {
        v61 = ColorSpace - 13;
        if ( !v61
          || (v62 = v61 - 1) == 0
          || (v63 = v62 - 1) == 0
          || (v64 = v63 - 1) == 0
          || (v65 = v64 - 1) == 0
          || (unsigned int)(v65 - 1) <= 1 )
        {
LABEL_125:
          LOBYTE(v35) = 0;
          v106 = v35;
        }
      }
      else if ( ColorSpace == 12
             || ColorSpace == -1
             || ColorSpace == 1
             || ColorSpace == 2
             || ColorSpace == 3
             || ColorSpace == 5
             || ColorSpace == 10
             || ColorSpace == 11 )
      {
        goto LABEL_125;
      }
    }
    SDRWhiteLevel = v38->pPlaneAttributes->SDRWhiteLevel;
    if ( SDRWhiteLevel )
    {
      if ( SDRWhiteLevel != 80 )
      {
        v67 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
        if ( (*(_DWORD *)(v67 + 444) & 0x200) == 0 )
        {
          LODWORD(v35) = (unsigned __int8)v35;
          if ( *(int *)(v67 + 2784) < 8960 )
          {
            LODWORD(v35) = 0;
          }
          v106 = v35;
        }
      }
    }
    if ( !DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(*(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL)) )
    {
      if ( (_DWORD)v111 == -1 )
      {
        LODWORD(v111) = v38->VidPnSourceId;
      }
      else
      {
        v68 = (unsigned __int8)v35;
        if ( (_DWORD)v111 != v38->VidPnSourceId )
        {
          v68 = 0;
        }
        v106 = v68;
      }
    }
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)v108);
    LODWORD(v12) = a2;
  }
  WdLogSingleEntry3(3LL, v51, (v50 >> 6) & 0xF, 0LL);
  WdLogGlobalForLineNumber = 11401;
LABEL_171:
  LOBYTE(v106) = 0;
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)v108);
  LODWORD(v12) = a2;
LABEL_143:
  DXGAUTOMUTEX::DXGAUTOMUTEX(
    (DXGAUTOMUTEX *)v121,
    (struct DXGFASTMUTEX *const)(*(_QWORD *)(*((_QWORD *)this + 237) + 3168LL) + 624LL),
    0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v121);
  v69 = 0;
  if ( (int)v11 >= 0 && v43 )
  {
    v108[0] = 0;
    v128 = 0LL;
    v70 = 0;
    v109 = 0;
    if ( (unsigned int)Feature_SimplifyCheckMpo__private_IsEnabledDeviceUsageNoInline() )
    {
      v87 = *(_QWORD *)(*((_QWORD *)this + 237) + 3168LL);
      if ( *(_DWORD *)(v87 + 96) )
      {
        do
        {
          v88 = v69;
          DISPLAY_SOURCE::InitializeQueryStateUnsafe((DISPLAY_SOURCE *)(*(_QWORD *)(v87 + 128) + 4024LL * v69++));
          *((_BYTE *)&v128 + v88) = 1;
        }
        while ( v69 < *(_DWORD *)(v87 + 96) );
      }
      v89 = v112;
      v90 = *v112;
      *(_QWORD *)v108 = (*v112)->VidPnSourceId;
      if ( !a6 && (_DWORD)v12 && (v90->pPlaneAttributes->Flags & 4) != 0 )
      {
        v70 = 1;
        v109 = v90->LayerIndex;
      }
      if ( v110 )
      {
        v91 = v114;
        v92 = v110;
        do
        {
          DISPLAY_SOURCE::SetQueryPostCompositionStateUnsafe(
            (DISPLAY_SOURCE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 237) + 3168LL) + 128LL)
                             + 4024LL * (*v91)->VidPnSourceId),
            &(*v91)->PostComposition.SrcRect,
            &(*v91)->PostComposition.DstRect);
          ++v91;
          --v92;
        }
        while ( v92 );
        v89 = v112;
      }
      if ( (_DWORD)v12 )
      {
        v93 = v113;
        v94 = a2;
        v95 = (char *)v89 - (char *)v113;
        do
        {
          v96 = *(__int64 *)((char *)v93 + v95);
          v97 = *(_QWORD *)(*((_QWORD *)this + 237) + 3168LL);
          v98 = (DISPLAY_SOURCE *)(*(_QWORD *)(v97 + 128) + 4024LL * *(unsigned int *)(v96 + 16));
          if ( v70
            || !DXGDEVICE::UseCachedIndependentFlipParameters(
                  this,
                  (struct DISPLAY_SOURCE *)(*(_QWORD *)(v97 + 128) + 4024LL * *(unsigned int *)(v96 + 16)),
                  *(struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)((char *)v93 + v95)) )
          {
            v99 = *(_QWORD *)(v96 + 24);
            DISPLAY_SOURCE::SetQueryPlaneStateUnsafe(
              v98,
              *(_DWORD *)v96,
              *v93,
              *(_DWORD *)v99,
              (const struct tagRECT *)(v99 + 4),
              (const struct tagRECT *)(v99 + 20),
              (const struct tagRECT *)(v99 + 36),
              *(enum _D3DDDI_ROTATION *)(v99 + 52),
              *(enum D3DKMT_MULTIPLANE_OVERLAY_BLEND *)(v99 + 56),
              *(enum D3DDDI_COLOR_SPACE_TYPE *)(v99 + 72),
              *(_DWORD *)(v99 + 80));
          }
          else
          {
            DISPLAY_SOURCE::ClearQueryStateForPlaneUnsafe(v98, *(_DWORD *)v96);
          }
          ++v93;
          --v94;
        }
        while ( v94 );
      }
      v77 = v108[0];
    }
    else
    {
      if ( v110 )
      {
        v71 = v114;
        v72 = v110;
        do
        {
          v73 = *v71;
          v74 = (*v71)->VidPnSourceId;
          v75 = *(_QWORD *)(*((_QWORD *)this + 237) + 3168LL);
          v76 = (DISPLAY_SOURCE *)(*(_QWORD *)(v75 + 128) + 4024 * v74);
          if ( !*((_BYTE *)&v128 + v74) )
          {
            DISPLAY_SOURCE::InitializeQueryStateUnsafe((DISPLAY_SOURCE *)(*(_QWORD *)(v75 + 128) + 4024 * v74));
            *(_QWORD *)v108 = v73->VidPnSourceId;
            *((_BYTE *)&v128 + *(_QWORD *)v108) = 1;
          }
          DISPLAY_SOURCE::SetQueryPostCompositionStateUnsafe(
            v76,
            &v73->PostComposition.SrcRect,
            &v73->PostComposition.DstRect);
          ++v71;
          --v72;
        }
        while ( v72 );
      }
      v77 = v108[0];
      if ( a2 )
      {
        v78 = v113;
        v79 = (char *)((char *)v112 - (char *)v113);
        v111 = a2;
        do
        {
          v80 = *(struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)&v79[(_QWORD)v78];
          if ( !v70 && !a6 && (v80->pPlaneAttributes->Flags & 4) != 0 )
          {
            v70 = 1;
            v109 = v80->LayerIndex;
          }
          v81 = v80->VidPnSourceId;
          v82 = *((_QWORD *)this + 237);
          v83 = (DISPLAY_SOURCE *)(*(_QWORD *)(*(_QWORD *)(v82 + 3168) + 128LL) + 4024 * v81);
          if ( !*((_BYTE *)&v128 + v81) )
          {
            if ( !v70 )
            {
              DISPLAY_SOURCE::InitializeQueryStateUnsafe((DISPLAY_SOURCE *)(*(_QWORD *)(*(_QWORD *)(v82 + 3168) + 128LL)
                                                                          + 4024 * v81));
            }
            v77 = v80->VidPnSourceId;
            *((_BYTE *)&v128 + v77) = 1;
          }
          if ( v70 || !DXGDEVICE::UseCachedIndependentFlipParameters(this, v83, v80) )
          {
            v86 = v80->pPlaneAttributes;
            DISPLAY_SOURCE::SetQueryPlaneStateUnsafe(
              v83,
              v80->LayerIndex,
              *v78,
              v86->Flags,
              &v86->SrcRect,
              &v86->DstRect,
              &v86->ClipRect,
              v86->Rotation,
              v86->Blend,
              v86->ColorSpace,
              v86->SDRWhiteLevel);
          }
          else
          {
            DISPLAY_SOURCE::ClearQueryStateForPlaneUnsafe(v83, v80->LayerIndex);
          }
          ++v78;
          --v111;
        }
        while ( v111 );
      }
    }
    v100 = v115;
    LODWORD(v11) = CheckMultiPlaneOverlayInternal3(
                     v77,
                     *((struct ADAPTER_RENDER **)this + 2),
                     *(struct ADAPTER_DISPLAY **)(*((_QWORD *)this + 237) + 3168LL),
                     v115,
                     v120);
    if ( v70 )
    {
      DISPLAY_SOURCE::ClearQueryStateForPlaneUnsafe(
        (DISPLAY_SOURCE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 237) + 3168LL) + 128LL) + 4024LL * v77),
        v109);
    }
    else if ( !*v100 )
    {
      v101 = 0;
      v102 = &v128;
      do
      {
        if ( *(_BYTE *)v102 )
        {
          DISPLAY_SOURCE::ClearAllQueryStateUnsafe((DISPLAY_SOURCE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 237)
                                                                                            + 3168LL)
                                                                                + 128LL)
                                                                    + 4024LL * v101));
        }
        ++v101;
        v102 = (__int128 *)((char *)v102 + 1);
      }
      while ( v101 < 0x10 );
    }
  }
  else
  {
    v100 = v115;
  }
  v103 = a2;
  if ( a2 )
  {
    v104 = (_EX_RUNDOWN_REF **)v113;
    v105 = a2;
    do
    {
      if ( *v104 )
      {
        ExReleaseRundownProtection(*v104 + 11);
      }
      ++v104;
      --v105;
    }
    while ( v105 );
    v103 = a2;
  }
  if ( (int)v11 < 0 || !(_BYTE)v106 )
  {
    LogCheckMutiplaneOverlaySupport(
      (D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *)(unsigned int)v11,
      (unsigned int)*v100,
      v103,
      v112,
      v116,
      v110,
      v114,
      *((struct ADAPTER_RENDER **)this + 2));
  }
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v121);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v121);
  if ( P != v118 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v119 = 0;
  if ( v122 != v123 && v122 )
  {
    ExFreePoolWithTag(v122, 0);
  }
  return (unsigned int)v11;
}
