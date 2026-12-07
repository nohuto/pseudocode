/*
 * XREFs of ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callers:
 *     ?AddShadowToShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBV23@@Z
 *     ?CreateCachedTarget@CCachedVisualImage@@IEAAJUD2D_SIZE_U@@AEBVRenderTargetInfo@@PEAPEAVCCachedTarget@1@@Z
 *     ?CreateLegacyRemotingSwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutputDWM@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVILegacyRemotingSwapChain@@@Z
 *     ?CreateRenderTargetBitmap@CaptureBitsResponse@@IEAAJXZ
 *     ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCEnvironmentLight@@AEBVCMILMatrix@@@Z
 *     ?EnsureDeviceTexture@CStockBitmapProducer@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?EnsureRenderTargets@COffScreenRenderTarget@@MEAAJXZ
 *     ?EnsureTargetBitmap@CConversionSwapChain@@IEAAJXZ
 *     ?Initialize@CAtlasTexture@@AEAAJPEAVCD3DDevice@@I@Z
 *     ?ProduceRealization@CStockBitmapProducer@@UEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Create@CRenderTargetBitmap@@SAJPEAVIDeviceTextureTarget@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateDeviceTextureTarget@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVIDeviceTextureTarget@@@Z
 *     ?CreateScratchRenderTargetBitmap@CD3DDevice@@IEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVCScratchRenderTargetBitmap@@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?MarkFullInvalid@CD2DBitmapCache@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveAt@?$DynArray@PEAVCScratchRenderTargetBitmap@@$0A@@@QEAAJI@Z
 *     ?ResetBitmapCache@CRenderTargetBitmap@@IEAAXXZ
 *     ?TempDisableHardwareProtection@CD2DContext@@IEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD3DDevice::CreateRenderTargetBitmap(
        __int64 a1,
        const struct CResourceTag *a2,
        struct ID3D11Texture2D *a3,
        struct PixelFormatInfo *a4,
        struct RenderTargetInfo *a5,
        int a6,
        struct IRenderTargetBitmap **a7)
{
  unsigned int v8; // r13d
  struct D2D_SIZE_U lpVtbl; // rax
  __int64 v10; // r14
  signed __int32 v11; // r12d
  float v12; // xmm6_4
  __int64 v13; // r8
  UINT32 width; // edx
  struct CScratchRenderTargetBitmap *v15; // rbx
  float v16; // xmm0_4
  int i; // eax
  __int64 v18; // r15
  __int64 v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rcx
  char v24; // al
  __int64 v25; // rcx
  UINT32 v26; // eax
  float v27; // xmm1_4
  UINT32 height; // ecx
  unsigned int v29; // edx
  __int64 v30; // rcx
  __int64 j; // r9
  struct PixelFormatInfo *v32; // r15
  unsigned int v33; // edi
  unsigned int v34; // edi
  struct RenderTargetInfo *v35; // r15
  unsigned int v36; // edi
  float v37; // xmm6_4
  __int64 (__fastcall ***v38)(_QWORD, GUID *, struct D2D_SIZE_U *); // r9
  char v39; // di
  struct D2D_SIZE_U v40; // rcx
  int v41; // eax
  __int64 v42; // rax
  int v43; // edi
  signed __int32 v44; // eax
  signed __int32 v46; // eax
  struct CScratchRenderTargetBitmap *v47; // rbx
  signed __int32 v48; // eax
  __int64 v49; // rax
  struct CScratchRenderTargetBitmap *v50; // rcx
  int v51; // eax
  int v52; // ecx
  signed __int32 v53; // r9d
  struct D2D_SIZE_U v54; // [rsp+38h] [rbp-91h] BYREF
  char v55; // [rsp+40h] [rbp-89h]
  bool v56; // [rsp+41h] [rbp-88h]
  struct CScratchRenderTargetBitmap *v57; // [rsp+48h] [rbp-81h] BYREF
  int v58; // [rsp+50h] [rbp-79h] BYREF
  int v59; // [rsp+54h] [rbp-75h] BYREF
  struct RenderTargetInfo *v60; // [rsp+58h] [rbp-71h]
  struct PixelFormatInfo *v61; // [rsp+60h] [rbp-69h]
  const struct CResourceTag *v62; // [rsp+68h] [rbp-61h]
  _QWORD *v63; // [rsp+70h] [rbp-59h]
  int v64; // [rsp+78h] [rbp-51h] BYREF
  __int64 v65; // [rsp+7Ch] [rbp-4Dh]

  v61 = a4;
  v62 = a2;
  v8 = -2003304307;
  *a7 = 0LL;
  v60 = a5;
  v63 = a7;
  if ( *(_DWORD *)(a1 + 1124) )
  {
    v43 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F6E38, 2u, 0x8898008D, 0x45Du, 0LL);
    goto LABEL_65;
  }
  if ( !a6 )
  {
    v57 = 0LL;
    v46 = CD3DDevice::CreateDeviceTextureTarget((CD3DDevice *)a1, a2, a3, a4, a5, &v57);
    v43 = v46;
    if ( v46 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F6E38, 2u, v46, 0x46Fu, 0LL);
      v50 = v57;
      if ( !v57 )
      {
        goto LABEL_65;
      }
      v49 = *(_QWORD *)v57;
    }
    else
    {
      v47 = v57;
      v48 = CRenderTargetBitmap::Create(v57, a7);
      v43 = v48;
      if ( v48 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F6E38, 2u, v48, 0x472u, 0LL);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v57);
        goto LABEL_65;
      }
      if ( !v47 )
      {
        goto LABEL_65;
      }
      v49 = *(_QWORD *)v47;
      v50 = v47;
    }
    (*(void (__fastcall **)(struct CScratchRenderTargetBitmap *))(v49 + 16))(v50);
    goto LABEL_65;
  }
  lpVtbl = (struct D2D_SIZE_U)a3->lpVtbl;
  v10 = a1 + 456;
  v11 = 0;
  v12 = FLOAT_3_4028235e38;
  v13 = 4294967232LL;
  v54 = lpVtbl;
  width = lpVtbl.width;
  v55 = *((_BYTE *)a5 + 20);
  v56 = ((a6 - 2) & 0xFFFFFFFD) == 0;
  v15 = 0LL;
  v59 = *(_DWORD *)a4;
  v16 = (float)(int)(((lpVtbl.width + 63) & 0xFFFFFFC0) * ((lpVtbl.height + 63) & 0xFFFFFFC0));
  for ( i = *(_DWORD *)(a1 + 480); ; i = v58 - 1 )
  {
    v58 = i;
    if ( !i )
    {
      height = v54.height;
      goto LABEL_29;
    }
    v18 = (unsigned int)(i - 1);
    v19 = *(_QWORD *)(*(_QWORD *)v10 + 8 * v18);
    v20 = *(_QWORD *)(v19 + 120);
    if ( !v20 || (*(int (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20) < 0 )
    {
      DynArray<CScratchRenderTargetBitmap *,0>::RemoveAt((__int64 *)v10, v18);
      *(_BYTE *)(v19 + 144) = 0;
      if ( v19 )
      {
        CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease((volatile signed __int32 *)v19);
      }
LABEL_25:
      width = v54.width;
      continue;
    }
    v21 = *(_QWORD *)(v19 + 120);
    if ( v21 )
    {
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)(v21 + 8) + 24LL))(v21 + 8, &v64);
      v22 = v64;
    }
    else
    {
      v64 = 0;
      v22 = 0;
      v65 = 3LL;
    }
    if ( v59 != v22 )
    {
      goto LABEL_25;
    }
    v23 = *(_QWORD *)(v19 + 120);
    v24 = v23 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v23 + 56LL))(v23);
    if ( v55 != v24 )
    {
      goto LABEL_25;
    }
    v25 = *(_QWORD *)(v19 + 120);
    if ( v25 )
    {
      (*(void (__fastcall **)(__int64, struct CScratchRenderTargetBitmap **))(*(_QWORD *)v25 + 88LL))(v25, &v57);
      v26 = HIDWORD(v57);
      LODWORD(v25) = (_DWORD)v57;
    }
    else
    {
      v57 = 0LL;
      v26 = 0;
    }
    width = v54.width;
    if ( v56 )
    {
      break;
    }
    if ( (unsigned int)v25 >= v54.width && v26 >= v54.height )
    {
      v27 = (float)(int)(v25 * v26);
      if ( (float)(v27 * (float)(1.0 / v16)) < 4.0 && v12 > v27 )
      {
        v12 = (float)(int)(v25 * v26);
        v15 = (struct CScratchRenderTargetBitmap *)v19;
      }
    }
LABEL_22:
    ;
  }
  if ( (_DWORD)v25 != v54.width )
  {
    goto LABEL_22;
  }
  height = v54.height;
  if ( v26 != v54.height )
  {
    goto LABEL_22;
  }
  v15 = (struct CScratchRenderTargetBitmap *)v19;
LABEL_29:
  if ( v15 )
  {
    v29 = *(_DWORD *)(v10 + 24);
    v30 = 0LL;
    for ( j = *(_QWORD *)v10; (unsigned int)v30 < v29; v30 = (unsigned int)(v30 + 1) )
    {
      if ( v15 == *(struct CScratchRenderTargetBitmap **)(j + 8 * v30) )
      {
        break;
      }
    }
    if ( (unsigned int)v30 < v29 )
    {
      while ( (unsigned int)v30 < v29 - 1 )
      {
        *(_QWORD *)(j + 8 * v30) = *(_QWORD *)(j + 8LL * (unsigned int)(v30 + 1));
        v30 = (unsigned int)(v30 + 1);
        v29 = *(_DWORD *)(v10 + 24);
      }
      *(_DWORD *)(v10 + 24) = v29 - 1;
    }
    v32 = v61;
    v33 = *((_DWORD *)v61 + 1);
    if ( v33 != *(_DWORD *)((*(__int64 (__fastcall **)(__int64, int *, __int64, __int64))(*(_QWORD *)(*((_QWORD *)v15 + 15) + 8LL)
                                                                                        + 24LL))(
                              *((_QWORD *)v15 + 15) + 8LL,
                              &v64,
                              v13,
                              j)
                          + 4) )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*((_QWORD *)v15 + 15) + 16LL) + 136LL))(
        *((_QWORD *)v15 + 15) + 16LL,
        v33);
      CRenderTargetBitmap::ResetBitmapCache(v15);
    }
    v34 = *((_DWORD *)v32 + 2);
    if ( v34 != *(_DWORD *)((*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)(*((_QWORD *)v15 + 15) + 8LL) + 24LL))(
                              *((_QWORD *)v15 + 15) + 8LL,
                              &v64)
                          + 8) )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*((_QWORD *)v15 + 15) + 16LL) + 144LL))(
        *((_QWORD *)v15 + 15) + 16LL,
        v34);
      CRenderTargetBitmap::ResetBitmapCache(v15);
    }
    v35 = v60;
    v36 = *((_DWORD *)v60 + 2);
    if ( v36 != *(_DWORD *)(*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)v15 + 15) + 96LL))(
                             *((_QWORD *)v15 + 15),
                             &v59) )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*((_QWORD *)v15 + 15) + 16LL) + 152LL))(
        *((_QWORD *)v15 + 15) + 16LL,
        v36);
      CRenderTargetBitmap::ResetBitmapCache(v15);
    }
    v37 = *((float *)v35 + 4);
    if ( v37 != *(float *)((*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)(*((_QWORD *)v15 + 15) + 16LL) + 120LL))(
                             *((_QWORD *)v15 + 15) + 16LL,
                             &v64)
                         + 16) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)v15 + 15) + 16LL) + 160LL))(*((_QWORD *)v15 + 15) + 16LL);
      CRenderTargetBitmap::ResetBitmapCache(v15);
    }
    CD2DBitmapCache::MarkFullInvalid(v15);
LABEL_47:
    v38 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct D2D_SIZE_U *))*((_QWORD *)v15 + 15);
    v39 = (unsigned int)(a6 - 1) <= 1;
    v40 = 0LL;
    v54 = 0LL;
    if ( v38 )
    {
      v41 = (**v38)(v38, &GUID_e74a57c2_9057_4aee_b39d_d01f51d2455f, &v54);
      v40 = v54;
      if ( v41 >= 0 )
      {
        v42 = (*(__int64 (__fastcall **)(struct D2D_SIZE_U, _QWORD))(**(_QWORD **)&v54 + 120LL))(v54, 0LL);
        (*(void (__fastcall **)(__int64, const GUID *, _QWORD, _QWORD))(*(_QWORD *)v42 + 40LL))(
          v42,
          &WKPDID_D3DDebugObjectName,
          *((unsigned int *)v62 + 2),
          *(_QWORD *)v62);
        v40 = v54;
      }
    }
    if ( *((_BYTE *)v15 + 145) != v39 )
    {
      *((_BYTE *)v15 + 145) = v39;
      *((_BYTE *)v15 + 128) = v39;
      CRenderTargetBitmap::ResetBitmapCache(v15);
      v40 = v54;
    }
    if ( v40 )
    {
      (*(void (__fastcall **)(struct D2D_SIZE_U))(**(_QWORD **)&v40 + 16LL))(v40);
    }
    if ( *((_BYTE *)v15 + 145) )
    {
      ++*(_DWORD *)(v10 + 40);
    }
    *v63 = ((unsigned __int64)v15 + 80) & -(__int64)(v15 != 0LL);
    goto LABEL_57;
  }
  v57 = 0LL;
  if ( ((a6 - 2) & 0xFFFFFFFD) != 0 )
  {
    v54.width = (width + 63) & 0xFFFFFFC0;
    v54.height = (height + 63) & 0xFFFFFFC0;
  }
  v57 = 0LL;
  v44 = CD3DDevice::CreateScratchRenderTargetBitmap(
          (CD3DDevice *)(a1 & -(__int64)(v10 != 0)),
          &v54,
          (struct ID3D11Texture2D *)v61,
          v60,
          &v57);
  v11 = v44;
  v43 = v44;
  if ( v44 >= 0 )
  {
    v15 = v57;
    goto LABEL_47;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, 0x3Eu, 0LL);
  if ( v57 )
  {
    CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease((volatile signed __int32 *)v57);
LABEL_64:
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F6E38, 2u, v11, 0x466u, 0LL);
  }
  else
  {
LABEL_57:
    v43 = v11;
    if ( v11 < 0 )
    {
      goto LABEL_64;
    }
  }
LABEL_65:
  if ( *(_DWORD *)(a1 + 1124)
    || v43 != -2005532292 && v43 != -2147024882 && v43 != -2005270523
    || !*(_DWORD *)(a1 + 440) )
  {
    goto LABEL_69;
  }
  if ( v43 != -2005270523 )
  {
    goto LABEL_90;
  }
  v51 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 544) + 312LL))(*(_QWORD *)(a1 + 544));
  v52 = *(_DWORD *)(a1 + 1124);
  if ( v51 == -2005270480 )
  {
    if ( !v52 )
    {
      *(_DWORD *)(a1 + 1124) = -2005270480;
    }
LABEL_90:
    CD2DContext::TempDisableHardwareProtection((CD2DContext *)(a1 + 16));
LABEL_69:
    if ( v43 >= 0 )
    {
LABEL_70:
      v58 = 0;
      if ( (unsigned __int8)TranslateDXGIorD3DErrorInContext(v43, 0, &v58) )
      {
        v53 = v58;
        if ( v58 == -2003304307 )
        {
          if ( v43 >= 0 )
          {
            v43 = -2003304307;
          }
          if ( !*(_DWORD *)(a1 + 1124) )
          {
            *(_DWORD *)(a1 + 1124) = v43;
          }
        }
        v43 = v53;
        if ( v53 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v53, 0xB29u, 0LL);
        }
      }
      return (unsigned int)v43;
    }
  }
  else if ( !v52 )
  {
    *(_DWORD *)(a1 + 1124) = -2005270523;
  }
  if ( !*(_DWORD *)(a1 + 1124) )
  {
    goto LABEL_70;
  }
  return v8;
}
