/*
 * XREFs of ??1_lambda_843bb4f9d601a8a476333f903392fa1f_@@QEAA@XZ
 * Callers:
 *     _winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerRequestPinItem__::_1_::dtor$2
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerRequestPinItem_
 * Callees:
 *     ??1PinManagerRequestPinItem@PinManagerTelemetry@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall _lambda_843bb4f9d601a8a476333f903392fa1f_::~_lambda_843bb4f9d601a8a476333f903392fa1f_(
        _lambda_843bb4f9d601a8a476333f903392fa1f_ *this)
{
  std::_Ref_count_base *v2; // rcx

  PinManagerTelemetry::PinManagerRequestPinItem::~PinManagerRequestPinItem((volatile signed __int32 **)this + 6);
  std::wstring::_Tidy_deallocate((void **)this + 2);
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
}
