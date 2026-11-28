/*
 * XREFs of _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$11 @ 0x18036A9E6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor_11(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<_GUID>::~DynamicConfig<_GUID>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(a2 + 112),
           a2,
           a3,
           a4);
}
