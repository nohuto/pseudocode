/*
 * XREFs of ?SerializeToBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1800DAF44
 * Callers:
 *     ?SerializeActiveTrace@TraceSlot@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@AEAVJsonIterator@@@Z @ 0x1800DACDC (-SerializeActiveTrace@TraceSlot@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@AEAVJsonIterator@@@.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *Microsoft::Diagnostics::CacheTraceInfo::SerializeToBinary(__int64 a1, signed __int64 *a2, __int64 a3, ...)
{
  size_t Size; // [rsp+30h] [rbp-30h]
  size_t Sizea; // [rsp+30h] [rbp-30h]
  size_t Sizeb; // [rsp+30h] [rbp-30h]
  size_t Sizec; // [rsp+30h] [rbp-30h]
  size_t Sized; // [rsp+30h] [rbp-30h]
  size_t Sizee; // [rsp+30h] [rbp-30h]
  size_t Sizef; // [rsp+30h] [rbp-30h]
  size_t Sizeg; // [rsp+30h] [rbp-30h]
  size_t Sizeh; // [rsp+30h] [rbp-30h]
  size_t Sizei; // [rsp+30h] [rbp-30h]
  size_t Sizej; // [rsp+30h] [rbp-30h]
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h]
  __int128 v20; // [rsp+50h] [rbp-10h] BYREF
  __int64 v21; // [rsp+98h] [rbp+38h] BYREF
  va_list va; // [rsp+98h] [rbp+38h]
  va_list va1; // [rsp+A0h] [rbp+40h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v21 = va_arg(va1, _QWORD);
  v18 = (__int64)L"bc";
  v19 = 2LL;
  LODWORD(Size) = 4;
  JsonBuilder::AddValue(a2, &v20, 0, a3, (char **)&v18, 0xF6u, Size, (char *)(a1 + 36));
  v18 = (__int64)L"re";
  v19 = 2LL;
  LODWORD(Sizea) = 1;
  JsonBuilder::AddValue(a2, &v20, 0, a3, (char **)&v18, 0xF9u, Sizea, (char *)a1);
  v18 = (__int64)L"al";
  v19 = 2LL;
  LODWORD(Sizeb) = 1;
  JsonBuilder::AddValue(a2, &v20, 0, a3, (char **)&v18, 0xF9u, Sizeb, (char *)(a1 + 1));
  v18 = (__int64)L"isdt";
  v19 = 4LL;
  LODWORD(Sizec) = 1;
  JsonBuilder::AddValue(a2, &v20, 0, a3, (char **)&v18, 0xF9u, Sizec, (char *)(a1 + 2));
  LOWORD(v21) = *(_WORD *)(a1 + 4);
  v18 = (__int64)L"ihp";
  v19 = 3LL;
  LODWORD(Sized) = 2;
  JsonBuilder::AddValue(a2, &v20, 0, a3, (char **)&v18, 0xF6u, Sized, va);
  LOBYTE(v21) = *(_BYTE *)(a1 + 6);
  v18 = (__int64)L"pri";
  v19 = 3LL;
  LODWORD(Sizee) = 1;
  JsonBuilder::AddValue(a2, &v20, 0, a3, (char **)&v18, 0xF6u, Sizee, va);
  v18 = (__int64)L"mdms";
  v19 = 4LL;
  LODWORD(Sizef) = 8;
  JsonBuilder::AddValue(a2, &v20, 0, a3, (char **)&v18, 0xF6u, Sizef, (char *)(a1 + 8));
  LOWORD(v21) = *(_WORD *)(a1 + 16);
  v18 = (__int64)L"ty";
  v19 = 2LL;
  LODWORD(Sizeg) = 2;
  JsonBuilder::AddValue(a2, &v20, 0, a3, (char **)&v18, 0xF6u, Sizeg, va);
  v18 = (__int64)L"ph";
  v19 = 2LL;
  LODWORD(Sizeh) = 8;
  JsonBuilder::AddValue(a2, &v20, 0, a3, (char **)&v18, 0xF6u, Sizeh, (char *)(a1 + 24));
  v18 = (__int64)L"rbs";
  v19 = 3LL;
  LODWORD(Sizei) = 4;
  JsonBuilder::AddValue(a2, &v20, 0, a3, (char **)&v18, 0xF6u, Sizei, (char *)(a1 + 32));
  v18 = (__int64)L"sid";
  v19 = 3LL;
  LODWORD(Sizej) = 16;
  return JsonBuilder::AddValue(a2, &v20, 0, a3, (char **)&v18, 0xFBu, Sizej, (char *)(a1 + 40));
}
