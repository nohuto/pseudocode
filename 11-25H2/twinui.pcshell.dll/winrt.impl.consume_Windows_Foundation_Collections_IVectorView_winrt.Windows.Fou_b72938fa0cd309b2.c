/*
 * XREFs of ?GetMany@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UTileView@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UTileView@StateRepository@Internal@45@@impl@winrt@@QEBA@IU?$array_view@UTileView@StateRepository@Internal@Windows@winrt@@@3@@Z
 * Callers:
 *     ?FindAllStateRepositoryTileChanges@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ??$put_abi@UTileView@StateRepository@Internal@Windows@winrt@@@winrt@@YA?A_PU?$array_view@UTileView@StateRepository@Internal@Windows@winrt@@@0@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::StateRepository::TileView>,winrt::Windows::Internal::StateRepository::TileView>::GetMany(
        __int64 **a1,
        unsigned int a2,
        __m128i *a3)
{
  __int64 *v3; // rdi
  __int64 v5; // rax
  __int64 (__fastcall *v6)(__int64 *, _QWORD, _QWORD, __int64, unsigned int *); // rbx
  __int64 v7; // rax
  signed int v8; // eax
  __m128i v10; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-28h] BYREF
  __int128 v12; // [rsp+48h] [rbp-20h]
  signed int v13; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+78h] [rbp+10h] BYREF

  v14 = a2;
  v3 = *a1;
  v14 = 0;
  v11 = 0;
  v12 = 0LL;
  v5 = *v3;
  v10 = *a3;
  v6 = *(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64, unsigned int *))(v5 + 72);
  v7 = winrt::put_abi<winrt::Windows::Internal::StateRepository::TileView>(&v10);
  v8 = v6(v3, 0LL, a3->m128i_u32[2], v7, &v14);
  winrt::check_hresult(&v13, v8, &v11);
  return v14;
}
