/*
 * XREFs of ?SerializeToBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1800D6664
 * Callers:
 *     ?SerializeActiveTrace@TraceSlot@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@AEAVJsonIterator@@@Z @ 0x1800D6518 (-SerializeActiveTrace@TraceSlot@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@AEAVJsonIterator@@@.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *Microsoft::Diagnostics::CacheTraceInfo::SerializeToBinary(__int64 a1, signed __int64 *a2, __int64 a3, ...)
{
  __int64 v7; // [rsp+40h] [rbp-20h] BYREF
  __int64 v8; // [rsp+48h] [rbp-18h]
  __int128 v9; // [rsp+50h] [rbp-10h] BYREF
  __int64 v10; // [rsp+A8h] [rbp+48h] BYREF
  va_list va; // [rsp+A8h] [rbp+48h]
  va_list va1; // [rsp+B0h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  v7 = (__int64)L"bc";
  v8 = 2LL;
  JsonBuilder::AddValue(a2, &v9, 0, a3, (char **)&v7, 0xF6u, 4u, (char *)(a1 + 36));
  v7 = (__int64)L"re";
  v8 = 2LL;
  JsonBuilder::AddValue(a2, &v9, 0, a3, (char **)&v7, 0xF9u, 1u, (char *)a1);
  v7 = (__int64)L"al";
  v8 = 2LL;
  JsonBuilder::AddValue(a2, &v9, 0, a3, (char **)&v7, 0xF9u, 1u, (char *)(a1 + 1));
  v7 = (__int64)L"isdt";
  v8 = 4LL;
  JsonBuilder::AddValue(a2, &v9, 0, a3, (char **)&v7, 0xF9u, 1u, (char *)(a1 + 2));
  LOWORD(v10) = *(_WORD *)(a1 + 4);
  v7 = (__int64)L"ihp";
  v8 = 3LL;
  JsonBuilder::AddValue(a2, &v9, 0, a3, (char **)&v7, 0xF6u, 2u, va);
  LOBYTE(v10) = *(_BYTE *)(a1 + 6);
  v7 = (__int64)L"pri";
  v8 = 3LL;
  JsonBuilder::AddValue(a2, &v9, 0, a3, (char **)&v7, 0xF6u, 1u, va);
  v7 = (__int64)L"mdms";
  v8 = 4LL;
  JsonBuilder::AddValue(a2, &v9, 0, a3, (char **)&v7, 0xF6u, 8u, (char *)(a1 + 8));
  LOWORD(v10) = *(_WORD *)(a1 + 16);
  v7 = (__int64)L"ty";
  v8 = 2LL;
  JsonBuilder::AddValue(a2, &v9, 0, a3, (char **)&v7, 0xF6u, 2u, va);
  v7 = (__int64)L"ph";
  v8 = 2LL;
  JsonBuilder::AddValue(a2, &v9, 0, a3, (char **)&v7, 0xF6u, 8u, (char *)(a1 + 24));
  v7 = (__int64)L"rbs";
  v8 = 3LL;
  JsonBuilder::AddValue(a2, &v9, 0, a3, (char **)&v7, 0xF6u, 4u, (char *)(a1 + 32));
  v7 = (__int64)L"sid";
  v8 = 3LL;
  return JsonBuilder::AddValue(a2, &v9, 0, a3, (char **)&v7, 0xFBu, 0x10u, (char *)(a1 + 40));
}
