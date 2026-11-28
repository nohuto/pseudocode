/*
 * XREFs of ?SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801620E0
 * Callers:
 *     ?SerializeToBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180161FB0 (-SerializeToBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterato.c)
 *     ?SerializeToBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802B0410 (-SerializeToBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x1801621A4 (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITraceProfileDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        __int128 *a3)
{
  int v3; // esi
  char *v6; // rcx
  __int64 v7; // rax
  __int128 v8; // xmm0
  size_t Size; // [rsp+30h] [rbp-48h]
  const wchar_t *v11; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+48h] [rbp-30h]
  __int128 v13; // [rsp+50h] [rbp-28h]
  int v14[4]; // [rsp+60h] [rbp-18h] BYREF

  v3 = (int)a2;
  v11 = L"ph";
  v12 = 2LL;
  LODWORD(Size) = 8;
  JsonBuilder::AddValue(a2, v14, 0, (__int64)a3, (char **)&v11, 0xF6u, Size, (char *)(a1 + 24));
  v6 = (char *)(a1 + 32);
  if ( *(_QWORD *)(a1 + 56) > 0xFuLL )
    v6 = *(char **)(a1 + 32);
  v7 = *(_QWORD *)(a1 + 48);
  v11 = (const wchar_t *)v6;
  v13 = *(_OWORD *)&off_180394920;
  v8 = *a3;
  v12 = v7;
  *(_OWORD *)v14 = v8;
  return Microsoft::Diagnostics::ScenarioObjectCache::SerializeCompressedString(v3, (int)v14);
}
