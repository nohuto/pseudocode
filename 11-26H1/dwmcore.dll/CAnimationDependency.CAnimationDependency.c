/*
 * XREFs of ??0CAnimationDependency@@QEAA@AEBV0@@Z
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@VCAnimationDependency@@V?$allocator@VCAnimationDependency@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??$_Uninitialized_copy@PEAVCSparseDependency@CSparseAnimationDependencySet@@PEAV12@V?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@std@@@std@@YAPEAVCSparseDependency@CSparseAnimationDependencySet@@PEAV12@00AEAV?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@0@@Z
 * Callees:
 *     ??0?$vector_facade@PEAVCBaseExpression@@V?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@@detail@@QEAA@AEBV01@@Z
 */

CAnimationDependency *__fastcall CAnimationDependency::CAnimationDependency(
        CAnimationDependency *this,
        const struct CAnimationDependency *a2)
{
  detail::vector_facade<CBaseExpression *,detail::pointer_buffer_impl<CBaseExpression *,0>>::vector_facade<CBaseExpression *,detail::pointer_buffer_impl<CBaseExpression *,0>>(
    (__int64 *)this,
    a2);
  detail::vector_facade<CBaseExpression *,detail::pointer_buffer_impl<CBaseExpression *,0>>::vector_facade<CBaseExpression *,detail::pointer_buffer_impl<CBaseExpression *,0>>(
    (__int64 *)this + 1,
    (_QWORD *)a2 + 1);
  return this;
}
