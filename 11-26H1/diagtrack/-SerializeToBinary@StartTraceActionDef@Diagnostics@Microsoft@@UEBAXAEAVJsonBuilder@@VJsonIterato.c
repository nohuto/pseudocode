/*
 * XREFs of ?SerializeToBinary@StartTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1803470D0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D860 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::StartTraceActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  unsigned __int64 v6; // kr00_8
  unsigned __int8 result; // al
  char *v8; // rsi
  size_t Size; // [rsp+30h] [rbp-30h]
  size_t Sizeb; // [rsp+30h] [rbp-30h]
  size_t Sizea; // [rsp+30h] [rbp-30h]
  __int64 v12[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v13; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 Src; // [rsp+70h] [rbp+10h] BYREF

  *(_OWORD *)v12 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v12);
  v12[0] = (__int64)L"ph";
  v12[1] = 2LL;
  LODWORD(Size) = 8;
  JsonBuilder::AddValue(a2, &v13, 0, (__int64)a3, (char **)v12, 0xF6u, Size, (char *)(a1 + 128));
  v6 = *(_QWORD *)(a1 + 136);
  v12[0] = (__int64)L"ms";
  v12[1] = 2LL;
  Src = v6 / 0x989680;
  LODWORD(Sizeb) = 8;
  JsonBuilder::AddValue(a2, &v13, 0, (__int64)a3, (char **)v12, 0xF6u, Sizeb, (char *)&Src);
  result = *(_BYTE *)(a1 + 144);
  if ( result )
  {
    LOBYTE(Src) = *(_BYTE *)(a1 + 144);
    v12[0] = (__int64)L"pri";
    v12[1] = 3LL;
    LODWORD(Sizea) = 1;
    result = (unsigned __int8)JsonBuilder::AddValue(a2, &v13, 0, (__int64)a3, (char **)v12, 0xF6u, Sizea, (char *)&Src);
  }
  if ( *(_BYTE *)(a1 + 145) )
  {
    v12[0] = (__int64)L"al";
    v12[1] = 2LL;
    LODWORD(Sizea) = 1;
    result = (unsigned __int8)JsonBuilder::AddValue(
                                a2,
                                &v13,
                                0,
                                (__int64)a3,
                                (char **)v12,
                                0xF9u,
                                Sizea,
                                (char *)(a1 + 145));
  }
  if ( *(_BYTE *)(a1 + 146) )
  {
    v12[0] = (__int64)L"re";
    v12[1] = 2LL;
    LODWORD(Sizea) = 1;
    result = (unsigned __int8)JsonBuilder::AddValue(
                                a2,
                                &v13,
                                0,
                                (__int64)a3,
                                (char **)v12,
                                0xF9u,
                                Sizea,
                                (char *)(a1 + 146));
  }
  v8 = (char *)(a1 + 148);
  if ( *(_DWORD *)v8 )
  {
    v12[0] = (__int64)L"bc";
    v12[1] = 2LL;
    LODWORD(Sizea) = 4;
    return (unsigned __int8)JsonBuilder::AddValue(a2, &v13, 0, (__int64)a3, (char **)v12, 0xF6u, Sizea, v8);
  }
  return result;
}
