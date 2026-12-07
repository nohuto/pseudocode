/*
 * XREFs of ?IsSubjectToConstraintResourceManagement@CConstraintModelResourceManager@@UEAA_NPEAUIMMDevice@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ResourceConstraintsApply@CConstraintModel@@QEAA_NPEAUIMMDevice@@@Z
 */

char __fastcall CConstraintModelResourceManager::IsSubjectToConstraintResourceManagement(
        CConstraintModel **this,
        struct IMMDevice *a2)
{
  return CConstraintModel::ResourceConstraintsApply(this[7], a2);
}
