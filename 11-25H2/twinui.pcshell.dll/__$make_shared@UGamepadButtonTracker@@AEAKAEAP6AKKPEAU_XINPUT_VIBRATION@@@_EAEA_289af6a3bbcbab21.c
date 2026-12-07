/*
 * XREFs of ??$make_shared@UGamepadButtonTracker@@AEAKAEAP6AKKPEAU_XINPUT_VIBRATION@@@_EAEAV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@AEAV345@AEAV345@AEAV?$function@$$A6AXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z@5@@std@@YA?AV?$shared_ptr@UGamepadButtonTracker@@@0@AEAKAEAP6AKKPEAU_XINPUT_VIBRATION@@@_EAEAV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@0@33AEAV?$function@$$A6AXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z@0@@Z
 * Callers:
 *     ?CreateGamepadButtonTracker@GamepadButtonTracker@@SA?AV?$shared_ptr@UGamepadButtonTracker@@@std@@KP6AKKPEAU_XINPUT_VIBRATION@@@_EV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@3@22V?$function@$$A6AXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z@3@@Z
 * Callees:
 *     ??0?$function@$$A6AXV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@Z@std@@QEAA@AEBV01@@Z
 *     ??0GamepadButtonTracker@@QEAA@KP6AKKPEAU_XINPUT_VIBRATION@@@_EV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@22V?$function@$$A6AXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z@4@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ___make_shared_UGamepadButtonTracker__AEAKAEAP6AKKPEAU_XINPUT_VIBRATION____EAEAV__duration__JU__ratio__00_0DOI__std___chrono_std__AEAV345_AEAV345_AEAV__function___A6AXAEBUAPP_LOCAL_DEVICE_ID__W4GamepadButtonEventKind___Z_5__std__YA_AV__shared_ptr_UGamepadButtonTracker___0_AEAKAEAP6AKKPEAU_XINPUT_VIBRATION____EAEAV__duration__JU__ratio__00_0DOI__std___chrono_0_33AEAV__function___A6AXAEBUAPP_LOCAL_DEVICE_ID__W4GamepadButtonEventKind___Z_0__Z(
        __int64 a1,
        int *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 a7)
{
  __int64 v11; // rax
  _BYTE v13[64]; // [rsp+50h] [rbp-58h] BYREF
  _DWORD *v14; // [rsp+B0h] [rbp+8h]

  v14 = operator new(208LL);
  *(_OWORD *)v14 = 0LL;
  v14[2] = 1;
  v14[3] = 1;
  *(_QWORD *)v14 = &std::_Ref_count_obj2<GamepadButtonTracker>::`vftable';
  v11 = std::function<void (Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>)>::function<void (Concurrency::task<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>)>(
          (__int64)v13,
          a7);
  GamepadButtonTracker::GamepadButtonTracker((__int64)(v14 + 4), *a2, *a3, *a4, *a5, *a6, v11);
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)a1 = v14 + 4;
  *(_QWORD *)(a1 + 8) = v14;
  return a1;
}
