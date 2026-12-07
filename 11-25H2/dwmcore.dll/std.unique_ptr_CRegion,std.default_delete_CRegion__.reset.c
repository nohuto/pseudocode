/*
 * XREFs of ?reset@?$unique_ptr@VCRegion@@U?$default_delete@VCRegion@@@std@@@std@@QEAAXPEAVCRegion@@@Z
 * Callers:
 *     ?EnableTightDirtyRegion@?$CTargetDirtyBase@$07@@QEAAX_N@Z
 *     ?GetContentRegion@CPrimitiveGroupDrawListGenerator@@QEAAPEBVCRegion@@XZ
 * Callees:
 *     ??_GCRegion@@QEAAPEAXI@Z
 */

FastRegion::CRegion **__fastcall std::unique_ptr<CRegion>::reset(FastRegion::CRegion ***a1, FastRegion::CRegion **a2)
{
  FastRegion::CRegion **result; // rax

  result = *a1;
  *a1 = a2;
  if ( result )
  {
    return CRegion::`scalar deleting destructor'(result, 1);
  }
  return result;
}
