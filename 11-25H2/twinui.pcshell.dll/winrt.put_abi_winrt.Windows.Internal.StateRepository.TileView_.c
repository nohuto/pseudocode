/*
 * XREFs of ??$put_abi@UTileView@StateRepository@Internal@Windows@winrt@@@winrt@@YA?A_PU?$array_view@UTileView@StateRepository@Internal@Windows@winrt@@@0@@Z
 * Callers:
 *     ?GetMany@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UTileView@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UTileView@StateRepository@Internal@45@@impl@winrt@@QEBA@IU?$array_view@UTileView@StateRepository@Internal@Windows@winrt@@@3@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 */

__int64 __fastcall winrt::put_abi<winrt::Windows::Internal::StateRepository::TileView>(__m128i *a1)
{
  __int64 v2; // rdi
  winrt::Windows::Foundation::IUnknown *v3; // rbx
  __int64 v4; // rbp
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  v2 = 8LL;
  v3 = (winrt::Windows::Foundation::IUnknown *)a1->m128i_i64[0];
  v4 = a1->m128i_i64[0] + 8LL * a1->m128i_u32[2];
  while ( v3 != (winrt::Windows::Foundation::IUnknown *)v4 )
  {
    winrt::Windows::Foundation::IUnknown::operator=(v3, (winrt::Windows::Foundation::IUnknown *)&v6);
    v3 = (winrt::Windows::Foundation::IUnknown *)((char *)v3 + 8);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v6);
  if ( _mm_cvtsi128_si32(_mm_srli_si128(*a1, 8)) )
  {
    return a1->m128i_i64[0];
  }
  return v2;
}
