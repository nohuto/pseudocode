/*
 * XREFs of ??4?$function@$$A6AXW4StorePromptResult@@_N@Z@std@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?ShowStorePrompt@CopilotHotkeyManager@@AEAAXPEBGV?$function@$$A6AXW4StorePromptResult@@_N@Z@std@@@Z
 * Callees:
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall std::function<void (enum StorePromptResult,bool)>::operator=(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx

  if ( a1 != a2 )
  {
    std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
      a1,
      a2);
    v4 = *(_QWORD *)(a2 + 56);
    if ( v4 )
    {
      if ( v4 == a2 )
      {
        *(_QWORD *)(a1 + 56) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 8LL))(v4, a1);
        std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
          a2,
          v5);
      }
      else
      {
        *(_QWORD *)(a1 + 56) = v4;
        *(_QWORD *)(a2 + 56) = 0LL;
      }
    }
  }
  return a1;
}
