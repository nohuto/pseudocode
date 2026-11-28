/*
 * XREFs of ?SerializeToBinary@FilterFunction@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802A4400
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::FilterFunction::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  char *Src; // rax
  char *v9; // rax
  _OWORD *result; // rax
  __int64 *v11; // rsi
  __int64 *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+48h] [rbp-38h]
  __int128 v16; // [rsp+50h] [rbp-30h] BYREF
  int v17[4]; // [rsp+60h] [rbp-20h] BYREF
  int v18[4]; // [rsp+70h] [rbp-10h] BYREF
  int v19; // [rsp+A0h] [rbp+20h] BYREF

  v19 = *(_DWORD *)(a1 + 40);
  v14 = (__int64)L"ty";
  v15 = 2LL;
  JsonBuilder::AddValue(a2, v18, 0, a3, (char **)&v14, 0xF6u, 4u, (char *)&v19);
  v19 = *(_DWORD *)(a1 + 240);
  v14 = (__int64)L"vty";
  v15 = 3LL;
  JsonBuilder::AddValue(a2, v18, 0, a3, (char **)&v14, 0xF6u, 4u, (char *)&v19);
  Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 176);
  v14 = (__int64)L"kn";
  v15 = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v18, (size_t)a2, 0, a3, (char **)&v14, Src);
  v9 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 208);
  v14 = (__int64)L"vn";
  v15 = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v18, (size_t)a2, 0, a3, (char **)&v14, v9);
  result = *(_OWORD **)(a1 + 24);
  if ( *(_OWORD **)(a1 + 16) != result )
  {
    v14 = (__int64)L"nds";
    v15 = 3LL;
    result = JsonBuilder::AddValue(a2, &v16, 0, a3, (char **)&v14, 0xFEu, 0, 0LL);
    v11 = *(__int64 **)(a1 + 24);
    v12 = *(__int64 **)(a1 + 16);
    if ( v12 != v11 )
    {
      v15 = 0LL;
      v14 = (__int64)&LocaleName;
      do
      {
        JsonBuilder::AddValue(a2, v17, 0, (__int64)&v16, (char **)&v14, 0xFFu, 0, 0LL);
        v13 = *v12;
        *(_OWORD *)v18 = *(_OWORD *)v17;
        result = (_OWORD *)(*(__int64 (__fastcall **)(__int64, signed __int64 *, int *, __int64))(*(_QWORD *)v13 + 56LL))(
                             v13,
                             a2,
                             v18,
                             a4);
        v12 += 2;
      }
      while ( v12 != v11 );
    }
  }
  return result;
}
