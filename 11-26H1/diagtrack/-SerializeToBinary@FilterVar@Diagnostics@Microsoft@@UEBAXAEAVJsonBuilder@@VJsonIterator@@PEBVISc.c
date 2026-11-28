/*
 * XREFs of ?SerializeToBinary@FilterVar@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D8AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::FilterVar::SerializeToBinary(__int64 a1, signed __int64 *a2, __int64 a3)
{
  char *Src; // rbx
  size_t Size; // [rsp+30h] [rbp-38h]
  __int64 v9; // [rsp+40h] [rbp-28h] BYREF
  __int64 v10; // [rsp+48h] [rbp-20h]
  __int128 v11; // [rsp+50h] [rbp-18h] BYREF
  int v12; // [rsp+70h] [rbp+8h] BYREF

  v12 = *(_DWORD *)(a1 + 40);
  v9 = (__int64)L"ty";
  v10 = 2LL;
  LODWORD(Size) = 4;
  JsonBuilder::AddValue(a2, &v11, 0, a3, (char **)&v9, 0xF6u, Size, (char *)&v12);
  Src = (char *)(a1 + 48);
  if ( *((_QWORD *)Src + 3) > 7uLL )
    Src = *(char **)Src;
  v9 = (__int64)L"n";
  v10 = 1LL;
  return JsonImplementType<wchar_t *>::AddValue(&v11, (char **)a2, 0, a3, (char **)&v9, Src);
}
