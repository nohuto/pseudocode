/*
 * XREFs of ?SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBVPropertySelector@23@@Z @ 0x180182E90
 * Callers:
 *     ?SerializeToBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180182620 (-SerializeToBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeToBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180182AB0 (-SerializeToBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 *     ?SerializeToBinary@TransitionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18019C970 (-SerializeToBinary@TransitionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEB.c)
 *     ?SerializeToBinary@FilterTransition@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D88D0 (-SerializeToBinary@FilterTransition@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializePropertySelector(
        signed __int64 *a1,
        __int64 a2,
        __int64 *a3)
{
  _OWORD *result; // rax
  __int64 v6; // rbx
  __int64 v7; // rdi
  char *v8; // rcx
  size_t Size; // [rsp+38h] [rbp-29h]
  size_t Sizea; // [rsp+38h] [rbp-29h]
  __int64 v11; // [rsp+48h] [rbp-19h] BYREF
  __int64 v12; // [rsp+50h] [rbp-11h]
  __int64 v13[2]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v14[2]; // [rsp+68h] [rbp+7h] BYREF
  __int128 v15; // [rsp+78h] [rbp+17h] BYREF
  __int128 v16; // [rsp+88h] [rbp+27h] BYREF
  __int128 v17; // [rsp+98h] [rbp+37h] BYREF
  __int128 v18; // [rsp+A8h] [rbp+47h] BYREF

  v11 = (__int64)L"ps";
  v12 = 2LL;
  LODWORD(Size) = 0;
  result = JsonBuilder::AddValue(a1, &v16, 0, a2, (char **)&v11, 0xFEu, Size, 0LL);
  v6 = *a3;
  v7 = a3[1];
  while ( v6 != v7 )
  {
    v11 = (__int64)&Src;
    LODWORD(Sizea) = 0;
    v12 = 0LL;
    JsonBuilder::AddValue(a1, &v15, 0, (__int64)&v16, (char **)&v11, 0xFFu, Sizea, 0LL);
    v8 = (char *)v6;
    if ( *(_QWORD *)(v6 + 24) > 7uLL )
      v8 = *(char **)v6;
    v13[0] = (__int64)L"sen";
    v13[1] = 3LL;
    result = JsonImplementType<wchar_t *>::AddValue(&v17, (char **)a1, 0, (__int64)&v15, (char **)v13, v8);
    if ( *(_QWORD *)(v6 + 32) != -1LL )
    {
      v14[0] = (__int64)L"sei";
      LODWORD(Sizea) = 8;
      v14[1] = 3LL;
      result = JsonBuilder::AddValue(a1, &v18, 0, (__int64)&v15, (char **)v14, 0xF6u, Sizea, (char *)(v6 + 32));
    }
    v6 += 40LL;
  }
  return result;
}
