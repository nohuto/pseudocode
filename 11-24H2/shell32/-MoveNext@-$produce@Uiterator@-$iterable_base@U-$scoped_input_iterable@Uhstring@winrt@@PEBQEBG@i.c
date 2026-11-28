/*
 * XREFs of ?MoveNext@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEA_N@Z @ 0x1801A9240
 * Callers:
 *     <none>
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x18029362C (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _CxxThrowException_0 @ 0x1805E6F9C (_CxxThrowException_0.c)
 */

__int64 __fastcall winrt::impl::produce<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::MoveNext(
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
  int v13; // [rsp+20h] [rbp-38h] BYREF
  __int128 v14; // [rsp+28h] [rbp-30h]
  _BYTE pExceptionObject[32]; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+60h] [rbp+8h]

  v4 = a1 + 8;
  if ( !a1 )
    v4 = 24LL;
  if ( *(_BYTE *)(*(_QWORD *)v4 + 24LL) )
  {
    v13 = 0;
    v14 = 0LL;
    winrt::hresult_error::hresult_error(pExceptionObject, winrt::impl::error_illegal_method_call, &v13);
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
    v5 = 32LL;
  v6 = *(_QWORD *)v5;
  v7 = a1 + 24;
  if ( !a1 )
    v7 = 40LL;
  v8 = v6 == *(_QWORD *)v7;
  if ( v6 != *(_QWORD *)v7 )
  {
    v9 = v6 + 8;
    *(_QWORD *)v5 = v9;
    v8 = v9 == *(_QWORD *)v7;
  }
  *a2 = !v8;
  return 0LL;
}
