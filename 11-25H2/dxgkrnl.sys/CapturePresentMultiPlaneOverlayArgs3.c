/*
 * XREFs of ?CapturePresentMultiPlaneOverlayArgs3@@YAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAU1@PEAPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY3@@PEAPEAU2@PEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3@@PEAPEAPEAUtagRECT@@PEAPEAI6PEAPEAEPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION@@@Z
 * Callers:
 *     DxgkPresentMultiPlaneOverlay3
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     _CapturePresentMultiPlaneOverlayArgs3_::_2_::_AUTO::__AUTO
 *     DxgkLogInternalTriageEvent
 *     Feature_3355956539__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall CapturePresentMultiPlaneOverlayArgs3(
        const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *a1,
        struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *a2,
        struct _D3DKMT_MULTIPLANE_OVERLAY3 ***a3,
        struct _D3DKMT_MULTIPLANE_OVERLAY3 **a4,
        struct _D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 **a5,
        struct tagRECT ***a6,
        unsigned int **a7,
        unsigned int **a8,
        unsigned __int8 **a9,
        struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION **a10)
{
  int v11; // ecx
  unsigned int v12; // ebx
  __int64 v13; // rdi
  SIZE_T v14; // rax
  PVOID v15; // rsi
  __int64 v16; // rax
  void **v17; // rcx
  SIZE_T v19; // rax
  struct _D3DKMT_MULTIPLANE_OVERLAY3 *v20; // r13
  __int64 v21; // rax
  SIZE_T v22; // rax
  struct _D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *v23; // r14
  __int64 v24; // rax
  SIZE_T v25; // rax
  void **v26; // r12
  __int64 v27; // rax
  SIZE_T v28; // rax
  __int64 v29; // rax
  void **v30; // rbx
  SIZE_T v31; // rax
  char *v32; // r15
  __int64 v33; // rax
  void **v34; // rbx
  __int64 v35; // rax
  void **v36; // rbx
  __int64 v37; // rax
  void **v38; // rbx
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION *v39; // rdi
  size_t v40; // r8
  const void *v41; // rdx
  size_t v42; // r8
  const void *v43; // rdx
  const void *v44; // rdx
  size_t v45; // r8
  char *v46; // rcx
  _OWORD *v47; // rcx
  unsigned int v48; // edi
  _OWORD *v49; // rcx
  unsigned __int64 v50; // rcx
  __int64 v51; // r15
  __int64 v52; // rax
  SIZE_T v53; // rax
  unsigned __int64 DirtyRectCount; // kr00_8
  PVOID v55; // rax
  __int64 v56; // rax
  size_t v57; // r8
  RECT *pDirtyRects; // rdx
  void *v59; // r9
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rax
  const void *v63; // rdx
  char *v64; // r9
  ULONG64 v65; // rcx
  char *v66; // rdx
  __int64 v67; // rax
  __int64 CurrentProcess; // rax
  __int64 v69; // [rsp+28h] [rbp-140h]
  __int64 v70; // [rsp+30h] [rbp-138h]
  PVOID v71; // [rsp+50h] [rbp-118h]
  PVOID v72; // [rsp+58h] [rbp-110h]
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION *v73; // [rsp+60h] [rbp-108h]
  __int128 Destination; // [rsp+70h] [rbp-F8h] BYREF
  __int128 v75; // [rsp+80h] [rbp-E8h]
  void *Src[2]; // [rsp+90h] [rbp-D8h]
  size_t Size[2]; // [rsp+A0h] [rbp-C8h]
  void *v78[2]; // [rsp+B0h] [rbp-B8h]
  int v79; // [rsp+C0h] [rbp-A8h]
  char *v80; // [rsp+C8h] [rbp-A0h]
  PVOID v81; // [rsp+D0h] [rbp-98h] BYREF
  struct _D3DKMT_MULTIPLANE_OVERLAY3 *v82; // [rsp+D8h] [rbp-90h]
  __int128 v83; // [rsp+E0h] [rbp-88h]
  __int128 v84; // [rsp+F0h] [rbp-78h]
  __int128 v85; // [rsp+100h] [rbp-68h]
  int v86; // [rsp+110h] [rbp-58h]
  PVOID v87; // [rsp+120h] [rbp-48h]

  Destination = 0LL;
  v75 = 0LL;
  *(_OWORD *)Src = 0LL;
  *(_OWORD *)Size = 0LL;
  *(_OWORD *)v78 = 0LL;
  v11 = dword_14016B1DC;
  v12 = 0;
  if ( dword_14016B1DC < 0 )
  {
    _InterlockedCompareExchange(&dword_14016B1DC, Feature_3355956539__private_IsEnabledDeviceUsageNoInline() != 0, -1);
    v11 = dword_14016B1DC;
  }
  if ( v11 <= 0 )
  {
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      a1 = (const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, a1, 0x50uLL);
  }
  else
  {
    Destination = *(_OWORD *)&a1->hAdapter;
    v75 = *(_OWORD *)&a1->VidPnSourceId;
    *(_OWORD *)Src = *(_OWORD *)&a1->ppPresentPlanes;
    *(_OWORD *)Size = *(_OWORD *)&a1->Duration;
    *(_OWORD *)v78 = *(_OWORD *)&a1->pHDRMetaData;
  }
  v13 = HIDWORD(v75);
  if ( (unsigned int)(HIDWORD(v75) - 1) > 9 )
  {
    CurrentProcess = PsGetCurrentProcess();
    WdLogSingleEntry3(2LL, HIDWORD(v75), -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 2524;
    v70 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting multi plane overlay plane count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      HIDWORD(v75),
      -1073741811LL,
      v70,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( (unsigned int)(DWORD1(Destination) - 1) > 0x3F )
  {
    v67 = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, -1073741811LL, v67);
    WdLogGlobalForLineNumber = 2533;
    v69 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid ContextCount, returing 0x%I64x at 0x%I64x",
      -1073741811LL,
      v69,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v82 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v86 = HIDWORD(v75);
  v14 = 8LL * HIDWORD(v75);
  if ( !is_mul_ok(HIDWORD(v75), 8uLL) )
  {
    v14 = -1LL;
  }
  v15 = operator new[](v14, 0x4B677844u, POOL_FLAG_PAGED);
  v87 = v15;
  v81 = v15;
  if ( !v15 )
  {
    v16 = PsGetCurrentProcess();
    WdLogSingleEntry2(3LL, -1073741801LL, v16);
    WdLogGlobalForLineNumber = 2590;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
LABEL_14:
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
LABEL_15:
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    v17 = 0LL;
LABEL_16:
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v17);
LABEL_17:
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    return 3221225495LL;
  }
  v19 = 80LL * HIDWORD(v75);
  if ( !is_mul_ok(HIDWORD(v75), 0x50uLL) )
  {
    v19 = -1LL;
  }
  v20 = (struct _D3DKMT_MULTIPLANE_OVERLAY3 *)operator new[](v19, 0x4B677844u, POOL_FLAG_PAGED);
  v82 = v20;
  if ( !v20 )
  {
    v21 = PsGetCurrentProcess();
    WdLogSingleEntry2(3LL, -1073741801LL, v21);
    WdLogGlobalForLineNumber = 2600;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v15);
    goto LABEL_14;
  }
  v22 = 88LL * HIDWORD(v75);
  if ( !is_mul_ok(HIDWORD(v75), 0x58uLL) )
  {
    v22 = -1LL;
  }
  v23 = (struct _D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *)operator new[](v22, 0x4B677844u, POOL_FLAG_PAGED);
  *(_QWORD *)&v83 = v23;
  if ( !v23 )
  {
    v24 = PsGetCurrentProcess();
    WdLogSingleEntry2(3LL, -1073741801LL, v24);
    WdLogGlobalForLineNumber = 2610;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v15);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v20);
    goto LABEL_15;
  }
  v25 = 8LL * HIDWORD(v75);
  if ( !is_mul_ok(HIDWORD(v75), 8uLL) )
  {
    v25 = -1LL;
  }
  v26 = (void **)operator new[](v25, 0x4B677844u, POOL_FLAG_PAGED);
  *(_QWORD *)&v85 = v26;
  if ( !v26 )
  {
    v27 = PsGetCurrentProcess();
    WdLogSingleEntry2(3LL, -1073741801LL, v27);
    WdLogGlobalForLineNumber = 2620;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v15);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v20);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v23);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    v17 = 0LL;
    goto LABEL_16;
  }
  v28 = 4LL * DWORD1(Destination);
  if ( !is_mul_ok(DWORD1(Destination), 4uLL) )
  {
    v28 = -1LL;
  }
  v71 = operator new[](v28, 0x4B677844u, POOL_FLAG_PAGED);
  *((_QWORD *)&v83 + 1) = v71;
  if ( !v71 )
  {
    v29 = PsGetCurrentProcess();
    WdLogSingleEntry2(3LL, -1073741801LL, v29);
    WdLogGlobalForLineNumber = 2630;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v15);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v20);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v23);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    if ( (_DWORD)v13 )
    {
      v30 = v26;
      do
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v30++);
        --v13;
      }
      while ( v13 );
    }
LABEL_36:
    v17 = v26;
    goto LABEL_16;
  }
  v31 = 4LL * (unsigned int)(HIDWORD(v75) * DWORD1(Destination));
  if ( !is_mul_ok((unsigned int)(HIDWORD(v75) * DWORD1(Destination)), 4uLL) )
  {
    v31 = -1LL;
  }
  v32 = (char *)operator new[](v31, 0x4B677844u, POOL_FLAG_PAGED);
  v80 = v32;
  *(_QWORD *)&v84 = v32;
  if ( !v32 )
  {
    v33 = PsGetCurrentProcess();
    WdLogSingleEntry2(3LL, -1073741801LL, v33);
    WdLogGlobalForLineNumber = 2640;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v15);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v20);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v23);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v71);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    if ( (_DWORD)v13 )
    {
      v34 = v26;
      do
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v34++);
        --v13;
      }
      while ( v13 );
      v17 = v26;
      goto LABEL_16;
    }
    goto LABEL_36;
  }
  if ( v78[0] && LODWORD(Size[1]) )
  {
    v72 = operator new[](LODWORD(Size[1]), 0x4B677844u, POOL_FLAG_PAGED);
    *((_QWORD *)&v84 + 1) = v72;
    if ( !v72 )
    {
      v35 = PsGetCurrentProcess();
      WdLogSingleEntry2(3LL, -1073741801LL, v35);
      WdLogGlobalForLineNumber = 2652;
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v15);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v20);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v23);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v71);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v32);
      if ( (_DWORD)v13 )
      {
        v36 = v26;
        do
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v36++);
          --v13;
        }
        while ( v13 );
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v26);
      goto LABEL_17;
    }
  }
  else
  {
    v72 = (PVOID)*((_QWORD *)&v84 + 1);
  }
  if ( Src[1] )
  {
    v73 = (struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION *)operator new(0x28uLL, 0x4B677844u, POOL_FLAG_PAGED);
    *((_QWORD *)&v85 + 1) = v73;
    if ( !v73 )
    {
      v37 = PsGetCurrentProcess();
      WdLogSingleEntry2(3LL, -1073741801LL, v37);
      WdLogGlobalForLineNumber = 2665;
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v15);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v20);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v23);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v71);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v32);
      if ( (_DWORD)v13 )
      {
        v38 = v26;
        do
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v38++);
          --v13;
        }
        while ( v13 );
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v26);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v72);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
      return 3221225495LL;
    }
    v39 = v73;
  }
  else
  {
    v39 = (struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION *)*((_QWORD *)&v85 + 1);
    v73 = (struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION *)*((_QWORD *)&v85 + 1);
  }
  v40 = 8LL * HIDWORD(v75);
  v41 = Src[0];
  if ( (char *)Src[0] + v40 < Src[0] || (char *)Src[0] + v40 > (void *)MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v15, v41, v40);
  v42 = 4LL * DWORD1(Destination);
  v43 = (const void *)*((_QWORD *)&Destination + 1);
  if ( v42 + *((_QWORD *)&Destination + 1) < *((_QWORD *)&Destination + 1)
    || v42 + *((_QWORD *)&Destination + 1) > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v71, v43, v42);
  v44 = v78[0];
  if ( v78[0] && LODWORD(Size[1]) )
  {
    v45 = LODWORD(Size[1]);
    v46 = (char *)v78[0] + LODWORD(Size[1]);
    if ( v46 < v78[0] || (unsigned __int64)v46 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v72, v44, v45);
  }
  v47 = Src[1];
  if ( Src[1] )
  {
    if ( (char *)Src[1] + 40 < Src[1] || (char *)Src[1] + 40 > (void *)MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *(_OWORD *)&v39->Flags.0 = *v47;
    *(_OWORD *)&v39->SrcRect.bottom = v47[1];
    *(_QWORD *)&v39->DstRect.bottom = *((_QWORD *)v47 + 4);
  }
  v48 = 0;
  v79 = 0;
  while ( v48 < HIDWORD(v75) )
  {
    v49 = (_OWORD *)*((_QWORD *)v15 + v48);
    if ( v49 + 5 < v49 || (unsigned __int64)(v49 + 5) > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *((_OWORD *)&v20->LayerIndex + 5 * v48) = *v49;
    *((_OWORD *)&v20->AllocationCount + 5 * v48) = v49[1];
    *((_OWORD *)&v20->DriverPrivateDataSize + 5 * v48) = v49[2];
    *((_OWORD *)&v20->pPlaneAttributes + 5 * v48) = v49[3];
    *((_OWORD *)&v20[1].FlipInterval + 5 * v48) = v49[4];
    v50 = *((_QWORD *)&v20->pPlaneAttributes + 10 * v48);
    v51 = v48;
    if ( v50 + 88 < v50 || v50 + 88 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *(_OWORD *)&v23[v51].Flags = *(_OWORD *)v50;
    *(_OWORD *)&v23[v51].SrcRect.bottom = *(_OWORD *)(v50 + 16);
    *(_OWORD *)&v23[v51].DstRect.bottom = *(_OWORD *)(v50 + 32);
    *(_OWORD *)&v23[v51].ClipRect.bottom = *(_OWORD *)(v50 + 48);
    *(_OWORD *)&v23[v51].pDirtyRects = *(_OWORD *)(v50 + 64);
    *(_QWORD *)&v23[v51].SDRWhiteLevel = *(_QWORD *)(v50 + 80);
    v52 = v48;
    if ( v23[v51].DirtyRectCount > 0xFFF )
    {
      WdLogSingleEntry3(2LL, v23[v52].DirtyRectCount, v48, -1073741811LL);
      WdLogGlobalForLineNumber = 2712;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid DirtyRectCount:%u on plane %u, returing 0x%I64x",
        v23[v51].DirtyRectCount,
        v48,
        -1073741811LL,
        0LL,
        0LL);
      CapturePresentMultiPlaneOverlayArgs3_::_2_::_AUTO::__AUTO((__int64)&v81);
      return 3221225485LL;
    }
    DirtyRectCount = v23[v52].DirtyRectCount;
    v53 = 16 * DirtyRectCount;
    if ( !is_mul_ok(DirtyRectCount, 0x10uLL) )
    {
      v53 = -1LL;
    }
    v55 = operator new[](v53, 0x4B677844u, POOL_FLAG_PAGED);
    v26[v48] = v55;
    if ( !v55 )
    {
      v56 = PsGetCurrentProcess();
      WdLogSingleEntry2(3LL, -1073741801LL, v56);
      WdLogGlobalForLineNumber = 2722;
      CapturePresentMultiPlaneOverlayArgs3_::_2_::_AUTO::__AUTO((__int64)&v81);
      return 3221225495LL;
    }
    v57 = v23[v51].DirtyRectCount;
    pDirtyRects = v23[v51].pDirtyRects;
    v59 = v26[v48];
    if ( &pDirtyRects[v57] < pDirtyRects || (unsigned __int64)&pDirtyRects[v57] > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v59, pDirtyRects, v57 * 16);
    v23[v48].pDirtyRects = (RECT *)v26[v48];
    v60 = *(&v20->AllocationCount + 20 * v48);
    if ( (unsigned int)v60 > DWORD1(Destination) )
    {
      v61 = PsGetCurrentProcess();
      WdLogSingleEntry2(2LL, -1073741811LL, v61);
      WdLogGlobalForLineNumber = 2732;
      v62 = PsGetCurrentProcess();
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid AllocationCount, returing 0x%I64x at 0x%I64x",
        -1073741811LL,
        v62,
        0LL,
        0LL,
        0LL);
      CapturePresentMultiPlaneOverlayArgs3_::_2_::_AUTO::__AUTO((__int64)&v81);
      return 3221225485LL;
    }
    v32 = v80;
    if ( (_DWORD)v60 )
    {
      v63 = (const void *)*((_QWORD *)&v20->pAllocationList + 10 * v48);
      v64 = &v80[4 * DWORD1(Destination) * v48];
      v65 = (ULONG64)v63 + 4 * v60;
      if ( v65 < (unsigned __int64)v63 || v65 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v64, v63, 4 * v60);
    }
    v79 = ++v48;
    v15 = v87;
  }
  Src[0] = v15;
  *((_QWORD *)&Destination + 1) = v71;
  v78[0] = v72;
  Src[1] = v73;
  if ( HIDWORD(v75) )
  {
    do
    {
      v66 = (char *)v20 + 80 * v12;
      *((_QWORD *)v15 + v12) = v66;
      *((_QWORD *)v66 + 6) = &v23[v12];
      *((_QWORD *)v66 + 3) = &v32[4 * DWORD1(Destination) * v12++];
    }
    while ( v12 < HIDWORD(v75) );
  }
  *(_OWORD *)&a2->hAdapter = Destination;
  *(_OWORD *)&a2->VidPnSourceId = v75;
  *(_OWORD *)&a2->ppPresentPlanes = *(_OWORD *)Src;
  *(_OWORD *)&a2->Duration = *(_OWORD *)Size;
  *(_OWORD *)&a2->pHDRMetaData = *(_OWORD *)v78;
  *a3 = (struct _D3DKMT_MULTIPLANE_OVERLAY3 **)v15;
  *a4 = v20;
  *a5 = v23;
  *a6 = (struct tagRECT **)v26;
  *a7 = (unsigned int *)v71;
  *a8 = (unsigned int *)v32;
  *a9 = (unsigned __int8 *)v72;
  *a10 = v73;
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
  return 0LL;
}
