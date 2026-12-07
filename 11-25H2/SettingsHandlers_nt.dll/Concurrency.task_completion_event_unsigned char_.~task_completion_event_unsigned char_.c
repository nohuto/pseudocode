/*
 * XREFs of ??1?$task_completion_event@E@Concurrency@@QEAA@XZ
 * Callers:
 *     ??_G?$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z
 *     _Concurrency::task_unsigned_char_::task_unsigned_char__Concurrency::task_completion_event_unsigned_char____::_1_::dtor$0
 *     _SystemSettings::Accessibility::CBrailleDriverSetting::DoGenericAsyncWork_::_1_::dtor$0
 *     _SystemSettings::Accessibility::CBrailleTextFormattingSetting::SetValue_::_1_::dtor$0
 *     _wil::cloud_store::cloud_store_::_1_::dtor$5
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall Concurrency::task_completion_event<unsigned char>::~task_completion_event<unsigned char>(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
  {
    std::_Ref_count_base::_Decref(v1);
  }
}
