/*
 * XREFs of ?SerializeToBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017CF20
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D860 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  unsigned __int64 v6; // kr00_8
  unsigned __int8 result; // al
  char *v8; // rsi
  size_t Size; // [rsp+30h] [rbp-30h]
  size_t Sizeb; // [rsp+30h] [rbp-30h]
  size_t Sizec; // [rsp+30h] [rbp-30h]
  size_t Sizea; // [rsp+30h] [rbp-30h]
  __int64 v13[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v14; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 Src; // [rsp+80h] [rbp+20h] BYREF

  *(_OWORD *)v13 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v13);
  v13[0] = (__int64)L"ph";
  v13[1] = 2LL;
  LODWORD(Size) = 8;
  JsonBuilder::AddValue(a2, &v14, 0, (__int64)a3, (char **)v13, 0xF6u, Size, (char *)(a1 + 128));
  v13[0] = (__int64)L"tid";
  v13[1] = 3LL;
  LODWORD(Sizeb) = 16;
  JsonBuilder::AddValue(a2, &v14, 0, (__int64)a3, (char **)v13, 0xFBu, Sizeb, (char *)(a1 + 136));
  v6 = *(_QWORD *)(a1 + 152);
  v13[0] = (__int64)L"ms";
  v13[1] = 2LL;
  Src = v6 / 0x989680;
  LODWORD(Sizec) = 8;
  JsonBuilder::AddValue(a2, &v14, 0, (__int64)a3, (char **)v13, 0xF6u, Sizec, (char *)&Src);
  result = *(_BYTE *)(a1 + 160);
  if ( result )
  {
    LOBYTE(Src) = *(_BYTE *)(a1 + 160);
    v13[0] = (__int64)L"pri";
    v13[1] = 3LL;
    LODWORD(Sizea) = 1;
    result = (unsigned __int8)JsonBuilder::AddValue(a2, &v14, 0, (__int64)a3, (char **)v13, 0xF6u, Sizea, (char *)&Src);
  }
  if ( *(_BYTE *)(a1 + 161) )
  {
    v13[0] = (__int64)L"al";
    v13[1] = 2LL;
    LODWORD(Sizea) = 1;
    result = (unsigned __int8)JsonBuilder::AddValue(
                                a2,
                                &v14,
                                0,
                                (__int64)a3,
                                (char **)v13,
                                0xF9u,
                                Sizea,
                                (char *)(a1 + 161));
  }
  if ( *(_BYTE *)(a1 + 162) )
  {
    v13[0] = (__int64)L"re";
    v13[1] = 2LL;
    LODWORD(Sizea) = 1;
    result = (unsigned __int8)JsonBuilder::AddValue(
                                a2,
                                &v14,
                                0,
                                (__int64)a3,
                                (char **)v13,
                                0xF9u,
                                Sizea,
                                (char *)(a1 + 162));
  }
  if ( *(_BYTE *)(a1 + 163) )
  {
    v13[0] = (__int64)L"rp";
    v13[1] = 2LL;
    LODWORD(Sizea) = 1;
    result = (unsigned __int8)JsonBuilder::AddValue(
                                a2,
                                &v14,
                                0,
                                (__int64)a3,
                                (char **)v13,
                                0xF9u,
                                Sizea,
                                (char *)(a1 + 163));
  }
  if ( *(_QWORD *)(a1 + 168) )
  {
    v13[0] = (__int64)L"mvd";
    v13[1] = 3LL;
    LODWORD(Sizea) = 8;
    result = (unsigned __int8)JsonBuilder::AddValue(
                                a2,
                                &v14,
                                0,
                                (__int64)a3,
                                (char **)v13,
                                0xF6u,
                                Sizea,
                                (char *)(a1 + 168));
  }
  v8 = (char *)(a1 + 176);
  if ( *(_DWORD *)v8 )
  {
    v13[0] = (__int64)L"bc";
    v13[1] = 2LL;
    LODWORD(Sizea) = 4;
    return (unsigned __int8)JsonBuilder::AddValue(a2, &v14, 0, (__int64)a3, (char **)v13, 0xF6u, Sizea, v8);
  }
  return result;
}
