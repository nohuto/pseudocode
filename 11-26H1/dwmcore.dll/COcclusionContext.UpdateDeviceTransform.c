/*
 * XREFs of ?UpdateDeviceTransform@COcclusionContext@@QEBAJAEBVCMILMatrix@@@Z
 * Callers:
 *     ?UpdateDeviceTransform@CDrawingContext@@AEAAXAEBVCMILMatrix@@PEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?SetDeviceTransform@COcclusionContext@@QEBAJPEBVCMILMatrix@@@Z
 */

__int64 __fastcall COcclusionContext::UpdateDeviceTransform(COcclusionContext *this, __m128 *a2)
{
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx
  _BYTE v6[64]; // [rsp+30h] [rbp-58h] BYREF
  int v7; // [rsp+70h] [rbp-18h]

  v7 = 0;
  CMILMatrix::Multiply((COcclusionContext *)((char *)this + 1116), a2, (struct CMILMatrix *)v6);
  v3 = COcclusionContext::SetDeviceTransform(this, (const struct CMILMatrix *)v6);
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x38u, 0LL);
  }
  return v4;
}
