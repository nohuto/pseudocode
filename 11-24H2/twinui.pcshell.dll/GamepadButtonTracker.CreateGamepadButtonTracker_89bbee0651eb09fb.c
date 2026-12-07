/*
 * XREFs of ?CreateGamepadButtonTracker@GamepadButtonTracker@@SA?AV?$shared_ptr@UGamepadButtonTracker@@@std@@KP6AKKPEAU_XINPUT_VIBRATION@@@_EV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@3@22V?$function@$$A6AXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z@3@@Z
 * Callers:
 *     ?OnXInputSystemButtonsChanged@GamingOverlayExperienceManager@@AEAAXK_N0@Z
 * Callees:
 *     ??$make_shared@UGamepadButtonTracker@@AEAKAEAP6AKKPEAU_XINPUT_VIBRATION@@@_EAEAV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@AEAV345@AEAV345@AEAV?$function@$$A6AXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z@5@@std@@YA?AV?$shared_ptr@UGamepadButtonTracker@@@0@AEAKAEAP6AKKPEAU_XINPUT_VIBRATION@@@_EAEAV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@0@33AEAV?$function@$$A6AXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z@0@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
wil::details *GamepadButtonTracker::CreateGamepadButtonTracker(wil::details *a1, int a2, ...)
{
  __int64 v3; // rdi
  __int64 *v4; // rcx
  __int64 v5; // rdx
  int v7; // [rsp+88h] [rbp+10h] BYREF
  __int64 v8; // [rsp+90h] [rbp+18h] BYREF
  va_list va; // [rsp+90h] [rbp+18h]
  __int64 v10; // [rsp+98h] [rbp+20h] BYREF
  va_list va1; // [rsp+98h] [rbp+20h]
  __int64 v12; // [rsp+A0h] [rbp+28h] BYREF
  va_list va2; // [rsp+A0h] [rbp+28h]
  __int64 v14; // [rsp+A8h] [rbp+30h] BYREF
  va_list va3; // [rsp+A8h] [rbp+30h]
  __int64 v16; // [rsp+B0h] [rbp+38h]
  va_list va4; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va4, a2);
  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v12 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v14 = va_arg(va4, _QWORD);
  v16 = va_arg(va4, _QWORD);
  v7 = a2;
  v3 = v16;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::__private_IsEnabled(a1);
  ___make_shared_UGamepadButtonTracker__AEAKAEAP6AKKPEAU_XINPUT_VIBRATION____EAEAV__duration__JU__ratio__00_0DOI__std___chrono_std__AEAV345_AEAV345_AEAV__function___A6AXAEBUAPP_LOCAL_DEVICE_ID__W4GamepadButtonEventKind___Z_5__std__YA_AV__shared_ptr_UGamepadButtonTracker___0_AEAKAEAP6AKKPEAU_XINPUT_VIBRATION____EAEAV__duration__JU__ratio__00_0DOI__std___chrono_0_33AEAV__function___A6AXAEBUAPP_LOCAL_DEVICE_ID__W4GamepadButtonEventKind___Z_0__Z(
    (__int64)a1,
    &v7,
    (__int64 *)va,
    (__int64 *)va1,
    (__int64 *)va2,
    (__int64 *)va3,
    v3);
  v4 = *(__int64 **)(v3 + 56);
  if ( v4 )
  {
    v5 = *v4;
    LOBYTE(v5) = v4 != (__int64 *)v3;
    (*(void (__fastcall **)(__int64 *, __int64))(*v4 + 32))(v4, v5);
    *(_QWORD *)(v3 + 56) = 0LL;
  }
  return a1;
}
