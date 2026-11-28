/*
 * XREFs of ?SerializeToBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180182080
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180133360 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  unsigned __int64 v6; // kr00_8
  unsigned __int8 result; // al
  char *v8; // rsi
  __int64 v9[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v10; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 Src; // [rsp+80h] [rbp+20h] BYREF

  *(_OWORD *)v9 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v9);
  v9[0] = (__int64)L"ph";
  v9[1] = 2LL;
  JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (char **)v9, 0xF6u, 8u, (char *)(a1 + 128));
  v9[0] = (__int64)L"tid";
  v9[1] = 3LL;
  JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (char **)v9, 0xFBu, 0x10u, (char *)(a1 + 136));
  v9[1] = 2LL;
  v6 = *(_QWORD *)(a1 + 152);
  v9[0] = (__int64)L"ms";
  Src = v6 / 0x989680;
  JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (char **)v9, 0xF6u, 8u, (char *)&Src);
  result = *(_BYTE *)(a1 + 160);
  if ( result )
  {
    LOBYTE(Src) = *(_BYTE *)(a1 + 160);
    v9[0] = (__int64)L"pri";
    v9[1] = 3LL;
    result = (unsigned __int8)JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (char **)v9, 0xF6u, 1u, (char *)&Src);
  }
  if ( *(_BYTE *)(a1 + 161) )
  {
    v9[0] = (__int64)L"al";
    v9[1] = 2LL;
    result = (unsigned __int8)JsonBuilder::AddValue(
                                a2,
                                &v10,
                                0,
                                (__int64)a3,
                                (char **)v9,
                                0xF9u,
                                1u,
                                (char *)(a1 + 161));
  }
  if ( *(_BYTE *)(a1 + 162) )
  {
    v9[0] = (__int64)L"re";
    v9[1] = 2LL;
    result = (unsigned __int8)JsonBuilder::AddValue(
                                a2,
                                &v10,
                                0,
                                (__int64)a3,
                                (char **)v9,
                                0xF9u,
                                1u,
                                (char *)(a1 + 162));
  }
  if ( *(_BYTE *)(a1 + 163) )
  {
    v9[0] = (__int64)L"rp";
    v9[1] = 2LL;
    result = (unsigned __int8)JsonBuilder::AddValue(
                                a2,
                                &v10,
                                0,
                                (__int64)a3,
                                (char **)v9,
                                0xF9u,
                                1u,
                                (char *)(a1 + 163));
  }
  if ( *(_QWORD *)(a1 + 168) )
  {
    v9[0] = (__int64)L"mvd";
    v9[1] = 3LL;
    result = (unsigned __int8)JsonBuilder::AddValue(
                                a2,
                                &v10,
                                0,
                                (__int64)a3,
                                (char **)v9,
                                0xF6u,
                                8u,
                                (char *)(a1 + 168));
  }
  v8 = (char *)(a1 + 176);
  if ( *(_DWORD *)v8 )
  {
    v9[0] = (__int64)L"bc";
    v9[1] = 2LL;
    return (unsigned __int8)JsonBuilder::AddValue(a2, &v10, 0, (__int64)a3, (char **)v9, 0xF6u, 4u, v8);
  }
  return result;
}
