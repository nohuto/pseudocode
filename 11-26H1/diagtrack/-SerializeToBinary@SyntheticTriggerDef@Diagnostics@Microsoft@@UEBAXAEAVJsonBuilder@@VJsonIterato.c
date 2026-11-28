/*
 * XREFs of ?SerializeToBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801C0B40
 * Callers:
 *     <none>
 * Callees:
 *     ??$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W_N@Z @ 0x180041D10 (--$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeToBinary@ITriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180175280 (-SerializeToBinary@ITriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  char *v6; // r9
  _QWORD *v7; // rax
  char v9; // [rsp+20h] [rbp-40h]
  size_t Size; // [rsp+30h] [rbp-30h]
  __int64 v11[2]; // [rsp+40h] [rbp-20h] BYREF
  int v12[4]; // [rsp+50h] [rbp-10h] BYREF
  void *Src; // [rsp+70h] [rbp+10h] BYREF

  *(_OWORD *)v11 = *a3;
  Microsoft::Diagnostics::ITriggerDef::SerializeToBinary(a1, a2, (__int64)v11);
  v6 = (char *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 40) > 7uLL )
    v6 = *(char **)v6;
  v11[0] = (__int64)L"n";
  v11[1] = 1LL;
  JsonImplementType<wchar_t *>::AddValue(v12, (char **)a2, 0, (__int64)a3, (char **)v11, v6);
  LOBYTE(Src) = *(_BYTE *)(a1 + 57);
  v11[0] = (__int64)L"sty";
  v11[1] = 3LL;
  LODWORD(Size) = 1;
  JsonBuilder::AddValue(a2, v12, 0, (__int64)a3, (char **)v11, 0xF6u, Size, (char *)&Src);
  v7 = (_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 88) > 7uLL )
    v7 = (_QWORD *)*v7;
  v9 = *(_QWORD *)(a1 + 80) != 0LL;
  Src = v7;
  *(_OWORD *)v11 = *(_OWORD *)&off_1803AD390;
  *(_OWORD *)v12 = *a3;
  return Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>(
           (int)a2,
           (int)v12,
           (__m128i *)v11,
           &Src,
           v9);
}
