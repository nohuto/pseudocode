/*
 * XREFs of ??1?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@QEAA@XZ @ 0x1802CE440
 * Callers:
 *     __lambda_f85bf1589a8db513f3bc2a6ff90c7a09_::operator()_::_1_::dtor$1 @ 0x1803C0294 (__lambda_f85bf1589a8db513f3bc2a6ff90c7a09_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>::~pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>(
        __int64 a1)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)(a1 + 16));
}
