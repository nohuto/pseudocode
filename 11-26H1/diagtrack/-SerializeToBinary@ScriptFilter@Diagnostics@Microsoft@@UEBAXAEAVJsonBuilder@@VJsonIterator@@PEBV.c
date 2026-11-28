/*
 * XREFs of ?SerializeToBinary@ScriptFilter@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D5200
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180182DB0 (-SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  size_t Size; // [rsp+30h] [rbp-50h]
  size_t Sizeb; // [rsp+30h] [rbp-50h]
  size_t Sizec; // [rsp+30h] [rbp-50h]
  size_t Sized; // [rsp+30h] [rbp-50h]
  size_t Sizea; // [rsp+30h] [rbp-50h]
  __int64 v17[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v18; // [rsp+50h] [rbp-30h] BYREF
  int v19[4]; // [rsp+60h] [rbp-20h] BYREF
  int v20[4]; // [rsp+70h] [rbp-10h] BYREF

  *(_OWORD *)v17 = *a3;
  Microsoft::Diagnostics::IFilterDef::SerializeToBinary(a1, a2, (__int64)v17);
  v17[0] = (__int64)L"fil";
  v17[1] = 3LL;
  LODWORD(Size) = 1;
  JsonBuilder::AddValue(a2, v20, 0, (__int64)a3, (char **)v17, 0xF9u, Size, (char *)(a1 + 56));
  v17[0] = (__int64)L"ser";
  v17[1] = 3LL;
  LODWORD(Sizeb) = 1;
  JsonBuilder::AddValue(a2, v20, 0, (__int64)a3, (char **)v17, 0xF9u, Sizeb, (char *)(a1 + 57));
  v17[0] = (__int64)L"reg";
  v17[1] = 3LL;
  LODWORD(Sizec) = 1;
  JsonBuilder::AddValue(a2, v20, 0, (__int64)a3, (char **)v17, 0xF9u, Sizec, (char *)(a1 + 58));
  v17[0] = (__int64)L"nds";
  v17[1] = 3LL;
  LODWORD(Sized) = 0;
  result = JsonBuilder::AddValue(a2, &v18, 0, (__int64)a3, (char **)v17, 0xFEu, Sized, 0LL);
  v9 = *(__int64 **)(a1 + 72);
  v10 = *(__int64 **)(a1 + 64);
  if ( v10 != v9 )
  {
    v17[1] = 0LL;
    v17[0] = (__int64)&Src;
    do
    {
      LODWORD(Sizea) = 0;
      JsonBuilder::AddValue(a2, v19, 0, (__int64)&v18, (char **)v17, 0xFFu, Sizea, 0LL);
      v11 = *v10;
      *(_OWORD *)v20 = *(_OWORD *)v19;
      result = (_OWORD *)(*(__int64 (__fastcall **)(__int64, signed __int64 *, int *, __int64))(*(_QWORD *)v11 + 56LL))(
                           v11,
                           a2,
                           v20,
                           a4);
      v10 += 2;
    }
    while ( v10 != v9 );
  }
  return result;
}
