/*
 * XREFs of ?UnsubscribeFromServices@CSharePlatformHost@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802ED200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CSharePlatformHost::UnsubscribeFromServices(CSharePlatformHost *this, struct IServiceProvider *a2)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 14);
  return 0LL;
}
