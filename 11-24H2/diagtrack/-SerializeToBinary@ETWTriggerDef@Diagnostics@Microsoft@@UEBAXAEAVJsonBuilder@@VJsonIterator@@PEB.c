/*
 * XREFs of ?SerializeToBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180127860
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ETWTriggerDef::SerializeToBinary(
        _BYTE *a1,
        signed __int64 *a2,
        __int128 *a3)
{
  __int128 v3; // xmm0
  char *Src; // rax
  _OWORD *result; // rax
  char *v9; // rbx
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+48h] [rbp-28h]
  int v12[4]; // [rsp+50h] [rbp-20h] BYREF
  __int128 v13; // [rsp+60h] [rbp-10h] BYREF
  char v14; // [rsp+A0h] [rbp+30h] BYREF

  v3 = *a3;
  v14 = a1[48];
  v10 = (__int64)L"ty";
  v11 = 2LL;
  *(_OWORD *)v12 = v3;
  JsonBuilder::AddValue(a2, &v13, 0, (__int64)v12, (char **)&v10, 0xF6u, 1u, &v14);
  if ( a1[89] != 1 )
  {
    v14 = a1[89];
    v10 = (__int64)L"tr";
    v11 = 2LL;
    JsonBuilder::AddValue(a2, &v13, 0, (__int64)a3, (char **)&v10, 0xF6u, 1u, &v14);
  }
  v10 = (__int64)L"pv";
  v11 = 2LL;
  JsonBuilder::AddValue(a2, &v13, 0, (__int64)a3, (char **)&v10, 0xFBu, 0x10u, a1 + 56);
  if ( a1[89] == 1 )
  {
    Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(a1 + 16));
    v10 = (__int64)L"n";
    v11 = 1LL;
    result = JsonImplementType<wchar_t *>::AddValue(&v13, (size_t)a2, 0, (__int64)a3, (char **)&v10, Src);
  }
  else
  {
    v10 = (__int64)L"id";
    v11 = 2LL;
    JsonBuilder::AddValue(a2, &v13, 0, (__int64)a3, (char **)&v10, 0xF6u, 4u, a1 + 72);
    v10 = (__int64)L"v";
    v11 = 1LL;
    result = JsonBuilder::AddValue(a2, &v13, 0, (__int64)a3, (char **)&v10, 0xF6u, 4u, a1 + 76);
  }
  if ( *((_QWORD *)a1 + 10) )
  {
    v10 = (__int64)L"kw";
    v11 = 2LL;
    result = JsonBuilder::AddValue(a2, &v13, 0, (__int64)a3, (char **)&v10, 0xF6u, 8u, a1 + 80);
  }
  v9 = a1 + 88;
  if ( *v9 != -1 )
  {
    v10 = (__int64)L"lv";
    v11 = 2LL;
    return JsonBuilder::AddValue(a2, &v13, 0, (__int64)a3, (char **)&v10, 0xF6u, 1u, v9);
  }
  return result;
}
