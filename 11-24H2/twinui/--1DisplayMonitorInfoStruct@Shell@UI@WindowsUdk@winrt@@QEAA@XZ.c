/*
 * XREFs of ??1DisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x1802CE47C
 * Callers:
 *     __lambda_f85bf1589a8db513f3bc2a6ff90c7a09_::operator()_::_1_::dtor$0 @ 0x1803C0282 (__lambda_f85bf1589a8db513f3bc2a6ff90c7a09_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct::~DisplayMonitorInfoStruct(void **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 1);
}
