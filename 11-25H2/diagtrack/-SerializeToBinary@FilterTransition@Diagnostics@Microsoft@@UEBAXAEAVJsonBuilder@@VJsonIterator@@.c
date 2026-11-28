/*
 * XREFs of ?SerializeToBinary@FilterTransition@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802A4630
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBVPropertySelector@23@@Z @ 0x180140E50 (-SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::FilterTransition::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  char *Src; // rax
  _OWORD *result; // rax
  __int64 *v10; // rsi
  __int64 *v11; // rbx
  __int64 v12; // rcx
  __int64 v13[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v14; // [rsp+50h] [rbp-30h] BYREF
  int v15[4]; // [rsp+60h] [rbp-20h] BYREF
  int v16[4]; // [rsp+70h] [rbp-10h] BYREF
  int v17; // [rsp+A0h] [rbp+20h] BYREF

  v17 = *(_DWORD *)(a1 + 40);
  v13[0] = (__int64)L"ty";
  v13[1] = 2LL;
  JsonBuilder::AddValue(a2, v16, 0, (__int64)a3, (char **)v13, 0xF6u, 4u, (char *)&v17);
  v17 = *(_DWORD *)(a1 + 80);
  v13[0] = (__int64)L"vty";
  v13[1] = 3LL;
  JsonBuilder::AddValue(a2, v16, 0, (__int64)a3, (char **)v13, 0xF6u, 4u, (char *)&v17);
  Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 48);
  v13[0] = (__int64)L"tn";
  v13[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v16, (size_t)a2, 0, (__int64)a3, (char **)v13, Src);
  *(_OWORD *)v13 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializePropertySelector(a2, (__int64)v13, (__int64 *)(a1 + 88));
  result = *(_OWORD **)(a1 + 24);
  if ( *(_OWORD **)(a1 + 16) != result )
  {
    v13[0] = (__int64)L"nds";
    v13[1] = 3LL;
    result = JsonBuilder::AddValue(a2, &v14, 0, (__int64)a3, (char **)v13, 0xFEu, 0, 0LL);
    v10 = *(__int64 **)(a1 + 24);
    v11 = *(__int64 **)(a1 + 16);
    if ( v11 != v10 )
    {
      v13[1] = 0LL;
      v13[0] = (__int64)&LocaleName;
      do
      {
        JsonBuilder::AddValue(a2, v15, 0, (__int64)&v14, (char **)v13, 0xFFu, 0, 0LL);
        v12 = *v11;
        *(_OWORD *)v16 = *(_OWORD *)v15;
        result = (_OWORD *)(*(__int64 (__fastcall **)(__int64, signed __int64 *, int *, __int64))(*(_QWORD *)v12 + 56LL))(
                             v12,
                             a2,
                             v16,
                             a4);
        v11 += 2;
      }
      while ( v11 != v10 );
    }
  }
  return result;
}
