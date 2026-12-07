/*
 * XREFs of ?CreateGamepadButtonTracker@GamepadButtonTracker@@SA?AV?$shared_ptr@UGamepadButtonTracker@@@std@@AEBV?$com_ptr_t@UIGameInputDevice@@Uerr_exception_policy@wil@@@wil@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@3@11V?$function@$$A6AXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z@3@@Z
 * Callers:
 *     ?OnGameInputSystemButtonCallback@GamingOverlayExperienceManager@@AEAAXPEAUIGameInputDevice@@_KW4GameInputSystemButtons@@@Z
 * Callees:
 *     ??$make_shared@UGamepadButtonTracker@@AEBV?$com_ptr_t@UIGameInputDevice@@Uerr_exception_policy@wil@@@wil@@AEAV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@AEAV456@AEAV456@AEAV?$function@$$A6AXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z@6@@std@@YA?AV?$shared_ptr@UGamepadButtonTracker@@@0@AEBV?$com_ptr_t@UIGameInputDevice@@Uerr_exception_policy@wil@@@wil@@AEAV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@0@11AEAV?$function@$$A6AXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z@0@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 GamepadButtonTracker::CreateGamepadButtonTracker(__int64 a1, __int64 *a2, ...)
{
  __int64 v3; // rdi
  __int64 *v4; // rcx
  __int64 v5; // rdx
  __int64 v7; // [rsp+80h] [rbp+18h] BYREF
  va_list va; // [rsp+80h] [rbp+18h]
  __int64 v9; // [rsp+88h] [rbp+20h] BYREF
  va_list va1; // [rsp+88h] [rbp+20h]
  __int64 v11; // [rsp+90h] [rbp+28h] BYREF
  va_list va2; // [rsp+90h] [rbp+28h]
  __int64 v13; // [rsp+98h] [rbp+30h]
  va_list va3; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v7 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v9 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v11 = va_arg(va3, _QWORD);
  v13 = va_arg(va3, _QWORD);
  v3 = v13;
  std::make_shared<GamepadButtonTracker,wil::com_ptr_t<IGameInputDevice,wil::err_exception_policy> const &,std::chrono::duration<__int64,std::ratio<1,1000>> &,std::chrono::duration<__int64,std::ratio<1,1000>> &,std::chrono::duration<__int64,std::ratio<1,1000>> &,std::function<void (APP_LOCAL_DEVICE_ID const &,enum GamepadButtonEventKind)> &>(
    a1,
    a2,
    (__int64 *)va,
    (__int64 *)va1,
    (__int64 *)va2,
    v13);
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
