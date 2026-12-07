/*
 * XREFs of ?PushClipInternal@COcclusionContext@@AEAAJPEBUD2D_SIZE_F@@PEAVCGeometry@@AEBVCMILMatrix@@@Z
 * Callers:
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??1CShapePtr@@QEAA@XZ
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Push@?$CWatermarkStack@W4StackStateType@COcclusionContext@@$0EA@$01$09@@QEAAJAEBW4StackStateType@COcclusionContext@@@Z
 *     ?Push@CBaseClipStack@@IEAAJAEBUD2D_RECT_F@@@Z
 *     ?Push@COccluderClipStack@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCShapePtr@@AEBVCMILMatrix@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COcclusionContext::PushClipInternal(
        const void **this,
        const struct D2D_SIZE_F *a2,
        CShape **a3,
        const struct CMILMatrix *a4)
{
  int ShapeData; // eax
  unsigned int v7; // ebx
  int v8; // esi
  signed __int32 v9; // eax
  DWORD v10; // r9d
  unsigned int v12; // [rsp+20h] [rbp-40h]
  int v13; // [rsp+30h] [rbp-30h] BYREF
  CShape *v14; // [rsp+38h] [rbp-28h] BYREF
  char v15; // [rsp+40h] [rbp-20h]
  struct D2D_RECT_F v16; // [rsp+48h] [rbp-18h] BYREF

  v14 = 0LL;
  v15 = 0;
  v16 = 0LL;
  ShapeData = CGeometry::GetShapeData(a3, a2, &v14);
  v7 = ShapeData;
  if ( ShapeData < 0 )
  {
    v12 = 1306;
    goto LABEL_9;
  }
  v8 = -2003304309;
  if ( !v14
    || (v9 = (*(__int64 (__fastcall **)(CShape *, struct D2D_RECT_F *, _QWORD))(*(_QWORD *)v14 + 48LL))(v14, &v16, 0LL),
        v8 = v9,
        v7 = v9,
        v9 >= 0) )
  {
    v7 = v8;
    if ( v8 < 0 )
    {
      goto LABEL_5;
    }
    CMILMatrix::Transform2DBoundsHelper<0>((__int64)a4, &v16, &v16.left);
    ShapeData = CBaseClipStack::Push(this + 15, &v16);
    v7 = ShapeData;
    if ( ShapeData < 0 )
    {
      v12 = 1312;
    }
    else
    {
      ShapeData = COccluderClipStack::Push(this + 18, (__int64)&v16, &v14, a4);
      v7 = ShapeData;
      if ( ShapeData < 0 )
      {
        v12 = 1317;
      }
      else
      {
        v13 = 0;
        ShapeData = CWatermarkStack<enum COcclusionContext::StackStateType,64,2,10>::Push((__int64)(this + 162), &v13);
        v7 = ShapeData;
        if ( ShapeData >= 0 )
        {
          goto LABEL_7;
        }
        v12 = 1319;
      }
    }
LABEL_9:
    v10 = ShapeData;
    goto LABEL_6;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x137u, 0LL);
LABEL_5:
  v10 = v8;
  v12 = 1310;
LABEL_6:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, v12, 0LL);
LABEL_7:
  CShapePtr::~CShapePtr((CShapePtr *)&v14);
  return v7;
}
