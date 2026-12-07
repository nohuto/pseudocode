/*
 * XREFs of ?UpdateBitmaps@CCommonRenderingEffect@@UEAAJPEAVCDrawingContext@@@Z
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

__int64 __fastcall CCommonRenderingEffect::UpdateBitmaps(CCommonRenderingEffect *this, struct CDrawingContext *a2)
{
  struct CDrawingContext *v2; // rbp
  CCommonRenderingEffect *v3; // rdx
  unsigned int i; // ebx
  char *v5; // rdi
  _QWORD *v7; // rsi
  unsigned __int8 v8; // r13
  void (__fastcall *v9)(__int64, unsigned __int8, unsigned int, CMILMatrix *, int, __int64); // r14
  __int64 v10; // r12
  __int64 v11; // rcx
  _DWORD *(__fastcall *v12)(__int64, _DWORD *); // rax
  _DWORD *v13; // rax
  int v14; // r15d
  int v15; // eax
  CMILMatrix *v16; // rbp
  __int64 v17; // rcx
  CMILMatrix *v18; // r9
  void (__fastcall *v19)(__int64, unsigned __int8, unsigned int, CMILMatrix *, int, __int64); // rax
  volatile signed __int32 *v20; // rsi
  CCachedImageProducer **v21; // r14
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 (__fastcall *v24)(CCachedVisualImage *__hidden, struct IBitmapRealization **); // rbp
  DWORD v25; // edi
  CGlobalCompositionSurfaceInfo *v26; // rsi
  struct IBitmapRealization *(__fastcall *v27)(CGlobalCompositionSurfaceInfo *__hidden); // rax
  __int64 v28; // rax
  volatile signed __int32 *v29; // rcx
  void (*v30)(void); // rax
  int v31; // et0
  CCachedImageProducer *v32; // rcx
  __int64 (__fastcall *v33)(__int64, struct CDrawingContext *); // rax
  int v34; // eax
  __int64 v35; // rdx
  volatile signed __int32 *v36; // rcx
  __int64 (__fastcall *v37)(CMILRefCountImpl *); // rax
  int v38; // et0
  CCachedImageProducer *v39; // rcx
  __int64 v40; // rdx
  unsigned int v41; // [rsp+20h] [rbp-88h]
  void *v42; // [rsp+28h] [rbp-80h]
  _DWORD v45[4]; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v2 = a2;
  v3 = this;
  for ( i = 0; ; ++i )
  {
    if ( i >= 2 )
    {
      return 0LL;
    }
    v5 = (char *)v3 + 24 * i;
    if ( !*((_QWORD *)v5 + 3) )
    {
      continue;
    }
    v7 = (_QWORD *)*((_QWORD *)v5 + 2);
    if ( !v7 )
    {
      v21 = (CCachedImageProducer **)(v5 + 24);
      goto LABEL_35;
    }
    v8 = *((_QWORD *)v2 + 6) && !*((_BYTE *)g_pComposition + 6506);
    v9 = *(void (__fastcall **)(__int64, unsigned __int8, unsigned int, CMILMatrix *, int, __int64))(*v7 + 48LL);
    v10 = *((_BYTE *)v2 + 192) ? (__int64)v2 + 164 : 0LL;
    v11 = *((_QWORD *)v2 + 4) + 8LL;
    v12 = *(_DWORD *(__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v11 + 24LL);
    v13 = v12 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo
        ? IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo(v11, v45)
        : (_DWORD *)((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD, _DWORD *(__fastcall *)(__int64, _DWORD *)))v12)(
                      v11,
                      v45,
                      0LL,
                      IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo);
    v14 = v13[2];
    v15 = *((_DWORD *)v2 + 74);
    v16 = v15
        ? (CMILMatrix *)(*((_QWORD *)a2 + 36) + 68LL * (unsigned int)(v15 - 1))
        : (CMILMatrix *)&CMILMatrix::Identity;
    if ( (char *)v9 == (char *)&CCompositionSurfaceBitmap::SetCompositionMode )
    {
      if ( !wil::operator!=<CDesktopTree,wil::err_returncode_policy>(v7 + 3, 0LL) )
      {
        goto LABEL_20;
      }
      v17 = v7[3];
      v42 = (void *)v10;
      v18 = v16;
      v41 = v14;
      v19 = *(void (__fastcall **)(__int64, unsigned __int8, unsigned int, CMILMatrix *, int, __int64))(*(_QWORD *)v17 + 224LL);
      if ( (char *)v19 == (char *)&CGlobalCompositionSurfaceInfo::SetCompositionMode )
      {
        CGlobalCompositionSurfaceInfo::CBindInfo::SetCompositionMode(v17 + 112, v8, 0, v16, v14, v10);
        goto LABEL_20;
      }
      v40 = v8;
      if ( v19 == CGlobalCompositionSurfaceInfo::CBindInfo::SetCompositionMode )
      {
LABEL_58:
        CGlobalCompositionSurfaceInfo::CBindInfo::SetCompositionMode(v17, v40, 0, v18, v41, (__int64)v42);
        goto LABEL_20;
      }
    }
    else
    {
      v42 = (void *)v10;
      v41 = v14;
      v18 = v16;
      v40 = v8;
      v17 = (__int64)v7;
      if ( v9 == CGlobalCompositionSurfaceInfo::CBindInfo::SetCompositionMode )
      {
        goto LABEL_58;
      }
      v19 = v9;
    }
    ((void (__fastcall *)(__int64, __int64, _QWORD, CMILMatrix *))v19)(v17, v40, 0LL, v18);
LABEL_20:
    v20 = (volatile signed __int32 *)*((_QWORD *)v5 + 2);
    v21 = (CCachedImageProducer **)(v5 + 24);
    v22 = *((_QWORD *)v5 + 3);
    v23 = *(_QWORD *)v20;
    *((_QWORD *)v5 + 3) = 0LL;
    v24 = *(__int64 (__fastcall **)(CCachedVisualImage *__hidden, struct IBitmapRealization **))(v23 + 64);
    if ( v22 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    if ( v24 == CCompositionSurfaceBitmap::GetCurrentRenderingRealization )
    {
      v25 = 0;
      if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>((_QWORD *)v20 + 3, 0LL) )
      {
        v26 = (CGlobalCompositionSurfaceInfo *)*((_QWORD *)v20 + 3);
        v27 = *(struct IBitmapRealization *(__fastcall **)(CGlobalCompositionSurfaceInfo *__hidden))(*(_QWORD *)v26 + 48LL);
        if ( v27 == CGlobalCompositionSurfaceInfo::GetRenderingRealization )
        {
          if ( !*((_QWORD *)v26 + 30) )
          {
            CGlobalCompositionSurfaceInfo::ForceUpdateRenderingRealization(v26);
          }
          v28 = *((_QWORD *)v26 + 30);
          v29 = (volatile signed __int32 *)(v28 + 8);
          if ( !v28 )
          {
            v29 = 0LL;
          }
        }
        else
        {
          v29 = (volatile signed __int32 *)v27(v26);
        }
        *v21 = (CCachedImageProducer *)v29;
        if ( v29 )
        {
          v30 = *(void (**)(void))(*(_QWORD *)v29 + 8LL);
          if ( (char *)v30 == (char *)CMILRefCountImpl::AddReference )
          {
            v31 = _InterlockedAdd(v29, 1u);
            if ( (v31 < 0) ^ __OFSUB__(v30, CMILRefCountImpl::AddReference) | (v31 == 0) )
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
            v30();
          }
        }
        else
        {
          v25 = -2003304309;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008B, 0xC0u, 0LL);
        }
      }
      else
      {
        v25 = -2003292412;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0xC5u, 0LL);
      }
    }
    else
    {
      if ( v24 == CCachedVisualImage::GetCurrentRenderingRealization )
      {
        v36 = v20 + 2;
        if ( v20 == (volatile signed __int32 *)72 )
        {
          v36 = 0LL;
        }
        *v21 = (CCachedImageProducer *)v36;
        v37 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v36 + 8LL);
        if ( v37 == CMILRefCountImpl::AddReference )
        {
          v38 = _InterlockedAdd(v36, 1u);
          if ( (v38 < 0) ^ __OFSUB__(v37, CMILRefCountImpl::AddReference) | (v38 == 0) )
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
      if ( v24 == CAtlasBitmapResource::GetCurrentRenderingRealization )
      {
        v39 = (CCachedImageProducer *)(v20 + 4);
        if ( !v20 )
        {
          v39 = 0LL;
        }
        *v21 = v39;
        v37 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v39 + 8LL);
LABEL_56:
        ((void (*)(void))v37)();
        goto LABEL_34;
      }
      v25 = v24((CCachedVisualImage *)v20, (struct IBitmapRealization **)v5 + 3);
    }
    if ( (v25 & 0x80000000) != 0 )
    {
      break;
    }
LABEL_34:
    v2 = a2;
LABEL_35:
    v32 = *v21;
    v33 = *(__int64 (__fastcall **)(__int64, struct CDrawingContext *))(*(_QWORD *)*v21 + 88LL);
    if ( v33 == IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::RecordUse )
    {
      v34 = IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::RecordUse((__int64)v32, v2);
    }
    else if ( (char *)v33 == (char *)CCachedImageProducer::RecordUse )
    {
      v34 = CCachedImageProducer::RecordUse(v32, v2);
    }
    else if ( v33 == IBitmapRealizationMethodsT<CSectionBitmapRealization,IGDIBitmapRealization>::RecordUse )
    {
      v34 = IBitmapRealizationMethodsT<CSectionBitmapRealization,IGDIBitmapRealization>::RecordUse((__int64)v32, v2);
    }
    else
    {
      v34 = v33((__int64)v32, v2);
    }
    v25 = v34;
    if ( v34 < 0 )
    {
      v35 = 99LL;
      goto LABEL_43;
    }
    v3 = this;
  }
  v35 = 94LL;
LABEL_43:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v35,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\drawlistbitmap.cpp",
    (const char *)v25);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v25, 0x9Eu, 0LL);
  return v25;
}
