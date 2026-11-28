/*
 * XREFs of ?SerializeToBinary@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180344590
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D860 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::SetRegKeyActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  char *v6; // r9
  char *v7; // rcx
  char *v8; // rcx
  char *v9; // rcx
  size_t Size; // [rsp+30h] [rbp-30h]
  __int64 v12[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v13; // [rsp+50h] [rbp-10h] BYREF

  *(_OWORD *)v12 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v12);
  v6 = (char *)(a1 + 128);
  if ( *(_QWORD *)(a1 + 152) > 7uLL )
    v6 = *(char **)v6;
  v12[0] = (__int64)L"kn";
  v12[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v13, (char **)a2, 0, (__int64)a3, (char **)v12, v6);
  v7 = (char *)(a1 + 160);
  if ( *(_QWORD *)(a1 + 184) > 7uLL )
    v7 = *(char **)v7;
  v12[0] = (__int64)L"vn";
  v12[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v13, (char **)a2, 0, (__int64)a3, (char **)v12, v7);
  v8 = (char *)(a1 + 192);
  if ( *(_QWORD *)(a1 + 216) > 7uLL )
    v8 = *(char **)v8;
  v12[0] = (__int64)L"vt";
  v12[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v13, (char **)a2, 0, (__int64)a3, (char **)v12, v8);
  v9 = (char *)(a1 + 224);
  if ( *(_QWORD *)(a1 + 248) > 7uLL )
    v9 = *(char **)v9;
  v12[0] = (__int64)L"vl";
  v12[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v13, (char **)a2, 0, (__int64)a3, (char **)v12, v9);
  v12[0] = (__int64)L"iv";
  v12[1] = 2LL;
  LODWORD(Size) = 1;
  return JsonBuilder::AddValue(a2, &v13, 0, (__int64)a3, (char **)v12, 0xF9u, Size, (char *)(a1 + 256));
}
