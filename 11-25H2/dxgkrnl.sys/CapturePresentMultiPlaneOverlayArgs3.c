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
  __int64 v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // rdi
  SIZE_T v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  PVOID v17; // rsi
  __int64 v18; // rax
  void **v19; // rcx
  SIZE_T v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  struct _D3DKMT_MULTIPLANE_OVERLAY3 *v24; // r13
  __int64 v25; // rax
  SIZE_T v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  struct _D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *v29; // r14
  __int64 v30; // rax
  SIZE_T v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  void **v34; // r12
  __int64 v35; // rax
  SIZE_T v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  void **v40; // rbx
  SIZE_T v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  char *v44; // r15
  __int64 v45; // rax
  void **v46; // rbx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rax
  void **v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rax
  void **v54; // rbx
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION *v55; // rdi
  size_t v56; // r8
  const void *v57; // rdx
  size_t v58; // r8
  const void *v59; // rdx
  const void *v60; // rdx
  size_t v61; // r8
  char *v62; // rcx
  _OWORD *v63; // rcx
  unsigned int v64; // edi
  _OWORD *v65; // rcx
  unsigned __int64 v66; // rcx
  __int64 v67; // r15
  __int64 v68; // rax
  SIZE_T v69; // rax
  unsigned __int64 DirtyRectCount; // kr00_8
  PVOID v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rax
  size_t v75; // r8
  RECT *pDirtyRects; // rdx
  void *v77; // r9
  __int64 v78; // rax
  __int64 v79; // rax
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rax
  const void *v83; // rdx
  char *v84; // r9
  ULONG64 v85; // rcx
  char *v86; // rdx
  __int64 v87; // rax
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 CurrentProcess; // rax
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // [rsp+28h] [rbp-140h]
  __int64 v94; // [rsp+30h] [rbp-138h]
  PVOID v95; // [rsp+50h] [rbp-118h]
  PVOID v96; // [rsp+58h] [rbp-110h]
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION *v97; // [rsp+60h] [rbp-108h]
  __int128 Destination; // [rsp+70h] [rbp-F8h] BYREF
  __int128 v99; // [rsp+80h] [rbp-E8h]
  void *Src[2]; // [rsp+90h] [rbp-D8h]
  size_t Size[2]; // [rsp+A0h] [rbp-C8h]
  void *v102[2]; // [rsp+B0h] [rbp-B8h]
  int v103; // [rsp+C0h] [rbp-A8h]
  char *v104; // [rsp+C8h] [rbp-A0h]
  PVOID v105; // [rsp+D0h] [rbp-98h] BYREF
  struct _D3DKMT_MULTIPLANE_OVERLAY3 *v106; // [rsp+D8h] [rbp-90h]
  __int128 v107; // [rsp+E0h] [rbp-88h]
  __int128 v108; // [rsp+F0h] [rbp-78h]
  __int128 v109; // [rsp+100h] [rbp-68h]
  int v110; // [rsp+110h] [rbp-58h]
  PVOID v111; // [rsp+120h] [rbp-48h]

  Destination = 0LL;
  v99 = 0LL;
  *(_OWORD *)Src = 0LL;
  *(_OWORD *)Size = 0LL;
  *(_OWORD *)v102 = 0LL;
  v11 = (unsigned int)dword_14016B1DC;
  v12 = 0;
  if ( dword_14016B1DC < 0 )
  {
    _InterlockedCompareExchange(&dword_14016B1DC, Feature_3355956539__private_IsEnabledDeviceUsageNoInline() != 0, -1);
    v11 = (unsigned int)dword_14016B1DC;
  }
  if ( (int)v11 <= 0 )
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
    v99 = *(_OWORD *)&a1->VidPnSourceId;
    *(_OWORD *)Src = *(_OWORD *)&a1->ppPresentPlanes;
    *(_OWORD *)Size = *(_OWORD *)&a1->Duration;
    *(_OWORD *)v102 = *(_OWORD *)&a1->pHDRMetaData;
  }
  v13 = HIDWORD(v99);
  if ( (unsigned int)(HIDWORD(v99) - 1) > 9 )
  {
    CurrentProcess = PsGetCurrentProcess(v11, a2);
    WdLogSingleEntry3(2LL, HIDWORD(v99), -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 2524;
    v94 = PsGetCurrentProcess(v92, v91);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting multi plane overlay plane count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      HIDWORD(v99),
      -1073741811LL,
      v94,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( (unsigned int)(DWORD1(Destination) - 1) > 0x3F )
  {
    v87 = PsGetCurrentProcess(v11, a2);
    WdLogSingleEntry2(2LL, -1073741811LL, v87);
    WdLogGlobalForLineNumber = 2533;
    v93 = PsGetCurrentProcess(v89, v88);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid ContextCount, returing 0x%I64x at 0x%I64x",
      -1073741811LL,
      v93,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v106 = 0LL;
  v107 = 0LL;
  v108 = 0LL;
  v109 = 0LL;
  v110 = HIDWORD(v99);
  v14 = 8LL * HIDWORD(v99);
  if ( !is_mul_ok(HIDWORD(v99), 8uLL) )
  {
    v14 = -1LL;
  }
  v17 = operator new[](v14, 0x4B677844u, POOL_FLAG_PAGED);
  v111 = v17;
  v105 = v17;
  if ( !v17 )
  {
    v18 = PsGetCurrentProcess(v16, v15);
    WdLogSingleEntry2(3LL, -1073741801LL, v18);
    WdLogGlobalForLineNumber = 2590;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
LABEL_14:
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
LABEL_15:
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    v19 = 0LL;
LABEL_16:
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v19);
LABEL_17:
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    return 3221225495LL;
  }
  v21 = 80LL * HIDWORD(v99);
  if ( !is_mul_ok(HIDWORD(v99), 0x50uLL) )
  {
    v21 = -1LL;
  }
  v24 = (struct _D3DKMT_MULTIPLANE_OVERLAY3 *)operator new[](v21, 0x4B677844u, POOL_FLAG_PAGED);
  v106 = v24;
  if ( !v24 )
  {
    v25 = PsGetCurrentProcess(v23, v22);
    WdLogSingleEntry2(3LL, -1073741801LL, v25);
    WdLogGlobalForLineNumber = 2600;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v17);
    goto LABEL_14;
  }
  v26 = 88LL * HIDWORD(v99);
  if ( !is_mul_ok(HIDWORD(v99), 0x58uLL) )
  {
    v26 = -1LL;
  }
  v29 = (struct _D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *)operator new[](v26, 0x4B677844u, POOL_FLAG_PAGED);
  *(_QWORD *)&v107 = v29;
  if ( !v29 )
  {
    v30 = PsGetCurrentProcess(v28, v27);
    WdLogSingleEntry2(3LL, -1073741801LL, v30);
    WdLogGlobalForLineNumber = 2610;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v17);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v24);
    goto LABEL_15;
  }
  v31 = 8LL * HIDWORD(v99);
  if ( !is_mul_ok(HIDWORD(v99), 8uLL) )
  {
    v31 = -1LL;
  }
  v34 = (void **)operator new[](v31, 0x4B677844u, POOL_FLAG_PAGED);
  *(_QWORD *)&v109 = v34;
  if ( !v34 )
  {
    v35 = PsGetCurrentProcess(v33, v32);
    WdLogSingleEntry2(3LL, -1073741801LL, v35);
    WdLogGlobalForLineNumber = 2620;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v17);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v24);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v29);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    v19 = 0LL;
    goto LABEL_16;
  }
  v36 = 4LL * DWORD1(Destination);
  if ( !is_mul_ok(DWORD1(Destination), 4uLL) )
  {
    v36 = -1LL;
  }
  v95 = operator new[](v36, 0x4B677844u, POOL_FLAG_PAGED);
  *((_QWORD *)&v107 + 1) = v95;
  if ( !v95 )
  {
    v39 = PsGetCurrentProcess(v38, v37);
    WdLogSingleEntry2(3LL, -1073741801LL, v39);
    WdLogGlobalForLineNumber = 2630;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v17);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v24);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v29);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    if ( (_DWORD)v13 )
    {
      v40 = v34;
      do
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v40++);
        --v13;
      }
      while ( v13 );
    }
LABEL_36:
    v19 = v34;
    goto LABEL_16;
  }
  v41 = 4LL * (unsigned int)(HIDWORD(v99) * DWORD1(Destination));
  if ( !is_mul_ok((unsigned int)(HIDWORD(v99) * DWORD1(Destination)), 4uLL) )
  {
    v41 = -1LL;
  }
  v44 = (char *)operator new[](v41, 0x4B677844u, POOL_FLAG_PAGED);
  v104 = v44;
  *(_QWORD *)&v108 = v44;
  if ( !v44 )
  {
    v45 = PsGetCurrentProcess(v43, v42);
    WdLogSingleEntry2(3LL, -1073741801LL, v45);
    WdLogGlobalForLineNumber = 2640;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v17);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v24);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v29);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v95);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    if ( (_DWORD)v13 )
    {
      v46 = v34;
      do
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v46++);
        --v13;
      }
      while ( v13 );
      v19 = v34;
      goto LABEL_16;
    }
    goto LABEL_36;
  }
  if ( v102[0] && LODWORD(Size[1]) )
  {
    v96 = operator new[](LODWORD(Size[1]), 0x4B677844u, POOL_FLAG_PAGED);
    *((_QWORD *)&v108 + 1) = v96;
    if ( !v96 )
    {
      v49 = PsGetCurrentProcess(v48, v47);
      WdLogSingleEntry2(3LL, -1073741801LL, v49);
      WdLogGlobalForLineNumber = 2652;
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v17);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v24);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v29);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v95);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v44);
      if ( (_DWORD)v13 )
      {
        v50 = v34;
        do
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v50++);
          --v13;
        }
        while ( v13 );
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v34);
      goto LABEL_17;
    }
  }
  else
  {
    v96 = (PVOID)*((_QWORD *)&v108 + 1);
  }
  if ( Src[1] )
  {
    v97 = (struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION *)operator new(0x28uLL, 0x4B677844u, POOL_FLAG_PAGED);
    *((_QWORD *)&v109 + 1) = v97;
    if ( !v97 )
    {
      v53 = PsGetCurrentProcess(v52, v51);
      WdLogSingleEntry2(3LL, -1073741801LL, v53);
      WdLogGlobalForLineNumber = 2665;
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v17);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v24);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v29);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v95);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v44);
      if ( (_DWORD)v13 )
      {
        v54 = v34;
        do
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v54++);
          --v13;
        }
        while ( v13 );
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v34);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v96);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
      return 3221225495LL;
    }
    v55 = v97;
  }
  else
  {
    v55 = (struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION *)*((_QWORD *)&v109 + 1);
    v97 = (struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION *)*((_QWORD *)&v109 + 1);
  }
  v56 = 8LL * HIDWORD(v99);
  v57 = Src[0];
  if ( (char *)Src[0] + v56 < Src[0] || (char *)Src[0] + v56 > (void *)MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v17, v57, v56);
  v58 = 4LL * DWORD1(Destination);
  v59 = (const void *)*((_QWORD *)&Destination + 1);
  if ( v58 + *((_QWORD *)&Destination + 1) < *((_QWORD *)&Destination + 1)
    || v58 + *((_QWORD *)&Destination + 1) > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v95, v59, v58);
  v60 = v102[0];
  if ( v102[0] && LODWORD(Size[1]) )
  {
    v61 = LODWORD(Size[1]);
    v62 = (char *)v102[0] + LODWORD(Size[1]);
    if ( v62 < v102[0] || (unsigned __int64)v62 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v96, v60, v61);
  }
  v63 = Src[1];
  if ( Src[1] )
  {
    if ( (char *)Src[1] + 40 < Src[1] || (char *)Src[1] + 40 > (void *)MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *(_OWORD *)&v55->Flags.0 = *v63;
    *(_OWORD *)&v55->SrcRect.bottom = v63[1];
    *(_QWORD *)&v55->DstRect.bottom = *((_QWORD *)v63 + 4);
  }
  v64 = 0;
  v103 = 0;
  while ( v64 < HIDWORD(v99) )
  {
    v65 = (_OWORD *)*((_QWORD *)v17 + v64);
    if ( v65 + 5 < v65 || (unsigned __int64)(v65 + 5) > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *((_OWORD *)&v24->LayerIndex + 5 * v64) = *v65;
    *((_OWORD *)&v24->AllocationCount + 5 * v64) = v65[1];
    *((_OWORD *)&v24->DriverPrivateDataSize + 5 * v64) = v65[2];
    *((_OWORD *)&v24->pPlaneAttributes + 5 * v64) = v65[3];
    *((_OWORD *)&v24[1].FlipInterval + 5 * v64) = v65[4];
    v66 = *((_QWORD *)&v24->pPlaneAttributes + 10 * v64);
    v67 = v64;
    if ( v66 + 88 < v66 || v66 + 88 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *(_OWORD *)&v29[v67].Flags = *(_OWORD *)v66;
    *(_OWORD *)&v29[v67].SrcRect.bottom = *(_OWORD *)(v66 + 16);
    *(_OWORD *)&v29[v67].DstRect.bottom = *(_OWORD *)(v66 + 32);
    *(_OWORD *)&v29[v67].ClipRect.bottom = *(_OWORD *)(v66 + 48);
    *(_OWORD *)&v29[v67].pDirtyRects = *(_OWORD *)(v66 + 64);
    *(_QWORD *)&v29[v67].SDRWhiteLevel = *(_QWORD *)(v66 + 80);
    v68 = v64;
    if ( v29[v67].DirtyRectCount > 0xFFF )
    {
      WdLogSingleEntry3(2LL, v29[v68].DirtyRectCount, v64, -1073741811LL);
      WdLogGlobalForLineNumber = 2712;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid DirtyRectCount:%u on plane %u, returing 0x%I64x",
        v29[v67].DirtyRectCount,
        v64,
        -1073741811LL,
        0LL,
        0LL);
      CapturePresentMultiPlaneOverlayArgs3_::_2_::_AUTO::__AUTO((__int64)&v105);
      return 3221225485LL;
    }
    DirtyRectCount = v29[v68].DirtyRectCount;
    v69 = 16 * DirtyRectCount;
    if ( !is_mul_ok(DirtyRectCount, 0x10uLL) )
    {
      v69 = -1LL;
    }
    v71 = operator new[](v69, 0x4B677844u, POOL_FLAG_PAGED);
    v34[v64] = v71;
    if ( !v71 )
    {
      v74 = PsGetCurrentProcess(v73, v72);
      WdLogSingleEntry2(3LL, -1073741801LL, v74);
      WdLogGlobalForLineNumber = 2722;
      CapturePresentMultiPlaneOverlayArgs3_::_2_::_AUTO::__AUTO((__int64)&v105);
      return 3221225495LL;
    }
    v75 = v29[v67].DirtyRectCount;
    pDirtyRects = v29[v67].pDirtyRects;
    v77 = v34[v64];
    if ( &pDirtyRects[v75] < pDirtyRects || (unsigned __int64)&pDirtyRects[v75] > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v77, pDirtyRects, v75 * 16);
    v29[v64].pDirtyRects = (RECT *)v34[v64];
    v78 = *(&v24->AllocationCount + 20 * v64);
    if ( (unsigned int)v78 > DWORD1(Destination) )
    {
      v79 = PsGetCurrentProcess(DWORD1(Destination), 10LL * v64);
      WdLogSingleEntry2(2LL, -1073741811LL, v79);
      WdLogGlobalForLineNumber = 2732;
      v82 = PsGetCurrentProcess(v81, v80);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid AllocationCount, returing 0x%I64x at 0x%I64x",
        -1073741811LL,
        v82,
        0LL,
        0LL,
        0LL);
      CapturePresentMultiPlaneOverlayArgs3_::_2_::_AUTO::__AUTO((__int64)&v105);
      return 3221225485LL;
    }
    v44 = v104;
    if ( (_DWORD)v78 )
    {
      v83 = (const void *)*((_QWORD *)&v24->pAllocationList + 10 * v64);
      v84 = &v104[4 * DWORD1(Destination) * v64];
      v85 = (ULONG64)v83 + 4 * v78;
      if ( v85 < (unsigned __int64)v83 || v85 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v84, v83, 4 * v78);
    }
    v103 = ++v64;
    v17 = v111;
  }
  Src[0] = v17;
  *((_QWORD *)&Destination + 1) = v95;
  v102[0] = v96;
  Src[1] = v97;
  if ( HIDWORD(v99) )
  {
    do
    {
      v86 = (char *)v24 + 80 * v12;
      *((_QWORD *)v17 + v12) = v86;
      *((_QWORD *)v86 + 6) = &v29[v12];
      *((_QWORD *)v86 + 3) = &v44[4 * DWORD1(Destination) * v12++];
    }
    while ( v12 < HIDWORD(v99) );
  }
  *(_OWORD *)&a2->hAdapter = Destination;
  *(_OWORD *)&a2->VidPnSourceId = v99;
  *(_OWORD *)&a2->ppPresentPlanes = *(_OWORD *)Src;
  *(_OWORD *)&a2->Duration = *(_OWORD *)Size;
  *(_OWORD *)&a2->pHDRMetaData = *(_OWORD *)v102;
  *a3 = (struct _D3DKMT_MULTIPLANE_OVERLAY3 **)v17;
  *a4 = v24;
  *a5 = v29;
  *a6 = (struct tagRECT **)v34;
  *a7 = (unsigned int *)v95;
  *a8 = (unsigned int *)v44;
  *a9 = (unsigned __int8 *)v96;
  *a10 = v97;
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
