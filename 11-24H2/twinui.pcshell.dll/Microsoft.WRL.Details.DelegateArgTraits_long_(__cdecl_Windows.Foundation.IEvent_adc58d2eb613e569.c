/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_bool___lambda_8f5464e68bab25289c98567ac3e56918___1_IInspectable___unsigned_char_::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::___IInspectable___unsigned_char__::DelegateInvokeHelper_Windows::Foundation::IEventHandler_bool___lambda_8f5464e68bab25289c98567ac3e56918___1_IInspectable___unsigned_char_::Invoke(
        __int64 a1,
        void *a2,
        char a3)
{
  if ( !a3 )
  {
    wil::details::SetEvent(**(wil::details ***)(a1 + 16), a2);
  }
  return 0LL;
}
