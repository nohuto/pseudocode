/*
 * XREFs of ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 * Callers:
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 * Callees:
 *     ??$ReleaseGDIObject@PEAUHRGN__@@@@YAXAEAPEAUHRGN__@@@Z
 *     ?_AddBorderInstructions@CThumbnailVisual@@AEAAJXZ
 *     ?_HasBorder@CThumbnailVisual@@AEAA_NXZ
 *     ?_IsImmersiveIconic@CThumbnailVisual@@AEAA_NXZ
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?AddSolidBrushInstruction@CThumbnailAnimatedVisual@@QEAAJPEAVCRectangleGeometryProxy@@KM@Z
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?Create@CBitmapSource@@SAJPEAUIWICBitmap@@PEBU_MARGINS@@PEAPEAV1@@Z
 *     ?Create@CDrawBitmapInstruction@@SAJPEAVCBaseImageProxy@@PEAPEAV1@@Z
 *     ?Create@CDrawGeometryInstruction@@SAJPEAVCBaseLegacyMilBrushProxy@@PEAVCBaseGeometryProxy@@PEAPEAV1@@Z
 *     ?Create@CPopInstruction@@SAJPEAPEAV1@@Z
 *     ?Create@CPushTransformInstruction@@SAJPEAVCBaseTransformProxy@@PEAPEAV1@@Z
 *     ?CreateRectangleGeometryProxy@CCompositor@@QEAAJPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?CreateScaleTransformProxy@CCompositor@@QEAAJPEAPEAVCScaleTransformProxy@@@Z
 *     ?CreateTranslateTransformProxy@CCompositor@@QEAAJPEAPEAVCTranslateTransformProxy@@@Z
 *     ?EnsureSecondaryWindowRepresentation@CThumbnailVisual@@QEAAJPEAPEAVCSecondaryWindowRepresentation@@@Z
 *     ?GetBrush@CSecondaryWindowRepresentation@@QEAAJW4Enum@MilStretch@@PEAPEAVCRectResourceProxy@@1PEAPEAVCDoubleResourceProxy@@PEAPEAVCSizeResourceProxy@@PEAPEAVCCachedVisualImageProxy@@PEAPEAVCImageLegacyMilBrushProxy@@@Z
 *     ?GetIconicHeight@CSecondaryWindowRepresentation@@QEAAHXZ
 *     ?GetIconicWidth@CSecondaryWindowRepresentation@@QEAAHXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBorderMode@CVisual@@QEAAXW4Enum@MilBitmapBorderMode@@@Z
 *     ?SetDirtyFlags@CThumbnailVisual@@UEAAXK@Z
 *     ?Update@CScaleTransformProxy@@QEAAJNNNN@Z
 *     ?Update@CTranslateTransformProxy@@QEAAJNN@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CThumbnailVisual::EnsureVisualBrush(CThumbnailVisual *this)
{
  CBaseObject *v2; // rsi
  CBaseObject *v3; // r15
  CBaseObject *v4; // r14
  bool v5; // zf
  CBaseObject *v6; // r13
  HDC CompatibleDC; // r12
  signed __int32 v8; // eax
  signed int v9; // ebx
  CRenderDataVisual *v10; // rcx
  __int64 v11; // rax
  CThumbnailVisual *v12; // rcx
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  CBaseObject *v15; // rsi
  CBaseObject *v16; // rsi
  HBITMAP v17; // r13
  CBaseObject *v18; // rsi
  __int64 v20; // rcx
  signed __int32 Brush; // eax
  signed __int32 v22; // eax
  signed __int32 RectangleGeometryProxy; // eax
  signed __int32 v24; // eax
  signed __int32 v25; // eax
  signed __int32 v26; // eax
  char IsImmersiveIconic; // bl
  COLORREF v28; // ebx
  HBITMAP Bitmap; // rax
  signed __int32 LastError; // eax
  DWORD v31; // r9d
  HBRUSH SolidBrush; // rax
  int ScaleTransformProxy; // eax
  const struct _MARGINS *v34; // rdx
  signed __int32 v35; // eax
  CScaleTransformProxy **v36; // rsi
  _DWORD *v37; // rax
  int v38; // ecx
  int v39; // r8d
  int v40; // eax
  LONG v41; // ecx
  __m128i v42; // xmm2
  int v43; // eax
  double v44; // xmm2_8
  LONG v45; // ecx
  signed __int32 v46; // eax
  signed __int32 v47; // eax
  signed __int32 v48; // eax
  signed __int32 v49; // eax
  signed __int32 v50; // eax
  CTranslateTransformProxy **v51; // r14
  signed __int32 TranslateTransformProxy; // eax
  int v53; // ecx
  int v54; // r8d
  CSecondaryWindowRepresentation *v55; // r10
  int v56; // eax
  double v57; // xmm2_8
  int v58; // r8d
  int v59; // r9d
  int v60; // eax
  signed __int32 v61; // eax
  signed __int32 v62; // eax
  signed __int32 v63; // eax
  signed __int32 v64; // eax
  signed __int32 v65; // eax
  signed __int32 v66; // eax
  signed __int32 v67; // eax
  CThumbnailAnimatedVisual *v68; // rcx
  signed __int32 v69; // eax
  CBaseObject *v70; // rcx
  __int64 v71; // [rsp+28h] [rbp-59h]
  unsigned int v72; // [rsp+28h] [rbp-59h]
  struct CBitmapSource *v73; // [rsp+48h] [rbp-39h] BYREF
  HBITMAP v74; // [rsp+50h] [rbp-31h] BYREF
  struct CPopInstruction *v75; // [rsp+58h] [rbp-29h] BYREF
  struct CPopInstruction *v76; // [rsp+60h] [rbp-21h] BYREF
  struct CRenderDataInstruction *v77; // [rsp+68h] [rbp-19h] BYREF
  struct CRenderDataInstruction *v78; // [rsp+70h] [rbp-11h] BYREF
  struct CRenderDataInstruction *v79; // [rsp+78h] [rbp-9h] BYREF
  struct IWICBitmap *v80; // [rsp+80h] [rbp-1h] BYREF
  struct CRenderDataInstruction *v81; // [rsp+88h] [rbp+7h] BYREF
  HBRUSH v82; // [rsp+90h] [rbp+Fh] BYREF
  HGDIOBJ h; // [rsp+98h] [rbp+17h]
  RECT rc; // [rsp+A0h] [rbp+1Fh] BYREF

  v2 = 0LL;
  *(_QWORD *)&rc.left = 0LL;
  v3 = 0LL;
  v79 = 0LL;
  v4 = 0LL;
  v77 = 0LL;
  v5 = *((_BYTE *)this + 432) == 0;
  v6 = 0LL;
  v75 = 0LL;
  CompatibleDC = 0LL;
  v78 = 0LL;
  v76 = 0LL;
  v82 = 0LL;
  v74 = 0LL;
  h = 0LL;
  v80 = 0LL;
  v73 = 0LL;
  v81 = 0LL;
  if ( v5 )
  {
    v24 = CRenderDataVisual::ClearInstructions(this);
    v9 = v24;
    if ( v24 >= 0 )
    {
      v70 = (CBaseObject *)*((_QWORD *)this + 42);
      if ( !v70 )
      {
        goto LABEL_30;
      }
      CBaseObject::Release(v70);
      *((_QWORD *)this + 42) = 0LL;
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v24, 0x2F0u, 0LL);
    }
LABEL_16:
    if ( v2 )
    {
      CBaseObject::Release(v2);
      goto LABEL_18;
    }
    goto LABEL_30;
  }
  v8 = CThumbnailVisual::EnsureSecondaryWindowRepresentation(this, 0LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x263u, 0LL);
    goto LABEL_30;
  }
  if ( *((_QWORD *)this + 43) )
  {
    if ( CThumbnailVisual::_HasBorder(this) )
    {
      v26 = CRenderDataVisual::ClearInstructions(v10);
      v9 = v26;
      if ( v26 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v26, 0x282u, 0LL);
        goto LABEL_30;
      }
    }
  }
  else
  {
    v20 = *((_QWORD *)this + 42);
    *((_BYTE *)this + 434) = 0;
    Brush = CSecondaryWindowRepresentation::GetBrush(
              v20,
              (__int64)this + 344,
              (struct CRectResourceProxy **)this + 44,
              (struct CRectResourceProxy **)this + 45,
              v71,
              (CBaseObject **)this + 46,
              (CMILRefCountBase **)this + 49,
              (CBaseObject **)this + 43);
    v9 = Brush;
    if ( Brush < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, Brush, 0x272u, 0LL);
      goto LABEL_30;
    }
    CThumbnailVisual::SetDirtyFlags(this, 0x4000);
    CThumbnailVisual::SetDirtyFlags(this, 4096);
    CThumbnailVisual::SetDirtyFlags(this, 0x40000);
    v22 = CRenderDataVisual::ClearInstructions(this);
    v9 = v22;
    if ( v22 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v22, 0x27Cu, 0LL);
      goto LABEL_30;
    }
  }
  if ( *((_DWORD *)this + 58) )
  {
LABEL_30:
    v17 = v74;
LABEL_31:
    v18 = v73;
    goto LABEL_32;
  }
  if ( !*((_QWORD *)this + 49) || (v11 = *((_QWORD *)this + 41)) == 0 || (*(_DWORD *)(v11 + 36) & 0x4000000) == 0 )
  {
    if ( !*((_QWORD *)this + 43) )
    {
      goto LABEL_30;
    }
    if ( !*((_QWORD *)this + 47) )
    {
      RectangleGeometryProxy = CCompositor::CreateRectangleGeometryProxy(
                                 *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                                 (CBaseGeometryProxy **)this + 47);
      v9 = RectangleGeometryProxy;
      if ( RectangleGeometryProxy < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, RectangleGeometryProxy, 0x2D3u, 0LL);
        goto LABEL_30;
      }
    }
    if ( CThumbnailVisual::_HasBorder(this) )
    {
      v25 = CThumbnailVisual::_AddBorderInstructions(v12);
      v9 = v25;
      if ( v25 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v25, 0x2D8u, 0LL);
        goto LABEL_30;
      }
    }
    if ( CThumbnailVisual::_IsImmersiveIconic(this) )
    {
      if ( !CThumbnailVisual::_HasBorder(this) )
      {
        v69 = CThumbnailAnimatedVisual::AddSolidBrushInstruction(
                v68,
                *((struct CRectangleGeometryProxy **)this + 47),
                0,
                1.0);
        v9 = v69;
        if ( v69 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v69, 0x2E1u, 0LL);
          goto LABEL_30;
        }
      }
    }
    v13 = CDrawGeometryInstruction::Create(
            *((struct CBaseLegacyMilBrushProxy **)this + 43),
            *((struct CBaseGeometryProxy **)this + 47),
            (struct CDrawGeometryInstruction **)&rc);
    v9 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x2E9u, 0LL);
      v2 = *(CBaseObject **)&rc.left;
    }
    else
    {
      v2 = *(CBaseObject **)&rc.left;
      v14 = CRenderDataVisual::AddInstruction(this, *(struct CRenderDataInstruction **)&rc.left);
      v9 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x2EBu, 0LL);
      }
    }
    goto LABEL_16;
  }
  IsImmersiveIconic = CThumbnailVisual::_IsImmersiveIconic(this);
  CVisual::SetBorderMode(this, 0);
  if ( !IsImmersiveIconic )
  {
    goto LABEL_115;
  }
  v28 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 41) + 24LL) + 200LL);
  CompatibleDC = CreateCompatibleDC(0LL);
  SetBkMode(CompatibleDC, 2);
  SetLastError(0);
  Bitmap = CreateBitmap(1, 1, 1u, 0x20u, 0LL);
  v74 = Bitmap;
  v17 = Bitmap;
  if ( !Bitmap )
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
    {
      v9 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v9 >= 0 )
    {
      v9 = -2003304445;
    }
    v72 = 669;
    goto LABEL_68;
  }
  h = SelectObject(CompatibleDC, Bitmap);
  SolidBrush = CreateSolidBrush(v28);
  v82 = SolidBrush;
  if ( !SolidBrush )
  {
    v9 = -2147024890;
    v72 = 672;
LABEL_68:
    v31 = v9;
LABEL_71:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v31, v72, 0LL);
    goto LABEL_31;
  }
  rc = (RECT)_mm_load_si128((const __m128i *)&_xmm);
  FillRect(CompatibleDC, &rc, SolidBrush);
  ScaleTransformProxy = (*(__int64 (__fastcall **)(_QWORD, HBITMAP, _QWORD, __int64, struct IWICBitmap **))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance + 30) + 168LL))(
                          *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 30),
                          v17,
                          0LL,
                          2LL,
                          &v80);
  v9 = ScaleTransformProxy;
  if ( ScaleTransformProxy < 0 )
  {
    v72 = 676;
    goto LABEL_70;
  }
  ScaleTransformProxy = CBitmapSource::Create(v80, v34, &v73);
  v9 = ScaleTransformProxy;
  if ( ScaleTransformProxy < 0 )
  {
    v72 = 678;
    goto LABEL_70;
  }
  v18 = v73;
  v35 = CDrawBitmapInstruction::Create(*((struct CBaseImageProxy **)v73 + 2), &v81);
  v9 = v35;
  if ( v35 >= 0 )
  {
    v36 = (CScaleTransformProxy **)((char *)this + 416);
    if ( *((_QWORD *)this + 52)
      || (ScaleTransformProxy = CCompositor::CreateScaleTransformProxy(
                                  *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                                  (CBaseTransformProxy **)this + 52),
          v9 = ScaleTransformProxy,
          ScaleTransformProxy >= 0) )
    {
      v37 = (_DWORD *)*((_QWORD *)this + 41);
      v38 = v37[13] - v37[11];
      v39 = v37[12] - v37[10];
      v40 = 0;
      if ( v38 >= 0 )
      {
        v40 = v38;
      }
      v41 = 0;
      if ( rc.bottom - rc.top >= 0 )
      {
        v41 = rc.bottom - rc.top;
      }
      v42 = _mm_cvtsi32_si128(v40 / v41);
      v43 = 0;
      *(_QWORD *)&v44 = *(_OWORD *)&_mm_cvtepi32_pd(v42);
      if ( v39 >= 0 )
      {
        v43 = v39;
      }
      v45 = 0;
      if ( rc.right - rc.left >= 0 )
      {
        v45 = rc.right - rc.left;
      }
      ScaleTransformProxy = CScaleTransformProxy::Update(*v36, (double)(v43 / v45), v44, 0.0);
      v9 = ScaleTransformProxy;
      if ( ScaleTransformProxy >= 0 )
      {
        v46 = CPushTransformInstruction::Create(*v36, &v78);
        v9 = v46;
        if ( v46 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v46, 0x2B2u, 0LL);
          v6 = v78;
        }
        else
        {
          v6 = v78;
          v47 = CRenderDataVisual::AddInstruction(this, v78);
          v9 = v47;
          if ( v47 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v47, 0x2B3u, 0LL);
          }
          else
          {
            v48 = CRenderDataVisual::AddInstruction(this, v81);
            v9 = v48;
            if ( v48 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v48, 0x2B4u, 0LL);
            }
            else
            {
              v49 = CPopInstruction::Create(&v76);
              v9 = v49;
              if ( v49 >= 0 )
              {
                v16 = v76;
                v50 = CRenderDataVisual::AddInstruction(this, v76);
                v9 = v50;
                if ( v50 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v50, 0x2B6u, 0LL);
                  goto LABEL_26;
                }
                v51 = (CTranslateTransformProxy **)((char *)this + 408);
                if ( !*((_QWORD *)this + 51) )
                {
                  TranslateTransformProxy = CCompositor::CreateTranslateTransformProxy(
                                              *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                                              (CBaseTransformProxy **)this + 51);
                  v9 = TranslateTransformProxy;
                  if ( TranslateTransformProxy < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, TranslateTransformProxy, 0x2BBu, 0LL);
                    goto LABEL_26;
                  }
                }
                v53 = (int)CSecondaryWindowRepresentation::GetIconicHeight(*((CSecondaryWindowRepresentation **)this + 42))
                    / 2;
                v56 = 0;
                if ( v54 >= 0 )
                {
                  v56 = v54;
                }
                v57 = (double)(v56 / 2 - v53);
                v58 = (int)CSecondaryWindowRepresentation::GetIconicWidth(v55) / 2;
                v60 = 0;
                if ( v59 >= 0 )
                {
                  v60 = v59;
                }
                v61 = CTranslateTransformProxy::Update(*v51, (double)(v60 / 2 - v58), v57);
                v9 = v61;
                if ( v61 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v61, 0x2BFu, 0LL);
                  goto LABEL_26;
                }
                v62 = CPushTransformInstruction::Create(*v51, &v77);
                v9 = v62;
                if ( v62 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v62, 0x2C0u, 0LL);
                  v4 = v77;
                  goto LABEL_105;
                }
                v4 = v77;
                v63 = CRenderDataVisual::AddInstruction(this, v77);
                v9 = v63;
                if ( v63 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v63, 0x2C1u, 0LL);
LABEL_105:
                  v15 = v75;
LABEL_21:
                  if ( v4 )
                  {
                    CBaseObject::Release(v4);
                  }
                  if ( v15 )
                  {
                    CBaseObject::Release(v15);
                  }
                  goto LABEL_25;
                }
LABEL_115:
                v64 = CDrawBitmapInstruction::Create(*((struct CBaseImageProxy **)this + 49), &v79);
                v9 = v64;
                if ( v64 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v64, 0x2C4u, 0LL);
                  v3 = v79;
                }
                else
                {
                  v3 = v79;
                  v65 = CRenderDataVisual::AddInstruction(this, v79);
                  v9 = v65;
                  if ( v65 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v65, 0x2C5u, 0LL);
                  }
                  else if ( v4 )
                  {
                    v66 = CPopInstruction::Create(&v75);
                    v9 = v66;
                    if ( v66 >= 0 )
                    {
                      v15 = v75;
                      v67 = CRenderDataVisual::AddInstruction(this, v75);
                      v9 = v67;
                      if ( v67 < 0 )
                      {
                        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v67, 0x2CAu, 0LL);
                      }
                      goto LABEL_19;
                    }
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v66, 0x2C9u, 0LL);
                  }
                }
LABEL_18:
                v15 = v75;
LABEL_19:
                if ( v3 )
                {
                  CBaseObject::Release(v3);
                }
                goto LABEL_21;
              }
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v49, 0x2B5u, 0LL);
            }
          }
        }
LABEL_25:
        v16 = v76;
LABEL_26:
        if ( v6 )
        {
          CBaseObject::Release(v6);
        }
        if ( v16 )
        {
          CBaseObject::Release(v16);
        }
        goto LABEL_30;
      }
      v72 = 689;
    }
    else
    {
      v72 = 683;
    }
LABEL_70:
    v31 = ScaleTransformProxy;
    goto LABEL_71;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v35, 0x2A7u, 0LL);
LABEL_32:
  if ( v80 )
  {
    ((void (__fastcall *)(struct IWICBitmap *))v80->lpVtbl->Release)(v80);
  }
  if ( v18 )
  {
    CBaseObject::Release(v18);
  }
  if ( v81 )
  {
    CBaseObject::Release(v81);
  }
  if ( CompatibleDC && h )
  {
    SelectObject(CompatibleDC, h);
  }
  if ( v17 )
  {
    ReleaseGDIObject<HRGN__ *>((void **)&v74);
  }
  if ( v82 )
  {
    ReleaseGDIObject<HRGN__ *>((void **)&v82);
  }
  if ( CompatibleDC )
  {
    DeleteDC(CompatibleDC);
  }
  return (unsigned int)v9;
}
