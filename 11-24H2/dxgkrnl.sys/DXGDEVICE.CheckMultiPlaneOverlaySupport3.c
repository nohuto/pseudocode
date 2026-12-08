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
  __int64 CurrentProcess; // rax
  int v16; // edx
  __int64 v17; // rax
  unsigned int v18; // esi
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  int v20; // ecx
  __int64 v21; // rbx
  int v22; // eax
  int v23; // edx
  bool v24; // al
  __int64 v25; // r8
  char v26; // dl
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *v27; // rbx
  __int64 v28; // rax
  __int64 VidPnSourceId; // rdx
  __int64 v30; // rdx
  unsigned int i; // r14d
  __int64 v32; // r15
  __int64 v33; // rax
  __int64 v34; // r14
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v35; // r12
  D3DKMT_HANDLE hResource; // ebx
  __int64 v37; // rax
  __int64 v38; // r8
  int v39; // edx
  char v40; // bl
  _EX_RUNDOWN_REF *v41; // rdx
  _EX_RUNDOWN_REF *j; // rcx
  DXGDEVICE *Count; // r8
  unsigned int v44; // r14d
  void **v45; // r9
  __int64 v46; // rdx
  unsigned __int64 v47; // r8
  __int64 v48; // rdx
  __int64 LayerIndex; // rdx
  __int64 v50; // rcx
  D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *pPlaneAttributes; // rcx
  int v52; // eax
  int *v53; // rdx
  D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *v54; // rcx
  __int64 Rotation; // rdx
  DXGADAPTER *v56; // rcx
  int ColorSpace; // ecx
  int v58; // ecx
  int v59; // ecx
  int v60; // ecx
  int v61; // ecx
  int v62; // ecx
  UINT SDRWhiteLevel; // ecx
  __int64 v64; // rcx
  int v65; // eax
  unsigned int v66; // esi
  char v67; // r12
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v68; // r14
  __int64 v69; // r13
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *v70; // rbx
  __int64 v71; // rdx
  __int64 v72; // rcx
  DISPLAY_SOURCE *v73; // rsi
  unsigned int v74; // r15d
  const struct DXGALLOCATION **v75; // r14
  char *v76; // r13
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v77; // rbx
  __int64 v78; // rdx
  __int64 v79; // rax
  DISPLAY_SOURCE *v80; // rsi
  const wchar_t *v81; // r9
  void **v82; // rsi
  D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *v83; // r9
  __int64 v84; // r14
  __int64 v85; // rbx
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v86; // r8
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v87; // rdx
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v88; // rbx
  __int64 v89; // rsi
  const struct DXGALLOCATION **v90; // r14
  __int64 v91; // r13
  signed __int64 v92; // r15
  __int64 v93; // rsi
  __int64 v94; // rdx
  DISPLAY_SOURCE *v95; // rbx
  __int64 v96; // r9
  int *v97; // r14
  unsigned int v98; // r9d
  __int128 *v99; // r10
  unsigned int v100; // ecx
  _EX_RUNDOWN_REF **v101; // rsi
  __int64 v102; // rbx
  int v103; // [rsp+60h] [rbp-A0h]
  unsigned int v105[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v106; // [rsp+70h] [rbp-90h]
  unsigned int v107; // [rsp+74h] [rbp-8Ch]
  __int64 v108; // [rsp+78h] [rbp-88h]
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v109; // [rsp+80h] [rbp-80h]
  const struct DXGALLOCATION **v110; // [rsp+88h] [rbp-78h]
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v111; // [rsp+90h] [rbp-70h]
  int *v112; // [rsp+98h] [rbp-68h]
  void **v113; // [rsp+A0h] [rbp-60h]
  PVOID P; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v115[24]; // [rsp+B0h] [rbp-50h] BYREF
  int v116; // [rsp+C8h] [rbp-38h]
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *v117; // [rsp+D0h] [rbp-30h]
  _BYTE v118[16]; // [rsp+D8h] [rbp-28h] BYREF
  PVOID v119; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v120[24]; // [rsp+F0h] [rbp-10h] BYREF
  int v121; // [rsp+108h] [rbp+8h]
  _BYTE v122[16]; // [rsp+110h] [rbp+10h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v123; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v124[512]; // [rsp+150h] [rbp+50h]
  __int128 v125; // [rsp+350h] [rbp+250h] BYREF

  v9 = 0LL;
  v111 = a5;
  LODWORD(v11) = 0;
  v12 = a2;
  v117 = a8;
  v107 = a4;
  *a7 = 0;
  a8->Value = 0;
  v13 = (ADAPTER_RENDER *)*((_QWORD *)this + 2);
  v109 = a3;
  v112 = a7;
  if ( !ADAPTER_RENDER::IsMultiPlaneOverlaySupported(v13) )
  {
    WdLogSingleEntry1(3LL, 0LL);
    result = 0LL;
    WdLogGlobalForLineNumber = 11218;
    return result;
  }
  v119 = 0LL;
  v121 = 0;
  v110 = (const struct DXGALLOCATION **)PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *,3>::AllocateElements(
                                          &v119,
                                          v12);
  if ( !v110 )
  {
    CurrentProcess = PsGetCurrentProcess();
    WdLogSingleEntry3(3LL, v12, -1073741801LL, CurrentProcess);
    WdLogGlobalForLineNumber = 11230;
LABEL_10:
    if ( v119 != v120 )
    {
      if ( v119 )
      {
        ExFreePoolWithTag(v119, 0);
      }
    }
    return 3221225495LL;
  }
  P = 0LL;
  v116 = 0;
  v113 = (void **)PagedPoolZeroedArray<void *,3>::AllocateElements(&P, v12);
  if ( !v113 )
  {
    v17 = PsGetCurrentProcess();
    WdLogSingleEntry3(3LL, v12, -1073741801LL, v17);
    WdLogGlobalForLineNumber = 11242;
    if ( P != v115 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v116 = 0;
    goto LABEL_10;
  }
  LOBYTE(v16) = 1;
  v103 = v16;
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
  v18 = 0;
  while ( v18 < *((_DWORD *)this + 476) && v18 < 0x10 )
  {
    DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(*(ADAPTER_DISPLAY **)(*((_QWORD *)this + 237) + 3168LL), v18);
    if ( !DisplayModeInfo )
    {
      WdLogSingleEntry2(2LL, (__int64)this, v18);
      WdLogGlobalForLineNumber = 11260;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Context 0x%I64x: CheckMultiplaneOverlaySupport3 failed to obtain display mode, VidPnSourceId 0x%I64x",
        (__int64)this,
        v18,
        0LL,
        0LL,
        0LL);
      LOBYTE(v23) = 0;
      v103 = v23;
      break;
    }
    v20 = *(_DWORD *)DisplayModeInfo;
    v21 = 2LL * v18;
    v22 = *((_DWORD *)DisplayModeInfo + 1);
    ++v18;
    *(_QWORD *)&v124[8 * v21] = 0LL;
    *(_DWORD *)&v124[8 * v21 + 8] = v20;
    *(_DWORD *)&v124[8 * v21 + 12] = v22;
    *(_OWORD *)&v124[8 * v21 + 256] = *(_OWORD *)&v124[8 * v21];
  }
  LODWORD(v108) = -1;
  if ( a4 )
  {
    v24 = DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(*(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL));
    LOBYTE(v103) = v24 ? v26 : 0;
    while ( 1 )
    {
      if ( (unsigned int)v9 >= a4 || (int)v11 < 0 )
      {
        goto LABEL_48;
      }
      v27 = v111[v9];
      if ( v27->PostComposition.SrcRect.left >= v27->PostComposition.SrcRect.right
        || v27->PostComposition.SrcRect.top >= v27->PostComposition.SrcRect.bottom
        || v27->PostComposition.DstRect.left >= v27->PostComposition.DstRect.right
        || v27->PostComposition.DstRect.top >= v27->PostComposition.DstRect.bottom )
      {
        break;
      }
      LODWORD(v28) = v27->PostComposition.Rotation;
      if ( (_DWORD)v28 )
      {
        LODWORD(v28) = v28 - 1;
        if ( (_DWORD)v28 )
        {
          LODWORD(v28) = v28 - 1;
          if ( (_DWORD)v28 )
          {
            LODWORD(v28) = v28 - 1;
            if ( (_DWORD)v28 && (LODWORD(v28) = v28 - 1, (_DWORD)v28) )
            {
              v28 = WdLogSingleEntry2(3LL, v27->PostComposition.Rotation, v25);
              v25 = -1073741811LL;
              WdLogGlobalForLineNumber = 11304;
              LODWORD(v11) = -1073741811;
            }
            else
            {
              LOBYTE(v28) = 0;
              v103 = v28;
            }
          }
        }
      }
      if ( v27->PostComposition.Flags.Value )
      {
        goto LABEL_46;
      }
      VidPnSourceId = v27->VidPnSourceId;
      if ( (unsigned int)VidPnSourceId >= *((_DWORD *)this + 476) )
      {
        v28 = WdLogSingleEntry2(3LL, VidPnSourceId, 0LL);
        WdLogGlobalForLineNumber = 11318;
        goto LABEL_46;
      }
      v30 = 2 * VidPnSourceId;
      if ( *(_DWORD *)&v124[8 * v30] > v27->PostComposition.DstRect.left
        || *(_DWORD *)&v124[8 * v30 + 8] < v27->PostComposition.DstRect.right
        || *(_DWORD *)&v124[8 * v30 + 4] > v27->PostComposition.DstRect.top
        || *(_DWORD *)&v124[8 * v30 + 12] < v27->PostComposition.DstRect.bottom )
      {
        v28 = WdLogSingleEntry2(3LL, (__int64)this, v25);
        WdLogGlobalForLineNumber = 11326;
LABEL_46:
        LOBYTE(v28) = 0;
        v103 = v28;
        goto LABEL_48;
      }
      v9 = (unsigned int)(v9 + 1);
      *(RECT *)&v124[8 * v30 + 256] = v27->PostComposition.SrcRect;
    }
    WdLogSingleEntry1(3LL, v25);
    WdLogGlobalForLineNumber = 11285;
    LODWORD(v11) = -1073741811;
  }
LABEL_48:
  for ( i = 0; ; i = v44 + 1 )
  {
    v106 = i;
    if ( i >= (unsigned int)v12 || (int)v11 < 0 )
    {
      goto LABEL_142;
    }
    v32 = 0LL;
    v33 = i;
    v34 = *((_QWORD *)this + 5);
    v35 = v109[v33];
    hResource = v35->hResource;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v34 + 248));
    v37 = (hResource >> 6) & 0xFFFFFF;
    if ( (unsigned int)v37 >= *(_DWORD *)(v34 + 296)
      || (v38 = *(_QWORD *)(v34 + 280),
          v39 = *(_DWORD *)(v38 + 16 * v37 + 8),
          ((hResource >> 25) & 0x60) != (*(_BYTE *)(v38 + 16 * v37 + 8) & 0x60))
      || (v39 & 0x2000) != 0
      || (v39 & 0x1F) == 0 )
    {
      v40 = 0;
      goto LABEL_59;
    }
    if ( (*(_BYTE *)(v38 + 16 * (((unsigned __int64)hResource >> 6) & 0xFFFFFF) + 8) & 0x1F) != 4 )
    {
      WdLogSingleEntry0(2LL);
      v40 = 0;
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_59:
      v41 = 0LL;
      goto LABEL_60;
    }
    v41 = *(_EX_RUNDOWN_REF **)(v38 + 16 * (((unsigned __int64)hResource >> 6) & 0xFFFFFF));
    v40 = 0;
LABEL_60:
    DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)v105, v41);
    _InterlockedDecrement((volatile signed __int32 *)(v34 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v34 + 248), 0);
    KeLeaveCriticalRegion();
    if ( !*(_QWORD *)v105 )
    {
      goto LABEL_172;
    }
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v122, (struct DXGFASTMUTEX *const)(*(_QWORD *)v105 + 80LL), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v122);
    for ( j = *(_EX_RUNDOWN_REF **)(*(_QWORD *)v105 + 24LL); j; j = (_EX_RUNDOWN_REF *)j[8].Count )
    {
      Count = (DXGDEVICE *)j[1].Count;
      if ( Count != this )
      {
        WdLogSingleEntry4(3LL, v35->hResource, (__int64)Count, (__int64)this, -1073741811LL);
        WdLogGlobalForLineNumber = 11359;
        break;
      }
      if ( (*(_DWORD *)(j[6].Count + 4) & 0x200B) != 0 )
      {
        v44 = v106;
        v32 = j[6].Count;
        v110[v106] = (const struct DXGALLOCATION *)j;
        DxgkReferenceDxgAllocation(j);
        goto LABEL_69;
      }
    }
    v44 = v106;
LABEL_69:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v122);
    if ( !v32 )
    {
LABEL_172:
      WdLogSingleEntry2(3LL, v35->hResource, -1073741811LL);
      WdLogGlobalForLineNumber = 11380;
      goto LABEL_171;
    }
    v45 = v113;
    v113[v44] = *(void **)(v32 + 16);
    v46 = v35->VidPnSourceId;
    if ( (unsigned int)v46 >= *((_DWORD *)this + 476) )
    {
      WdLogSingleEntry2(3LL, v46, 0LL);
      WdLogGlobalForLineNumber = 11390;
      goto LABEL_171;
    }
    v47 = *(unsigned int *)(v32 + 4);
    if ( (_DWORD)v46 != ((*(_DWORD *)(v32 + 4) >> 6) & 0xF)
      && !DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(*(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL)) )
    {
      break;
    }
    LayerIndex = v35->LayerIndex;
    v50 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
    if ( (unsigned int)LayerIndex >= *(_DWORD *)(v50 + 2992) )
    {
      WdLogSingleEntry3(3LL, LayerIndex, *(unsigned int *)(v50 + 2992), 0LL);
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
    pPlaneAttributes = v35->pPlaneAttributes;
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
    memset(&v123, 0, sizeof(v123));
    v123.hAllocation = v45[v44];
    v52 = ADAPTER_RENDER::DdiDescribeAllocation(*((ADAPTER_RENDER **)this + 2), &v123, v47);
    v11 = v52;
    if ( v52 < 0 )
    {
      v82 = v113;
      WdLogSingleEntry4(2LL, v52, (__int64)this, (__int64)v113[v44], v32);
      WdLogGlobalForLineNumber = 11448;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"ret = 0x%I64x Context 0x%I64x: DdiDescribeAllocation failed 0x%I64x 0x%I64x",
        v11,
        (__int64)this,
        (__int64)v82[v44],
        v32,
        0LL);
      goto LABEL_141;
    }
    v53 = (int *)v35->pPlaneAttributes;
    if ( v53[1] < 0 || (int)v123.Width < v53[3] || v53[2] < 0 || (int)v123.Height < v53[4] )
    {
      WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v44);
      v81 = L"ret = 0x%I64x Context 0x%I64x Source rect is outside of allocation rect, index 0x%I64x";
      WdLogGlobalForLineNumber = 11460;
LABEL_165:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v81, -1073741811LL, (__int64)this, v44, 0LL, 0LL);
      LODWORD(v11) = -1073741811;
LABEL_141:
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)v105);
      LODWORD(v12) = a2;
LABEL_142:
      v40 = v103;
      goto LABEL_143;
    }
    if ( *(_DWORD *)&v124[16 * v35->VidPnSourceId + 256] <= v53[9]
      && *(_DWORD *)&v124[16 * v35->VidPnSourceId + 264] >= v53[11]
      && *(_DWORD *)&v124[16 * v35->VidPnSourceId + 260] <= v53[10]
      && *(_DWORD *)&v124[16 * v35->VidPnSourceId + 268] >= v53[12] )
    {
      LODWORD(v32) = v103;
    }
    else
    {
      WdLogSingleEntry3(3LL, 0LL, (__int64)this, v44);
      LOBYTE(v32) = 0;
      WdLogGlobalForLineNumber = 11476;
      v103 = v32;
    }
    v54 = v35->pPlaneAttributes;
    if ( v54->DstRect.left > v54->ClipRect.left
      || v54->DstRect.right < v54->ClipRect.right
      || v54->DstRect.top > v54->ClipRect.top
      || v54->DstRect.bottom < v54->ClipRect.bottom )
    {
      WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v44);
      v81 = L"ret = 0x%I64x Context 0x%I64x Clip rect is outside of destination rect, index 0x%I64x";
      WdLogGlobalForLineNumber = 11483;
      goto LABEL_165;
    }
    Rotation = v54->Rotation;
    if ( (unsigned int)Rotation >= 2 )
    {
      if ( (_DWORD)Rotation == 2 || (unsigned int)(Rotation - 3) < 2 )
      {
        LODWORD(v32) = (unsigned __int8)v32;
        if ( (**(_BYTE **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 3056LL) & 0x20) != 0 )
        {
          LODWORD(v32) = 0;
        }
        v103 = v32;
      }
      else
      {
        WdLogSingleEntry2(3LL, Rotation, -1073741811LL);
        WdLogGlobalForLineNumber = 11505;
        LODWORD(v11) = -1073741811;
      }
    }
    if ( v35->pPlaneAttributes->StretchQuality != DXGKMT_MULTIPLANE_OVERLAY_STRETCH_QUALITY_BILINEAR
      && v35->pPlaneAttributes->StretchQuality != DXGKMT_MULTIPLANE_OVERLAY_STRETCH_QUALITY_HIGH )
    {
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 11516;
      LODWORD(v11) = -1073741811;
    }
    v56 = *(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL);
    if ( !*((_QWORD *)v56 + 124) && !DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(v56) )
    {
      ColorSpace = v35->pPlaneAttributes->ColorSpace;
      if ( ColorSpace > 12 )
      {
        v58 = ColorSpace - 13;
        if ( !v58
          || (v59 = v58 - 1) == 0
          || (v60 = v59 - 1) == 0
          || (v61 = v60 - 1) == 0
          || (v62 = v61 - 1) == 0
          || (unsigned int)(v62 - 1) <= 1 )
        {
LABEL_125:
          LOBYTE(v32) = 0;
          v103 = v32;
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
    SDRWhiteLevel = v35->pPlaneAttributes->SDRWhiteLevel;
    if ( SDRWhiteLevel )
    {
      if ( SDRWhiteLevel != 80 )
      {
        v64 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
        if ( (*(_DWORD *)(v64 + 444) & 0x200) == 0 )
        {
          LODWORD(v32) = (unsigned __int8)v32;
          if ( *(int *)(v64 + 2784) < 8960 )
          {
            LODWORD(v32) = 0;
          }
          v103 = v32;
        }
      }
    }
    if ( !DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(*(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL)) )
    {
      if ( (_DWORD)v108 == -1 )
      {
        LODWORD(v108) = v35->VidPnSourceId;
      }
      else
      {
        v65 = (unsigned __int8)v32;
        if ( (_DWORD)v108 != v35->VidPnSourceId )
        {
          v65 = 0;
        }
        v103 = v65;
      }
    }
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)v105);
    LODWORD(v12) = a2;
  }
  WdLogSingleEntry3(3LL, v48, (v47 >> 6) & 0xF, 0LL);
  WdLogGlobalForLineNumber = 11401;
LABEL_171:
  LOBYTE(v103) = 0;
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)v105);
  LODWORD(v12) = a2;
LABEL_143:
  DXGAUTOMUTEX::DXGAUTOMUTEX(
    (DXGAUTOMUTEX *)v118,
    (struct DXGFASTMUTEX *const)(*(_QWORD *)(*((_QWORD *)this + 237) + 3168LL) + 624LL),
    0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v118);
  v66 = 0;
  if ( (int)v11 >= 0 && v40 )
  {
    v105[0] = 0;
    v125 = 0LL;
    v67 = 0;
    v106 = 0;
    if ( (unsigned int)Feature_SimplifyCheckMpo__private_IsEnabledDeviceUsageNoInline() )
    {
      v84 = *(_QWORD *)(*((_QWORD *)this + 237) + 3168LL);
      if ( *(_DWORD *)(v84 + 96) )
      {
        do
        {
          v85 = v66;
          DISPLAY_SOURCE::InitializeQueryStateUnsafe((DISPLAY_SOURCE *)(*(_QWORD *)(v84 + 128) + 4024LL * v66++));
          *((_BYTE *)&v125 + v85) = 1;
        }
        while ( v66 < *(_DWORD *)(v84 + 96) );
      }
      v86 = v109;
      v87 = *v109;
      *(_QWORD *)v105 = (*v109)->VidPnSourceId;
      if ( !a6 && (_DWORD)v12 && (v87->pPlaneAttributes->Flags & 4) != 0 )
      {
        v67 = 1;
        v106 = v87->LayerIndex;
      }
      if ( v107 )
      {
        v88 = v111;
        v89 = v107;
        do
        {
          DISPLAY_SOURCE::SetQueryPostCompositionStateUnsafe(
            (DISPLAY_SOURCE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 237) + 3168LL) + 128LL)
                             + 4024LL * (*v88)->VidPnSourceId),
            &(*v88)->PostComposition.SrcRect,
            &(*v88)->PostComposition.DstRect);
          ++v88;
          --v89;
        }
        while ( v89 );
        v86 = v109;
      }
      if ( (_DWORD)v12 )
      {
        v90 = v110;
        v91 = a2;
        v92 = (char *)v86 - (char *)v110;
        do
        {
          v93 = *(__int64 *)((char *)v90 + v92);
          v94 = *(_QWORD *)(*((_QWORD *)this + 237) + 3168LL);
          v95 = (DISPLAY_SOURCE *)(*(_QWORD *)(v94 + 128) + 4024LL * *(unsigned int *)(v93 + 16));
          if ( v67
            || !DXGDEVICE::UseCachedIndependentFlipParameters(
                  this,
                  (struct DISPLAY_SOURCE *)(*(_QWORD *)(v94 + 128) + 4024LL * *(unsigned int *)(v93 + 16)),
                  *(struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)((char *)v90 + v92)) )
          {
            v96 = *(_QWORD *)(v93 + 24);
            DISPLAY_SOURCE::SetQueryPlaneStateUnsafe(
              v95,
              *(_DWORD *)v93,
              *v90,
              *(_DWORD *)v96,
              (const struct tagRECT *)(v96 + 4),
              (const struct tagRECT *)(v96 + 20),
              (const struct tagRECT *)(v96 + 36),
              *(enum _D3DDDI_ROTATION *)(v96 + 52),
              *(enum D3DKMT_MULTIPLANE_OVERLAY_BLEND *)(v96 + 56),
              *(enum D3DDDI_COLOR_SPACE_TYPE *)(v96 + 72),
              *(_DWORD *)(v96 + 80));
          }
          else
          {
            DISPLAY_SOURCE::ClearQueryStateForPlaneUnsafe(v95, *(_DWORD *)v93);
          }
          ++v90;
          --v91;
        }
        while ( v91 );
      }
      v74 = v105[0];
    }
    else
    {
      if ( v107 )
      {
        v68 = v111;
        v69 = v107;
        do
        {
          v70 = *v68;
          v71 = (*v68)->VidPnSourceId;
          v72 = *(_QWORD *)(*((_QWORD *)this + 237) + 3168LL);
          v73 = (DISPLAY_SOURCE *)(*(_QWORD *)(v72 + 128) + 4024 * v71);
          if ( !*((_BYTE *)&v125 + v71) )
          {
            DISPLAY_SOURCE::InitializeQueryStateUnsafe((DISPLAY_SOURCE *)(*(_QWORD *)(v72 + 128) + 4024 * v71));
            *(_QWORD *)v105 = v70->VidPnSourceId;
            *((_BYTE *)&v125 + *(_QWORD *)v105) = 1;
          }
          DISPLAY_SOURCE::SetQueryPostCompositionStateUnsafe(
            v73,
            &v70->PostComposition.SrcRect,
            &v70->PostComposition.DstRect);
          ++v68;
          --v69;
        }
        while ( v69 );
      }
      v74 = v105[0];
      if ( a2 )
      {
        v75 = v110;
        v76 = (char *)((char *)v109 - (char *)v110);
        v108 = a2;
        do
        {
          v77 = *(struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)&v76[(_QWORD)v75];
          if ( !v67 && !a6 && (v77->pPlaneAttributes->Flags & 4) != 0 )
          {
            v67 = 1;
            v106 = v77->LayerIndex;
          }
          v78 = v77->VidPnSourceId;
          v79 = *((_QWORD *)this + 237);
          v80 = (DISPLAY_SOURCE *)(*(_QWORD *)(*(_QWORD *)(v79 + 3168) + 128LL) + 4024 * v78);
          if ( !*((_BYTE *)&v125 + v78) )
          {
            if ( !v67 )
            {
              DISPLAY_SOURCE::InitializeQueryStateUnsafe((DISPLAY_SOURCE *)(*(_QWORD *)(*(_QWORD *)(v79 + 3168) + 128LL)
                                                                          + 4024 * v78));
            }
            v74 = v77->VidPnSourceId;
            *((_BYTE *)&v125 + v74) = 1;
          }
          if ( v67 || !DXGDEVICE::UseCachedIndependentFlipParameters(this, v80, v77) )
          {
            v83 = v77->pPlaneAttributes;
            DISPLAY_SOURCE::SetQueryPlaneStateUnsafe(
              v80,
              v77->LayerIndex,
              *v75,
              v83->Flags,
              &v83->SrcRect,
              &v83->DstRect,
              &v83->ClipRect,
              v83->Rotation,
              v83->Blend,
              v83->ColorSpace,
              v83->SDRWhiteLevel);
          }
          else
          {
            DISPLAY_SOURCE::ClearQueryStateForPlaneUnsafe(v80, v77->LayerIndex);
          }
          ++v75;
          --v108;
        }
        while ( v108 );
      }
    }
    v97 = v112;
    LODWORD(v11) = CheckMultiPlaneOverlayInternal3(
                     v74,
                     *((struct ADAPTER_RENDER **)this + 2),
                     *(struct ADAPTER_DISPLAY **)(*((_QWORD *)this + 237) + 3168LL),
                     v112,
                     v117);
    if ( v67 )
    {
      DISPLAY_SOURCE::ClearQueryStateForPlaneUnsafe(
        (DISPLAY_SOURCE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 237) + 3168LL) + 128LL) + 4024LL * v74),
        v106);
    }
    else if ( !*v97 )
    {
      v98 = 0;
      v99 = &v125;
      do
      {
        if ( *(_BYTE *)v99 )
        {
          DISPLAY_SOURCE::ClearAllQueryStateUnsafe((DISPLAY_SOURCE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 237)
                                                                                            + 3168LL)
                                                                                + 128LL)
                                                                    + 4024LL * v98));
        }
        ++v98;
        v99 = (__int128 *)((char *)v99 + 1);
      }
      while ( v98 < 0x10 );
    }
  }
  else
  {
    v97 = v112;
  }
  v100 = a2;
  if ( a2 )
  {
    v101 = (_EX_RUNDOWN_REF **)v110;
    v102 = a2;
    do
    {
      if ( *v101 )
      {
        ExReleaseRundownProtection(*v101 + 11);
      }
      ++v101;
      --v102;
    }
    while ( v102 );
    v100 = a2;
  }
  if ( (int)v11 < 0 || !(_BYTE)v103 )
  {
    LogCheckMutiplaneOverlaySupport(
      (D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *)(unsigned int)v11,
      (unsigned int)*v97,
      v100,
      v109,
      v113,
      v107,
      v111,
      *((struct ADAPTER_RENDER **)this + 2));
  }
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v118);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v118);
  if ( P != v115 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v116 = 0;
  if ( v119 != v120 && v119 )
  {
    ExFreePoolWithTag(v119, 0);
  }
  return (unsigned int)v11;
}
