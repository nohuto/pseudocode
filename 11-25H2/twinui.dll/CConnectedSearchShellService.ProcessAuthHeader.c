/*
 * XREFs of ?ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ
 *     ?UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ
 */

__int64 __fastcall CConnectedSearchShellService::ProcessAuthHeader(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)((char *)this - 128));
  if ( (int)result >= 0 )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 50) + 60LL) == 1 )
    {
      if ( !*a2 )
      {
        return CConnectedSearchShellService::EnsureMicrosoftAccount(this);
      }
    }
    else if ( *a2 )
    {
      return CConnectedSearchShellService::UnAuthenticate((CAuthenticationManager **)this);
    }
  }
  return result;
}
