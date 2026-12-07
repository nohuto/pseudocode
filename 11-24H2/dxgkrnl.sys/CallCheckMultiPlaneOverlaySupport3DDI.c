/*
 * XREFs of ?CallCheckMultiPlaneOverlaySupport3DDI@@YAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXIPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@PEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callers:
 *     ?CheckMultiPlaneOverlayInternal3@@YAJIPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAU_DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@$00@@QEAAPEAPEAU_DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@$00@@QEAAPEAU_DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@I@Z
 *     ?DdiCheckMultiPlaneOverlaySupport3@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_CHECKMULTIPLANEOVERLAYSUPPORT3@@@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall CallCheckMultiPlaneOverlaySupport3DDI(
        unsigned int a1,
        unsigned __int64 a2,
        struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *a3,
        unsigned int a4,
        struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **a5,
        struct ADAPTER_DISPLAY *a6,
        int *a7,
        struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *a8)
{
  char *v8; // r13
  unsigned __int64 v9; // rbx
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *v10; // rcx
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v11; // r12
  __int64 v12; // r14
  _BYTE *Pool2; // r15
  __int64 v14; // rdi
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v15; // rsi
  DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v16; // r10
  LONG *p_HighPart; // r9
  __int64 v18; // r11
  signed __int64 v19; // rbx
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v20; // r8
  int v21; // edx
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v22; // rax
  LONG v23; // edx
  unsigned int v24; // ecx
  int v25; // ebx
  __int64 CurrentProcess; // rax
  DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v32; // r9
  __int64 v33; // rdi
  __int64 v34; // rdx
  int v35; // ecx
  __int64 v36; // rax
  void **v37; // [rsp+20h] [rbp-E0h]
  int v38; // [rsp+28h] [rbp-D8h]
  PVOID v39; // [rsp+30h] [rbp-D0h] BYREF
  char v40; // [rsp+38h] [rbp-C8h] BYREF
  int v41; // [rsp+40h] [rbp-C0h]
  PVOID P; // [rsp+48h] [rbp-B8h]
  _BYTE v43[24]; // [rsp+50h] [rbp-B0h] BYREF
  int v44; // [rsp+68h] [rbp-98h]
  ADAPTER_DISPLAY *v45; // [rsp+70h] [rbp-90h]
  int *v46; // [rsp+78h] [rbp-88h]
  struct DXGK_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO::$3235B0AF7BF3D9B607A1C4FD103E9694::$7E5D53739D5A0755634D9029F4E2827E *v47; // [rsp+80h] [rbp-80h]
  _DXGKARG_CHECKMULTIPLANEOVERLAYSUPPORT3 v48; // [rsp+88h] [rbp-78h] BYREF
  PVOID v49; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v50[44]; // [rsp+B8h] [rbp-48h] BYREF
  int v51; // [rsp+E4h] [rbp-1Ch]
  PVOID v52; // [rsp+F0h] [rbp-10h]
  _BYTE v53[312]; // [rsp+F8h] [rbp-8h] BYREF
  int v54; // [rsp+230h] [rbp+130h]

  v8 = 0LL;
  v9 = a1;
  v10 = a8;
  v11 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)a2;
  v45 = a6;
  v12 = a4;
  v37 = (void **)a3;
  v38 = v9;
  *a7 = 0;
  a8->Value = 0;
  v46 = a7;
  v47 = (struct DXGK_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO::$3235B0AF7BF3D9B607A1C4FD103E9694::$7E5D53739D5A0755634D9029F4E2827E *)a8;
  P = 0LL;
  v44 = 0;
  if ( (unsigned int)v9 > 3 )
  {
    a2 = 0xFFFFFFFFFFFFFFFFuLL % v9;
    v14 = v9;
    if ( 0xFFFFFFFFFFFFFFFFuLL / v9 < 8 )
    {
      goto LABEL_33;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v9, 'KgxD');
    P = Pool2;
  }
  else
  {
    Pool2 = v43;
    P = v43;
    if ( (_DWORD)v9 )
    {
      memset(v43, 0, 8LL * (unsigned int)v9);
      Pool2 = P;
    }
  }
  v44 = v9;
  v14 = v9;
  if ( !Pool2 )
  {
LABEL_33:
    CurrentProcess = PsGetCurrentProcess(v10, a2);
    WdLogSingleEntry3(3LL, v14, -1073741801LL, CurrentProcess);
    WdLogGlobalForLineNumber = 9921;
LABEL_34:
    if ( P != v43 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return 3221225495LL;
  }
  v52 = 0LL;
  v54 = 0;
  if ( (unsigned int)v9 > 3 )
  {
    a2 = 0xFFFFFFFFFFFFFFFFuLL % v9;
    if ( 0xFFFFFFFFFFFFFFFFuLL / v9 < 0x68 )
    {
LABEL_57:
      v36 = PsGetCurrentProcess(v10, a2);
      WdLogSingleEntry3(3LL, v9, -1073741801LL, v36);
      WdLogGlobalForLineNumber = 9933;
      if ( v52 != v53 && v52 )
      {
        ExFreePoolWithTag(v52, 0);
      }
      v52 = 0LL;
      v54 = 0;
      goto LABEL_34;
    }
    v15 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *)ExAllocatePool2(POOL_FLAG_PAGED, 104 * v9, 'KgxD');
    v52 = v15;
  }
  else
  {
    v15 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *)v53;
    v52 = v53;
    if ( (_DWORD)v9 )
    {
      memset(v53, 0, 104 * v9);
      v15 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *)v52;
    }
  }
  v54 = v9;
  if ( !v15 )
  {
    goto LABEL_57;
  }
  v39 = 0LL;
  v16 = 0LL;
  v41 = 0;
  v49 = 0LL;
  v51 = 0;
  if ( (_DWORD)v12 )
  {
    v8 = (char *)PagedPoolZeroedArray<_DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE,1>::AllocateElements(
                   &v49,
                   v12);
    v28 = (DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **)PagedPoolZeroedArray<_DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *,1>::AllocateElements(
                                                                     &v39,
                                                                     v12);
    v16 = v28;
    if ( !v8 || !v28 )
    {
      v31 = PsGetCurrentProcess(v30, v29);
      WdLogSingleEntry3(3LL, v12, -1073741801LL, v31);
      WdLogGlobalForLineNumber = 9954;
      if ( v39 != &v40 && v39 )
      {
        ExFreePoolWithTag(v39, 0);
      }
      v39 = 0LL;
      v41 = 0;
      if ( v49 != v50 && v49 )
      {
        ExFreePoolWithTag(v49, 0);
      }
      v49 = 0LL;
      v51 = 0;
      if ( v52 != v53 && v52 )
      {
        ExFreePoolWithTag(v52, 0);
      }
      v52 = 0LL;
      v54 = 0;
      goto LABEL_34;
    }
  }
  if ( (_DWORD)v9 )
  {
    p_HighPart = &v15->CompSurfaceLuid.HighPart;
    v18 = Pool2 - (_BYTE *)v11;
    v19 = (char *)v37 - (char *)v11;
    do
    {
      *(struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)((char *)v11 + v18) = v15;
      v20 = *v11;
      *(_QWORD *)(p_HighPart - 3) = *(struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)((char *)v11 + v19);
      *(p_HighPart - 1) = v20->VidPnSourceId;
      *p_HighPart = v20->LayerIndex;
      *(RECT *)(p_HighPart + 2) = v20->pPlaneAttributes->SrcRect;
      *(RECT *)(p_HighPart + 6) = v20->pPlaneAttributes->DstRect;
      *(RECT *)(p_HighPart + 10) = v20->pPlaneAttributes->ClipRect;
      p_HighPart[14] = v20->pPlaneAttributes->Rotation;
      p_HighPart[16] = v20->pPlaneAttributes->ColorSpace;
      v21 = p_HighPart[1] ^ (v20->pPlaneAttributes->Flags ^ p_HighPart[1]) & 1;
      p_HighPart[1] = v21;
      v22 = v20;
      LODWORD(v20) = v21 & 0xFFFFFFFD | v20->pPlaneAttributes->Flags & 2;
      v23 = p_HighPart[15];
      p_HighPart[1] = (int)v20;
      v24 = (unsigned int)v20 & 0xFFFFFFFB | v22->pPlaneAttributes->Flags & 4;
      a3 = v22;
      p_HighPart[1] = v24;
      p_HighPart[15] = v23 ^ (v22->pPlaneAttributes->Blend ^ v23) & 1;
      if ( v22->pPlaneAttributes->StretchQuality == DXGKMT_MULTIPLANE_OVERLAY_STRETCH_QUALITY_BILINEAR )
      {
        p_HighPart[17] = 1;
      }
      else if ( v22->pPlaneAttributes->StretchQuality == DXGKMT_MULTIPLANE_OVERLAY_STRETCH_QUALITY_HIGH )
      {
        p_HighPart[17] = 2;
      }
      v15 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *)((char *)v15 + 104);
      ++v11;
      p_HighPart[18] = v22->pPlaneAttributes->SDRWhiteLevel;
      p_HighPart += 26;
      --v14;
    }
    while ( v14 );
    LODWORD(v9) = v38;
  }
  if ( (_DWORD)v12 )
  {
    v32 = a5;
    a3 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *)(v8 + 4);
    v33 = v12;
    do
    {
      *(struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **)((char *)v32 + (char *)v16 - (char *)a5) = (struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *)v8;
      v8 += 44;
      v34 = (__int64)*v32++;
      HIDWORD(a3[-1].pPlaneAttributes) = *(_DWORD *)v34;
      *(_OWORD *)&a3->hResource = *(_OWORD *)(v34 + 8);
      *(_OWORD *)(&a3->VidPnSourceId + 1) = *(_OWORD *)(v34 + 24);
      a3[1].hResource = *(_DWORD *)(v34 + 40);
      v35 = a3->LayerIndex ^ (*(_DWORD *)(v34 + 4) ^ a3->LayerIndex) & 1;
      a3->LayerIndex = v35;
      a3->LayerIndex = v35 ^ (*(_DWORD *)(v34 + 4) ^ v35) & 2;
      a3 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *)((char *)a3 + 44);
      --v33;
    }
    while ( v33 );
  }
  *(&v48.PlaneCount + 1) = 0;
  *(&v48.PostCompositionCount + 1) = 0;
  *(_QWORD *)&v48.Supported = 0LL;
  v48.PlaneCount = v9;
  v48.ppPlanes = (DXGK_MULTIPLANE_OVERLAY_PLANE_WITH_SOURCE2 **)Pool2;
  v48.PostCompositionCount = v12;
  v48.ppPostComposition = v16;
  v25 = ADAPTER_DISPLAY::DdiCheckMultiPlaneOverlaySupport3(v45, &v48, (__int64)a3);
  if ( v25 >= 0 )
  {
    *v46 = v48.Supported;
    *v47 = v48.ReturnInfo.0;
  }
  if ( v39 != &v40 && v39 )
  {
    ExFreePoolWithTag(v39, 0);
  }
  v39 = 0LL;
  v41 = 0;
  if ( v49 != v50 && v49 )
  {
    ExFreePoolWithTag(v49, 0);
  }
  v49 = 0LL;
  v51 = 0;
  if ( v52 != v53 && v52 )
  {
    ExFreePoolWithTag(v52, 0);
  }
  v52 = 0LL;
  v54 = 0;
  if ( P != v43 )
  {
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
  }
  return (unsigned int)v25;
}
