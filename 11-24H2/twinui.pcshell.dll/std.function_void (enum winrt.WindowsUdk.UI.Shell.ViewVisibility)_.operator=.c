/*
 * XREFs of ??4?$function@$$A6AXW4ViewVisibility@Shell@UI@WindowsUdk@winrt@@@Z@std@@QEAAAEAV01@AEBV01@@Z
 * Callers:
 *     ??0TaskViewViewChangeNotificationProxy@@QEAA@PEAUIMultitaskingViewVisibilityService@@V?$function@$$A6AXW4ViewVisibility@Shell@UI@WindowsUdk@winrt@@@Z@std@@@Z
 *     ??0VirtualDestopSwitcherViewChangeNotificationProxy@@QEAA@PEAUIMultitaskingViewVisibilityService@@V?$function@$$A6AXW4ViewVisibility@Shell@UI@WindowsUdk@winrt@@@Z@std@@@Z
 * Callees:
 *     ?_Swap@?$_Func_class@XW4ViewVisibility@Shell@UI@WindowsUdk@winrt@@@std@@IEAAXAEAV12@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::_Func_impl_no_alloc__lambda_dc2607754e001e0dc3a004d65aa5a9ed__void_enum_winrt::WindowsUdk::UI::Shell::ViewVisibility_::_Copy
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function<void (enum winrt::WindowsUdk::UI::Shell::ViewVisibility)>::operator=(
        __int64 a1,
        __int64 a2)
{
  __int64 (__fastcall ***v3)(__int64, __int64); // rcx
  __int64 (__fastcall *v4)(__int64, __int64); // rax
  __int64 v5; // rax
  _BYTE *v6; // rdx
  _BYTE v8[56]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE *v9; // [rsp+58h] [rbp-20h]

  v9 = 0LL;
  v3 = *(__int64 (__fastcall ****)(__int64, __int64))(a2 + 56);
  if ( v3 )
  {
    v4 = **v3;
    if ( v4 == std::_Func_impl_no_alloc__lambda_dc2607754e001e0dc3a004d65aa5a9ed__void_enum_winrt::WindowsUdk::UI::Shell::ViewVisibility_::_Copy )
    {
      v5 = std::_Func_impl_no_alloc__lambda_dc2607754e001e0dc3a004d65aa5a9ed__void_enum_winrt::WindowsUdk::UI::Shell::ViewVisibility_::_Copy(
             (__int64)v3,
             (__int64)v8);
    }
    else
    {
      v5 = v4((__int64)v3, (__int64)v8);
    }
    v9 = (_BYTE *)v5;
  }
  std::_Func_class<void,enum winrt::WindowsUdk::UI::Shell::ViewVisibility>::_Swap((__int64)v8, a1);
  if ( v9 )
  {
    v6 = v8;
    LOBYTE(v6) = v9 != v8;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v9 + 32LL))(v9, v6);
  }
  return a1;
}
