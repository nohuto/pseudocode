/*
 * XREFs of ?SetConnectedStateCallback@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$function@$$A6AXAEBUguid@winrt@@@Z@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ?_Swap@?$_Func_class@XAEBUguid@winrt@@@std@@IEAAXAEAV12@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::SetConnectedStateCallback(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  __int64 (__fastcall ***v3)(_QWORD, _BYTE *); // rcx
  __int64 v4; // rdx
  _BYTE v6[56]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v7; // [rsp+58h] [rbp-20h]

  v2 = *(_QWORD *)(a1 + 88);
  v7 = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a2 + 56);
  if ( v3 )
  {
    v7 = (**v3)(v3, v6);
  }
  std::_Func_class<void,winrt::guid const &>::_Swap((__int64)v6, v2 + 40);
  return std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
           (__int64)v6,
           v4);
}
