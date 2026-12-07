/*
 * XREFs of ?UpdateOwnedWindowVisualTreeRootVisual@CSecondaryWindowRepresentation@@AEAAJXZ
 * Callers:
 *     ?SnapshotIfStatic@CSecondaryWindowRepresentation@@QEAAXPEAVCCachedVisualImageProxy@@PEAVCImageLegacyMilBrushProxy@@PEBUD2D_POINTANDSIZE_L@@@Z
 *     ?Validate@CSecondaryWindowRepresentation@@QEAAJXZ
 * Callees:
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?Create@CDrawGeometryInstruction@@SAJPEAVCBaseLegacyMilBrushProxy@@PEAVCBaseGeometryProxy@@PEAPEAV1@@Z
 *     ?Create@CDrawVisualTreeInstruction@@SAJPEAVCVisual@@PEAPEAV1@@Z
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJHHHHPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?GetRepresentationWindowData@CWindowRepresentation@@QEBAPEAVCWindowData@@XZ
 *     ?GetRootVisualNoAddRef@CTopLevelWindow@@QEAAPEAVCVisual@@W4TLWRootVisualType@@@Z
 *     ?GetTLWRootVisualType@CSecondaryWindowRepresentation@@AEAA?AW4TLWRootVisualType@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CSecondaryWindowRepresentation::UpdateOwnedWindowVisualTreeRootVisual(
        CSecondaryWindowRepresentation *this)
{
  unsigned __int32 v1; // ebx
  CBaseObject *v2; // rbp
  CBaseObject *v3; // rsi
  CRenderDataVisual *v5; // rcx
  int TLWRootVisualType; // eax
  _QWORD *v8; // r8
  struct CVisual *RootVisualNoAddRef; // rax
  signed __int32 v10; // eax
  signed __int32 v11; // eax
  signed __int32 v12; // eax
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  struct CRenderDataInstruction *v15; // [rsp+50h] [rbp+8h] BYREF
  struct CRenderDataInstruction *v16; // [rsp+58h] [rbp+10h] BYREF
  struct CBaseGeometryProxy *v17; // [rsp+60h] [rbp+18h] BYREF

  v1 = 0;
  v2 = 0LL;
  v15 = 0LL;
  v3 = 0LL;
  v16 = 0LL;
  v5 = (CRenderDataVisual *)*((_QWORD *)this + 7);
  v17 = 0LL;
  if ( !v5 )
  {
    return v1;
  }
  CRenderDataVisual::ClearInstructions(v5);
  if ( *((_QWORD *)this + 48) )
  {
    v12 = ResourceHelper::CreateRectangleGeometry(
            *((_DWORD *)this + 98),
            *((_DWORD *)this + 99),
            *((_DWORD *)this + 100),
            *((unsigned int *)this + 101),
            &v17);
    v1 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0xF1u, 0LL);
      v3 = v17;
LABEL_10:
      if ( v3 )
      {
        CBaseObject::Release(v3);
      }
      return v1;
    }
    v3 = v17;
    v13 = CDrawGeometryInstruction::Create(*((struct CBaseLegacyMilBrushProxy **)this + 48), v17, &v16);
    v1 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0xF5u, 0LL);
      v2 = v16;
    }
    else
    {
      v2 = v16;
      v14 = CRenderDataVisual::AddInstruction(*((CRenderDataVisual **)this + 7), v16);
      v1 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0xF7u, 0LL);
      }
    }
LABEL_8:
    if ( v2 )
    {
      CBaseObject::Release(v2);
    }
    goto LABEL_10;
  }
  if ( *((_QWORD *)CWindowRepresentation::GetRepresentationWindowData((CSecondaryWindowRepresentation *)((char *)this + 64))
       + 55) )
  {
    TLWRootVisualType = CSecondaryWindowRepresentation::GetTLWRootVisualType((__int64)this);
    RootVisualNoAddRef = (struct CVisual *)CTopLevelWindow::GetRootVisualNoAddRef(v8, TLWRootVisualType);
    v10 = CDrawVisualTreeInstruction::Create(RootVisualNoAddRef, &v15);
    v1 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x100u, 0LL);
    }
    else
    {
      v11 = CRenderDataVisual::AddInstruction(*((CRenderDataVisual **)this + 7), v15);
      v1 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x103u, 0LL);
      }
    }
    if ( v15 )
    {
      CBaseObject::Release(v15);
      goto LABEL_8;
    }
  }
  return v1;
}
