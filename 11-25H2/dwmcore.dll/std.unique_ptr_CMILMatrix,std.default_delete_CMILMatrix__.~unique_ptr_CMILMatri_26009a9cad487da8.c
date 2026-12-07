/*
 * XREFs of ??1?$unique_ptr@VCMILMatrix@@U?$default_delete@VCMILMatrix@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CTreeData@@UEAA@XZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::unique_ptr<CMILMatrix>::~unique_ptr<CMILMatrix>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    operator delete(v1);
  }
}
