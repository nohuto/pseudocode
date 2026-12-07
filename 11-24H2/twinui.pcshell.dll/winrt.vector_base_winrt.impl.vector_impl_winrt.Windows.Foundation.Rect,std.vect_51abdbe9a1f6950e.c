/*
 * XREFs of ?InsertAt@?$vector_base@U?$vector_impl@URect@Foundation@Windows@winrt@@V?$vector@URect@Foundation@Windows@winrt@@V?$allocator@URect@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@URect@Foundation@Windows@3@@winrt@@QEAAXIAEBURect@Foundation@Windows@2@@Z
 * Callers:
 *     ?InsertAt@?$produce@U?$vector_impl@URect@Foundation@Windows@winrt@@V?$vector@URect@Foundation@Windows@winrt@@V?$allocator@URect@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@U?$IVector@URect@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIURect@Foundation@Windows@3@@Z
 * Callees:
 *     ??$_Emplace_reallocate@URect@Foundation@Windows@@@?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@AEAAPEAURect@Foundation@Windows@@QEAU234@$$QEAU234@@Z
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _CxxThrowException_0
 *     memmove_0
 */

char *__fastcall winrt::vector_base<winrt::impl::vector_impl<winrt::Windows::Foundation::Rect,std::vector<winrt::Windows::Foundation::Rect>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Rect>::InsertAt(
        volatile signed __int32 *a1,
        unsigned int a2,
        __m128i *a3)
{
  __int64 v3; // r9
  __int64 v4; // r11
  __int64 v6; // rcx
  char *result; // rax
  __int64 v8; // rdx
  __m128i *v9; // rbx
  __m128i v10; // xmm6
  const void *v11; // rdx
  unsigned int v12; // [rsp+20h] [rbp-48h] BYREF
  __int128 v13; // [rsp+28h] [rbp-40h]
  _BYTE pExceptionObject[24]; // [rsp+38h] [rbp-30h] BYREF

  v3 = (__int64)(a1 + 2);
  v4 = 48LL;
  if ( !a1 )
  {
    v3 = 48LL;
  }
  if ( a2 > (unsigned __int64)((__int64)(*(_QWORD *)(v3 + 8) - *(_QWORD *)v3) >> 4) )
  {
    v12 = 0;
    v13 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_out_of_bounds, &v12);
    throw (winrt::hresult_out_of_bounds *)pExceptionObject;
  }
  _InterlockedIncrement(a1);
  if ( a1 )
  {
    v6 = (__int64)(a1 + 2);
    v4 = (__int64)(a1 + 2);
  }
  else
  {
    v6 = 48LL;
  }
  result = *(char **)(v6 + 8);
  v8 = 16LL * a2;
  v9 = (__m128i *)(v8 + *(_QWORD *)v4);
  if ( result == *(char **)(v6 + 16) )
  {
    return std::vector<Windows::Foundation::Rect>::_Emplace_reallocate<Windows::Foundation::Rect>(
             (const void **)v6,
             (_BYTE *)(v8 + *(_QWORD *)v4),
             a3);
  }
  if ( v9 == (__m128i *)result )
  {
    *(__m128i *)result = *a3;
    *(_QWORD *)(v6 + 8) += 16LL;
  }
  else
  {
    v10 = _mm_loadu_si128(a3);
    v11 = (const void *)(v8 + *(_QWORD *)v4);
    *(_OWORD *)result = *((_OWORD *)result - 1);
    *(_QWORD *)(v6 + 8) += 16LL;
    result = (char *)memmove_0(&v9[1], v11, result - (char *)v9 - 16);
    *v9 = v10;
  }
  return result;
}
