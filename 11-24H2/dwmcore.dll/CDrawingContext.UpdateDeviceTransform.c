/*
 * XREFs of ?UpdateDeviceTransform@CDrawingContext@@AEAAXAEBVCMILMatrix@@PEA_N@Z
 * Callers:
 *     ?PushDeviceTransform@CDrawingContext@@IEAAJAEBVCMILMatrix@@PEA_N@Z
 * Callees:
 *     ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?UpdateDeviceTransform@COcclusionContext@@QEBAJAEBVCMILMatrix@@@Z
 */

void __fastcall CDrawingContext::UpdateDeviceTransform(__m128 *this, __m128 *a2, bool *a3)
{
  bool v5; // bl
  __int64 v6; // rcx
  char v7; // al
  __int64 v8; // r10
  COcclusionContext *v9; // rcx

  v5 = 1;
  CMILMatrix::Multiply(this + 6, a2);
  v7 = CMILMatrix::IsIdentity<0>(v6);
  *(_BYTE *)(v8 + 8064) = v7;
  if ( *(_BYTE *)(v8 + 7936) )
  {
    v9 = *(COcclusionContext **)(v8 + 7960);
    if ( v9 )
    {
      v5 = (int)COcclusionContext::UpdateDeviceTransform(v9, a2) >= 0;
    }
  }
  if ( a3 )
  {
    *a3 = v5;
  }
}
