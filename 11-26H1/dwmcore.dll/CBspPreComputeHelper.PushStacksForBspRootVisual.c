/*
 * XREFs of ?PushStacksForBspRootVisual@CBspPreComputeHelper@@AEAAJPEBVCVisualTree@@PEAVCVisual@@@Z
 * Callers:
 *     ?PreComputePreSubgraph@CBspPreComputeHelper@@QEAAJPEBVCVisualTree@@PEAVCVisual@@PEBV3@@Z
 * Callees:
 *     ?CalcTransform@CVisual@@QEBAXPEBVCVisualTree@@PEBVCMILMatrix@@PEA_NPEAV3@3@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Push@?$CWatermarkStack@_N$0EA@$01$09@@QEAAJAEB_N@Z
 *     ?Push@?$CWatermarkStack@M$0EA@$01$09@@QEAAJAEBM@Z
 *     ?Push@?$CWatermarkStack@PEAVCBspNode@@$0EA@$01$09@@QEAAJAEBQEAVCBspNode@@@Z
 *     ?Push@?$CWatermarkStack@PEAVCVisual@@$0EA@$01$09@@QEAAJAEBQEAVCVisual@@@Z
 *     ?Push@?$CWatermarkStack@W4Enum@MilBackfaceVisibility@@$0EA@$01$09@@QEAAJAEBW4Enum@MilBackfaceVisibility@@@Z
 *     ?Push@?$CWatermarkStack@W4Enum@MilBitmapBorderMode@@$0EA@$01$09@@QEAAJAEBW4Enum@MilBitmapBorderMode@@@Z
 *     ?Push@?$CWatermarkStack@W4Enum@MilBitmapInterpolationMode@@$0EA@$01$09@@QEAAJAEBW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?Push@?$CWatermarkStack@W4Enum@MilCompositingMode@@$0EA@$01$09@@QEAAJAEBW4Enum@MilCompositingMode@@@Z
 *     ?Push@CMatrixStack@@QEAAJPEBVCMILMatrix@@_N@Z
 */

__int64 __fastcall CBspPreComputeHelper::PushStacksForBspRootVisual(
        CBspPreComputeHelper *this,
        CVisual **a2,
        struct CVisual *a3)
{
  signed __int32 v4; // eax
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int32 v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  signed __int32 v10; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v14; // [rsp+20h] [rbp-60h]
  _BYTE v15[64]; // [rsp+30h] [rbp-50h] BYREF
  int v16; // [rsp+70h] [rbp-10h]
  __int64 v17; // [rsp+A0h] [rbp+20h] BYREF
  struct CVisual *v18; // [rsp+B0h] [rbp+30h] BYREF

  v18 = a3;
  v16 = 0;
  LOBYTE(v17) = 0;
  CVisual::CalcTransform(a3, a2, 0LL, (bool *)&v17, (struct CMILMatrix *)v15, 0LL);
  v4 = CMatrixStack::Push((CBspPreComputeHelper *)((char *)this + 48), (const struct CMILMatrix *)v15, 0);
  v7 = v4;
  if ( v4 < 0 )
  {
    v14 = 106;
    goto LABEL_14;
  }
  v17 = 0LL;
  v4 = CWatermarkStack<CBspNode *,64,2,10>::Push((__int64)this, &v17, v5, v6);
  v7 = v4;
  if ( v4 < 0 )
  {
    v14 = 111;
LABEL_14:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, v14, 0LL);
    return v7;
  }
  v10 = CWatermarkStack<CVisual *,64,2,10>::Push((__int64)this + 24, &v18, v8, v9);
  v7 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x72u, 0LL);
    return v7;
  }
  v4 = CMatrixStack::Push(
         (CBspPreComputeHelper *)((char *)this + 72),
         (const struct CMILMatrix *)&CMILMatrix::Identity,
         0);
  v7 = v4;
  if ( v4 < 0 )
  {
    v14 = 117;
    goto LABEL_14;
  }
  LODWORD(v17) = -1;
  v4 = CWatermarkStack<enum MilBackfaceVisibility::Enum,64,2,10>::Push((__int64)this + 96, &v17, v11, v12);
  v7 = v4;
  if ( v4 < 0 )
  {
    v14 = 120;
    goto LABEL_14;
  }
  LODWORD(v17) = -1;
  v4 = CWatermarkStack<enum MilBitmapInterpolationMode::Enum,64,2,10>::Push((__int64)this + 120, &v17);
  v7 = v4;
  if ( v4 < 0 )
  {
    v14 = 123;
    goto LABEL_14;
  }
  LODWORD(v17) = -1;
  v4 = CWatermarkStack<enum MilBitmapBorderMode::Enum,64,2,10>::Push((__int64)this + 144, &v17);
  v7 = v4;
  if ( v4 < 0 )
  {
    v14 = 126;
    goto LABEL_14;
  }
  LODWORD(v17) = 5;
  v4 = CWatermarkStack<enum MilCompositingMode::Enum,64,2,10>::Push((__int64)this + 168, &v17);
  v7 = v4;
  if ( v4 < 0 )
  {
    v14 = 129;
    goto LABEL_14;
  }
  LODWORD(v17) = 1065353216;
  v4 = CWatermarkStack<float,64,2,10>::Push((__int64)this + 192, &v17);
  v7 = v4;
  if ( v4 < 0 )
  {
    v14 = 132;
    goto LABEL_14;
  }
  LOBYTE(v17) = 0;
  v4 = CWatermarkStack<bool,64,2,10>::Push((__int64)this + 216, &v17);
  v7 = v4;
  if ( v4 < 0 )
  {
    v14 = 135;
    goto LABEL_14;
  }
  v4 = CWatermarkStack<enum MilBitmapInterpolationMode::Enum,64,2,10>::Push((__int64)this + 240, (_DWORD *)this + 66);
  v7 = v4;
  if ( v4 < 0 )
  {
    v14 = 138;
    goto LABEL_14;
  }
  return v7;
}
