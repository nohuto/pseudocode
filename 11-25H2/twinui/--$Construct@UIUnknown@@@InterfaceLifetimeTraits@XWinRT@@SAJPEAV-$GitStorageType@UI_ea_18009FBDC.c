/*
 * XREFs of ??$Construct@UIUnknown@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIUnknown@@@detail@1@V231@@Z @ 0x18009FBDC
 * Callers:
 *     ?GetMany@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIUnknown@@PEAI@Z @ 0x18021AD10 (-GetMany@-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@.c)
 *     ?IndexOf@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIUnknown@@PEAIPEAE@Z @ 0x18021B2D0 (-IndexOf@-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XWinRT::InterfaceLifetimeTraits::Construct<IUnknown>(__int64 a1, __m128i *a2)
{
  __m128i v2; // xmm1
  char v3; // al

  v2 = *a2;
  v3 = _mm_cvtsi128_si32(_mm_srli_si128(*a2, 8));
  *(_BYTE *)(a1 + 8) = v3;
  if ( v3 )
  {
    *(_QWORD *)a1 = v2.m128i_i64[0];
    _InterlockedIncrement((volatile signed __int32 *)v2.m128i_i64[0]);
  }
  else
  {
    *(_QWORD *)a1 = v2.m128i_i64[0];
    if ( v2.m128i_i64[0] )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2.m128i_i64[0] + 8LL))(v2.m128i_i64[0]);
  }
  return 0LL;
}
