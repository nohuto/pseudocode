/*
 * XREFs of GetCurrentPackageContext @ 0x180119320
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z @ 0x180049130 (-GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800662B8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockShared@.c)
 */

__int64 __fastcall GetCurrentPackageContext(
        unsigned int a1,
        __int64 a2,
        const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE **a3)
{
  const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *Node; // rax
  unsigned int v7; // ebx
  _RTL_SRWLOCK *v8; // [rsp+20h] [rbp-18h] BYREF

  if ( !a3 )
    return 87LL;
  RtlAcquireSRWLockShared(&ARI::Globals::s_packageInfoLock);
  v8 = &ARI::Globals::s_packageInfoLock;
  if ( ARI::Globals::packageId )
  {
    Node = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::GetNode(
             *((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **)ARI::Globals::ppgStatic + 13),
             a1);
    if ( Node )
    {
      *a3 = Node;
      v7 = 0;
    }
    else
    {
      v7 = 1413;
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v8);
    return v7;
  }
  else
  {
    RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
    return 15700LL;
  }
}
