/*
 * XREFs of ?UpdateDeviceTransform@CDrawingContext@@AEAAXAEBVCMILMatrix@@PEA_N@Z
 * Callers:
 *     ?PushDeviceTransform@CDrawingContext@@IEAAJAEBVCMILMatrix@@PEA_N@Z
 * Callees:
 *     ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?UpdateDeviceTransform@COcclusionContext@@QEBAJAEBVCMILMatrix@@@Z
 */

void __fastcall CDrawingContext::UpdateDeviceTransform(CDrawingContext *this, const struct CMILMatrix *a2, bool *a3)
{
  bool v6; // di
  COcclusionContext *v7; // rcx

  v6 = 1;
  CMILMatrix::Multiply((CDrawingContext *)((char *)this + 88), a2);
  *((_BYTE *)this + 8064) = CMILMatrix::IsIdentity<0>((__int64)this + 88);
  if ( *((_BYTE *)this + 7936) )
  {
    v7 = (COcclusionContext *)*((_QWORD *)this + 995);
    if ( v7 )
    {
      v6 = (int)COcclusionContext::UpdateDeviceTransform(v7, (__m128 *)a2) >= 0;
    }
  }
  if ( a3 )
  {
    *a3 = v6;
  }
}
