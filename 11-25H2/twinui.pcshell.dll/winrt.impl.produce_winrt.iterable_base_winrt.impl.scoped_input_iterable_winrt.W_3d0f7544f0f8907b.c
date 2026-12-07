/*
 * XREFs of ?MoveNext@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@PEBU?$pair@$$CBUhstring@winrt@@U12@@std@@@impl@winrt@@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@3@Uno_collection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _CxxThrowException_0
 */

__int64 __fastcall winrt::impl::produce<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::hstring>,std::pair<winrt::hstring const,winrt::hstring> const *>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::hstring>,winrt::impl::no_collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::hstring>>>::MoveNext(
        __int64 a1,
        bool *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  bool v8; // zf
  __int64 v9; // rcx
  __int64 *v11; // rdx
  __int64 v12; // [rsp+0h] [rbp-58h] BYREF
  unsigned int v13; // [rsp+20h] [rbp-38h] BYREF
  __int128 v14; // [rsp+28h] [rbp-30h]
  _BYTE pExceptionObject[32]; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+60h] [rbp+8h]

  v4 = a1 + 8;
  if ( !a1 )
  {
    v4 = 24LL;
  }
  if ( *(_BYTE *)(*(_QWORD *)v4 + 24LL) )
  {
    v13 = 0;
    v14 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_illegal_method_call, &v13);
    try
    {
      throw (winrt::hresult_illegal_method_call *)pExceptionObject;
    }
    catch ( ... )
    {
      v11 = &v12;
      *((_DWORD *)v11 + 24) = *(_DWORD *)winrt::to_hresult(v11 + 12);
      return v16;
    }
  }
  v5 = a1 + 16;
  if ( !a1 )
  {
    v5 = 32LL;
  }
  v6 = *(_QWORD *)v5;
  v7 = a1 + 24;
  if ( !a1 )
  {
    v7 = 40LL;
  }
  v8 = v6 == *(_QWORD *)v7;
  if ( v6 != *(_QWORD *)v7 )
  {
    v9 = v6 + 16;
    *(_QWORD *)v5 = v9;
    v8 = v9 == *(_QWORD *)v7;
  }
  *a2 = !v8;
  return 0LL;
}
