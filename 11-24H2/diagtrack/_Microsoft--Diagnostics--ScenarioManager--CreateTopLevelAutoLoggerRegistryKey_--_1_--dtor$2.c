/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey_::_1_::dtor$2 @ 0x1803710D7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey_::_1_::dtor_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(a2 + 256),
           a2,
           a3,
           a4);
}
