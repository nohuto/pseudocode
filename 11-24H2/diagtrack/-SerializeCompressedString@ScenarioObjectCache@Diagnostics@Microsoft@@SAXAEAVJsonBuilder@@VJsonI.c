/*
 * XREFs of ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x180119838
 * Callers:
 *     ?SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180119770 (-SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 *     ?SerializeToBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18029A2E0 (-SerializeToBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 *     ?SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18031D7B0 (-SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder.c)
 *     ?SerializeToBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18033A9D0 (-SerializeToBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@NotifyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180342CC0 (-SerializeToBinary@NotifyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@P.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180015AA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x1800BB678 (-Deflate@DeflateStream@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x1800BC474 (--0DeflateStream@@QEAA@XZ.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800BC4F8 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$container_to_bytes@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180119954 (--$container_to_bytes@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@gslp@@YA-AV-$span@$$CBW.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x1801199A4 (--1DeflateStream@@QEAA@XZ.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x180188C08 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeCompressedString(
        signed __int64 *a1,
        __int64 a2,
        __m128i *a3,
        __int64 a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  __m128i v10; // xmm0
  __int128 Src; // [rsp+48h] [rbp-69h] BYREF
  __int64 v12[2]; // [rsp+58h] [rbp-59h] BYREF
  __int64 v13[3]; // [rsp+70h] [rbp-41h] BYREF
  _BYTE v14[128]; // [rsp+88h] [rbp-29h] BYREF

  DeflateStream::DeflateStream((DeflateStream *)v14);
  *(_OWORD *)v12 = *(_OWORD *)gslp::container_to_bytes<std::string_view>(&Src, a4);
  DeflateStream::Deflate((Deflate *)v14, v12, 0);
  DeflateStream::Finish(v14, v13);
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    &Src,
    v13[0],
    v13[1] - v13[0]);
  v9 = Src;
  if ( (_QWORD)Src == -1LL )
  {
    _o_terminate(v8);
    __debugbreak();
  }
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    &Src,
    *((__int64 *)&Src + 1),
    v9);
  v10 = *a3;
  v12[0] = a3->m128i_i64[0];
  v12[1] = _mm_srli_si128(v10, 8).m128i_u64[0];
  JsonBuilder::AddValue(a1, &Src, 0, a2, (char **)v12, 1u, Src, *((char **)&Src + 1));
  std::vector<unsigned char>::_Tidy((__int64)v13);
  DeflateStream::~DeflateStream((DeflateStream *)v14);
}
