/*
 * XREFs of ?SerializeToBinary@SoftLandingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D260
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D860 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::SoftLandingActionDef::SerializeToBinary(__int64 a1, char **a2, _OWORD *a3)
{
  char *v6; // r9
  size_t Size; // [rsp+30h] [rbp-30h]
  __int64 v9[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v10; // [rsp+50h] [rbp-10h] BYREF
  int Src; // [rsp+70h] [rbp+10h] BYREF

  *(_OWORD *)v9 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v9);
  v6 = (char *)(a1 + 128);
  if ( *(_QWORD *)(a1 + 152) > 7uLL )
    v6 = *(char **)v6;
  v9[0] = (__int64)L"cid";
  v9[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(&v10, a2, 0, (__int64)a3, (char **)v9, v6);
  Src = *(_DWORD *)(a1 + 160);
  v9[0] = (__int64)L"rt";
  v9[1] = 2LL;
  LODWORD(Size) = 4;
  return JsonBuilder::AddValue((signed __int64 *)a2, &v10, 0, (__int64)a3, (char **)v9, 0xF6u, Size, (char *)&Src);
}
