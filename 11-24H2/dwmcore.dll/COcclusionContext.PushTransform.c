/*
 * XREFs of ?PushTransform@COcclusionContext@@UEAAJPEAVCTransform@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMatrix@CTransform3D@@QEAAAEBVCMILMatrix@@PEBUD2D_SIZE_F@@@Z
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushTransformInternal@COcclusionContext@@AEAAJPEAVCTransform@@@Z
 */

__int64 __fastcall COcclusionContext::PushTransform(
        COcclusionContext *this,
        struct CTransform *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int32 v4; // edi
  CMILMatrix *Matrix; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  signed __int32 v11; // eax

  v4 = 0;
  if ( !*((_DWORD *)this + 418)
    && a2
    && (Matrix = CTransform3D::GetMatrix(a2, 0LL, a3, a4), CMILMatrix::Is2DAxisAlignedPreserving(Matrix)) )
  {
    v11 = COcclusionContext::PushTransformInternal(this, a2, v9, v10);
    v4 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x4EDu, 0LL);
    }
  }
  else
  {
    ++*((_DWORD *)this + 418);
  }
  return v4;
}
