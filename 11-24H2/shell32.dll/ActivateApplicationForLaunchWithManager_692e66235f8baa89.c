/*
 * XREFs of ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z
 * Callers:
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z
 * Callees:
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 ActivateApplicationForLaunchWithManager(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, IUnknown **),
        __int64 a2,
        const WCHAR *a3,
        ...)
{
  __int64 (__fastcall **v3)(_QWORD, GUID *, IUnknown **); // rax
  __int64 (__fastcall *v6)(_QWORD, GUID *, IUnknown **); // rbx
  __int64 v7; // rdx
  int v8; // ebx
  __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+30h] [rbp-18h]
  IUnknown *v14; // [rsp+68h] [rbp+20h] BYREF
  __int64 v15; // [rsp+70h] [rbp+28h] BYREF
  va_list va2; // [rsp+78h] [rbp+30h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h]

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v14 = va_arg(va1, IUnknown *);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  v3 = *a1;
  v14 = 0LL;
  v6 = *v3;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)va);
  v8 = v6(a1, &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d, (IUnknown **)va);
  if ( v8 >= 0 )
  {
    LODWORD(v15) = 0;
    v8 = ActivateApplicationForLaunchWithManager(v14, v7, a3, v9, v11, v12, v13, (__int64 *)va1);
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)va);
  return (unsigned int)v8;
}
