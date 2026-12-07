/*
 * XREFs of ??_GCRegion@@QEAAPEAXI@Z
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VCRegion@@@std@@EEAAXXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 */

FastRegion::CRegion **__fastcall CRegion::`scalar deleting destructor'(FastRegion::CRegion **this, char a2)
{
  FastRegion::CRegion::FreeMemory(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
