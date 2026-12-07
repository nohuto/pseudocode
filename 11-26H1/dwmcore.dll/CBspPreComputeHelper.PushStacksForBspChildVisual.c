/*
 * XREFs of ?PushStacksForBspChildVisual@CBspPreComputeHelper@@AEAAJPEBVCVisualTree@@PEAVCVisual@@@Z
 * Callers:
 *     ?PreComputePreSubgraph@CBspPreComputeHelper@@QEAAJPEBVCVisualTree@@PEAVCVisual@@PEBV3@@Z
 * Callees:
 *     ?GetOpacityInternal@CVisual@@QEBAMXZ
 *     ?GetTopByReference@?$CWatermarkStack@W4Enum@MilBackfaceVisibility@@$0EA@$01$09@@QEBAPEBW4Enum@MilBackfaceVisibility@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Push@?$CWatermarkStack@_N$0EA@$01$09@@QEAAJAEB_N@Z
 *     ?Push@?$CWatermarkStack@M$0EA@$01$09@@QEAAJAEBM@Z
 *     ?Push@?$CWatermarkStack@W4Enum@MilBackfaceVisibility@@$0EA@$01$09@@QEAAJAEBW4Enum@MilBackfaceVisibility@@@Z
 *     ?Push@?$CWatermarkStack@W4Enum@MilBitmapBorderMode@@$0EA@$01$09@@QEAAJAEBW4Enum@MilBitmapBorderMode@@@Z
 *     ?Push@?$CWatermarkStack@W4Enum@MilBitmapInterpolationMode@@$0EA@$01$09@@QEAAJAEBW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?Push@?$CWatermarkStack@W4Enum@MilCompositingMode@@$0EA@$01$09@@QEAAJAEBW4Enum@MilCompositingMode@@@Z
 *     ?PushTransformForChildVisual@CBspPreComputeHelper@@AEAAJPEBVCVisualTree@@PEAVCVisual@@@Z
 */

__int64 __fastcall CBspPreComputeHelper::PushStacksForBspChildVisual(
        CBspPreComputeHelper *this,
        CVisual **a2,
        const struct CVisual **a3)
{
  __int64 v5; // r8
  __int64 v6; // r9
  _DWORD *v7; // r14
  _DWORD *v8; // r15
  float OpacityInternal; // xmm0_4
  signed __int32 v10; // eax
  unsigned __int32 v11; // ebx
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  signed __int32 v15; // eax
  signed __int32 v16; // eax
  __int64 v17; // rcx
  signed __int32 v18; // eax
  signed __int32 v19; // eax
  int v20; // [rsp+60h] [rbp+30h] BYREF

  CBspPreComputeHelper::PushTransformForChildVisual(this, a2, a3);
  v7 = a3 + 12;
  v8 = a3 + 12;
  if ( ((_DWORD)a3[12] & 0x10000000) != 0 )
  {
    v20 = *((int *)a3 + 52);
    v13 = CWatermarkStack<enum MilBackfaceVisibility::Enum,64,2,10>::Push((__int64)this + 96, &v20, v5, v6);
    v11 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x9Du, 0LL);
      return v11;
    }
    v8 = a3 + 12;
  }
  if ( (*v7 & 0x1000000) != 0
    && (v20 = (int)(*v7 << 9) >> 28,
        v14 = CWatermarkStack<enum MilBitmapInterpolationMode::Enum,64,2,10>::Push((__int64)this + 120, &v20),
        v11 = v14,
        v14 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0xA3u, 0LL);
  }
  else if ( (*v7 & 0x2000000) != 0
         && (v20 = *((int *)a3 + 49),
             v15 = CWatermarkStack<enum MilBitmapBorderMode::Enum,64,2,10>::Push((__int64)this + 144, &v20),
             v11 = v15,
             v15 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0xA9u, 0LL);
  }
  else if ( (*v8 & 0x4000000) != 0
         && (v20 = *((int *)a3 + 50),
             v16 = CWatermarkStack<enum MilCompositingMode::Enum,64,2,10>::Push((__int64)this + 168, &v20),
             v11 = v16,
             v16 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0xAFu, 0LL);
  }
  else
  {
    OpacityInternal = CVisual::GetOpacityInternal((CVisual *)a3);
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(OpacityInternal - 1.0) & _xmm) < 0.0000011920929
      || (*(float *)&v20 = fminf(1.0, fmaxf(OpacityInternal, 0.0))
                         * *(float *)CWatermarkStack<enum MilBackfaceVisibility::Enum,64,2,10>::GetTopByReference((__int64)this + 192),
          v18 = CWatermarkStack<float,64,2,10>::Push(v17, &v20),
          v11 = v18,
          v18 >= 0) )
    {
      if ( (*((_BYTE *)a3 + 101) & 8) != 0
        && (LOBYTE(v20) = 1, v19 = CWatermarkStack<bool,64,2,10>::Push((__int64)this + 216, &v20), v11 = v19, v19 < 0) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0xBEu, 0LL);
      }
      else
      {
        v10 = CWatermarkStack<enum MilBitmapInterpolationMode::Enum,64,2,10>::Push(
                (__int64)this + 240,
                (_DWORD *)this + 66);
        v11 = v10;
        if ( v10 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0xC2u, 0LL);
        }
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0xB8u, 0LL);
    }
  }
  return v11;
}
