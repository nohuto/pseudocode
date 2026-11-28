/*
 * XREFs of _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$9 @ 0x180380971
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor_9(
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
