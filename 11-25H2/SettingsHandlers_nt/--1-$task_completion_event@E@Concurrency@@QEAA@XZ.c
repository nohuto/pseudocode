/*
 * XREFs of ??1?$task_completion_event@E@Concurrency@@QEAA@XZ @ 0x18005A304
 * Callers:
 *     ??_G?$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z @ 0x1801552F4 (--_G-$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z.c)
 *     _SystemSettings::Accessibility::CBrailleDriverSetting::DoGenericAsyncWork_::_1_::dtor$0 @ 0x1802D0DFB (_SystemSettings--Accessibility--CBrailleDriverSetting--DoGenericAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::Accessibility::CBrailleTextFormattingSetting::SetValue_::_1_::dtor$0 @ 0x1802D1BAA (_SystemSettings--Accessibility--CBrailleTextFormattingSetting--SetValue_--_1_--dtor$0.c)
 *     _wil::cloud_store::cloud_store_::_1_::dtor$5 @ 0x1802D2F7B (_wil--cloud_store--cloud_store_--_1_--dtor$5.c)
 *     _Concurrency::task_unsigned_char_::task_unsigned_char__Concurrency::task_completion_event_unsigned_char____::_1_::dtor$0 @ 0x1802D86F1 (_Concurrency--task_unsigned_char_--task_unsigned_char__Concurrency--task_completion_event_unsign.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Concurrency::task_completion_event<unsigned char>::~task_completion_event<unsigned char>(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
