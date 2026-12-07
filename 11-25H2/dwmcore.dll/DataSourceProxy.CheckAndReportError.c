/*
 * XREFs of ?CheckAndReportError@DataSourceProxy@@AEAAJJ@Z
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
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall DataSourceProxy::CheckAndReportError(DataSourceProxy *this, int a2)
{
  if ( a2 < 0 )
  {
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 1) + 32LL))((char *)this + 8);
  }
  return (unsigned int)a2;
}
