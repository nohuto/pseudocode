/*
 * XREFs of _winrt::impl::make_scoped_input_iterable_winrt::hstring_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::hstring________::_1_::dtor$0 @ 0x1803859E7
 * Callers:
 *     <none>
 * Callees:
 *     ??1Geocoordinate@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800CFCC4 (--1Geocoordinate@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::make_scoped_input_iterable_winrt::hstring_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::hstring________::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::Windows::Devices::Geolocation::Geocoordinate::~Geocoordinate(*(winrt::Windows::Devices::Geolocation::Geocoordinate **)(a2 + 80));
  }
}
