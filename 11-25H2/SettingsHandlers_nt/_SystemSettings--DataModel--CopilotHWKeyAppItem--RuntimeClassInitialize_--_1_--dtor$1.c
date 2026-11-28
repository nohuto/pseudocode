/*
 * XREFs of _SystemSettings::DataModel::CopilotHWKeyAppItem::RuntimeClassInitialize_::_1_::dtor$1 @ 0x1802DEBE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CopilotHWKeyAppItem::RuntimeClassInitialize_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(*(void ***)(a2 + 104));
}
