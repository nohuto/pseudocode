/*
 * XREFs of _anonymous_namespace_::_dynamic_initializer_for___currentSequence__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     atexit
 *     std::_Tree_node_std::pair__anonymous_namespace_::AnimationId_const__unsigned_int__void___::_Buyheadnode_std::allocator_std::_Tree_node_std::pair__anonymous_namespace_::AnimationId_const__unsigned_int__void_______
 */

int anonymous_namespace_::_dynamic_initializer_for___currentSequence__()
{
  __int64 v0; // rax
  __int64 v1; // rax

  v0 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x28uLL);
  *(_QWORD *)v0 = v0;
  *(_QWORD *)(v0 + 8) = v0;
  *(_QWORD *)(v0 + 16) = v0;
  *(_WORD *)(v0 + 24) = 257;
  qword_18044CD78 = 0LL;
  qword_18044CD80 = 0LL;
  qword_18044CD68 = v0;
  v1 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x28uLL);
  *(_QWORD *)v1 = v1;
  *(_QWORD *)(v1 + 8) = v1;
  *(_QWORD *)(v1 + 16) = v1;
  *(_WORD *)(v1 + 24) = 257;
  qword_18044CD78 = v1;
  xmmword_18044CD90 = 0LL;
  *(_QWORD *)&xmmword_18044CD90 = std::_Tree_node_std::pair__anonymous_namespace_::AnimationId_const__unsigned_int__void___::_Buyheadnode_std::allocator_std::_Tree_node_std::pair__anonymous_namespace_::AnimationId_const__unsigned_int__void_______();
  xmmword_18044CDA0 = 0LL;
  return atexit((void (__cdecl *)())anonymous_namespace_::_dynamic_atexit_destructor_for___currentSequence__);
}
