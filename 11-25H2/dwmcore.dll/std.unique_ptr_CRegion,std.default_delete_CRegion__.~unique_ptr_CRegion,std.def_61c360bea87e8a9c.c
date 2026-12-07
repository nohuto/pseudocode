/*
 * XREFs of ??1?$unique_ptr@VCRegion@@U?$default_delete@VCRegion@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1?$CTargetDirtyBase@$07@@QEAA@XZ
 * Callees:
 *     ??_GCRegion@@QEAAPEAXI@Z
 */

FastRegion::CRegion **__fastcall std::unique_ptr<CRegion>::~unique_ptr<CRegion>(FastRegion::CRegion ***a1)
{
  FastRegion::CRegion **v1; // rcx
  FastRegion::CRegion **result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CRegion::`scalar deleting destructor'(v1, 1);
  }
  return result;
}
