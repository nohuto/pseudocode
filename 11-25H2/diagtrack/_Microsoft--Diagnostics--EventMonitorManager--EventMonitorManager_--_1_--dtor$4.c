/*
 * XREFs of _Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor$4 @ 0x18037A4A4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(*(_QWORD *)(a2 + 112) + 64LL),
           a2,
           a3,
           a4);
}
