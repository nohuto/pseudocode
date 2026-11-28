/*
 * XREFs of ??1?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@QEAA@XZ @ 0x1802CD73C
 * Callers:
 *     __lambda_9806cd3cf978c4a104bd3546636621b8_::operator()_::_1_::dtor$1 @ 0x1803BFA28 (__lambda_9806cd3cf978c4a104bd3546636621b8_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>::~pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>(
        __int64 a1)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)(a1 + 16));
}
