/*
 * XREFs of ??$make_shared@UGamepadButtonTracker@@AEBV?$com_ptr_t@UIGameInputDevice@@Uerr_exception_policy@wil@@@wil@@AEAV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@AEAV456@AEAV456@AEAV?$function@$$A6AXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z@6@@std@@YA?AV?$shared_ptr@UGamepadButtonTracker@@@0@AEBV?$com_ptr_t@UIGameInputDevice@@Uerr_exception_policy@wil@@@wil@@AEAV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@0@11AEAV?$function@$$A6AXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z@0@@Z
 * Callers:
 *     ?CreateGamepadButtonTracker@GamepadButtonTracker@@SA?AV?$shared_ptr@UGamepadButtonTracker@@@std@@AEBV?$com_ptr_t@UIGameInputDevice@@Uerr_exception_policy@wil@@@wil@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@3@11V?$function@$$A6AXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z@3@@Z
 * Callees:
 *     ??0?$function@$$A6AXV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@Z@std@@QEAA@AEBV01@@Z
 *     ??0GamepadButtonTracker@@QEAA@AEBV?$com_ptr_t@UIGameInputDevice@@Uerr_exception_policy@wil@@@wil@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@11V?$function@$$A6AXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z@5@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::make_shared<GamepadButtonTracker,wil::com_ptr_t<IGameInputDevice,wil::err_exception_policy> const &,std::chrono::duration<__int64,std::ratio<1,1000>> &,std::chrono::duration<__int64,std::ratio<1,1000>> &,std::chrono::duration<__int64,std::ratio<1,1000>> &,std::function<void (APP_LOCAL_DEVICE_ID const &,enum GamepadButtonEventKind)> &>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        __int64 a6)
{
  __int64 v10; // rax
  _BYTE v12[64]; // [rsp+40h] [rbp-58h] BYREF
  _DWORD *v13; // [rsp+A0h] [rbp+8h]

  v13 = operator new(208LL);
  *(_OWORD *)v13 = 0LL;
  v13[2] = 1;
  v13[3] = 1;
  *(_QWORD *)v13 = &std::_Ref_count_obj2<GamepadButtonTracker>::`vftable';
  v10 = std::function<void (Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>)>::function<void (Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>)>(
          (__int64)v12,
          a6);
  GamepadButtonTracker::GamepadButtonTracker((__int64)(v13 + 4), a2, *a3, *a4, *a5, v10);
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)a1 = v13 + 4;
  *(_QWORD *)(a1 + 8) = v13;
  return a1;
}
