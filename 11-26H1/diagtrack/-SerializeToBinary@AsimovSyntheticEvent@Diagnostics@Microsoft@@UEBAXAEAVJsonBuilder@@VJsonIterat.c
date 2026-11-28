/*
 * XREFs of ?SerializeToBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180187D00
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180043730 (-SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::SerializeToBinary(
        __int64 a1,
        char **a2,
        _OWORD *a3,
        __int64 a4)
{
  __int128 v7; // xmm6
  char *v8; // rcx
  bool v9; // zf
  _OWORD *result; // rax
  size_t Size; // [rsp+30h] [rbp-50h]
  size_t Sizeb; // [rsp+30h] [rbp-50h]
  size_t Sizea; // [rsp+30h] [rbp-50h]
  __int64 v14[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v16; // [rsp+60h] [rbp-20h] BYREF

  *(_OWORD *)v15 = *a3;
  Microsoft::Diagnostics::ITriggerInst::SerializeToBinary((char *)a1, a2, v15, a4);
  v14[0] = (__int64)L"asev";
  v14[1] = 4LL;
  LODWORD(Size) = 0;
  JsonBuilder::AddValue((signed __int64 *)a2, v15, 0, (__int64)a3, (char **)v14, 0xFFu, Size, 0LL);
  v14[0] = (__int64)L"cat";
  v14[1] = 3LL;
  LODWORD(Sizeb) = 8;
  JsonBuilder::AddValue((signed __int64 *)a2, &v16, 0, (__int64)v15, (char **)v14, 0xF6u, Sizeb, (char *)(a1 + 1024));
  v7 = *(_OWORD *)v15;
  if ( *(_QWORD *)(a1 + 1032) )
  {
    v15[0] = (__int64)L"clcat";
    v15[1] = 5LL;
    LODWORD(Sizea) = 8;
    *(_OWORD *)v14 = v7;
    JsonBuilder::AddValue((signed __int64 *)a2, &v16, 0, (__int64)v14, (char **)v15, 0xF6u, Sizea, (char *)(a1 + 1032));
  }
  v8 = (char *)(a1 + 1048);
  if ( *(_QWORD *)(a1 + 1072) > 7uLL )
    v8 = *(char **)v8;
  v9 = *(_QWORD *)(a1 + 1064) == 0LL;
  *(_OWORD *)v14 = v7;
  if ( !v9 )
  {
    v15[0] = (__int64)L"ub";
    v15[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v16, a2, 0, (__int64)v14, (char **)v15, v8);
  }
  result = (_OWORD *)(*(_QWORD *)(a1 + 1080) - *(_QWORD *)&GUID_NULL.Data1);
  if ( !result )
    result = (_OWORD *)(*(_QWORD *)(a1 + 1088) - *(_QWORD *)GUID_NULL.Data4);
  if ( result )
  {
    v15[0] = (__int64)L"pgid";
    v15[1] = 4LL;
    LODWORD(Sizea) = 16;
    *(_OWORD *)v14 = v7;
    return JsonBuilder::AddValue(
             (signed __int64 *)a2,
             &v16,
             0,
             (__int64)v14,
             (char **)v15,
             0xFBu,
             Sizea,
             (char *)(a1 + 1080));
  }
  return result;
}
