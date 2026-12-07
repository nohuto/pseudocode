/*
 * XREFs of ?ValidateVisual@CTransitionWindowSnapshot@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?Create@CDrawGeometryInstruction@@SAJPEAVCBaseLegacyMilBrushProxy@@PEAVCBaseGeometryProxy@@PEAPEAV1@@Z
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJHHHHPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?ValidateVisual@CRenderDataVisual@@UEAAJXZ
 */

__int64 __fastcall CTransitionWindowSnapshot::ValidateVisual(CTransitionWindowSnapshot *this, __int64 a2, __int64 a3)
{
  CBaseObject *v3; // rsi
  bool v5; // zf
  struct CRectangleGeometryProxy **v6; // rsi
  int v7; // edx
  __int64 v8; // r9
  int v9; // eax
  int v10; // r8d
  int v11; // ecx
  int v12; // r8d
  int v13; // eax
  signed __int32 RectangleGeometry; // eax
  unsigned __int32 v15; // ebx
  signed __int32 v16; // eax
  signed __int32 v17; // eax
  signed __int32 v19; // eax
  struct CRenderDataInstruction *v20; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v5 = (*((_DWORD *)this + 8) & 0x1000) == 0;
  v20 = 0LL;
  if ( v5 )
  {
LABEL_15:
    v19 = CRenderDataVisual::ValidateVisual(this, a2, a3);
    v15 = v19;
    if ( v19 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v19, 0xAAu, 0LL);
    }
    goto LABEL_11;
  }
  if ( *((_DWORD *)this + 58) )
  {
LABEL_14:
    *((_DWORD *)this + 8) &= ~0x1000u;
    goto LABEL_15;
  }
  v6 = (struct CRectangleGeometryProxy **)((char *)this + 264);
  v7 = *((_DWORD *)this + 75);
  v8 = 0LL;
  v9 = *((_DWORD *)this + 76);
  v10 = *((_DWORD *)this + 77) - v7;
  v11 = *((_DWORD *)this + 74);
  if ( v10 >= 0 )
  {
    v8 = (unsigned int)v10;
  }
  v12 = 0;
  v13 = v9 - v11;
  if ( v13 >= 0 )
  {
    v12 = v13;
  }
  RectangleGeometry = ResourceHelper::CreateRectangleGeometry(v11, v7, v12, v8, v6);
  v15 = RectangleGeometry;
  if ( RectangleGeometry < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, RectangleGeometry, 0xA2u, 0LL);
    return v15;
  }
  v16 = CDrawGeometryInstruction::Create(*((struct CBaseLegacyMilBrushProxy **)this + 32), *v6, &v20);
  v15 = v16;
  if ( v16 >= 0 )
  {
    v3 = v20;
    v17 = CRenderDataVisual::AddInstruction(this, v20);
    v15 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0xA4u, 0LL);
      goto LABEL_11;
    }
    goto LABEL_14;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0xA3u, 0LL);
  v3 = v20;
LABEL_11:
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  return v15;
}
