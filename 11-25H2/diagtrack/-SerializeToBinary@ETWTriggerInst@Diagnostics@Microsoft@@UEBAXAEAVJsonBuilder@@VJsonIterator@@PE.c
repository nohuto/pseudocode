/*
 * XREFs of ?SerializeToBinary@ETWTriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180107920
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180107B30 (-SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::ETWTriggerInst::SerializeToBinary(
        _BYTE *a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  __int128 v6; // xmm6
  bool v7; // zf
  bool v8; // al
  unsigned __int8 result; // al
  __int64 v10[2]; // [rsp+40h] [rbp-40h] BYREF
  int v11[4]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v12; // [rsp+60h] [rbp-20h] BYREF
  char Src; // [rsp+90h] [rbp+10h] BYREF

  *(_OWORD *)v10 = *a3;
  Microsoft::Diagnostics::ITriggerInst::SerializeToBinary(a1, a2, v10);
  v10[0] = (__int64)L"etwtrgi";
  v10[1] = 7LL;
  JsonBuilder::AddValue(a2, v11, 0, (__int64)a3, (char **)v10, 0xFFu, 0, 0LL);
  v6 = *(_OWORD *)v11;
  Src = a1[1064] & 1;
  if ( Src )
  {
    v10[0] = (__int64)L"rxt";
    v10[1] = 3LL;
    JsonBuilder::AddValue(a2, &v12, 0, (__int64)v11, (char **)v10, 0xF9u, 1u, &Src);
  }
  v8 = (a1[1064] & 2) != 0;
  v7 = (a1[1064] & 2) == 0;
  *(_OWORD *)v11 = v6;
  Src = v8;
  if ( !v7 )
  {
    v10[0] = (__int64)L"cd";
    v10[1] = 2LL;
    JsonBuilder::AddValue(a2, &v12, 0, (__int64)v11, (char **)v10, 0xF9u, 1u, &Src);
  }
  if ( *((_QWORD *)a1 + 134) )
  {
    v10[0] = (__int64)L"clcat";
    v10[1] = 5LL;
    *(_OWORD *)v11 = v6;
    JsonBuilder::AddValue(a2, &v12, 0, (__int64)v11, (char **)v10, 0xF6u, 8u, a1 + 1072);
  }
  result = a1[1080];
  Src = result;
  *(_OWORD *)v11 = v6;
  if ( result )
  {
    v10[0] = (__int64)L"orcat";
    v10[1] = 5LL;
    return (unsigned __int8)JsonBuilder::AddValue(a2, &v12, 0, (__int64)v11, (char **)v10, 0xF6u, 1u, &Src);
  }
  return result;
}
