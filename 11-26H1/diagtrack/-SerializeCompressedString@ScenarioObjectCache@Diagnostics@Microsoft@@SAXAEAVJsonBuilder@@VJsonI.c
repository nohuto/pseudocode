/*
 * XREFs of ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x1801621A4
 * Callers:
 *     ?SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801620E0 (-SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 *     ?SerializeToBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D1DD0 (-SerializeToBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 *     ?SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180335730 (-SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder.c)
 *     ?SerializeToBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18034F950 (-SerializeToBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@NotifyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180357860 (-SerializeToBinary@NotifyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@P.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180107BF0 (-Deflate@DeflateStream@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x18010807C (--0DeflateStream@@QEAA@XZ.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180108130 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x180118528 (--1DeflateStream@@QEAA@XZ.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x18011B5E8 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ??$container_to_bytes@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1801622D0 (--$container_to_bytes@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@gslp@@YA-AV-$span@$$CBW.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeCompressedString(
        signed __int64 *a1,
        __int64 a2,
        __m128i *a3,
        __int64 a4)
{
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  __m128i v11; // xmm0
  __int64 v12; // rdx
  int v13; // r8d
  int v14; // r9d
  size_t Size; // [rsp+38h] [rbp-79h]
  __int128 Src; // [rsp+48h] [rbp-69h] BYREF
  __int64 v17[2]; // [rsp+58h] [rbp-59h] BYREF
  __int64 v18[3]; // [rsp+70h] [rbp-41h] BYREF
  _BYTE v19[128]; // [rsp+88h] [rbp-29h] BYREF

  DeflateStream::DeflateStream((DeflateStream *)v19);
  *(_OWORD *)v17 = *(_OWORD *)gslp::container_to_bytes<std::string_view>(&Src, a4);
  DeflateStream::Deflate((Deflate *)v19, v17, 0);
  DeflateStream::Finish((__int64)v19, v18);
  v8 = v18[0];
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    &Src,
    v18[0],
    v18[1] - v18[0]);
  v10 = Src;
  if ( (_QWORD)Src == -1LL )
  {
    _o_terminate(v9);
    __debugbreak();
  }
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    &Src,
    *((__int64 *)&Src + 1),
    v10);
  v11 = *a3;
  v17[0] = a3->m128i_i64[0];
  v17[1] = _mm_srli_si128(v11, 8).m128i_u64[0];
  LODWORD(Size) = Src;
  JsonBuilder::AddValue(a1, &Src, 0, a2, (char **)v17, 1u, Size, *((char **)&Src + 1));
  if ( v8 )
    std::_Deallocate<16>(v8, v18[2] - v8);
  DeflateStream::~DeflateStream((DeflateStream *)v19, v12, v13, v14);
}
