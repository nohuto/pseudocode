/*
 * XREFs of ??1DisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 * Callers:
 *     __lambda_9806cd3cf978c4a104bd3546636621b8_::operator()_::_1_::dtor$0
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct::~DisplayMonitorInfoStruct(
        volatile signed __int32 **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 1);
}
