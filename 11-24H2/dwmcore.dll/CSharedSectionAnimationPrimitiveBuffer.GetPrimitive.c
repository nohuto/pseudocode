/*
 * XREFs of ?GetPrimitive@CSharedSectionAnimationPrimitiveBuffer@@UEAAPEBUDwmAnimationPrimitive@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_178945337@@@details@wil@@QEAA_NXZ
 */

const struct DwmAnimationPrimitive *__fastcall CSharedSectionAnimationPrimitiveBuffer::GetPrimitive(
        CSharedSectionAnimationPrimitiveBuffer *this,
        unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  __int64 v7; // rax

  v2 = a2;
  if ( (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_178945337>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_178945337>::GetImpl'::`2'::impl)
     || (unsigned int)v2 < *((_DWORD *)this + 6) >> 5)
    && (v4 = *((_QWORD *)this + 2), v5 = *((unsigned int *)this + 7), v6 = *(unsigned int *)(v4 + 80), v5 < v6)
    && *((unsigned int *)this + 6) <= v6 - v5
    && (v7 = *(_QWORD *)(v4 + 88)) != 0
    && v7 + v5 )
  {
    return (const struct DwmAnimationPrimitive *)(v7 + v5 + 32 * v2);
  }
  else
  {
    return 0LL;
  }
}
