/*
 * XREFs of ?SerializeToBinary@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18032BA50
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180132720 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::SetRegKeyActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  char *Src; // rax
  char *v7; // rax
  char *v8; // rax
  char *v9; // rax
  __int64 v11[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v12; // [rsp+50h] [rbp-10h] BYREF

  *(_OWORD *)v11 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v11);
  Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 128);
  v11[0] = (__int64)L"kn";
  v11[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v12, (size_t)a2, 0, (__int64)a3, (char **)v11, Src);
  v7 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 160);
  v11[0] = (__int64)L"vn";
  v11[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v12, (size_t)a2, 0, (__int64)a3, (char **)v11, v7);
  v8 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 192);
  v11[0] = (__int64)L"vt";
  v11[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v12, (size_t)a2, 0, (__int64)a3, (char **)v11, v8);
  v9 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 224);
  v11[0] = (__int64)L"vl";
  v11[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v12, (size_t)a2, 0, (__int64)a3, (char **)v11, v9);
  v11[0] = (__int64)L"iv";
  v11[1] = 2LL;
  return JsonBuilder::AddValue(a2, &v12, 0, (__int64)a3, (char **)v11, 0xF9u, 1u, (char *)(a1 + 256));
}
