/*
 * XREFs of ??1DisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x1802CD778
 * Callers:
 *     __lambda_9806cd3cf978c4a104bd3546636621b8_::operator()_::_1_::dtor$0 @ 0x1803BFA16 (__lambda_9806cd3cf978c4a104bd3546636621b8_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct::~DisplayMonitorInfoStruct(void **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 1);
}
