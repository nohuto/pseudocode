/*
 * XREFs of _winrt::impl::unbox_value_type_winrt::hstring_winrt::Windows::Foundation::IUnknown_const_&__::_1_::dtor$4 @ 0x18060B5D2
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ @ 0x1801B99CC (--1hstring@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::unbox_value_type_winrt::hstring_winrt::Windows::Foundation::IUnknown_const____::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~4u;
    winrt::hstring::~hstring(*(void ***)(a2 + 80));
  }
}
