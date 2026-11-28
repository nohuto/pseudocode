/*
 * XREFs of ?SerializeToBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802FAEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeToBinary@ITriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180175280 (-SerializeToBinary@ITriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::TimeTriggerDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  char *v6; // r9
  size_t Size; // [rsp+30h] [rbp-30h]
  size_t Sizea; // [rsp+30h] [rbp-30h]
  size_t Sizeb; // [rsp+30h] [rbp-30h]
  size_t Sizec; // [rsp+30h] [rbp-30h]
  size_t Sized; // [rsp+30h] [rbp-30h]
  __int64 v13[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v14; // [rsp+50h] [rbp-10h] BYREF

  *(_OWORD *)v13 = *a3;
  Microsoft::Diagnostics::ITriggerDef::SerializeToBinary(a1, a2, (__int64)v13);
  v6 = (char *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 40) > 7uLL )
    v6 = *(char **)v6;
  v13[0] = (__int64)L"n";
  v13[1] = 1LL;
  JsonImplementType<wchar_t *>::AddValue(&v14, (char **)a2, 0, (__int64)a3, (char **)v13, v6);
  v13[0] = (__int64)L"dms";
  v13[1] = 3LL;
  LODWORD(Size) = 8;
  JsonBuilder::AddValue(a2, &v14, 0, (__int64)a3, (char **)v13, 0xF6u, Size, (char *)(a1 + 72));
  v13[0] = (__int64)L"ac";
  v13[1] = 2LL;
  LODWORD(Sizea) = 1;
  JsonBuilder::AddValue(a2, &v14, 0, (__int64)a3, (char **)v13, 0xF9u, Sizea, (char *)(a1 + 56));
  v13[0] = (__int64)L"id";
  v13[1] = 2LL;
  LODWORD(Sizeb) = 16;
  JsonBuilder::AddValue(a2, &v14, 0, (__int64)a3, (char **)v13, 0xFBu, Sizeb, (char *)(a1 + 80));
  v13[0] = (__int64)L"st";
  v13[1] = 2LL;
  LODWORD(Sizec) = 1;
  JsonBuilder::AddValue(a2, &v14, 0, (__int64)a3, (char **)v13, 0xF6u, Sizec, (char *)(a1 + 57));
  v13[0] = (__int64)L"tn";
  v13[1] = 2LL;
  LODWORD(Sized) = 8;
  return JsonBuilder::AddValue(a2, &v14, 0, (__int64)a3, (char **)v13, 0xF6u, Sized, (char *)(a1 + 64));
}
