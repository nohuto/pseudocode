/*
 * XREFs of ?UpdateBitmaps@CBrushRenderingEffect@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?FlushDrawList@CCpuClipAntialiasSinkContext@@QEAAJPEAVCDrawingContext@@I@Z
 *     ?PopCpuClip@CDrawingContext@@AEAAXXZ
 *     ?PopCpuClipFromScope@CScopedClipStack@@QEAAXPEAVCDrawingContext@@PEA_N@Z
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?Render@CDrawListEntry@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ?ForceUpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAAJXZ
 *     ?GetPixelFormatInfo@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBA?AUPixelFormatInfo@@XZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RecordUse@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@WBEA@EAAJPEAVCDrawingContext@@@Z
 *     ?RecordUse@?$IBitmapRealizationMethodsT@VCSectionBitmapRealization@@VIGDIBitmapRealization@@@@WBDI@EAAJPEAVCDrawingContext@@@Z
 *     ?RecordUse@CCachedImageProducer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCompositionMode@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAX_NW4BufferCompositionMode@@AEBVCMILMatrix@@W4DXGI_COLOR_SPACE_TYPE@@PEBUtagCOMPOSITION_TARGET_ID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBrushRenderingEffect::UpdateBitmaps(CBrushRenderingEffect *this, struct CDrawingContext *a2)
{
  struct CDrawingContext *v2; // r14
  unsigned int v3; // ebp
  CBrushRenderingEffect *v4; // rdx
  __int64 v5; // r8
  unsigned int i; // ebx
  char *v8; // rdi
  _QWORD *v9; // rsi
  void (__fastcall *v10)(__int64, unsigned __int8, unsigned int, CMILMatrix *, int, __int64); // r15
  __int64 v11; // r13
  __int64 v12; // rcx
  _DWORD *(__fastcall *v13)(__int64, _DWORD *); // rax
  _DWORD *v14; // rax
  int v15; // r12d
  int v16; // eax
  CMILMatrix *v17; // r14
  __int64 v18; // rcx
  CMILMatrix *v19; // r9
  void (__fastcall *v20)(__int64, unsigned __int8, unsigned int, CMILMatrix *, int, __int64); // rax
  volatile signed __int32 *v21; // r15
  CCachedImageProducer **v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 (__fastcall *v25)(CCachedVisualImage *__hidden, struct IBitmapRealization **); // r14
  DWORD v26; // edi
  _QWORD *v27; // r14
  struct IBitmapRealization *(__fastcall *v28)(CGlobalCompositionSurfaceInfo *__hidden); // rax
  __int64 v29; // rax
  volatile signed __int32 *v30; // rcx
  void (*v31)(void); // rax
  int v32; // et0
  CCachedImageProducer *v33; // rcx
  __int64 (__fastcall *v34)(__int64, struct CDrawingContext *); // rax
  int v35; // eax
  __int64 v36; // rdx
  volatile signed __int32 *v37; // rcx
  __int64 (__fastcall *v38)(CMILRefCountImpl *); // rax
  int v39; // et0
  CCachedImageProducer *v40; // rcx
  __int64 v41; // rdx
  unsigned int v42; // [rsp+20h] [rbp-88h]
  void *v43; // [rsp+28h] [rbp-80h]
  unsigned __int8 v44; // [rsp+40h] [rbp-68h]
  _DWORD v47[4]; // [rsp+58h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v2 = a2;
  v3 = *(_DWORD *)(*((_QWORD *)this + 2) + 260LL);
  v4 = this;
  v5 = 0LL;
  for ( i = 0; ; ++i )
  {
    if ( i >= v3 )
    {
      return 0LL;
    }
    v8 = (char *)v4 + 24 * i;
    if ( !*((_QWORD *)v8 + 4) )
    {
      continue;
    }
    v9 = (_QWORD *)*((_QWORD *)v8 + 3);
    if ( !v9 )
    {
      v22 = (CCachedImageProducer **)(v8 + 32);
      goto LABEL_35;
    }
    v44 = *((_QWORD *)v2 + 6) && !*((_BYTE *)g_pComposition + 6506);
    v10 = *(void (__fastcall **)(__int64, unsigned __int8, unsigned int, CMILMatrix *, int, __int64))(*v9 + 48LL);
    v11 = *((_BYTE *)v2 + 192) ? (__int64)v2 + 164 : 0LL;
    v12 = *((_QWORD *)v2 + 4) + 8LL;
    v13 = *(_DWORD *(__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v12 + 24LL);
    v14 = v13 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo
        ? IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo(v12, v47)
        : (_DWORD *)((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, __int64 (__fastcall *)(CCachedImageProducer *, struct CDrawingContext *)))v13)(
                      v12,
                      v47,
                      0LL,
                      CCachedImageProducer::RecordUse);
    v15 = v14[2];
    v16 = *((_DWORD *)v2 + 74);
    v17 = v16
        ? (CMILMatrix *)(*((_QWORD *)a2 + 36) + 68LL * (unsigned int)(v16 - 1))
        : (CMILMatrix *)&CMILMatrix::Identity;
    if ( (char *)v10 == (char *)&CCompositionSurfaceBitmap::SetCompositionMode )
    {
      if ( !wil::operator!=<CDesktopTree,wil::err_returncode_policy>(v9 + 3, 0LL) )
      {
        goto LABEL_20;
      }
      v18 = v9[3];
      v43 = (void *)v11;
      v19 = v17;
      v42 = v15;
      v20 = *(void (__fastcall **)(__int64, unsigned __int8, unsigned int, CMILMatrix *, int, __int64))(*(_QWORD *)v18 + 224LL);
      if ( (char *)v20 == (char *)&CGlobalCompositionSurfaceInfo::SetCompositionMode )
      {
        CGlobalCompositionSurfaceInfo::CBindInfo::SetCompositionMode(v18 + 112, v44, 0, v17, v15, v11);
        goto LABEL_20;
      }
      v41 = v44;
      if ( v20 == CGlobalCompositionSurfaceInfo::CBindInfo::SetCompositionMode )
      {
LABEL_58:
        CGlobalCompositionSurfaceInfo::CBindInfo::SetCompositionMode(v18, v41, 0, v19, v42, (__int64)v43);
        goto LABEL_20;
      }
    }
    else
    {
      v41 = v44;
      v43 = (void *)v11;
      v42 = v15;
      v19 = v17;
      v18 = (__int64)v9;
      if ( v10 == CGlobalCompositionSurfaceInfo::CBindInfo::SetCompositionMode )
      {
        goto LABEL_58;
      }
      v20 = v10;
    }
    ((void (__fastcall *)(__int64, __int64, _QWORD, CMILMatrix *))v20)(v18, v41, 0LL, v19);
LABEL_20:
    v21 = (volatile signed __int32 *)*((_QWORD *)v8 + 3);
    v22 = (CCachedImageProducer **)(v8 + 32);
    v23 = *((_QWORD *)v8 + 4);
    v24 = *(_QWORD *)v21;
    *((_QWORD *)v8 + 4) = 0LL;
    v25 = *(__int64 (__fastcall **)(CCachedVisualImage *__hidden, struct IBitmapRealization **))(v24 + 64);
    if ( v23 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    if ( v25 == CCompositionSurfaceBitmap::GetCurrentRenderingRealization )
    {
      v26 = 0;
      if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>((_QWORD *)v21 + 3, 0LL) )
      {
        v27 = (_QWORD *)*((_QWORD *)v21 + 3);
        v28 = *(struct IBitmapRealization *(__fastcall **)(CGlobalCompositionSurfaceInfo *__hidden))(*v27 + 48LL);
        if ( v28 == CGlobalCompositionSurfaceInfo::GetRenderingRealization )
        {
          if ( !v27[30] )
          {
            CGlobalCompositionSurfaceInfo::ForceUpdateRenderingRealization(*((CGlobalCompositionSurfaceInfo **)v21 + 3));
          }
          v29 = v27[30];
          v30 = (volatile signed __int32 *)(v29 + 8);
          if ( !v29 )
          {
            v30 = 0LL;
          }
        }
        else
        {
          v30 = (volatile signed __int32 *)v28(*((CGlobalCompositionSurfaceInfo **)v21 + 3));
        }
        *v22 = (CCachedImageProducer *)v30;
        if ( v30 )
        {
          v31 = *(void (**)(void))(*(_QWORD *)v30 + 8LL);
          if ( (char *)v31 == (char *)CMILRefCountImpl::AddReference )
          {
            v32 = _InterlockedAdd(v30, 1u);
            if ( (v32 < 0) ^ __OFSUB__(v31, CMILRefCountImpl::AddReference) | (v32 == 0) )
            {
              wil::details::in1diag3::Log_Hr(
                retaddr,
                24LL,
                (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                (const char *)0x8007029CLL);
            }
          }
          else
          {
            v31();
          }
        }
        else
        {
          v26 = -2003304309;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008B, 0xC0u, 0LL);
        }
      }
      else
      {
        v26 = -2003292412;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0xC5u, 0LL);
      }
    }
    else
    {
      if ( v25 == CCachedVisualImage::GetCurrentRenderingRealization )
      {
        v37 = v21 + 2;
        if ( v21 == (volatile signed __int32 *)72 )
        {
          v37 = 0LL;
        }
        *v22 = (CCachedImageProducer *)v37;
        v38 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v37 + 8LL);
        if ( v38 == CMILRefCountImpl::AddReference )
        {
          v39 = _InterlockedAdd(v37, 1u);
          if ( (v39 < 0) ^ __OFSUB__(v38, CMILRefCountImpl::AddReference) | (v39 == 0) )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              24LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
          goto LABEL_34;
        }
        goto LABEL_56;
      }
      if ( v25 == CAtlasBitmapResource::GetCurrentRenderingRealization )
      {
        v40 = (CCachedImageProducer *)(v21 + 4);
        if ( !v21 )
        {
          v40 = 0LL;
        }
        *v22 = v40;
        v38 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v40 + 8LL);
LABEL_56:
        ((void (*)(void))v38)();
        goto LABEL_34;
      }
      v26 = v25((CCachedVisualImage *)v21, (struct IBitmapRealization **)v8 + 4);
    }
    if ( (v26 & 0x80000000) != 0 )
    {
      break;
    }
LABEL_34:
    v2 = a2;
LABEL_35:
    v33 = *v22;
    v34 = *(__int64 (__fastcall **)(__int64, struct CDrawingContext *))(*(_QWORD *)*v22 + 88LL);
    if ( v34 == IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::RecordUse )
    {
      v35 = IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::RecordUse((__int64)v33, v2);
    }
    else if ( (char *)v34 == (char *)CCachedImageProducer::RecordUse )
    {
      v35 = CCachedImageProducer::RecordUse(v33, v2);
    }
    else if ( v34 == IBitmapRealizationMethodsT<CSectionBitmapRealization,IGDIBitmapRealization>::RecordUse )
    {
      v35 = IBitmapRealizationMethodsT<CSectionBitmapRealization,IGDIBitmapRealization>::RecordUse((__int64)v33, v2);
    }
    else
    {
      v35 = ((__int64 (__fastcall *)(CCachedImageProducer *, struct CDrawingContext *, __int64, __int64 (__fastcall *)(CCachedImageProducer *, struct CDrawingContext *)))v34)(
              v33,
              v2,
              v5,
              CCachedImageProducer::RecordUse);
    }
    v26 = v35;
    if ( v35 < 0 )
    {
      v36 = 99LL;
      goto LABEL_43;
    }
    v4 = this;
    v5 = 0LL;
  }
  v36 = 94LL;
LABEL_43:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v36,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\drawlistbitmap.cpp",
    (const char *)v26);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x136u, 0LL);
  return v26;
}
