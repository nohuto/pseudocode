/*
 * XREFs of ?ForceDependentAnimationsDirtiedRecursive@CBaseExpression@@AEAAXXZ
 * Callers:
 *     ?FlushPendingTriggeredAnimations@CExpressionManager@@AEAAX_N@Z
 *     ?ForceDependentAnimationsDirtiedRecursive@CBaseExpression@@AEAAXXZ
 * Callees:
 *     ?begin@?$vector_facade@PEAVCBaseExpression@@V?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@@detail@@QEBA?AV?$basic_iterator@QEAVCBaseExpression@@@2@XZ
 *     ?end@?$vector_facade@PEAVCBaseExpression@@V?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@@detail@@QEBA?AV?$basic_iterator@QEAVCBaseExpression@@@2@XZ
 *     ?ForceDependentAnimationsDirtiedRecursive@CBaseExpression@@AEAAXXZ
 *     ?GetAnimationConsumersForProperty@CResource@@QEBAAEBV?$vector_facade@PEAVCBaseExpression@@V?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@@detail@@UDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?ResolveTargetNoRef@CBaseExpression@@IEBAPEAVCResource@@XZ
 */

void __fastcall CBaseExpression::ForceDependentAnimationsDirtiedRecursive(CBaseExpression *this)
{
  struct CResource *v2; // rax
  _QWORD *AnimationConsumersForProperty; // rbx
  CBaseExpression **i; // rbx
  CBaseExpression **v5; // [rsp+30h] [rbp+8h] BYREF
  CBaseExpression **v6; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_QWORD *)this + 21) )
  {
    *((_QWORD *)this + 21) = 0LL;
    v2 = CBaseExpression::ResolveTargetNoRef(this);
    if ( v2 )
    {
      AnimationConsumersForProperty = CResource::GetAnimationConsumersForProperty(
                                        (__int64)v2,
                                        *((_DWORD *)this + 45) & 0x7FFFFFFF);
      detail::vector_facade<CBaseExpression *,detail::pointer_buffer_impl<CBaseExpression *,0>>::begin(
        AnimationConsumersForProperty,
        (unsigned __int64 *)&v5);
      detail::vector_facade<CBaseExpression *,detail::pointer_buffer_impl<CBaseExpression *,0>>::end(
        AnimationConsumersForProperty,
        &v6);
      for ( i = v5; i != v6; ++i )
      {
        CBaseExpression::ForceDependentAnimationsDirtiedRecursive(*i);
      }
    }
  }
}
