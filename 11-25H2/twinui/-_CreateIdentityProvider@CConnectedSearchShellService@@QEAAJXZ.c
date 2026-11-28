/*
 * XREFs of ?_CreateIdentityProvider@CConnectedSearchShellService@@QEAAJXZ @ 0x180072544
 * Callers:
 *     ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ @ 0x180071DA0 (-PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z @ 0x1800725FC (-SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z.c)
 *     ?GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800B2C1C (-GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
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
