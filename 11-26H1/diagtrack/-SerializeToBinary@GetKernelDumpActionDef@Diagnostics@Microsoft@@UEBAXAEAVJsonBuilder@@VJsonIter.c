/*
 * XREFs of ?SerializeToBinary@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180350D50
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D860 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::GetKernelDumpActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        __int128 *a3)
{
  unsigned __int8 result; // al
  char *Src; // rbx
  size_t Size; // [rsp+30h] [rbp-38h]
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF
  __int128 v10; // [rsp+50h] [rbp-18h] BYREF

  v9 = *a3;
  result = Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, &v9);
  Src = (char *)(a1 + 128);
  if ( *Src )
  {
    *(_QWORD *)&v9 = L"ccump";
    *((_QWORD *)&v9 + 1) = 5LL;
    LODWORD(Size) = 1;
    return (unsigned __int8)JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (char **)&v9, 0xF9u, Size, Src);
  }
  return result;
}
