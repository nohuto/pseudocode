/*
 * XREFs of ?SerializeToJson@ETWTriggerDef@Diagnostics@Microsoft@@UEBAJAEAVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180135510
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::SerializeToJson(char *a1, signed __int64 *a2, __int64 a3)
{
  char *Src; // rax
  const char *v6; // r9
  __int64 result; // rax
  int v8[4]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9[2]; // [rsp+50h] [rbp-28h] BYREF
  __int128 v10; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v12; // [rsp+98h] [rbp+20h] BYREF

  *(_QWORD *)v8 = &LocaleName;
  *(_QWORD *)&v8[2] = 0LL;
  try
  {
    JsonBuilder::AddValue(a2, v9, 0, a3, (char **)v8, 0xFFu, 0, 0LL);
    *(_OWORD *)v8 = *(_OWORD *)v9;
    LOBYTE(v12) = 0;
    v9[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_triggerTypeJsonName;
    v9[1] = 4LL;
    JsonBuilder::AddValue(a2, &v10, 0, (__int64)v8, (char **)v9, 0xF6u, 1u, (char *)&v12);
    LOBYTE(v12) = a1[89];
    v9[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_etwTriggerTypeJsonName;
    v9[1] = 7LL;
    JsonBuilder::AddValue(a2, &v10, 0, (__int64)v8, (char **)v9, 0xF6u, 1u, (char *)&v12);
    v9[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_providerIdJsonName;
    v9[1] = 10LL;
    JsonBuilder::AddValue(a2, &v10, 0, (__int64)v8, (char **)v9, 0xFBu, 0x10u, a1 + 56);
    v9[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_keywordsJsonName;
    v9[1] = 8LL;
    JsonBuilder::AddValue(a2, &v10, 0, (__int64)v8, (char **)v9, 0xF6u, 8u, a1 + 80);
    v9[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_levelJsonName;
    v9[1] = 5LL;
    JsonBuilder::AddValue(a2, &v10, 0, (__int64)v8, (char **)v9, 0xF6u, 1u, a1 + 88);
    if ( a1[89] )
    {
      Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(a1 + 16));
      v9[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_eventNameJsonName;
      v9[1] = 4LL;
      JsonImplementType<wchar_t *>::AddValue(&v10, (size_t)a2, 0, (__int64)v8, (char **)v9, Src);
    }
    else
    {
      v9[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_eventIdJsonName;
      v9[1] = 2LL;
      JsonBuilder::AddValue(a2, &v10, 0, (__int64)v8, (char **)v9, 0xF6u, 4u, a1 + 72);
      v9[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_eventVersionJsonName;
      v9[1] = 3LL;
      JsonBuilder::AddValue(a2, &v10, 0, (__int64)v8, (char **)v9, 0xF6u, 4u, a1 + 76);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x203,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
                           v6);
  }
  return result;
}
