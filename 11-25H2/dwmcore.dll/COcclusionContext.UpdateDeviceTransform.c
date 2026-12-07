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
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v5; // eax
  unsigned __int32 v6; // ebx
  _BYTE v8[64]; // [rsp+30h] [rbp-58h] BYREF
  int v9; // [rsp+70h] [rbp-18h]

  v9 = 0;
  CMILMatrix::Multiply((__m128 *)((char *)this + 1532), a2, (struct CMILMatrix *)v8);
  v5 = COcclusionContext::SetDeviceTransform(this, (const struct CMILMatrix *)v8, v3, v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x38u, 0LL);
  }
  return v6;
}
