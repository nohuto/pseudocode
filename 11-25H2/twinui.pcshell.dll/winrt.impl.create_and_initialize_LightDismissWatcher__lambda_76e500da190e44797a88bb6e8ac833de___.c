/*
 * XREFs of winrt::impl::create_and_initialize_LightDismissWatcher__lambda_76e500da190e44797a88bb6e8ac833de___
 * Callers:
 *     UnderlayInstance::TryShowAsync$_ResumeCoro$1
 * Callees:
 *     ??0?$function@$$A6AXAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@Z@std@@QEAA@$$QEAV01@@Z
 *     ??0LightDismissWatcher@@QEAA@V?$function@$$A6A_NI@Z@std@@@Z
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=2
_QWORD *winrt::impl::create_and_initialize_LightDismissWatcher__lambda_76e500da190e44797a88bb6e8ac833de___()
{
  __int64 v0; // rax
  __int64 v1; // rdx
  _QWORD v3[8]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v4[72]; // [rsp+60h] [rbp-48h] BYREF
  _QWORD *v5; // [rsp+B0h] [rbp+8h]

  v5 = operator new(136LL);
  v3[0] = off_180951330;
  v3[7] = v3;
  v0 = std::function<void (winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &)>::function<void (winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &)>(
         (__int64)v4,
         (__int64)v3);
  LightDismissWatcher::LightDismissWatcher((__int64)v5, v0);
  *v5 = &winrt::impl::heap_implements<LightDismissWatcher>::`vftable';
  std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
    (__int64)v3,
    v1);
  return v5;
}
