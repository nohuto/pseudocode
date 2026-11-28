/*
 * XREFs of ?ResetDomain@CConnectedSearchShellService@@UEAAJXZ @ 0x18018ADC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x18018C8CC (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ @ 0x180196008 (-ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::ResetDomain(CConnectedSearchTransport **this)
{
  int v2; // ebx

  v2 = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)(this - 17));
  if ( v2 >= 0 )
    CConnectedSearchTransport::ResetPreferDomain(this[16]);
  return (unsigned int)v2;
}
