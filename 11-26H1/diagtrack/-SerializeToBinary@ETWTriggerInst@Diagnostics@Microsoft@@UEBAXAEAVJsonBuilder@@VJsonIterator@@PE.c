/*
 * XREFs of ?SerializeToBinary@ETWTriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18016AA30
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180043730 (-SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::ETWTriggerInst::SerializeToBinary(
        char *a1,
        char **a2,
        _OWORD *a3,
        __int64 a4)
{
  __int128 v7; // xmm6
  bool v8; // zf
  bool v9; // al
  unsigned __int8 result; // al
  size_t Size; // [rsp+30h] [rbp-50h]
  size_t Sizea; // [rsp+30h] [rbp-50h]
  __int64 v13[2]; // [rsp+40h] [rbp-40h] BYREF
  int v14[4]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v15; // [rsp+60h] [rbp-20h] BYREF
  char Src; // [rsp+90h] [rbp+10h] BYREF

  *(_OWORD *)v13 = *a3;
  Microsoft::Diagnostics::ITriggerInst::SerializeToBinary(a1, a2, v13, a4);
  v13[0] = (__int64)L"etwtrgi";
  v13[1] = 7LL;
  LODWORD(Size) = 0;
  JsonBuilder::AddValue((signed __int64 *)a2, v14, 0, (__int64)a3, (char **)v13, 0xFFu, Size, 0LL);
  v7 = *(_OWORD *)v14;
  Src = a1[1064] & 1;
  if ( Src )
  {
    v13[0] = (__int64)L"rxt";
    v13[1] = 3LL;
    LODWORD(Sizea) = 1;
    JsonBuilder::AddValue((signed __int64 *)a2, &v15, 0, (__int64)v14, (char **)v13, 0xF9u, Sizea, &Src);
  }
  v9 = (a1[1064] & 2) != 0;
  v8 = (a1[1064] & 2) == 0;
  *(_OWORD *)v14 = v7;
  Src = v9;
  if ( !v8 )
  {
    v13[0] = (__int64)L"cd";
    v13[1] = 2LL;
    LODWORD(Sizea) = 1;
    JsonBuilder::AddValue((signed __int64 *)a2, &v15, 0, (__int64)v14, (char **)v13, 0xF9u, Sizea, &Src);
  }
  if ( *((_QWORD *)a1 + 134) )
  {
    v13[0] = (__int64)L"clcat";
    v13[1] = 5LL;
    LODWORD(Sizea) = 8;
    *(_OWORD *)v14 = v7;
    JsonBuilder::AddValue((signed __int64 *)a2, &v15, 0, (__int64)v14, (char **)v13, 0xF6u, Sizea, a1 + 1072);
  }
  result = a1[1080];
  Src = result;
  *(_OWORD *)v14 = v7;
  if ( result )
  {
    v13[0] = (__int64)L"orcat";
    v13[1] = 5LL;
    LODWORD(Sizea) = 1;
    return (unsigned __int8)JsonBuilder::AddValue(
                              (signed __int64 *)a2,
                              &v15,
                              0,
                              (__int64)v14,
                              (char **)v13,
                              0xF6u,
                              Sizea,
                              &Src);
  }
  return result;
}
