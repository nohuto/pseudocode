/*
 * XREFs of ?PopRenderTargetInternal@CDrawingContext@@AEAAJ_N@Z
 * Callers:
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?RenderDirtyRegion@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?RenderDirtyRegion@CLegacyRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?RenderDirtyRegion@CLegacyStereoRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?RestoreRenderTarget@CExternalLayer@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RestoreState@CExternalLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     gsl::final_action__lambda_ed3bd09926e7b8e6838ccb85fcb486b1___::_final_action__lambda_ed3bd09926e7b8e6838ccb85fcb486b1___
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??_GCD2DTarget@@QEAAPEAXI@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?ApplyCurrentClip@CD2DTarget@@QEAAXXZ
 *     ?EndDraw@CD2DContext@@AEAAJXZ
 *     ?FlushD2DInternal@CD2DContext@@AEAAJXZ
 *     ?FlushDrawList@CD2DContext@@QEAAJXZ
 *     ?GetRenderTargetInfo@CDeviceTextureTarget@@UEBA?AVRenderTargetInfo@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?pop_back@?$vector_facade@UClippingScopeState@CScopedClipStack@@V?$buffer_impl@UClippingScopeState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?Release@CDeviceTextureTarget@@WBAA@EAAKXZ
 *     ?RestoreDrawingContextFlags@CDrawingContext@@UEAAXPEBUDrawingContextFlags@@_N@Z
 *     ?TempDisableHardwareProtection@CD2DContext@@IEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::PopRenderTargetInternal(CDrawingContext *this, __int64 a2, __int64 a3)
{
  CDrawingContext *v3; // rdi
  __int64 v4; // rbx
  char v6; // r12
  CMILRefCountImpl *v7; // r14
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rbp
  __int64 v11; // rdx
  int v12; // esi
  char v13; // zf
  const struct DrawingContextFlags *v14; // rdx
  void (__fastcall *v15)(CDrawingContext *, const struct DrawingContextFlags *, char); // rax
  __int64 v16; // r8
  DWORD v17; // edi
  _BYTE *v18; // rcx
  bool (__fastcall *v19)(CDeviceTextureTarget *__hidden); // rdx
  bool (__fastcall *v20)(CDeviceTextureTarget *__hidden); // rax
  char v21; // al
  signed __int32 v22; // eax
  int v23; // esi
  __int64 v24; // rcx
  int v26; // eax
  __int64 v27; // rsi
  __int64 (__fastcall *v28)(CMILRefCountImpl *); // rax
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  void (*v34)(void); // rax
  void (*v35)(void); // rax
  __int64 v36; // rcx
  __int64 (__fastcall *v37)(__int64, __int64); // rax
  __int64 RenderTargetInfo; // rax
  int v39; // eax
  int v40; // ecx
  signed __int32 v41; // eax
  signed __int32 v42; // r9d
  char *v43; // rdx
  _BYTE v44[32]; // [rsp+30h] [rbp-48h] BYREF
  int v45; // [rsp+88h] [rbp+10h] BYREF

  v3 = (CDrawingContext *)((char *)this + 24);
  v4 = *((_QWORD *)this + 5) + 16LL;
  v6 = a2;
  if ( !this )
  {
    v3 = 0LL;
  }
  v7 = 0LL;
  CD2DContext::FlushDrawList((CD2DContext *)v4, a2, a3);
  v9 = *(_DWORD *)(v4 + 352);
  v10 = 0LL;
  v11 = (unsigned int)(v9 - 1);
  if ( v9 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(v4 + 328) + 8 * v11);
  }
  *(_DWORD *)(v4 + 352) = v11;
  v12 = v9 - 1;
  v13 = v9 == 1;
  v14 = (const struct DrawingContextFlags *)(v10 + 72);
  LOBYTE(v8) = v9 == 1;
  v15 = *(void (__fastcall **)(CDrawingContext *, const struct DrawingContextFlags *, char))(*(_QWORD *)v3 + 32LL);
  if ( v15 == CDrawingContext::RestoreDrawingContextFlags )
  {
    CDrawingContext::RestoreDrawingContextFlags(v3, v14, v13);
  }
  else
  {
    v15(v3, v14, v8);
  }
  v17 = -2003304307;
  if ( v12 )
  {
    v26 = *(_DWORD *)(v4 + 352);
    v27 = 0LL;
    if ( v26 )
    {
      v27 = *(_QWORD *)(*(_QWORD *)(v4 + 328) + 8LL * (unsigned int)(v26 - 1));
    }
    v7 = *(CMILRefCountImpl **)(v27 + 24);
    v28 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v7 + 8LL);
    if ( v28 == CMILRefCountImpl::AddReference )
    {
      CMILRefCountImpl::AddReference(v7);
    }
    else
    {
      v28(v7);
    }
    if ( *(_BYTE *)(v4 + 437) )
    {
      if ( !*(_BYTE *)(v27 + 78) )
      {
        v29 = *(_QWORD *)(v27 + 40);
        v30 = *(_QWORD *)(v27 + 32);
        *(_QWORD *)(v27 + 16) = v4;
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(v4 + 208) + 56LL))(
          *(_QWORD *)(v4 + 208),
          v30,
          v29);
        *(_BYTE *)(v27 + 78) = 1;
        CD2DTarget::ApplyCurrentClip((CD2DTarget *)v27);
      }
      if ( *(_BYTE *)(v10 + 80) )
      {
        if ( *(_BYTE *)(v10 + 79) )
        {
          v41 = CD2DContext::FlushD2DInternal((CD2DContext *)v4);
          if ( v41 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v41, 0x2DFu, 0LL);
          }
        }
        else
        {
          *(_BYTE *)(v27 + 80) = 1;
        }
      }
    }
    if ( *(_DWORD *)(v4 + 1096) )
    {
      v23 = -2003304307;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008D, 0x2E8u, 0LL);
    }
    else
    {
      v23 = 0;
    }
    if ( v10 )
    {
      v31 = *(_QWORD *)(v10 + 40);
      if ( v31 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
      }
      v32 = *(_QWORD *)(v10 + 32);
      if ( v32 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      }
      v33 = *(_QWORD *)(v10 + 24);
      if ( v33 )
      {
        v34 = *(void (**)(void))(*(_QWORD *)v33 + 16LL);
        if ( (char *)v34 == (char *)CDeviceTextureTarget::Release )
        {
          CDeviceTextureTarget::Release(v33);
        }
        else
        {
          v34();
        }
      }
      operator delete((void *)v10);
    }
  }
  else
  {
    if ( *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 32LL) - *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 24LL) == 8LL
      && ((v18 = *(_BYTE **)(v10 + 24),
           v19 = CDeviceTextureTarget::IsDisplayTarget,
           v20 = *(bool (__fastcall **)(CDeviceTextureTarget *__hidden))(*(_QWORD *)v18 + 128LL),
           v20 != CDeviceTextureTarget::IsDisplayTarget)
        ? (v21 = ((__int64 (*)(void))v20)())
        : (v21 = v18[33]),
          v21) )
    {
      *(_QWORD *)(v4 + 424) = v10;
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v4 + 208) + 56LL))(*(_QWORD *)(v4 + 208), 0LL, 0LL);
      if ( v10 )
      {
        CD2DTarget::`scalar deleting destructor'((CD2DTarget *)v10);
      }
    }
    v22 = CD2DContext::EndDraw((CD2DContext *)v4, (__int64)v19, v16);
    v23 = v22;
    if ( v22 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x2FEu, 0LL);
    }
  }
  if ( *(_DWORD *)(v4 + 1096)
    || v23 != -2005532292 && v23 != -2147024882 && v23 != -2005270523
    || !*(_DWORD *)(v4 + 432) )
  {
LABEL_19:
    if ( v23 >= 0 )
    {
      goto LABEL_20;
    }
    goto LABEL_63;
  }
  if ( v23 != -2005270523 )
  {
LABEL_62:
    CD2DContext::TempDisableHardwareProtection((CD2DContext *)v4);
    goto LABEL_19;
  }
  v39 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 536) + 312LL))(*(_QWORD *)(v4 + 536));
  v40 = *(_DWORD *)(v4 + 1096);
  if ( v39 == -2005270480 )
  {
    if ( !v40 )
    {
      *(_DWORD *)(v4 + 1096) = -2005270480;
    }
    goto LABEL_62;
  }
  if ( !v40 )
  {
    *(_DWORD *)(v4 + 1096) = -2005270523;
  }
LABEL_63:
  if ( *(_DWORD *)(v4 + 1096) )
  {
LABEL_22:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0xC4u, 0LL);
    goto LABEL_23;
  }
LABEL_20:
  v45 = 0;
  if ( (unsigned __int8)TranslateDXGIorD3DErrorInContext(v23, 0, &v45) )
  {
    v42 = v45;
    if ( v45 == -2003304307 )
    {
      if ( v23 >= 0 )
      {
        v23 = -2003304307;
      }
      if ( !*(_DWORD *)(v4 + 1096) )
      {
        *(_DWORD *)(v4 + 1096) = v23;
      }
    }
    v23 = v42;
    if ( v42 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v42, 0xAE0u, 0LL);
    }
  }
  v17 = v23;
  if ( v23 < 0 )
  {
    goto LABEL_22;
  }
LABEL_23:
  if ( g_LockAndReadD2DTarget )
  {
    v43 = (char *)this + 24;
    if ( !this )
    {
      v43 = 0LL;
    }
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 4) + 112LL))(*((_QWORD *)this + 4), v43);
  }
  v24 = *((_QWORD *)this + 4);
  if ( v6 )
  {
    *((_QWORD *)this + 4) = 0LL;
    if ( v24 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    *((_BYTE *)this + 8065) = 1;
    if ( v7 )
    {
      (*(void (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    *((_QWORD *)this + 4) = v7;
    if ( v24 )
    {
      v35 = *(void (**)(void))(*(_QWORD *)v24 + 16LL);
      if ( (char *)v35 == (char *)CDeviceTextureTarget::Release )
      {
        CDeviceTextureTarget::Release(v24);
      }
      else
      {
        v35();
      }
    }
    v36 = *((_QWORD *)this + 4);
    v37 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v36 + 120LL);
    if ( v37 == CDeviceTextureTarget::GetRenderTargetInfo )
    {
      RenderTargetInfo = CDeviceTextureTarget::GetRenderTargetInfo(v36, (__int64)v44);
    }
    else
    {
      RenderTargetInfo = v37(v36, (__int64)v44);
    }
    *(_OWORD *)((char *)this + 56) = *(_OWORD *)RenderTargetInfo;
    *((_QWORD *)this + 9) = *(_QWORD *)(RenderTargetInfo + 16);
    detail::vector_facade<CScopedClipStack::ClippingScopeState,detail::buffer_impl<CScopedClipStack::ClippingScopeState,10,1,detail::liberal_expansion_policy>>::pop_back((__int64 *)this + 93);
    *((_BYTE *)this + 8065) = 1;
  }
  return v17;
}
