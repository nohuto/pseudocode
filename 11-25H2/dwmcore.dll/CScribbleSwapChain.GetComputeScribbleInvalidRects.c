/*
 * XREFs of ?GetComputeScribbleInvalidRects@CScribbleSwapChain@@UEAAJAEBVCMILMatrix@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVCMergedRect@@@Z
 * Callers:
 *     ?AddComputeScribbleDirtyRects@CDDisplayRenderTarget@@IEAAXXZ
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?Add@?$CMergedRectBase@$03@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?AddInvalidRegion@CSwapChainBuffer@@UEAAXAEBVCRegion@@@Z
 *     ?BeginIterator@CRegion@FastRegion@@QEBA?AVIterator@12@XZ
 *     ?Copy@CRegion@@QEAAXAEBV1@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetComputeScribbleData@CSwapChainBuffer@@UEAAPEAVCComputeScribbleFramebuffer@@XZ
 *     ?GetPhysicalBackBuffer@CLegacySwapChain@@UEBAPEAVISwapChainBuffer@@XZ
 *     ?GetPhysicalFrontBuffer@CLegacySwapChain@@UEBAPEAVISwapChainBuffer@@XZ
 *     ?GetTransientRegion@CSwapChainBuffer@@UEBAAEBVCRegion@@XZ
 *     ?HasActiveInk@CSuperWetInkManager@@QEBA_NXZ
 *     ?Intersect@CRegion@@QEAAXAEBV1@@Z
 *     ?PreRender@CComputeScribbleRenderer@@QEAAJXZ
 *     ?RetireTransientRegion@CSwapChainBuffer@@UEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StepIterator@CRgnData@Internal@FastRegion@@QEBAXPEAVIterator@CRegion@3@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xq_EventWriteTransfer
 */

__int64 __fastcall CScribbleSwapChain::GetComputeScribbleInvalidRects(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  CLegacySwapChain *v4; // r12
  __int64 v5; // rax
  struct ISwapChainBuffer *(__fastcall *v7)(CLegacySwapChain *); // rax
  CLegacySwapChain *v8; // rcx
  struct ISwapChainBuffer *PhysicalBackBuffer; // rax
  const struct FastRegion::Internal::CRgnData **v10; // rdi
  CSwapChainBuffer *v11; // rcx
  struct CComputeScribbleFramebuffer *(__fastcall *v12)(CSwapChainBuffer *); // rax
  struct CComputeScribbleFramebuffer *ComputeScribbleData; // rax
  void (__fastcall *v14)(const struct FastRegion::Internal::CRgnData **); // rax
  struct ISwapChainBuffer *(__fastcall *v15)(CLegacySwapChain *); // rax
  struct ISwapChainBuffer *PhysicalFrontBuffer; // rax
  CSwapChainBuffer *v17; // rsi
  CSwapChainBuffer *v18; // rcx
  struct CComputeScribbleFramebuffer *(__fastcall *v19)(CSwapChainBuffer *); // rax
  struct CComputeScribbleFramebuffer *v20; // rax
  struct CComputeScribbleFramebuffer *v21; // r14
  CComputeScribbleRenderer *v22; // rax
  CComputeScribbleRenderer *v23; // r13
  char v24; // r15
  int v25; // edx
  int v26; // r8d
  int v27; // eax
  int v28; // r9d
  void (__fastcall *v29)(CSwapChainBuffer *, const struct FastRegion::Internal::CRgnData **); // rax
  const struct CRegion *(__fastcall *v30)(CSwapChainBuffer *); // rax
  const struct CRegion *TransientRegion; // rax
  unsigned int v32; // ebx
  bool v34; // zf
  int v35; // eax
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // r8
  FastRegion::CRegion **v39; // rax
  __int64 v40; // rbx
  unsigned int *v41; // rsi
  __int64 v42; // rdx
  __int64 i; // rax
  __int64 v44; // r8
  const char *v45; // r9
  FastRegion::Internal::CRgnData *v46; // rcx
  int v47; // eax
  int v48[2]; // [rsp+20h] [rbp-E0h]
  int v49; // [rsp+28h] [rbp-D8h]
  int v50; // [rsp+2Ch] [rbp-D4h]
  struct CComputeScribbleFramebuffer *v51; // [rsp+30h] [rbp-D0h]
  struct D2D_RECT_F v52; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v53[8]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v54; // [rsp+50h] [rbp-B0h]
  int *v55; // [rsp+58h] [rbp-A8h]
  __int64 v56; // [rsp+60h] [rbp-A0h]
  int v57; // [rsp+68h] [rbp-98h]
  int *v58; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v59[18]; // [rsp+88h] [rbp-78h] BYREF
  __int128 v60; // [rsp+D0h] [rbp-30h] BYREF
  FastRegion::CRegion *v61; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v62[3]; // [rsp+E8h] [rbp-18h] BYREF
  _DWORD v63[2]; // [rsp+F4h] [rbp-Ch] BYREF
  int v64; // [rsp+FCh] [rbp-4h] BYREF
  _DWORD v65[12]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v4 = (CLegacySwapChain *)(a1 - 232);
  *(_QWORD *)v48 = a4;
  v5 = *(_QWORD *)(a1 - 232);
  *(_QWORD *)&v52.left = a3;
  *(_QWORD *)&v60 = a2;
  v7 = *(struct ISwapChainBuffer *(__fastcall **)(CLegacySwapChain *))(v5 + 192);
  v8 = (CLegacySwapChain *)(a1 - 232);
  if ( v7 == CLegacySwapChain::GetPhysicalBackBuffer )
  {
    PhysicalBackBuffer = CLegacySwapChain::GetPhysicalBackBuffer(v8);
  }
  else
  {
    PhysicalBackBuffer = v7(v8);
  }
  v10 = (const struct FastRegion::Internal::CRgnData **)PhysicalBackBuffer;
  v11 = PhysicalBackBuffer;
  v12 = *(struct CComputeScribbleFramebuffer *(__fastcall **)(CSwapChainBuffer *))(*(_QWORD *)PhysicalBackBuffer + 200LL);
  if ( v12 == CSwapChainBuffer::GetComputeScribbleData )
  {
    ComputeScribbleData = CSwapChainBuffer::GetComputeScribbleData(v11);
  }
  else
  {
    ComputeScribbleData = v12(v11);
  }
  v51 = ComputeScribbleData;
  v14 = (void (__fastcall *)(const struct FastRegion::Internal::CRgnData **))*((_QWORD *)*v10 + 23);
  if ( v14 == CSwapChainBuffer::RetireTransientRegion )
  {
    CSwapChainBuffer::RetireTransientRegion(v10);
  }
  else
  {
    v14(v10);
  }
  v15 = *(struct ISwapChainBuffer *(__fastcall **)(CLegacySwapChain *))(*(_QWORD *)v4 + 200LL);
  if ( v15 == CLegacySwapChain::GetPhysicalFrontBuffer )
  {
    PhysicalFrontBuffer = CLegacySwapChain::GetPhysicalFrontBuffer(v4);
  }
  else
  {
    PhysicalFrontBuffer = v15(v4);
  }
  v17 = PhysicalFrontBuffer;
  v18 = PhysicalFrontBuffer;
  v19 = *(struct CComputeScribbleFramebuffer *(__fastcall **)(CSwapChainBuffer *))(*(_QWORD *)PhysicalFrontBuffer + 200LL);
  if ( v19 == CSwapChainBuffer::GetComputeScribbleData )
  {
    v20 = CSwapChainBuffer::GetComputeScribbleData(v18);
  }
  else
  {
    v20 = v19(v18);
  }
  v21 = v20;
  v22 = (CComputeScribbleRenderer *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
  v23 = v22;
  if ( !v22 )
  {
    goto LABEL_12;
  }
  v47 = CComputeScribbleRenderer::PreRender(v22);
  v32 = v47;
  if ( v47 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      116LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\scribbleswapchain.cpp",
      (const char *)(unsigned int)v47);
    return v32;
  }
  v24 = *((_BYTE *)v23 + 48);
  if ( !v24 )
  {
LABEL_12:
    v24 = CSuperWetInkManager::HasActiveInk(*((CSuperWetInkManager **)g_pComposition + 87)) != 0;
  }
  v25 = **(_DWORD **)&v52.left;
  v26 = *(_DWORD *)(*(_QWORD *)&v52.left + 8LL);
  v27 = *(_DWORD *)(*(_QWORD *)&v52.left + 4LL);
  v28 = *(_DWORD *)(*(_QWORD *)&v52.left + 12LL);
  v61 = (FastRegion::CRegion *)v62;
  if ( v25 >= v26 || v27 >= v28 )
  {
    v62[0] = 0;
  }
  else
  {
    v63[0] = v27;
    v62[0] = 2;
    v62[1] = v25;
    v62[2] = v26;
    v63[1] = (unsigned int)v65 + 4 - (unsigned int)v63;
    v65[1] = v25;
    v65[2] = v26;
    v65[0] = (unsigned int)v65 + 4 - (unsigned int)&v64 + 8;
    v64 = v28;
  }
  if ( v51 )
  {
    v59[0] = 0;
    v58 = v59;
    CRegion::Copy((FastRegion::CRegion **)&v58, (FastRegion::CRegion **)v51 + 22);
    **((_DWORD **)v51 + 22) = 0;
    CRegion::Intersect((const struct FastRegion::Internal::CRgnData **)&v58, &v61);
    v29 = (void (__fastcall *)(CSwapChainBuffer *, const struct FastRegion::Internal::CRgnData **))*((_QWORD *)*v10 + 13);
    if ( v29 == CSwapChainBuffer::AddInvalidRegion )
    {
      CSwapChainBuffer::AddInvalidRegion((CSwapChainBuffer *)v10, (const struct FastRegion::Internal::CRgnData **)&v58);
    }
    else
    {
      v29((CSwapChainBuffer *)v10, (const struct FastRegion::Internal::CRgnData **)&v58);
    }
    FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)&v58);
  }
  if ( v21 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)v21 + 10);
    v59[0] = 0;
    v34 = *((_BYTE *)v21 + 168) == 0;
    v58 = v59;
    if ( !v34 )
    {
      CRegion::Copy((FastRegion::CRegion **)&v58, (FastRegion::CRegion **)v21 + 12);
      if ( *((_BYTE *)v21 + 168) )
      {
        v24 = 1;
        if ( *v58 )
        {
          (*(void (__fastcall **)(CSwapChainBuffer *, int **))(*(_QWORD *)v17 + 176LL))(v17, &v58);
        }
      }
    }
    FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)&v58);
    if ( v21 != (struct CComputeScribbleFramebuffer *)-80LL )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)v21 + 10);
    }
  }
  v30 = *(const struct CRegion *(__fastcall **)(CSwapChainBuffer *))(*(_QWORD *)v17 + 168LL);
  if ( v30 == CSwapChainBuffer::GetTransientRegion )
  {
    TransientRegion = CSwapChainBuffer::GetTransientRegion(v17);
  }
  else
  {
    TransientRegion = v30(v17);
  }
  if ( **(_DWORD **)TransientRegion )
  {
    v59[0] = 0;
    v58 = v59;
    v39 = (FastRegion::CRegion **)(*(__int64 (__fastcall **)(CSwapChainBuffer *))(*(_QWORD *)v17 + 168LL))(v17);
    CRegion::Copy((FastRegion::CRegion **)&v58, v39);
    CRegion::Intersect((const struct FastRegion::Internal::CRgnData **)&v58, &v61);
    if ( *v58 )
    {
      FastRegion::CRegion::BeginIterator(&v58, (__int64)v53);
      v40 = v60;
      v41 = *(unsigned int **)v48;
      while ( (unsigned __int64)v55 < v54 )
      {
        v48[1] = *v55;
        v50 = v55[2];
        v42 = 2 * v57;
        v48[0] = *(_DWORD *)(v56 + 4 * v42);
        v49 = *(_DWORD *)(v56 + 4 * v42 + 4);
        for ( i = 0LL; i < 4; ++i )
        {
          *(float *)((char *)&v52.left + i * 4) = (float)v48[i];
        }
        v60 = 0LL;
        CMILMatrix::Transform2DBoundsHelper<0>(v40, &v52, (float *)&v60);
        CMergedRectBase<4>::Add(v41, (float *)&v60, v44, v45);
        FastRegion::Internal::CRgnData::StepIterator(v46, (struct FastRegion::CRegion::Iterator *)v53);
      }
    }
    if ( v24 )
    {
      (*((void (__fastcall **)(const struct FastRegion::Internal::CRgnData **, int **))*v10 + 15))(v10, &v58);
    }
    FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)&v58);
  }
  if ( !v24 )
  {
    goto LABEL_25;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
  {
    v36 = (*((__int64 (__fastcall **)(const struct FastRegion::Internal::CRgnData **))*v10 + 11))(v10);
    if ( v23 )
    {
      v38 = *((_QWORD *)v23 + 3);
    }
    else
    {
      v38 = 0LL;
    }
    McTemplateU0xq_EventWriteTransfer(v37, &EVTDESC_COMPUTESCRIBBLE_EARLYCOPY, v38, v36);
  }
  v35 = (*(__int64 (__fastcall **)(CLegacySwapChain *))(*(_QWORD *)v4 + 128LL))(v4);
  v32 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      200LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\scribbleswapchain.cpp",
      (const char *)(unsigned int)v35);
  }
  else
  {
LABEL_25:
    v32 = 0;
  }
  FastRegion::CRegion::FreeMemory(&v61);
  return v32;
}
