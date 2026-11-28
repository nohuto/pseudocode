/*
 * XREFs of ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_N@Z @ 0x18038EEEC
 * Callers:
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x18038D3B0 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x18038E4C8 (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 * Callees:
 *     ?CreatePushNotificationsHelpers@@YAJPEAPEAUIWpnSettingsEndpoint@@PEAPEAUIWpnRegistrationEndpoint@@@Z @ 0x18038BE88 (-CreatePushNotificationsHelpers@@YAJPEAPEAUIWpnSettingsEndpoint@@PEAPEAUIWpnRegistrationEndpoint.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_UpdateWPNPlatform(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned __int8 a4)
{
  unsigned int v5; // ebp
  int v7; // edi
  struct IWpnSettingsEndpoint *v8; // rsi
  __int64 v9; // r8
  unsigned int v10; // ecx
  struct IWpnRegistrationEndpoint *v12; // [rsp+30h] [rbp-28h] BYREF
  struct IWpnSettingsEndpoint *v13; // [rsp+60h] [rbp+8h] BYREF

  v5 = a4;
  v13 = 0LL;
  v12 = 0LL;
  v7 = CreatePushNotificationsHelpers(&v13, &v12);
  if ( v7 >= 0 )
  {
    v8 = v13;
    if ( a2 == 1 )
    {
      v9 = 16LL;
    }
    else if ( a2 == 2 )
    {
      v9 = 32LL;
    }
    else
    {
      v10 = 32;
      if ( a2 != 16 )
        v10 = 0;
      v9 = v10;
    }
    v7 = (*(__int64 (__fastcall **)(struct IWpnSettingsEndpoint *, __int64, __int64, _QWORD))(*(_QWORD *)v13 + 40LL))(
           v13,
           a3,
           v9,
           v5);
    (*(void (__fastcall **)(struct IWpnSettingsEndpoint *))(*(_QWORD *)v8 + 16LL))(v8);
    (*(void (__fastcall **)(struct IWpnRegistrationEndpoint *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v7;
}
