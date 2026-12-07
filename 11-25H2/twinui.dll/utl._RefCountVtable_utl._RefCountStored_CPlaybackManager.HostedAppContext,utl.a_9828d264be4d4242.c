/*
 * XREFs of ?_CallDeleter@?$_RefCountVtable@V?$_RefCountStored@UHostedAppContext@CPlaybackManager@@V?$allocator@H@utl@@$0A@@utl@@$0A@@utl@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1HostedAppContext@CPlaybackManager@@QEAA@XZ
 */

void __fastcall utl::_RefCountVtable<utl::_RefCountStored<CPlaybackManager::HostedAppContext,utl::allocator<int>,0>,0>::_CallDeleter(
        __int64 a1)
{
  CPlaybackManager::HostedAppContext::~HostedAppContext((CPlaybackManager::HostedAppContext *)(a1 + 16));
}
