/*
 * XREFs of ?InvalidateReadersAnimationSources@DataSourceProxy@@AEAAXI@Z
 * Callers:
 *     ?SetBooleanValue@DataSourceProxy@@MEAAJI_N@Z
 *     ?SetColorValue@DataSourceProxy@@MEAAJIMMMM@Z
 *     ?SetMatrix3x2Value@DataSourceProxy@@MEAAJIAEBUD2D_MATRIX_3X2_F@@@Z
 *     ?SetMatrix4x4Value@DataSourceProxy@@MEAAJIAEBU_D3DMATRIX@@@Z
 *     ?SetQuaternionValue@DataSourceProxy@@MEAAJIMMMM@Z
 *     ?SetScalarValue@DataSourceProxy@@MEAAJIM@Z
 *     ?SetVector2Value@DataSourceProxy@@MEAAJIMM@Z
 *     ?SetVector3Value@DataSourceProxy@@MEAAJIMMM@Z
 *     ?SetVector4Value@DataSourceProxy@@MEAAJIMMMM@Z
 * Callees:
 *     ?GetTargetResource@?$CWeakReference@VCGdiSpriteBitmap@@@@QEBAPEAVCGdiSpriteBitmap@@XZ
 *     ?InvalidateAnimationSources@CDataSourceReader@@QEAAXI@Z
 */

void __fastcall DataSourceProxy::InvalidateReadersAnimationSources(DataSourceProxy *this, int a2)
{
  __int64 *v2; // rdi
  __int64 *i; // rbx
  CDataSourceReader *TargetResource; // rax

  v2 = (__int64 *)*((_QWORD *)this + 26);
  for ( i = (__int64 *)*((_QWORD *)this + 25); i != v2; ++i )
  {
    TargetResource = (CDataSourceReader *)CWeakReference<CGdiSpriteBitmap>::GetTargetResource(*i);
    if ( TargetResource )
    {
      CDataSourceReader::InvalidateAnimationSources(TargetResource, a2);
    }
  }
}
