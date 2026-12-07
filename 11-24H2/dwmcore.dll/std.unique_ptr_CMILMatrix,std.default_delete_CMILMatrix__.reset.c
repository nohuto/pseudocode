/*
 * XREFs of ?reset@?$unique_ptr@VCMILMatrix@@U?$default_delete@VCMILMatrix@@@std@@@std@@QEAAXPEAVCMILMatrix@@@Z
 * Callers:
 *     ?SetWorldTransform@CTreeData@@MEAAXAEBVCMILMatrix@@_NPEAV2@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::unique_ptr<CMILMatrix>::reset(void **a1, void *a2)
{
  void *v3; // rcx

  v3 = *a1;
  *a1 = a2;
  if ( v3 )
  {
    operator delete(v3);
  }
}
