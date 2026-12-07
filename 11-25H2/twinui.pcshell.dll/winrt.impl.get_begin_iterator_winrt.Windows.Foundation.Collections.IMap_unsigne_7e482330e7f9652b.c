/*
 * XREFs of ??$get_begin_iterator@U?$IMap@IUhstring@winrt@@@Collections@Foundation@Windows@winrt@@$0A@@impl@winrt@@YA?AU?$IIterator@U?$IKeyValuePair@IUhstring@winrt@@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@1@AEBU?$IMap@IUhstring@winrt@@@3451@@Z
 * Callers:
 *     ?begin@?$consume_Windows_Foundation_Collections_IIterable@U?$IMap@IUhstring@winrt@@@Collections@Foundation@Windows@winrt@@U?$IKeyValuePair@IUhstring@winrt@@@2345@@impl@winrt@@QEBA@XZ
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?First@?$consume_Windows_Foundation_Collections_IIterable@U?$IMap@IUhstring@winrt@@@Collections@Foundation@Windows@winrt@@U?$IKeyValuePair@IUhstring@winrt@@@2345@@impl@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::get_begin_iterator<winrt::Windows::Foundation::Collections::IMap<unsigned int,winrt::hstring>,0>(
        _QWORD *a1,
        __int64 (__fastcall ****a2)(_QWORD, __int64 *, __int64 *))
{
  __int64 v3; // rdi
  signed int v4; // eax
  __int64 v6; // [rsp+28h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+30h] [rbp-20h] BYREF
  __int128 v8; // [rsp+38h] [rbp-18h]
  char v9; // [rsp+70h] [rbp+20h] BYREF
  signed int v10; // [rsp+78h] [rbp+28h] BYREF

  winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::Foundation::Collections::IMap<unsigned int,winrt::hstring>,winrt::Windows::Foundation::Collections::IKeyValuePair<unsigned int,winrt::hstring>>::First(
    a2,
    &v6);
  v9 = 0;
  v7 = 0;
  v8 = 0LL;
  v3 = v6;
  v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 56LL))(v6, &v9);
  winrt::check_hresult(&v10, v4, &v7);
  if ( v9 )
  {
    v6 = 0LL;
    *a1 = v3;
  }
  else
  {
    *a1 = 0LL;
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v6);
  return a1;
}
