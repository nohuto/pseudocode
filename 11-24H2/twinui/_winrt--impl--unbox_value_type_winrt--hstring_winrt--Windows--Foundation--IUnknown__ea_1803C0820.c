/*
 * XREFs of _winrt::impl::unbox_value_type_winrt::hstring_winrt::Windows::Foundation::IUnknown_const_&__::_1_::dtor$3 @ 0x1803C0820
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ @ 0x1801108F8 (--1hstring@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::unbox_value_type_winrt::hstring_winrt::Windows::Foundation::IUnknown_const____::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    winrt::hstring::~hstring(*(void ***)(a2 + 128));
  }
}
