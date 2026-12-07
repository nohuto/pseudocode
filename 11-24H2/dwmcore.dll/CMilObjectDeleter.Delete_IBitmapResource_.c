/*
 * XREFs of ??$Delete@VIBitmapResource@@@CMilObjectDeleter@@SAXPEAV?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@@Z
 * Callers:
 *     ??1?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ?DoesImageOcclude@COcclusionContext@@AEAA_NPEAUIUnknown@@_N@Z
 *     ?FillShapeWithBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBVCShape@@AEBVMILMatrix3x2@@_N@Z
 *     ?IsReadyToDraw@CBitmapRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@PEAVCDrawingContext@@PEA_N@Z
 *     _lambda_6f49ef1c5e266dfff6ad3ca7d4dec8df_::_lambda_invoker_cdecl_
 *     _lambda_6f49ef1c5e266dfff6ad3ca7d4dec8df_::operator()
 * Callees:
 *     ??_ECEffectIntermediateProducer@@EEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMilObjectDeleter::Delete<IBitmapResource>(void **a1)
{
  void **(__fastcall *v1)(void **, char); // rax

  if ( a1 )
  {
    v1 = (void **(__fastcall *)(void **, char))*((_QWORD *)*a1 + 9);
    if ( v1 == CEffectIntermediateProducer::`vector deleting destructor' )
    {
      CEffectIntermediateProducer::`vector deleting destructor'(a1, 1);
    }
    else
    {
      v1(a1, 1);
    }
  }
}
