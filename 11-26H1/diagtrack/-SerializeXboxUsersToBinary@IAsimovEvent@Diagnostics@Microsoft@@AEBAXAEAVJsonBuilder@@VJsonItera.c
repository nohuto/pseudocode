/*
 * XREFs of ?SerializeXboxUsersToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x18016E218
 * Callers:
 *     ?SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801B0960 (-SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::SerializeXboxUsersToBinary(
        __int64 a1,
        signed __int64 *a2,
        __int64 a3)
{
  _OWORD *result; // rax
  __int64 v6; // rsi
  __int64 v7; // rbx
  char *v8; // rcx
  size_t Size; // [rsp+38h] [rbp-29h]
  size_t Sizea; // [rsp+38h] [rbp-29h]
  size_t Sizeb; // [rsp+38h] [rbp-29h]
  __int64 v12; // [rsp+48h] [rbp-19h] BYREF
  __int64 v13; // [rsp+50h] [rbp-11h]
  __int64 v14[2]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v15[2]; // [rsp+68h] [rbp+7h] BYREF
  __int128 v16; // [rsp+78h] [rbp+17h] BYREF
  __int128 v17; // [rsp+88h] [rbp+27h] BYREF
  __int128 v18; // [rsp+98h] [rbp+37h] BYREF
  __int128 v19; // [rsp+A8h] [rbp+47h] BYREF

  result = *(_OWORD **)(a1 + 528);
  if ( *(_OWORD **)(a1 + 520) != result )
  {
    v12 = (__int64)L"xbu";
    v13 = 3LL;
    LODWORD(Size) = 0;
    result = JsonBuilder::AddValue(a2, &v17, 0, a3, (char **)&v12, 0xFEu, Size, 0LL);
    v6 = *(_QWORD *)(a1 + 528);
    v7 = *(_QWORD *)(a1 + 520);
    if ( v7 != v6 )
    {
      v13 = 0LL;
      v12 = (__int64)&Src;
      v14[1] = 4LL;
      v15[1] = 5LL;
      do
      {
        LODWORD(Sizea) = 0;
        JsonBuilder::AddValue(a2, &v16, 0, (__int64)&v17, (char **)&v12, 0xFFu, Sizea, 0LL);
        v8 = (char *)v7;
        if ( *(_QWORD *)(v7 + 24) > 7uLL )
          v8 = *(char **)v7;
        v14[0] = (__int64)L"xuid";
        JsonImplementType<wchar_t *>::AddValue(&v18, (char **)a2, 0, (__int64)&v16, (char **)v14, v8);
        v15[0] = (__int64)L"ngsts";
        LODWORD(Sizeb) = 4;
        result = JsonBuilder::AddValue(a2, &v19, 0, (__int64)&v16, (char **)v15, 0xF6u, Sizeb, (char *)(v7 + 32));
        v7 += 40LL;
      }
      while ( v7 != v6 );
    }
  }
  return result;
}
