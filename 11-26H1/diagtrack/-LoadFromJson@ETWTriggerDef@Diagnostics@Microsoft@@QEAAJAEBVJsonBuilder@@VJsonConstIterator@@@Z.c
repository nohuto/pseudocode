/*
 * XREFs of ?LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802F9654
 * Callers:
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x1802F60E4 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800525B8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18009DC7C (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x18009F30C (ConvertToJsonUInt_unsigned_char_.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18009F5B4 (ConvertToJsonUInt_unsigned_long_.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18012CB80 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?_from_integral@ETWTriggerType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18016C368 (-_from_integral@ETWTriggerType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::LoadFromJson(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r9
  JsonValue *v10; // rcx
  char *v11; // rax
  __int64 v12; // rax
  int v13; // [rsp+20h] [rbp-68h] BYREF
  wchar_t *v14; // [rsp+28h] [rbp-60h] BYREF
  __int64 v15; // [rsp+30h] [rbp-58h]
  unsigned int v16; // [rsp+38h] [rbp-50h] BYREF
  _OWORD v17[2]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v14 = Microsoft::Diagnostics::ETWTriggerDef::k_etwTriggerTypeJsonName;
  v15 = 7LL;
  JsonBuilder::find<>(a2, (__int64)v17, a3, (__int64)&v14);
  if ( !DWORD2(v17[0]) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x216,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
      (const char *)0x8007000DLL);
    return 2147942413LL;
  }
  LOBYTE(v13) = 0;
  if ( !ConvertToJsonUInt_unsigned_char_(**(_QWORD **)&v17[0] + 4LL * DWORD2(v17[0]), &v13) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x219,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
      (const char *)0x8007070CLL);
    return 2147944204LL;
  }
  LOBYTE(v7) = v13;
  *(_BYTE *)(a1 + 89) = *Microsoft::Diagnostics::ETWTriggerType::_from_integral((__int64)&v13, v7);
  *(_QWORD *)&v17[0] = Microsoft::Diagnostics::ETWTriggerDef::k_providerIdJsonName;
  *((_QWORD *)&v17[0] + 1) = 10LL;
  JsonBuilder::find<>(a2, (__int64)&v14, a3, (__int64)v17);
  if ( !(_DWORD)v15 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x220,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
      (const char *)0x8007000DLL);
    return 2147942413LL;
  }
  v8 = *(_QWORD *)v14 + 4LL * (unsigned int)v15;
  if ( *(_BYTE *)(v8 + 7) == 0xFB )
  {
    if ( *(_DWORD *)(v8 + 8) == 16 )
      v17[0] = *(_OWORD *)JsonValue::Data((JsonValue *)v8, 0LL);
    else
      v17[0] = 0LL;
    *(_OWORD *)(a1 + 56) = v17[0];
    *(_QWORD *)&v17[0] = Microsoft::Diagnostics::ETWTriggerDef::k_keywordsJsonName;
    *((_QWORD *)&v17[0] + 1) = 8LL;
    JsonBuilder::find<>(a2, (__int64)&v14, a3, (__int64)v17);
    if ( !(_DWORD)v15 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x227,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007000DLL);
      return 2147942413LL;
    }
    if ( !JsonImplementType<unsigned __int64>::ConvertTo(
            *(_QWORD *)v14 + 4LL * (unsigned int)v15,
            (unsigned __int64 *)(a1 + 80),
            (unsigned int)v15,
            v9) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x228,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007070CLL);
      return 2147944204LL;
    }
    *(_QWORD *)&v17[0] = Microsoft::Diagnostics::ETWTriggerDef::k_levelJsonName;
    *((_QWORD *)&v17[0] + 1) = 5LL;
    JsonBuilder::find<>(a2, (__int64)&v14, a3, (__int64)v17);
    if ( !(_DWORD)v15 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22E,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007000DLL);
      return 2147942413LL;
    }
    if ( !ConvertToJsonUInt_unsigned_char_(*(_QWORD *)v14 + 4LL * (unsigned int)v15, (_BYTE *)(a1 + 88)) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22F,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007070CLL);
      return 2147944204LL;
    }
    if ( !*(_BYTE *)(a1 + 89) )
    {
      *(_QWORD *)&v17[0] = Microsoft::Diagnostics::ETWTriggerDef::k_eventIdJsonName;
      *((_QWORD *)&v17[0] + 1) = 2LL;
      JsonBuilder::find<>(a2, (__int64)&v14, a3, (__int64)v17);
      if ( !(_DWORD)v15 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x237,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007000DLL);
        return 2147942413LL;
      }
      if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v14 + 4LL * (unsigned int)v15, (_DWORD *)(a1 + 72)) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x238,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007070CLL);
        return 2147944204LL;
      }
      *(_QWORD *)&v17[0] = Microsoft::Diagnostics::ETWTriggerDef::k_eventVersionJsonName;
      *((_QWORD *)&v17[0] + 1) = 3LL;
      JsonBuilder::find<>(a2, (__int64)&v14, a3, (__int64)v17);
      if ( !(_DWORD)v15 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23E,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007000DLL);
        return 2147942413LL;
      }
      if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v14 + 4LL * (unsigned int)v15, (_DWORD *)(a1 + 76)) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23F,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007070CLL);
        return 2147944204LL;
      }
      return 0LL;
    }
    *(_QWORD *)&v17[0] = Microsoft::Diagnostics::ETWTriggerDef::k_eventNameJsonName;
    *((_QWORD *)&v17[0] + 1) = 4LL;
    JsonBuilder::find<>(a2, (__int64)&v14, a3, (__int64)v17);
    if ( !(_DWORD)v15 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x246,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007000DLL);
      return 2147942413LL;
    }
    v10 = (JsonValue *)(*(_QWORD *)v14 + 4LL * (unsigned int)v15);
    if ( *((_BYTE *)v10 + 7) == 0xF5 )
    {
      v16 = 0;
      v11 = JsonValue::Data(v10, &v16);
      v12 = std::wstring::wstring((__int64)v17, (__int64)v11, (unsigned __int64)v16 >> 1);
      std::wstring::operator=(a1 + 16, v12);
      std::wstring::_Tidy_deallocate((__int64)v17);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x249,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
      (const char *)0x8007070CLL);
    return 2147944204LL;
  }
  else
  {
    *(_OWORD *)(a1 + 56) = 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x221,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
      (const char *)0x8007070CLL);
    return 2147944204LL;
  }
}
