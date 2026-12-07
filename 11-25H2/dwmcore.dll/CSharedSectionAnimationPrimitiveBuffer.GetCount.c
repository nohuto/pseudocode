/*
 * XREFs of ?GetCount@CSharedSectionAnimationPrimitiveBuffer@@UEAA_KXZ
 * Callers:
 *     ?GetAnimationValue@CAnimationInterpolator@@QEAA_N_JPEAMPEA_N@Z
 *     ?GetInterpolatedValue@CAnimationInterpolator@@QEAA_N_JPEAMPEA_N@Z
 *     ?UpdateAnimateValues@CAnimation@@UEAA_NXZ
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CSharedSectionAnimationPrimitiveBuffer::GetCount(
        CSharedSectionAnimationPrimitiveBuffer *this)
{
  return (unsigned __int64)*((unsigned int *)this + 6) >> 5;
}
