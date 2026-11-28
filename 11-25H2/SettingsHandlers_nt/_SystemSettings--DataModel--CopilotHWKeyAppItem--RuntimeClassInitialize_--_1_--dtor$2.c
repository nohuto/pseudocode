/*
 * XREFs of _SystemSettings::DataModel::CopilotHWKeyAppItem::RuntimeClassInitialize_::_1_::dtor$2 @ 0x1802DE43C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CopilotHWKeyAppItem::RuntimeClassInitialize_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(*(void ***)(a2 + 96));
}
