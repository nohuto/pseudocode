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

__int64 __fastcall COcclusionContext::PushTransform(COcclusionContext *this, struct CTransform *a2)
{
  unsigned __int32 v2; // edi
  CMILMatrix *Matrix; // rax
  signed __int32 v7; // eax

  v2 = 0;
  if ( !*((_DWORD *)this + 418)
    && a2
    && (Matrix = CTransform3D::GetMatrix(a2, 0LL), CMILMatrix::Is2DAxisAlignedPreserving(Matrix)) )
  {
    v7 = COcclusionContext::PushTransformInternal(this, a2);
    v2 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x4EDu, 0LL);
    }
  }
  else
  {
    ++*((_DWORD *)this + 418);
  }
  return v2;
}
