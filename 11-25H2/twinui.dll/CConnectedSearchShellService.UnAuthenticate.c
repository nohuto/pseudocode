/*
 * XREFs of ?UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ
 * Callers:
 *     ?IdentityUpdated@CConnectedSearchShellService@@UEAAJKPEBG@Z
 *     ?ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z
 * Callees:
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?UnAuthenticate@CAuthenticationManager@@QEAAJXZ
 */

__int64 __fastcall CConnectedSearchShellService::UnAuthenticate(CAuthenticationManager **this)
{
  __int64 result; // rax

  result = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)(this - 16));
  if ( (int)result >= 0 )
  {
    return CAuthenticationManager::UnAuthenticate(this[50]);
  }
  return result;
}
