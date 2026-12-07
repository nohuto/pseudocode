/*
 * XREFs of ?SnapAssistCompleted@?$consume_Windows_Internal_Shell_WindowSnapping_ISnapAssistCallback2@UISnapAssistCallback2@WindowSnapping@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBW4SnapAssistUsage@WindowSnapping@Shell@Internal@Windows@3@U?$array_view@$$CB_K@3@@Z
 * Callers:
 *     __lambda_017e4516d3db66192a06ba57bc482270_::operator()_::_1_::catch$17
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::consume_Windows_Internal_Shell_WindowSnapping_ISnapAssistCallback2<winrt::Windows::Internal::Shell::WindowSnapping::ISnapAssistCallback2>::SnapAssistCompleted(
        __int64 *a1,
        unsigned int *a2,
        __m128i *a3)
{
  __int64 v3; // rcx
  __int64 v5; // r9
  __m128i v6; // xmm0
  __int64 v7; // r8
  __int64 result; // rax
  __int64 v9; // r8
  unsigned int v10; // [rsp+30h] [rbp-28h] BYREF
  __int128 v11; // [rsp+38h] [rbp-20h]

  v3 = *a1;
  v10 = 0;
  v11 = 0LL;
  v5 = 8LL;
  v6 = *a3;
  v7 = a3->m128i_i64[0];
  if ( _mm_cvtsi128_si32(_mm_srli_si128(v6, 8)) )
  {
    v5 = v7;
  }
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v3 + 64LL))(
             v3,
             *a2,
             a3->m128i_u32[2],
             v5);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result, &v10, v9);
  }
  return result;
}
