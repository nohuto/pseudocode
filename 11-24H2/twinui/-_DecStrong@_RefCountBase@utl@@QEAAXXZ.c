/*
 * XREFs of ?_DecStrong@_RefCountBase@utl@@QEAAXXZ @ 0x180075DD4
 * Callers:
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x18007504C (-ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CH.c)
 *     ??4?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x180075D94 (--4-$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_DeleteNode@U?$_SlistNode@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@utl@@@?$_ContainerBase@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@V?$allocator@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@2@@utl@@IEAAXPEAU?$_SlistNode@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@1@@Z @ 0x1800FC9F8 (--$_DeleteNode@U-$_SlistNode@V-$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@utl@@@-$_C.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall utl::_RefCountBase::_DecStrong(utl::_RefCountBase *this)
{
  if ( *((_QWORD *)this + 1) == 0x100000001LL )
  {
    (**(void (__fastcall ***)(utl::_RefCountBase *))this)(this);
LABEL_5:
    (*(void (__fastcall **)(utl::_RefCountBase *))(*(_QWORD *)this + 8LL))(this);
    return;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(utl::_RefCountBase *))this)(this);
    if ( *((_DWORD *)this + 3) == 1 || _InterlockedExchangeAdd((volatile signed __int32 *)this + 3, 0xFFFFFFFF) == 1 )
      goto LABEL_5;
  }
}
