/*
 * XREFs of ?_CreateIdentityProvider@CConnectedSearchShellService@@QEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ
 * Callees:
 *     ?GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CConnectedSearchShellService::_CreateIdentityProvider(CConnectedSearchShellService *this)
{
  __int64 result; // rax
  const struct _GUID *v3; // rdx
  struct _GUID v4; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0LL;
  result = SHGetDefaultConnectedIdentityProvider(&v4);
  if ( (int)result >= 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 36);
    return GetIdentityProviderForConnectedUser(&v4, v3, (void **)this + 36);
  }
  return result;
}
