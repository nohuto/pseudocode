/*
 * XREFs of ?PushTransformInternal@COcclusionContext@@AEAAJPEAVCTransform@@@Z
 * Callers:
 *     ?PushTransform@COcclusionContext@@UEAAJPEAVCTransform@@@Z
 * Callees:
 *     ?GetMatrix@CTransform3D@@QEAAAEBVCMILMatrix@@PEBUD2D_SIZE_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Push@?$CWatermarkStack@W4StackStateType@COcclusionContext@@$0EA@$01$09@@QEAAJAEBW4StackStateType@COcclusionContext@@@Z
 *     ?Push@CMatrixStack@@QEAAJPEBVCMILMatrix@@_N@Z
 */

__int64 __fastcall COcclusionContext::PushTransformInternal(
        COcclusionContext *this,
        struct CTransform *a2,
        __int64 a3,
        __int64 a4)
{
  const struct CMILMatrix *Matrix; // rax
  signed __int32 v6; // eax
  unsigned __int32 v7; // ebx
  signed __int32 v8; // eax
  int v10; // [rsp+40h] [rbp+8h] BYREF

  Matrix = CTransform3D::GetMatrix(a2, 0LL, a3, a4);
  v6 = CMatrixStack::Push((COcclusionContext *)((char *)this + 32), Matrix, 1);
  v7 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x5E3u, 0LL);
  }
  else
  {
    v10 = 1;
    v8 = CWatermarkStack<enum COcclusionContext::StackStateType,64,2,10>::Push((__int64)this + 1712, &v10);
    v7 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x5E4u, 0LL);
    }
  }
  return v7;
}
