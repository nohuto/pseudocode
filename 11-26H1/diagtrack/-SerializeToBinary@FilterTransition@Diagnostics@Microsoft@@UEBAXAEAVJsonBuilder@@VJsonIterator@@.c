/*
 * XREFs of ?SerializeToBinary@FilterTransition@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D88D0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBVPropertySelector@23@@Z @ 0x180182E90 (-SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::FilterTransition::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  char *v8; // rcx
  _OWORD *result; // rax
  __int64 *v10; // rsi
  __int64 *v11; // rbx
  __int64 v12; // rcx
  size_t Size; // [rsp+30h] [rbp-50h]
  size_t Sizec; // [rsp+30h] [rbp-50h]
  size_t Sizea; // [rsp+30h] [rbp-50h]
  size_t Sizeb; // [rsp+30h] [rbp-50h]
  __int64 v17[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v18; // [rsp+50h] [rbp-30h] BYREF
  int v19[4]; // [rsp+60h] [rbp-20h] BYREF
  int v20[4]; // [rsp+70h] [rbp-10h] BYREF
  int Src; // [rsp+A0h] [rbp+20h] BYREF

  Src = *(_DWORD *)(a1 + 40);
  v17[0] = (__int64)L"ty";
  v17[1] = 2LL;
  LODWORD(Size) = 4;
  JsonBuilder::AddValue(a2, v20, 0, (__int64)a3, (char **)v17, 0xF6u, Size, (char *)&Src);
  Src = *(_DWORD *)(a1 + 80);
  v17[0] = (__int64)L"vty";
  v17[1] = 3LL;
  LODWORD(Sizec) = 4;
  JsonBuilder::AddValue(a2, v20, 0, (__int64)a3, (char **)v17, 0xF6u, Sizec, (char *)&Src);
  v8 = (char *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 72) > 7uLL )
    v8 = *(char **)v8;
  v17[0] = (__int64)L"tn";
  v17[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v20, (char **)a2, 0, (__int64)a3, (char **)v17, v8);
  *(_OWORD *)v17 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializePropertySelector(a2, (__int64)v17, (__int64 *)(a1 + 88));
  result = *(_OWORD **)(a1 + 24);
  if ( *(_OWORD **)(a1 + 16) != result )
  {
    v17[0] = (__int64)L"nds";
    v17[1] = 3LL;
    LODWORD(Sizea) = 0;
    result = JsonBuilder::AddValue(a2, &v18, 0, (__int64)a3, (char **)v17, 0xFEu, Sizea, 0LL);
    v10 = *(__int64 **)(a1 + 24);
    v11 = *(__int64 **)(a1 + 16);
    if ( v11 != v10 )
    {
      v17[1] = 0LL;
      v17[0] = (__int64)&::Src;
      do
      {
        LODWORD(Sizeb) = 0;
        JsonBuilder::AddValue(a2, v19, 0, (__int64)&v18, (char **)v17, 0xFFu, Sizeb, 0LL);
        v12 = *v11;
        *(_OWORD *)v20 = *(_OWORD *)v19;
        result = (_OWORD *)(*(__int64 (__fastcall **)(__int64, signed __int64 *, int *, __int64))(*(_QWORD *)v12 + 56LL))(
                             v12,
                             a2,
                             v20,
                             a4);
        v11 += 2;
      }
      while ( v11 != v10 );
    }
  }
  return result;
}
