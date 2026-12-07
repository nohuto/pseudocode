/*
 * XREFs of ??$SAFE_DELETE@VCMILMatrix@@@@YAXAEAPEAVCMILMatrix@@@Z
 * Callers:
 *     ??1CTransform3DGroup@@MEAA@XZ
 *     ??1CTransformGroup@@MEAA@XZ
 *     ??1CTreeData@@UEAA@XZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall SAFE_DELETE<CMILMatrix>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    operator delete(v2);
    *a1 = 0LL;
  }
}
