/*
 * XREFs of Microsoft::Diagnostics::_dynamic_initializer_for__k_inboxAggregatorModulePaths__ @ 0x180012C70
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 */

// Hidden C++ exception states: #wind=4
int Microsoft::Diagnostics::_dynamic_initializer_for__k_inboxAggregatorModulePaths__()
{
  std::wstring::wstring(
    &Microsoft::Diagnostics::k_inboxAggregatorModulePaths,
    L"UpdatePolicyScenarioReliabilityAggregator.dll");
  std::wstring::wstring(&unk_18048BE20, L"UpdateReboot.dll");
  std::wstring::wstring(&unk_18048BE40, L"MpeCm.dll");
  std::wstring::wstring(&unk_18048BE60, L"MediaFoundationAggregator.dll");
  std::wstring::wstring(&unk_18048BE80, L"CodeIntegrityAggregator.dll");
  return atexit((void (__cdecl *)())Microsoft::Diagnostics::_dynamic_atexit_destructor_for__k_inboxAggregatorModulePaths__);
}
