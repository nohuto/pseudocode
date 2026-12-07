/*
 * XREFs of ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ??$GetFirstNonNull@VCLegacyNonClientBackground@@VCSpriteVisual@@VCAccent@@VCSystemBackdropVisual@@@CTopLevelWindow@@AEAAPEAVCVisual@@PEAVCLegacyNonClientBackground@@PEAVCSpriteVisual@@PEAVCAccent@@PEAVCSystemBackdropVisual@@@Z
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?Create@CCanvasVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CDrawGeometryInstruction@@SAJPEAVCBaseLegacyMilBrushProxy@@PEAVCBaseGeometryProxy@@PEAPEAV1@@Z
 *     ?CreateCombinedGeometry@ResourceHelper@@SAJPEBVCBaseGeometryProxy@@0W4Enum@MilCombineMode@@PEAPEAVCCombinedGeometryProxy@@@Z
 *     ?CreateGeometryFromHRGN@ResourceHelper@@SAJPEAUHRGN__@@PEAPEAVCRgnGeometryProxy@@@Z
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJHHHHPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?CreateSolidColorLegacyMilBrushProxy@CCompositor@@QEAAJPEAPEAVCSolidColorLegacyMilBrushProxy@@@Z
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetInsetFromParent@CVisual@@QEAAXAEBU_MARGINS@@@Z
 *     ?Update@CSolidColorLegacyMilBrushProxy@@QEAAJNAEBU_D3DCOLORVALUE@@@Z
 *     ?UpdateColorizationColor@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateWindowScale@CTopLevelWindow@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTopLevelWindow::UpdateClientBlur(CTopLevelWindow *this)
{
  __int64 v1; // r9
  unsigned __int32 v3; // ebx
  CBaseObject *v4; // r13
  CBaseObject *v5; // r15
  CRenderDataVisual *v6; // rcx
  int v8; // r10d
  CBaseObject **v9; // r12
  int v10; // r8d
  int v11; // edx
  int v12; // eax
  int v13; // r8d
  int v14; // eax
  __int64 v15; // r9
  int v16; // r8d
  int v17; // eax
  int v18; // r8d
  signed __int32 RectangleGeometry; // eax
  CMILRefCountBase ****v20; // rsi
  __int64 v21; // r8
  CBaseObject *v22; // r14
  HRGN v23; // rcx
  __int64 v24; // r8
  signed __int32 v25; // eax
  signed __int32 v26; // eax
  __int64 v27; // r8
  signed __int32 CombinedGeometry; // eax
  struct CBaseGeometryProxy *v29; // r12
  struct CBaseLegacyMilBrushProxy **v30; // r14
  signed __int32 v31; // eax
  signed __int32 v32; // eax
  CBaseObject *v33; // rcx
  signed __int32 SolidColorLegacyMilBrushProxy; // eax
  signed __int32 updated; // eax
  float *v36; // rax
  CSolidColorLegacyMilBrushProxy *v37; // rcx
  signed __int32 v38; // eax
  __int64 v39; // rcx
  CMILRefCountBase ***FirstNon; // rax
  signed __int32 inserted; // eax
  const struct _MARGINS *v42; // rdx
  signed __int32 v43; // eax
  CBaseObject *v44; // [rsp+30h] [rbp-40h] BYREF
  struct CRenderDataInstruction *v45; // [rsp+38h] [rbp-38h] BYREF
  CBaseObject *v46; // [rsp+40h] [rbp-30h]
  HRGN hrgn; // [rsp+48h] [rbp-28h] BYREF
  struct _D3DCOLORVALUE v48; // [rsp+50h] [rbp-20h] BYREF

  v1 = *((_QWORD *)this + 89);
  v44 = 0LL;
  v3 = 0;
  v46 = 0LL;
  v4 = 0LL;
  v45 = 0LL;
  v5 = 0LL;
  if ( (*(_BYTE *)(v1 + 737) & 4) == 0 )
  {
    v6 = (CRenderDataVisual *)*((_QWORD *)this + 37);
    if ( v6 )
    {
      v43 = CRenderDataVisual::ClearInstructions(v6);
      v3 = v43;
      if ( v43 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v43, 0xF7Fu, 0LL);
      }
    }
    return v3;
  }
  if ( *(_QWORD *)(v1 + 424) )
  {
    v9 = (CBaseObject **)((char *)this + 560);
    v33 = (CBaseObject *)*((_QWORD *)this + 70);
    if ( v33 )
    {
      CBaseObject::Release(v33);
      *v9 = 0LL;
    }
  }
  else
  {
    v8 = *(_DWORD *)(v1 + 284);
    v9 = (CBaseObject **)((char *)this + 560);
    v10 = 0;
    v11 = *(_DWORD *)(v1 + 292);
    if ( *(_DWORD *)(v1 + 232) - *(_DWORD *)(v1 + 224) >= 0 )
    {
      v10 = *(_DWORD *)(v1 + 232) - *(_DWORD *)(v1 + 224);
    }
    v12 = 0;
    v13 = v10 - *(_DWORD *)(v1 + 296) - *(_DWORD *)(v1 + 280) - *(_DWORD *)(v1 + 276);
    if ( *(_DWORD *)(v1 + 228) - *(_DWORD *)(v1 + 220) >= 0 )
    {
      v12 = *(_DWORD *)(v1 + 228) - *(_DWORD *)(v1 + 220);
    }
    v14 = v12 - *(_DWORD *)(v1 + 288) - *(_DWORD *)(v1 + 272) - *(_DWORD *)(v1 + 268);
    v15 = 0LL;
    v16 = v13 - v11;
    if ( v16 >= 0 )
    {
      v15 = (unsigned int)v16;
    }
    v17 = v14 - v8;
    v18 = 0;
    if ( v17 >= 0 )
    {
      v18 = v17;
    }
    RectangleGeometry = ResourceHelper::CreateRectangleGeometry(
                          v8,
                          v11,
                          v18,
                          v15,
                          (struct CRectangleGeometryProxy **)this + 70);
    v3 = RectangleGeometry;
    if ( RectangleGeometry < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, RectangleGeometry, 0xF2Du, 0LL);
      return v3;
    }
  }
  v20 = (CMILRefCountBase ****)((char *)this + 296);
  if ( !*((_QWORD *)this + 37) )
  {
    v38 = CCanvasVisual::Create((CBaseObject ***)this + 37);
    v3 = v38;
    if ( v38 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v38, 0xF38u, 0LL);
      return v3;
    }
    FirstNon = (CMILRefCountBase ***)CTopLevelWindow::GetFirstNonNull<CLegacyNonClientBackground,CSpriteVisual,CAccent,CSystemBackdropVisual>(
                                       v39,
                                       *((_QWORD *)this + 34),
                                       *((_QWORD *)this + 36),
                                       *((_QWORD *)this + 32),
                                       *((_QWORD *)this + 35));
    inserted = CContainerVisual::InsertChildAfter(*((CContainerVisual **)this + 31), *v20, FirstNon);
    v3 = inserted;
    if ( inserted < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0xF3Bu, 0LL);
      return v3;
    }
    v42 = (const struct _MARGINS *)*((_QWORD *)this + 69);
    if ( v42 )
    {
      CVisual::SetInsetFromParent((struct _MARGINS *)*v20, v42 + 5);
    }
    CTopLevelWindow::UpdateWindowScale(this);
  }
  if ( !*((_DWORD *)*v20 + 58) )
  {
    v21 = *((_QWORD *)this + 89);
    v22 = *(CBaseObject **)(v21 + 424);
    if ( !v22 )
    {
      v22 = *v9;
    }
    v23 = 0LL;
    hrgn = 0LL;
    v24 = *(_QWORD *)(v21 + 24);
    if ( v24 )
    {
      v25 = (*(__int64 (__fastcall **)(__int64, HRGN *))(*(_QWORD *)v24 + 312LL))(v24, &hrgn);
      v3 = v25;
      if ( v25 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v25, 0xF4Cu, 0LL);
        return v3;
      }
      v23 = hrgn;
    }
    else
    {
      v3 = 0;
    }
    if ( v23 )
    {
      *(_QWORD *)&v48.r = 0LL;
      v26 = ResourceHelper::CreateGeometryFromHRGN(v23, &v44);
      v3 = v26;
      if ( v26 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v26, 0xF53u, 0LL);
        v4 = v44;
        goto LABEL_31;
      }
      v4 = v44;
      CombinedGeometry = ResourceHelper::CreateCombinedGeometry(
                           (__int64)v44,
                           (__int64)v22,
                           v27,
                           (CMILRefCountBase **)&v48);
      v3 = CombinedGeometry;
      if ( CombinedGeometry < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, CombinedGeometry, 0xF5Cu, 0LL);
        goto LABEL_31;
      }
      v29 = *(struct CBaseGeometryProxy **)&v48.r;
      v46 = *(CBaseObject **)&v48.r;
    }
    else
    {
      v46 = v22;
      v29 = v22;
      if ( v22 )
      {
        CMILRefCountBase::AddRef(v22);
      }
    }
    v30 = (struct CBaseLegacyMilBrushProxy **)((char *)this + 744);
    if ( *((_QWORD *)this + 93) )
    {
      goto LABEL_26;
    }
    SolidColorLegacyMilBrushProxy = CCompositor::CreateSolidColorLegacyMilBrushProxy(
                                      *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                                      (CBaseTransformProxy **)this + 93);
    v3 = SolidColorLegacyMilBrushProxy;
    if ( SolidColorLegacyMilBrushProxy < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, SolidColorLegacyMilBrushProxy, 0xF68u, 0LL);
    }
    else
    {
      updated = CTopLevelWindow::UpdateColorizationColor(this);
      v3 = updated;
      if ( updated >= 0 )
      {
        v36 = (float *)*((_QWORD *)this + 71);
        v37 = *v30;
        v48.r = v36[4] * v36[8];
        v48.g = v36[5] * v36[8];
        v48.b = v36[6] * v36[8];
        v48.a = v36[7];
        CSolidColorLegacyMilBrushProxy::Update(v37, 1.0, &v48);
LABEL_26:
        if ( !*((_DWORD *)*v20 + 58) )
        {
          v31 = CDrawGeometryInstruction::Create(*v30, v29, &v45);
          v3 = v31;
          if ( v31 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v31, 0xF75u, 0LL);
            v5 = v45;
          }
          else
          {
            v5 = v45;
            v32 = CRenderDataVisual::AddInstruction((CRenderDataVisual *)*v20, v45);
            v3 = v32;
            if ( v32 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v32, 0xF77u, 0LL);
            }
          }
        }
        goto LABEL_31;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0xF6Au, 0LL);
    }
LABEL_31:
    if ( v4 )
    {
      CBaseObject::Release(v4);
    }
    if ( v46 )
    {
      CBaseObject::Release(v46);
    }
    if ( v5 )
    {
      CBaseObject::Release(v5);
    }
  }
  return v3;
}
