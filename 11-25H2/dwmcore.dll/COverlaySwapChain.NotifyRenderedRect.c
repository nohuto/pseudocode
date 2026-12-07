/*
 * XREFs of ?NotifyRenderedRect@COverlaySwapChain@@UEAAXPEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callers:
 *     ?CopyFrontToBackBuffer@CConversionSwapChain@@UEAAJXZ
 *     ?NotifyRenderedRect@CDDisplayRenderTarget@@IEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?RenderDirtyRegion@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?CopyData@CRegion@FastRegion@@IEAAJPEBVCRgnData@Internal@2@@Z
 *     ?EstimateSizeUnion@CRgnData@Internal@FastRegion@@SAHAEBV123@0@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetBackBuffer@CDDisplaySwapChain@@UEBAPEAVIDeviceTarget@@XZ
 *     ?GetPhysicalBackBuffer@CDDisplaySwapChain@@UEBAPEAVISwapChainBuffer@@XZ
 *     ?GetPhysicalBuffer@CDDisplaySwapChain@@UEBAPEAVISwapChainBuffer@@I@Z
 *     ?GetPhysicalBuffer@CLegacySwapChain@@UEBAPEAVISwapChainBuffer@@I@Z
 *     ?GetSize@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBA?AUD2D_SIZE_U@@XZ
 *     ?SaveResult@CRegion@FastRegion@@IEAAJPEAVCWorkBuffer@Internal@2@@Z
 *     ?Subtract@CRegion@@QEAAXAEBV1@@Z
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     ?Union@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

int __fastcall COverlaySwapChain::NotifyRenderedRect(CDDisplaySwapChain *this, int *a2)
{
  unsigned int v3; // r13d
  struct IDeviceTarget *(__fastcall *v5)(CLegacySwapChain *); // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  struct D2D_SIZE_U (__fastcall *v8)(__int64, _DWORD *); // rax
  int v9; // esi
  int v10; // r14d
  unsigned int (__fastcall *v11)(CLegacySwapChain *__hidden); // rax
  unsigned int v12; // r12d
  struct ISwapChainBuffer *(__fastcall *v13)(CLegacySwapChain *__hidden); // rax
  struct ISwapChainBuffer *PhysicalBuffer; // rax
  const struct FastRegion::Internal::CRgnData **v15; // rdi
  unsigned int (__fastcall *v16)(CSwapChainBuffer *__hidden); // rax
  unsigned int v17; // eax
  int v18; // ecx
  const struct FastRegion::Internal::CRgnData *v19; // rsi
  int v20; // edx
  int v21; // r10d
  int v22; // r8d
  int v23; // esp
  unsigned __int64 v24; // r8
  int v25; // r9d
  const struct FastRegion::Internal::CRgnData **v26; // rbx
  int *v27; // r14
  int v28; // esi
  int v29; // eax
  const struct FastRegion::Internal::CRgnData *v30; // r11
  int v31; // r10d
  unsigned int v32; // edx
  char *v33; // rbx
  _DWORD *v34; // r9
  __int64 v35; // rax
  __int64 v36; // rdx
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  char *v39; // rbx
  signed __int32 v40; // ebx
  __int64 v41; // rdx
  int *v42; // rax
  __int64 v43; // rax
  struct IDeviceTarget *BackBuffer; // rax
  HANDLE ProcessHeap; // rax
  int v46; // eax
  FastRegion::Internal::CRgnData *v47; // rcx
  void (__fastcall *v48)(CSwapChainBuffer *__hidden, const struct CRegion *); // rax
  unsigned int v49; // r14d
  unsigned int v50; // esi
  unsigned int v51; // eax
  struct ISwapChainBuffer *(__fastcall *v52)(CLegacySwapChain *, unsigned int); // rax
  __int64 v53; // rcx
  const struct FastRegion::Internal::CRgnData **v54; // rcx
  void (__fastcall *v55)(const struct FastRegion::Internal::CRgnData **, LPVOID *, void (__fastcall *)(const struct FastRegion::Internal::CRgnData **, const struct FastRegion::Internal::CRgnData **)); // rax
  int *v56; // rbx
  const struct FastRegion::Internal::CRgnData **v57; // rdi
  int v58; // r13d
  int *v59; // r12
  int v60; // r14d
  int v61; // eax
  const struct FastRegion::Internal::CRgnData *v62; // r11
  int v63; // edx
  int v64; // edi
  __int64 v65; // r9
  _DWORD *v66; // rax
  _DWORD *v67; // r10
  __int64 v68; // rcx
  __int64 v69; // rdx
  unsigned __int64 v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // r9
  signed __int32 v73; // ebx
  void *v74; // rbx
  struct ISwapChainBuffer *v75; // rax
  int v76; // eax
  FastRegion::Internal::CRgnData *v77; // rcx
  const struct FastRegion::Internal::CRgnData *v78; // r13
  int v79; // r12d
  struct FastRegion::Internal::CRgnData *v80; // r14
  const struct FastRegion::Internal::CRgnData *v81; // r12
  struct FastRegion::Internal::CRgnData *v82; // rax
  FastRegion::Internal::CRgnData *v83; // rax
  unsigned int v85; // [rsp+20h] [rbp-E0h]
  unsigned int v86; // [rsp+24h] [rbp-DCh]
  _DWORD v87[2]; // [rsp+28h] [rbp-D8h] BYREF
  LPVOID lpMem; // [rsp+30h] [rbp-D0h] BYREF
  int v89; // [rsp+38h] [rbp-C8h] BYREF
  int v90; // [rsp+3Ch] [rbp-C4h]
  int v91; // [rsp+40h] [rbp-C0h]
  int v92; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v93; // [rsp+48h] [rbp-B8h]
  _DWORD v94[13]; // [rsp+4Ch] [rbp-B4h] BYREF
  int v95; // [rsp+80h] [rbp-80h]
  struct FastRegion::Internal::CRgnData *v96; // [rsp+88h] [rbp-78h]
  _BYTE v97[256]; // [rsp+90h] [rbp-70h] BYREF
  int v98; // [rsp+190h] [rbp+90h] BYREF
  void *v99; // [rsp+198h] [rbp+98h]
  _BYTE v100[256]; // [rsp+1A0h] [rbp+A0h] BYREF
  void *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v3 = 0;
  v5 = *(struct IDeviceTarget *(__fastcall **)(CLegacySwapChain *))(*(_QWORD *)this + 104LL);
  if ( v5 == CLegacySwapChain::GetBackBuffer )
  {
    v6 = *((_QWORD *)this + 34);
    v7 = v6 + 16;
    if ( !v6 )
    {
      v7 = 0LL;
    }
  }
  else
  {
    if ( v5 == CDDisplaySwapChain::GetBackBuffer )
    {
      BackBuffer = CDDisplaySwapChain::GetBackBuffer(this);
    }
    else
    {
      BackBuffer = v5(this);
    }
    v7 = (__int64)BackBuffer;
  }
  v8 = *(struct D2D_SIZE_U (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v7 + 88LL);
  if ( v8 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize )
  {
    IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize(v7, v87);
  }
  else
  {
    v8(v7, v87);
  }
  v9 = v87[0];
  v10 = v87[1];
  v11 = *(unsigned int (__fastcall **)(CLegacySwapChain *__hidden))(*(_QWORD *)this + 88LL);
  if ( v11 == CLegacySwapChain::GetBufferCount )
  {
    v12 = *((_DWORD *)this + 118);
  }
  else
  {
    v12 = v11(this);
  }
  v86 = v12;
  v13 = *(struct ISwapChainBuffer *(__fastcall **)(CLegacySwapChain *__hidden))(*(_QWORD *)this + 192LL);
  if ( v13 == CLegacySwapChain::GetPhysicalBackBuffer )
  {
    PhysicalBuffer = CLegacySwapChain::GetPhysicalBuffer(this, *((_DWORD *)this + 119));
  }
  else if ( v13 == CDDisplaySwapChain::GetPhysicalBackBuffer )
  {
    PhysicalBuffer = CDDisplaySwapChain::GetPhysicalBackBuffer(this);
  }
  else
  {
    PhysicalBuffer = v13(this);
  }
  v15 = (const struct FastRegion::Internal::CRgnData **)PhysicalBuffer;
  v16 = *(unsigned int (__fastcall **)(CSwapChainBuffer *__hidden))(*(_QWORD *)PhysicalBuffer + 88LL);
  if ( v16 == CSwapChainBuffer::GetPhysicalIndex )
  {
    v17 = *((_DWORD *)v15 + 26);
  }
  else
  {
    v17 = v16((CSwapChainBuffer *)v15);
  }
  v85 = v17;
  if ( !a2 )
  {
    if ( v9 <= 0 || v10 <= 0 )
    {
      **((_DWORD **)this + 20) = 0;
    }
    else
    {
      v41 = *((_QWORD *)this + 20);
      *(_DWORD *)(v41 + 12) = 0;
      *(_QWORD *)v41 = 2LL;
      *(_DWORD *)(v41 + 8) = v9;
      *(_DWORD *)(v41 + 16) = 16;
      *(_DWORD *)(v41 + 28) = 0;
      *(_DWORD *)(v41 + 32) = v9;
      *(_DWORD *)(v41 + 20) = v10;
      *(_DWORD *)(v41 + 24) = 16;
    }
    LODWORD(v42) = (*((__int64 (__fastcall **)(const struct FastRegion::Internal::CRgnData **))*v15 + 16))(v15);
    if ( v12 )
    {
      LODWORD(v42) = v85;
      do
      {
        if ( v3 != (_DWORD)v42 )
        {
          v43 = (*(__int64 (__fastcall **)(CDDisplaySwapChain *, _QWORD))(*(_QWORD *)this + 208LL))(this, v3);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 112LL))(v43);
          LODWORD(v42) = v85;
        }
        ++v3;
      }
      while ( v3 < v12 );
    }
    return (int)v42;
  }
  v18 = a2[2];
  v19 = (const struct FastRegion::Internal::CRgnData *)&v89;
  v20 = *a2;
  v21 = a2[3];
  v22 = a2[1];
  lpMem = &v89;
  if ( v20 >= v18 || v22 >= v21 )
  {
    v24 = v93;
    v25 = 0;
    v89 = 0;
  }
  else
  {
    v92 = v22;
    v91 = v18;
    v94[3] = v18;
    v24 = v23 + 84 - (unsigned int)&v92;
    v90 = v20;
    v93 = v24;
    v94[2] = v20;
    v94[0] = v21;
    v25 = 2;
    v94[1] = v23 + 84 - (unsigned int)v94 + 8;
    v89 = 2;
  }
  v26 = (const struct FastRegion::Internal::CRgnData **)((char *)this + 160);
  if ( v25 )
  {
    if ( *(_DWORD *)*v26 )
    {
      v46 = FastRegion::Internal::CRgnData::EstimateSizeUnion(*v26, (const struct FastRegion::Internal::CRgnData *)&v89);
      v47 = (FastRegion::Internal::CRgnData *)v100;
      v99 = v100;
      v98 = v46;
      if ( (unsigned __int64)v46 > 0x100 )
      {
        v83 = (FastRegion::Internal::CRgnData *)MIDL_user_allocate(v46);
        v47 = v83;
        if ( !v83 )
        {
          if ( v100 != v99 )
          {
            operator delete(v99);
          }
          v40 = -2147024882;
LABEL_31:
          ModuleFailFastForHRESULT(v40, retaddr);
        }
        v19 = (const struct FastRegion::Internal::CRgnData *)lpMem;
        v99 = v83;
      }
      FastRegion::Internal::CRgnData::Union(v47, *v26, v19);
      v40 = FastRegion::CRegion::SaveResult(
              (FastRegion::CRegion **)this + 20,
              (struct FastRegion::Internal::CWorkBuffer *)&v98);
      if ( v100 != v99 )
      {
        operator delete(v99);
      }
      goto LABEL_30;
    }
    if ( v26 != (const struct FastRegion::Internal::CRgnData **)&lpMem )
    {
      v27 = (int *)((char *)this + 168);
      v28 = *(&v92 + 2 * v25 - 1) + 8 * v25 - v24 - (unsigned int)&v92 + (unsigned int)(&v92 + 2 * v25 - 2) + 12;
      if ( (CDDisplaySwapChain *)((char *)this + 168) == *v26 )
      {
        v29 = 60;
      }
      else
      {
        v29 = *v27;
      }
      if ( v29 < v28 )
      {
        v81 = (const struct FastRegion::Internal::CRgnData *)MIDL_user_allocate(v28);
        if ( !v81 )
        {
          v40 = -2147024882;
LABEL_30:
          if ( v40 < 0 )
          {
            goto LABEL_31;
          }
          goto LABEL_53;
        }
        FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)this + 20);
        v25 = v89;
        *v26 = v81;
        *v27 = v28;
      }
      v30 = *v26;
      v31 = 0;
      *(_DWORD *)v30 = v25;
      *((_DWORD *)v30 + 1) = v90;
      *((_DWORD *)v30 + 2) = v91;
      v32 = v93;
      v33 = (char *)&v92 + (int)v93;
      v24 = (unsigned __int64)v30 + 8 * v25 + 12;
      if ( v25 > 0 )
      {
        v34 = (_DWORD *)((char *)v30 + 12);
        do
        {
          *v34 = *(_DWORD *)((char *)v34 + (char *)&v89 - (char *)v30);
          v35 = v31;
          v34 += 2;
          v36 = (__int64)v30 + 8 * v31++ + 12;
          *(_DWORD *)(v36 + 4) = (unsigned int)(&v92 + 2 * v35)
                               + 4 * ((__int64)(v24 - (_QWORD)v33) >> 2)
                               + *(&v92 + 2 * v35 + 1)
                               - v36;
        }
        while ( v31 < *(_DWORD *)v30 );
        v32 = v93;
      }
      v37 = (unsigned __int64)(int)(*(&v92 + 2 * v89 - 1) - v32 - (unsigned int)&v92 + (unsigned int)&v92
                                                                                     + 8 * (v89 - 1)) >> 2;
      v38 = (int)v37;
      if ( (int)v37 > 0 )
      {
        v39 = &v33[-v24];
        do
        {
          *(_DWORD *)v24 = *(_DWORD *)&v39[v24];
          v24 += 4LL;
          --v38;
        }
        while ( v38 );
      }
    }
    v40 = 0;
    goto LABEL_30;
  }
LABEL_53:
  v48 = (void (__fastcall *)(CSwapChainBuffer *__hidden, const struct CRegion *))*((_QWORD *)*v15 + 15);
  if ( v48 == CSwapChainBuffer::AddValidRegion )
  {
    CRegion::Subtract(v15 + 4, (const struct FastRegion::Internal::CRgnData **)&lpMem);
  }
  else
  {
    ((void (__fastcall *)(const struct FastRegion::Internal::CRgnData **, LPVOID *, unsigned __int64))v48)(
      v15,
      &lpMem,
      v24);
  }
  v49 = v86;
  v50 = 0;
  if ( v86 )
  {
    v51 = v85;
    while ( v50 == v51 )
    {
LABEL_80:
      if ( ++v50 >= v49 )
      {
        goto LABEL_81;
      }
    }
    v52 = *(struct ISwapChainBuffer *(__fastcall **)(CLegacySwapChain *, unsigned int))(*(_QWORD *)this + 208LL);
    if ( v52 == CLegacySwapChain::GetPhysicalBuffer )
    {
      v53 = *((_QWORD *)this + 44);
      if ( v50 >= (unsigned __int64)((*((_QWORD *)this + 45) - v53) >> 3) )
      {
        v54 = 0LL;
      }
      else
      {
        v54 = *(const struct FastRegion::Internal::CRgnData ***)(v53 + 8LL * v50);
      }
    }
    else
    {
      if ( v52 == CDDisplaySwapChain::GetPhysicalBuffer )
      {
        v75 = CDDisplaySwapChain::GetPhysicalBuffer(this, v50);
      }
      else
      {
        v75 = (struct ISwapChainBuffer *)((__int64 (__fastcall *)(CDDisplaySwapChain *, _QWORD, void (__fastcall *)(const struct FastRegion::Internal::CRgnData **, const struct FastRegion::Internal::CRgnData **)))v52)(
                                           this,
                                           v50,
                                           CRegion::Union);
      }
      v54 = (const struct FastRegion::Internal::CRgnData **)v75;
    }
    v55 = (void (__fastcall *)(const struct FastRegion::Internal::CRgnData **, LPVOID *, void (__fastcall *)(const struct FastRegion::Internal::CRgnData **, const struct FastRegion::Internal::CRgnData **)))*((_QWORD *)*v54 + 13);
    if ( (char *)v55 == (char *)CSwapChainBuffer::AddInvalidRegion )
    {
      v56 = (int *)lpMem;
      v57 = v54 + 4;
      if ( *(_DWORD *)lpMem )
      {
        if ( *(_DWORD *)*v57 )
        {
          v76 = FastRegion::Internal::CRgnData::EstimateSizeUnion(
                  *v57,
                  (const struct FastRegion::Internal::CRgnData *)lpMem);
          v77 = (FastRegion::Internal::CRgnData *)v97;
          v96 = (struct FastRegion::Internal::CRgnData *)v97;
          v95 = v76;
          if ( (unsigned __int64)v76 > 0x100 )
          {
            v82 = (struct FastRegion::Internal::CRgnData *)MIDL_user_allocate(v76);
            v77 = v82;
            if ( !v82 )
            {
              if ( v97 != (_BYTE *)v96 )
              {
                operator delete(v96);
              }
              v73 = -2147024882;
LABEL_76:
              ModuleFailFastForHRESULT(v73, retaddr);
            }
            v96 = v82;
          }
          FastRegion::Internal::CRgnData::Union(v77, *v57, (const struct FastRegion::Internal::CRgnData *)lpMem);
          v73 = 0;
          if ( *(_DWORD *)v96 )
          {
            if ( v97 == (_BYTE *)v96 )
            {
              v73 = FastRegion::CRegion::CopyData(v57, v96);
            }
            else
            {
              v79 = v95;
              v80 = v96;
              v95 = 0;
              v96 = (struct FastRegion::Internal::CRgnData *)v97;
              FastRegion::CRegion::FreeMemory(v57);
              *v57 = v80;
              *((_DWORD *)v57 + 2) = v79;
            }
          }
          else
          {
            *(_DWORD *)*v57 = 0;
          }
          if ( v97 != (_BYTE *)v96 )
          {
            operator delete(v96);
          }
          goto LABEL_75;
        }
        if ( v57 != (const struct FastRegion::Internal::CRgnData **)&lpMem )
        {
          v58 = (_DWORD)lpMem + 12;
          v59 = (int *)(v54 + 5);
          v60 = *((_DWORD *)lpMem + 2 * *(_DWORD *)lpMem + 2)
              + 8 * *(_DWORD *)lpMem
              - *((_DWORD *)lpMem + 4)
              - 12
              + 8 * (*(_DWORD *)lpMem - 1)
              + 24;
          if ( v54 + 5 == (const struct FastRegion::Internal::CRgnData **)*v57 )
          {
            v61 = 60;
          }
          else
          {
            v61 = *v59;
          }
          if ( v61 < v60 )
          {
            v78 = (const struct FastRegion::Internal::CRgnData *)MIDL_user_allocate(v60);
            if ( !v78 )
            {
              v73 = -2147024882;
              goto LABEL_75;
            }
            FastRegion::CRegion::FreeMemory(v57);
            *v57 = v78;
            v58 = (_DWORD)v56 + 12;
            *v59 = v60;
          }
          v62 = *v57;
          v63 = *v56;
          v64 = 0;
          *(_DWORD *)v62 = *v56;
          *((_DWORD *)v62 + 1) = v56[1];
          *((_DWORD *)v62 + 2) = v56[2];
          v65 = (__int64)v56 + v56[4] + 12;
          v66 = (_DWORD *)((char *)v62 + 8 * v63 + 12);
          if ( v63 > 0 )
          {
            v67 = (_DWORD *)((char *)v62 + 12);
            do
            {
              *v67 = *(_DWORD *)((char *)v67 + (char *)v56 - (char *)v62);
              v67 += 2;
              v68 = v64++;
              *((_DWORD *)v62 + 2 * v68 + 4) = (_DWORD)v56
                                             + 8 * v68
                                             + 4 * (((__int64)v66 - v65) >> 2)
                                             + v56[2 * v68 + 4]
                                             - ((_DWORD)v62
                                              + 8 * v68);
            }
            while ( v64 < *(_DWORD *)v62 );
          }
          v69 = (__int64)&v56[2 * *v56 + 1];
          v70 = (unsigned __int64)((int)v69 + *(_DWORD *)(v69 + 4) - v56[4] - v58) >> 2;
          v71 = (int)v70;
          if ( (int)v70 > 0 )
          {
            v72 = v65 - (_QWORD)v66;
            do
            {
              *v66 = *(_DWORD *)((char *)v66 + v72);
              ++v66;
              --v71;
            }
            while ( v71 );
          }
        }
        v73 = 0;
LABEL_75:
        if ( v73 < 0 )
        {
          goto LABEL_76;
        }
        v49 = v86;
      }
    }
    else if ( (char *)v55 == (char *)CRegion::Union )
    {
      CRegion::Union(v54, (const struct FastRegion::Internal::CRgnData **)&lpMem);
    }
    else
    {
      v55(v54, &lpMem, CRegion::Union);
    }
    v51 = v85;
    goto LABEL_80;
  }
LABEL_81:
  v74 = lpMem;
  v42 = &v89;
  if ( &v89 != lpMem && lpMem )
  {
    ProcessHeap = GetProcessHeap();
    LODWORD(v42) = HeapFree(ProcessHeap, 0, v74);
  }
  return (int)v42;
}
