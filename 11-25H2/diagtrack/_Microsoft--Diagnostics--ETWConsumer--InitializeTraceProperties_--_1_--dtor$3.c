/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties_::_1_::dtor$3 @ 0x1803658AC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties_::_1_::dtor_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(a2 + 96),
           a2,
           a3,
           a4);
}
