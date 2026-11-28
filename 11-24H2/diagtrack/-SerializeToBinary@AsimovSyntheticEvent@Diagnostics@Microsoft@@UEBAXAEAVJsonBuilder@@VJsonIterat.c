/*
 * XREFs of ?SerializeToBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180108A20
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180108E40 (-SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  __int128 v6; // xmm6
  char *Src; // rax
  bool v8; // zf
  _OWORD *result; // rax
  __int64 v10[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v12; // [rsp+60h] [rbp-20h] BYREF

  *(_OWORD *)v11 = *a3;
  Microsoft::Diagnostics::ITriggerInst::SerializeToBinary(a1, a2, v11);
  v10[0] = (__int64)L"asev";
  v10[1] = 4LL;
  JsonBuilder::AddValue(a2, v11, 0, (__int64)a3, (char **)v10, 0xFFu, 0, 0LL);
  v10[0] = (__int64)L"cat";
  v10[1] = 3LL;
  JsonBuilder::AddValue(a2, &v12, 0, (__int64)v11, (char **)v10, 0xF6u, 8u, (char *)(a1 + 1024));
  v6 = *(_OWORD *)v11;
  if ( *(_QWORD *)(a1 + 1032) )
  {
    v11[0] = (__int64)L"clcat";
    v11[1] = 5LL;
    *(_OWORD *)v10 = v6;
    JsonBuilder::AddValue(a2, &v12, 0, (__int64)v10, (char **)v11, 0xF6u, 8u, (char *)(a1 + 1032));
  }
  Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 1048);
  v8 = *(_QWORD *)(a1 + 1064) == 0LL;
  *(_OWORD *)v10 = v6;
  if ( !v8 )
  {
    v11[0] = (__int64)L"ub";
    v11[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v12, (size_t)a2, 0, (__int64)v10, (char **)v11, Src);
  }
  result = (_OWORD *)(*(_QWORD *)(a1 + 1080) - s_microsoftTelemetryGroupId);
  if ( !result )
    result = (_OWORD *)(*(_QWORD *)(a1 + 1088) - *((_QWORD *)&s_microsoftTelemetryGroupId + 1));
  if ( result )
  {
    v11[0] = (__int64)L"pgid";
    v11[1] = 4LL;
    *(_OWORD *)v10 = v6;
    return JsonBuilder::AddValue(a2, &v12, 0, (__int64)v10, (char **)v11, 0xFBu, 0x10u, (char *)(a1 + 1080));
  }
  return result;
}
