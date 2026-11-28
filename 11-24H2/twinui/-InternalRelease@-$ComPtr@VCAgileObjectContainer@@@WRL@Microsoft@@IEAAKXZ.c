/*
 * XREFs of ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6E68
 * Callers:
 *     ??1CSettingsFlow@@MEAA@XZ @ 0x1800B6DDC (--1CSettingsFlow@@MEAA@XZ.c)
 *     ?_StopUIThread@CSettingsFlow@@IEAAXXZ @ 0x1800B6E90 (-_StopUIThread@CSettingsFlow@@IEAAXXZ.c)
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x1800C0458 (-_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ.c)
 *     ??1?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QEAA@XZ @ 0x18010FE50 (--1-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_ @ 0x180346AF0 (_lambda_55e4a70eac7ec79067a576c381433d79_--__lambda_55e4a70eac7ec79067a576c381433d79_.c)
 *     _lambda_841a6e6400368edc84ed65e73b42ce27_::__lambda_841a6e6400368edc84ed65e73b42ce27_ @ 0x180346B20 (_lambda_841a6e6400368edc84ed65e73b42ce27_--__lambda_841a6e6400368edc84ed65e73b42ce27_.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x1803472C8 (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x180347820 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 *     ??1PermissionsProvider@@IEAA@XZ @ 0x1803AD298 (--1PermissionsProvider@@IEAA@XZ.c)
 *     ?Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z @ 0x1803AD3B4 (-Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z.c)
 *     ??1CProximityShareOperation@@UEAA@XZ @ 0x1803B2164 (--1CProximityShareOperation@@UEAA@XZ.c)
 *     ?RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1803B50C4 (-RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18010CF80 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(CAgileObjectContainer **a1)
{
  CAgileObjectContainer *v1; // rdx
  unsigned int result; // eax

  v1 = *a1;
  result = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    return CAgileObjectContainer::Release(v1);
  }
  return result;
}
