/*
 * XREFs of ?ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x18018ADD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x18018D25C (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x180196B14 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::ProcessPreferDomainHeader(
        CConnectedSearchTransport **this,
        const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)(this - 17));
  if ( (int)result >= 0 )
    return CConnectedSearchTransport::SetPreferDomain(this[16], a2);
  return result;
}
