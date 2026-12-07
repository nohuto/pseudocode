/*
 * XREFs of ?SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Z
 * Callers:
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::operator()
 * Callees:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Z
 *     ??$QueryInterface@UIUnknown@@@IUnknown@@QEAAJPEAPEAU0@@Z
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExecuteItemFromImmersiveApp::SetSiteForImmersive(__int64 a1)
{
  int v2; // esi
  __int64 (__fastcall ***v3)(__int64, __int64, __int64 *); // rbx
  int v5[6]; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 (__fastcall ***v7)(__int64, __int64, __int64 *); // [rsp+50h] [rbp+18h] BYREF

  v5[0] = 0;
  v7 = 0LL;
  v6 = 1;
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS &>(
         (__int64 *)&v7,
         &v6,
         v5);
  if ( v2 >= 0 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, __int64 *), _QWORD))(*v7)[3])(v7, 0LL);
    if ( v7 )
    {
      v3 = v7 + 5;
    }
    else
    {
      v3 = 0LL;
    }
    SafeRelease<IShellItemArray>((__int64 *)(a1 + 176));
    if ( v3 )
    {
      IUnknown::QueryInterface<IUnknown>(v3, (__int64 *)(a1 + 176));
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v2;
}
