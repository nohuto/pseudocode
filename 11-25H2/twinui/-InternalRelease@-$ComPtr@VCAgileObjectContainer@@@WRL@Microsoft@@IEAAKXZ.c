/*
 * XREFs of ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6E78
 * Callers:
 *     ??1CSettingsFlow@@MEAA@XZ @ 0x1800B6DEC (--1CSettingsFlow@@MEAA@XZ.c)
 *     ?_StopUIThread@CSettingsFlow@@IEAAXXZ @ 0x1800B6EA0 (-_StopUIThread@CSettingsFlow@@IEAAXXZ.c)
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x1800C0468 (-_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ.c)
 *     ??1?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QEAA@XZ @ 0x18010FB60 (--1-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_ @ 0x180345DD0 (_lambda_55e4a70eac7ec79067a576c381433d79_--__lambda_55e4a70eac7ec79067a576c381433d79_.c)
 *     _lambda_841a6e6400368edc84ed65e73b42ce27_::__lambda_841a6e6400368edc84ed65e73b42ce27_ @ 0x180345E00 (_lambda_841a6e6400368edc84ed65e73b42ce27_--__lambda_841a6e6400368edc84ed65e73b42ce27_.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x1803465A8 (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x180346B00 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 *     ??1PermissionsProvider@@IEAA@XZ @ 0x1803ACA98 (--1PermissionsProvider@@IEAA@XZ.c)
 *     ?Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z @ 0x1803ACBB4 (-Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z.c)
 *     ??1CProximityShareOperation@@UEAA@XZ @ 0x1803B1964 (--1CProximityShareOperation@@UEAA@XZ.c)
 *     ?RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1803B48C4 (-RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18010CC90 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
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
