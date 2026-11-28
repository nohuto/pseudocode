/*
 * XREFs of ?SerializeToBinary@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017CA80
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D860 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::SnapTraceActionDef::SerializeToBinary(
        char *a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  _OWORD *result; // rax
  char *Src; // rbx
  size_t Size; // [rsp+30h] [rbp-30h]
  size_t Sizea; // [rsp+30h] [rbp-30h]
  __int64 v10[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v11; // [rsp+50h] [rbp-10h] BYREF

  *(_OWORD *)v10 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v10);
  if ( a1[128] )
  {
    v10[0] = (__int64)L"sl";
    v10[1] = 2LL;
    LODWORD(Size) = 1;
    JsonBuilder::AddValue(a2, &v11, 0, (__int64)a3, (char **)v10, 0xF9u, Size, a1 + 128);
  }
  if ( a1[129] )
  {
    v10[0] = (__int64)L"al";
    v10[1] = 2LL;
    LODWORD(Size) = 1;
    JsonBuilder::AddValue(a2, &v11, 0, (__int64)a3, (char **)v10, 0xF9u, Size, a1 + 129);
  }
  if ( a1[130] )
  {
    v10[0] = (__int64)L"re";
    v10[1] = 2LL;
    LODWORD(Size) = 1;
    JsonBuilder::AddValue(a2, &v11, 0, (__int64)a3, (char **)v10, 0xF9u, Size, a1 + 130);
  }
  if ( a1[131] )
  {
    v10[0] = (__int64)L"rp";
    v10[1] = 2LL;
    LODWORD(Size) = 1;
    JsonBuilder::AddValue(a2, &v11, 0, (__int64)a3, (char **)v10, 0xF9u, Size, a1 + 131);
  }
  v10[0] = (__int64)L"ph";
  v10[1] = 2LL;
  LODWORD(Size) = 8;
  result = JsonBuilder::AddValue(a2, &v11, 0, (__int64)a3, (char **)v10, 0xF6u, Size, a1 + 136);
  if ( *((_QWORD *)a1 + 18) )
  {
    v10[0] = (__int64)L"mvd";
    v10[1] = 3LL;
    LODWORD(Sizea) = 8;
    result = JsonBuilder::AddValue(a2, &v11, 0, (__int64)a3, (char **)v10, 0xF6u, Sizea, a1 + 144);
  }
  Src = a1 + 152;
  if ( *(_DWORD *)Src )
  {
    v10[0] = (__int64)L"bc";
    v10[1] = 2LL;
    LODWORD(Sizea) = 4;
    return JsonBuilder::AddValue(a2, &v11, 0, (__int64)a3, (char **)v10, 0xF6u, Sizea, Src);
  }
  return result;
}
