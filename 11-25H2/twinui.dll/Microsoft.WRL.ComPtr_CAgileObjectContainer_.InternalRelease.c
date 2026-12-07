/*
 * XREFs of ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ??1?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QEAA@XZ
 *     ??1CProximityShareOperation@@UEAA@XZ
 *     ??1CSettingsFlow@@MEAA@XZ
 *     ??1PermissionsProvider@@IEAA@XZ
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ
 *     ?_StopUIThread@CSettingsFlow@@IEAAXXZ
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z
 *     ?Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z
 *     ?RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z
 *     _lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_
 *     _lambda_841a6e6400368edc84ed65e73b42ce27_::__lambda_841a6e6400368edc84ed65e73b42ce27_
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(CAgileObjectContainer **a1)
{
  CAgileObjectContainer *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return CAgileObjectContainer::Release(v1);
  }
  return result;
}
