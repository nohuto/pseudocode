/*
 * XREFs of ?CreateBrushForCVI@CSecondaryWindowRepresentation@@QEAAJW4Enum@MilStretch@@PEAVCCachedVisualImageProxy@@PEAVCRectResourceProxy@@PEAVCDoubleResourceProxy@@PEAPEAVCImageLegacyMilBrushProxy@@@Z
 * Callers:
 *     ?GetBrush@CSecondaryWindowRepresentation@@QEAAJW4Enum@MilStretch@@PEAPEAVCRectResourceProxy@@1PEAPEAVCDoubleResourceProxy@@PEAPEAVCSizeResourceProxy@@PEAPEAVCCachedVisualImageProxy@@PEAPEAVCImageLegacyMilBrushProxy@@@Z
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?CreateImageLegacyMilBrushProxy@CCompositor@@QEAAJPEAPEAVCImageLegacyMilBrushProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Update@CImageLegacyMilBrushProxy@@QEAAJNAEBUD2D_RECT_F@@0PEBVCDoubleResourceProxy@@W4Enum@MilBrushMappingMode@@2PEBVCRectResourceProxy@@3W44MilStretch@@W44MilTileMode@@W44MilHorizontalAlignment@@W44MilVerticalAlignment@@PEBVCBaseImageProxy@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CSecondaryWindowRepresentation::CreateBrushForCVI(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        CBaseObject **a6)
{
  __int64 v8; // rcx
  signed __int32 v9; // eax
  __int64 v10; // rdx
  CMILRefCountBase *v11; // rbx
  unsigned __int32 v12; // edi
  unsigned int v13; // eax
  __int128 v14; // xmm0
  signed __int32 v15; // eax
  __int64 v17; // [rsp+50h] [rbp-78h]
  CMILRefCountBase *v18; // [rsp+70h] [rbp-58h] BYREF
  __int128 v19; // [rsp+78h] [rbp-50h] BYREF
  __int128 v20; // [rsp+88h] [rbp-40h] BYREF

  v18 = 0LL;
  v8 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
  v19 = 0LL;
  v9 = CCompositor::CreateImageLegacyMilBrushProxy(v8, &v18);
  v11 = v18;
  v12 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x44Fu, 0LL);
LABEL_6:
    if ( v11 )
    {
      CBaseObject::Release(v11);
    }
    return v12;
  }
  if ( a4 )
  {
    v13 = 0;
    v14 = 0LL;
  }
  else
  {
    v14 = _xmm;
    v13 = 1;
  }
  v19 = v14;
  v20 = _xmm;
  v15 = CImageLegacyMilBrushProxy::Update(
          (__int64)v18,
          v10,
          (__int64)&v19,
          (__int64)&v20,
          a5,
          v13,
          1,
          a4,
          0LL,
          2,
          v17,
          0,
          0,
          a3);
  v12 = v15;
  if ( v15 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x47Cu, 0LL);
    goto LABEL_6;
  }
  if ( *a6 )
  {
    CBaseObject::Release(*a6);
  }
  *a6 = v11;
  if ( v11 )
  {
    CMILRefCountBase::AddRef(v11);
    goto LABEL_6;
  }
  return v12;
}
