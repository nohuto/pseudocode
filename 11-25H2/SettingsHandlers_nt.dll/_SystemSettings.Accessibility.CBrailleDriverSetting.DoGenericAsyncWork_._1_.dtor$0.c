/*
 * XREFs of _SystemSettings::Accessibility::CBrailleDriverSetting::DoGenericAsyncWork_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$task_completion_event@E@Concurrency@@QEAA@XZ
 */

void __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::DoGenericAsyncWork_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  Concurrency::task_completion_event<unsigned char>::~task_completion_event<unsigned char>(a2 + 32);
}
