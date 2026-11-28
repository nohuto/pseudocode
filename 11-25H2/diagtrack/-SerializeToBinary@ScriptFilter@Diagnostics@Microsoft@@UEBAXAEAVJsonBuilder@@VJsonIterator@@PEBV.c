/*
 * XREFs of ?SerializeToBinary@ScriptFilter@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18029FDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180140D80 (-SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ScriptFilter::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  _OWORD *result; // rax
  __int64 *v9; // r15
  __int64 *v10; // rbx
  __int64 v11; // rcx
  __int64 v12[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v13; // [rsp+50h] [rbp-30h] BYREF
  int v14[4]; // [rsp+60h] [rbp-20h] BYREF
  int v15[4]; // [rsp+70h] [rbp-10h] BYREF

  *(_OWORD *)v12 = *a3;
  Microsoft::Diagnostics::IFilterDef::SerializeToBinary(a1, a2, (__int64)v12);
  v12[0] = (__int64)L"fil";
  v12[1] = 3LL;
  JsonBuilder::AddValue(a2, v15, 0, (__int64)a3, (char **)v12, 0xF9u, 1u, (char *)(a1 + 56));
  v12[0] = (__int64)L"ser";
  v12[1] = 3LL;
  JsonBuilder::AddValue(a2, v15, 0, (__int64)a3, (char **)v12, 0xF9u, 1u, (char *)(a1 + 57));
  v12[0] = (__int64)L"reg";
  v12[1] = 3LL;
  JsonBuilder::AddValue(a2, v15, 0, (__int64)a3, (char **)v12, 0xF9u, 1u, (char *)(a1 + 58));
  v12[0] = (__int64)L"nds";
  v12[1] = 3LL;
  result = JsonBuilder::AddValue(a2, &v13, 0, (__int64)a3, (char **)v12, 0xFEu, 0, 0LL);
  v9 = *(__int64 **)(a1 + 72);
  v10 = *(__int64 **)(a1 + 64);
  if ( v10 != v9 )
  {
    v12[1] = 0LL;
    v12[0] = (__int64)&LocaleName;
    do
    {
      JsonBuilder::AddValue(a2, v14, 0, (__int64)&v13, (char **)v12, 0xFFu, 0, 0LL);
      v11 = *v10;
      *(_OWORD *)v15 = *(_OWORD *)v14;
      result = (_OWORD *)(*(__int64 (__fastcall **)(__int64, signed __int64 *, int *, __int64))(*(_QWORD *)v11 + 56LL))(
                           v11,
                           a2,
                           v15,
                           a4);
      v10 += 2;
    }
    while ( v10 != v9 );
  }
  return result;
}
