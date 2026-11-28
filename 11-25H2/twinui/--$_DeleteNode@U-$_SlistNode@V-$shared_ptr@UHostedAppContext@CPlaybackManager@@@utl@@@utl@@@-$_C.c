/*
 * XREFs of ??$_DeleteNode@U?$_SlistNode@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@utl@@@?$_ContainerBase@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@V?$allocator@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@2@@utl@@IEAAXPEAU?$_SlistNode@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@1@@Z @ 0x1800FC948
 * Callers:
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x18007505C (-ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CH.c)
 *     ??1CPlaybackManager@@EEAA@XZ @ 0x1802C1F1C (--1CPlaybackManager@@EEAA@XZ.c)
 * Callees:
 *     ?_DecStrong@_RefCountBase@utl@@QEAAXXZ @ 0x180075DE4 (-_DecStrong@_RefCountBase@utl@@QEAAXXZ.c)
 */

void __fastcall utl::_ContainerBase<utl::shared_ptr<CPlaybackManager::HostedAppContext>,utl::allocator<utl::shared_ptr<CPlaybackManager::HostedAppContext>>>::_DeleteNode<utl::_SlistNode<utl::shared_ptr<CPlaybackManager::HostedAppContext>>>(
        __int64 a1,
        _QWORD *a2)
{
  utl::_RefCountBase *v2; // rcx

  v2 = (utl::_RefCountBase *)a2[2];
  if ( v2 )
    utl::_RefCountBase::_DecStrong(v2);
  operator delete(a2, (const struct std::nothrow_t *)&std::nothrow);
}
