/*
 * XREFs of ?SerializeToBinary@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18034AE90
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D860 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::SerializeToBinary(
        char *a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  _OWORD *result; // rax
  char *Src; // rbx
  size_t Size; // [rsp+30h] [rbp-30h]
  size_t Sizeb; // [rsp+30h] [rbp-30h]
  size_t Sizea; // [rsp+30h] [rbp-30h]
  __int64 v11[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v12; // [rsp+50h] [rbp-10h] BYREF

  *(_OWORD *)v11 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary((__int64)a1, a2, v11);
  v11[0] = (__int64)L"ph";
  v11[1] = 2LL;
  LODWORD(Size) = 8;
  JsonBuilder::AddValue(a2, &v12, 0, (__int64)a3, (char **)v11, 0xF6u, Size, a1 + 128);
  v11[0] = (__int64)L"tid";
  v11[1] = 3LL;
  LODWORD(Sizeb) = 16;
  result = JsonBuilder::AddValue(a2, &v12, 0, (__int64)a3, (char **)v11, 0xFBu, Sizeb, a1 + 152);
  if ( a1[136] )
  {
    v11[0] = (__int64)L"sl";
    v11[1] = 2LL;
    LODWORD(Sizea) = 1;
    result = JsonBuilder::AddValue(a2, &v12, 0, (__int64)a3, (char **)v11, 0xF9u, Sizea, a1 + 136);
  }
  if ( a1[137] )
  {
    v11[0] = (__int64)L"al";
    v11[1] = 2LL;
    LODWORD(Sizea) = 1;
    result = JsonBuilder::AddValue(a2, &v12, 0, (__int64)a3, (char **)v11, 0xF9u, Sizea, a1 + 137);
  }
  if ( a1[138] )
  {
    v11[0] = (__int64)L"re";
    v11[1] = 2LL;
    LODWORD(Sizea) = 1;
    result = JsonBuilder::AddValue(a2, &v12, 0, (__int64)a3, (char **)v11, 0xF9u, Sizea, a1 + 138);
  }
  if ( a1[139] )
  {
    v11[0] = (__int64)L"rp";
    v11[1] = 2LL;
    LODWORD(Sizea) = 1;
    result = JsonBuilder::AddValue(a2, &v12, 0, (__int64)a3, (char **)v11, 0xF9u, Sizea, a1 + 139);
  }
  if ( *((_QWORD *)a1 + 18) )
  {
    v11[0] = (__int64)L"mvd";
    v11[1] = 3LL;
    LODWORD(Sizea) = 8;
    result = JsonBuilder::AddValue(a2, &v12, 0, (__int64)a3, (char **)v11, 0xF6u, Sizea, a1 + 144);
  }
  Src = a1 + 168;
  if ( *(_DWORD *)Src )
  {
    v11[0] = (__int64)L"bc";
    v11[1] = 2LL;
    LODWORD(Sizea) = 4;
    return JsonBuilder::AddValue(a2, &v12, 0, (__int64)a3, (char **)v11, 0xF6u, Sizea, Src);
  }
  return result;
}
