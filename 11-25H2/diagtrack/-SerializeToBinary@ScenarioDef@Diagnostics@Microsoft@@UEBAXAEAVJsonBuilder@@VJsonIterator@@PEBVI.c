/*
 * XREFs of ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1800E20B0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x1800E206C (-ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReserv.c)
 *     ??8EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEBA_NAEBU0123@@Z @ 0x1800E3034 (--8EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEBA_NAEBU0123@@Z.c)
 *     ?SerializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@UScenarioDbLookupPair@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E30D4 (-SerializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@US.c)
 *     ?SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x180121D1C (-SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ??0?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18018196C (--0-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Diag.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioDef::SerializeToBinary(__int64 a1, signed __int64 *a2, _OWORD *a3)
{
  char *Src; // rax
  char *v7; // rax
  __int64 v8; // rdx
  char *v9; // rax
  char *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  char *v15; // rax
  char *v16; // rax
  __int64 v17; // rcx
  char *v18; // r14
  __int64 v19; // rcx
  __int64 v20; // r8
  const char *v21; // r9
  char *v22; // rax
  char *v23; // r14
  char *v24; // rax
  char *v25; // r15
  char *v26; // r14
  __int64 v27; // rax
  _DWORD *v28; // rcx
  __int64 v29[2]; // [rsp+48h] [rbp-79h] BYREF
  __int64 v30[2]; // [rsp+58h] [rbp-69h] BYREF
  __int64 v31[2]; // [rsp+68h] [rbp-59h] BYREF
  int v32[4]; // [rsp+78h] [rbp-49h] BYREF
  __int128 v33; // [rsp+88h] [rbp-39h] BYREF
  _OWORD v34[2]; // [rsp+A0h] [rbp-21h] BYREF
  __int64 v35; // [rsp+C0h] [rbp-1h]
  int v36; // [rsp+C8h] [rbp+7h]
  __int16 v37; // [rsp+CCh] [rbp+Bh]

  v29[0] = (__int64)L"sid";
  v29[1] = 3LL;
  JsonBuilder::AddValue(a2, v32, 0, (__int64)a3, (char **)v29, 0xFBu, 0x10u, (char *)(a1 + 20));
  if ( *(_QWORD *)(a1 + 88) )
  {
    Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 72);
    v29[0] = (__int64)L"std";
    v29[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v32, (size_t)a2, 0, (__int64)a3, (char **)v29, Src);
  }
  if ( *(_DWORD *)(a1 + 16) )
  {
    v29[0] = (__int64)&LocaleName;
    v29[1] = 0LL;
    JsonBuilder::AddValue(a2, v32, 0, (__int64)a3, (char **)v29, 0xF6u, 4u, (char *)(a1 + 16));
  }
  v7 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 104);
  v29[0] = (__int64)L"sn";
  v29[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v32, (size_t)a2, 0, (__int64)a3, (char **)v29, v7);
  if ( *(_QWORD *)(a1 + 176) )
  {
    v9 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 160);
    v29[0] = (__int64)L"scp";
    v29[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v32, (size_t)a2, 0, (__int64)a3, (char **)v29, v9);
  }
  if ( *(_QWORD *)(a1 + 208) )
  {
    v10 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 192);
    v29[0] = (__int64)L"sf";
    v29[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(v32, (size_t)a2, 0, (__int64)a3, (char **)v29, v10);
  }
  if ( *(_DWORD *)(a1 + 464) != 10000 )
  {
    v29[0] = (__int64)L"mdms";
    v29[1] = 4LL;
    JsonBuilder::AddValue(a2, v32, 0, (__int64)a3, (char **)v29, 0xF6u, 4u, (char *)(a1 + 464));
  }
  LOBYTE(v8) = -3;
  LODWORD(v31[0]) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 184LL))(a1, v8);
  if ( LODWORD(v31[0]) != -1 )
  {
    v29[0] = (__int64)L"mcor";
    v29[1] = 4LL;
    JsonBuilder::AddValue(a2, v32, 0, (__int64)a3, (char **)v29, 0xF7u, 4u, (char *)v31);
  }
  LOBYTE(v11) = -5;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 184LL))(a1, v11) )
  {
    LOBYTE(v12) = -5;
    LODWORD(v31[0]) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 184LL))(a1, v12);
    v29[0] = (__int64)L"mcar";
    v29[1] = 4LL;
    JsonBuilder::AddValue(a2, v32, 0, (__int64)a3, (char **)v29, 0xF7u, 4u, (char *)v31);
  }
  LOBYTE(v12) = -4;
  LODWORD(v31[0]) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 184LL))(a1, v12);
  if ( LODWORD(v31[0]) != -1 )
  {
    v29[0] = (__int64)L"mfr";
    v29[1] = 3LL;
    JsonBuilder::AddValue(a2, v32, 0, (__int64)a3, (char **)v29, 0xF7u, 4u, (char *)v31);
  }
  if ( *(_DWORD *)(a1 + 480) != 1 )
  {
    v29[0] = (__int64)L"ren";
    v29[1] = 3LL;
    JsonBuilder::AddValue(a2, v32, 0, (__int64)a3, (char **)v29, 0xF6u, 4u, (char *)(a1 + 480));
  }
  if ( *(_BYTE *)(a1 + 484) )
  {
    v29[0] = (__int64)L"ssr";
    v29[1] = 3LL;
    JsonBuilder::AddValue(a2, v32, 0, (__int64)a3, (char **)v29, 0xF9u, 1u, (char *)(a1 + 484));
  }
  if ( *(_BYTE *)(a1 + 485) )
  {
    v29[0] = (__int64)L"dme";
    v29[1] = 3LL;
    JsonBuilder::AddValue(a2, v32, 0, (__int64)a3, (char **)v29, 0xF9u, 1u, (char *)(a1 + 485));
  }
  if ( *(_BYTE *)(a1 + 486) )
  {
    LOBYTE(v31[0]) = *(_BYTE *)(a1 + 486);
    v29[0] = (__int64)L"mb";
    v29[1] = 2LL;
    JsonBuilder::AddValue(a2, v32, 0, (__int64)a3, (char **)v29, 0xF6u, 1u, (char *)v31);
  }
  if ( *(_BYTE *)(a1 + 487) != 10 )
  {
    v29[0] = (__int64)L"mi";
    v29[1] = 2LL;
    JsonBuilder::AddValue(a2, v32, 0, (__int64)a3, (char **)v29, 0xF6u, 1u, (char *)(a1 + 487));
  }
  if ( *(_QWORD *)(a1 + 240) )
  {
    v15 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 224);
    v29[0] = (__int64)L"pts";
    v29[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v32, (size_t)a2, 0, (__int64)a3, (char **)v29, v15);
  }
  if ( *(_QWORD *)(a1 + 272) )
  {
    v16 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 256);
    v29[0] = (__int64)L"ptd";
    v29[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v32, (size_t)a2, 0, (__int64)a3, (char **)v29, v16);
  }
  if ( *(_WORD *)(a1 + 364) )
  {
    LOWORD(v31[0]) = *(_WORD *)(a1 + 364);
    v29[0] = (__int64)L"ci";
    v29[1] = 2LL;
    JsonBuilder::AddValue(a2, v32, 0, (__int64)a3, (char **)v29, 0xF6u, 2u, (char *)v31);
  }
  v17 = a1 + 288;
  if ( *(_QWORD *)(a1 + 288) )
  {
    v29[0] = (__int64)L"fi";
    v29[1] = 2LL;
    JsonBuilder::AddValue(a2, v32, 0, (__int64)a3, (char **)v29, 0xF6u, 8u, (char *)(a1 + 288));
  }
  v34[0] = 0LL;
  v34[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v34[0]) = 0;
  v35 = 0LL;
  v36 = 10000;
  v37 = 0;
  v18 = (char *)(a1
               + 48LL
               * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                                 v17,
                                 0xFDu,
                                 v13,
                                 v14)
               + 368);
  if ( !(unsigned __int8)Microsoft::Diagnostics::ScenarioDef::EscalationProperties::operator==(v18, v34) )
  {
    v31[0] = (__int64)L"cep";
    v31[1] = 3LL;
    JsonBuilder::AddValue(a2, v29, 0, (__int64)a3, (char **)v31, 0xFFu, 0, 0LL);
    *(_OWORD *)v30 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v34);
    *(_OWORD *)v31 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v18);
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v31, v30) )
    {
      v22 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v18);
      v31[0] = (__int64)L"co";
      v31[1] = 2LL;
      JsonImplementType<wchar_t *>::AddValue(&v33, (size_t)a2, 0, (__int64)v29, (char **)v31, v22);
    }
    if ( *((_DWORD *)v18 + 8) != (_DWORD)v35 )
    {
      v31[0] = (__int64)L"me";
      v31[1] = 2LL;
      JsonBuilder::AddValue(a2, &v33, 0, (__int64)v29, (char **)v31, 0xF7u, 4u, v18 + 32);
    }
    if ( *((_DWORD *)v18 + 9) != HIDWORD(v35) )
    {
      v31[0] = (__int64)L"mt";
      v31[1] = 2LL;
      JsonBuilder::AddValue(a2, &v33, 0, (__int64)v29, (char **)v31, 0xF6u, 4u, v18 + 36);
    }
    if ( *((_DWORD *)v18 + 10) != v36 )
    {
      v31[0] = (__int64)L"med";
      v31[1] = 3LL;
      JsonBuilder::AddValue(a2, &v33, 0, (__int64)v29, (char **)v31, 0xF6u, 4u, v18 + 40);
    }
    v19 = (__int64)(v18 + 44);
    if ( v18[44] != (_BYTE)v37 )
    {
      v31[0] = (__int64)L"uc";
      v31[1] = 2LL;
      JsonBuilder::AddValue(a2, &v33, 0, (__int64)v29, (char **)v31, 0xF9u, 1u, v18 + 44);
    }
    if ( v18[45] != HIBYTE(v37) )
    {
      LOBYTE(v31[0]) = v18[45];
      v30[0] = (__int64)L"ro";
      v30[1] = 2LL;
      JsonBuilder::AddValue(a2, &v33, 0, (__int64)v29, (char **)v30, 0xF6u, 1u, (char *)v31);
    }
  }
  v23 = (char *)(a1
               + 48LL
               * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                                 v19,
                                 0xFCu,
                                 v20,
                                 v21)
               + 368);
  if ( !(unsigned __int8)Microsoft::Diagnostics::ScenarioDef::EscalationProperties::operator==(v23, v34) )
  {
    v30[0] = (__int64)L"fep";
    v30[1] = 3LL;
    JsonBuilder::AddValue(a2, v29, 0, (__int64)a3, (char **)v30, 0xFFu, 0, 0LL);
    *(_OWORD *)v30 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v34);
    *(_OWORD *)v31 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v23);
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v31, v30) )
    {
      v24 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v23);
      v30[0] = (__int64)L"co";
      v30[1] = 2LL;
      JsonImplementType<wchar_t *>::AddValue(&v33, (size_t)a2, 0, (__int64)v29, (char **)v30, v24);
    }
    if ( *((_DWORD *)v23 + 8) != (_DWORD)v35 )
    {
      v30[0] = (__int64)L"me";
      v30[1] = 2LL;
      JsonBuilder::AddValue(a2, &v33, 0, (__int64)v29, (char **)v30, 0xF7u, 4u, v23 + 32);
    }
    if ( *((_DWORD *)v23 + 9) != HIDWORD(v35) )
    {
      v30[0] = (__int64)L"mt";
      v30[1] = 2LL;
      JsonBuilder::AddValue(a2, &v33, 0, (__int64)v29, (char **)v30, 0xF6u, 4u, v23 + 36);
    }
    if ( *((_DWORD *)v23 + 10) != v36 )
    {
      v30[0] = (__int64)L"med";
      v30[1] = 3LL;
      JsonBuilder::AddValue(a2, &v33, 0, (__int64)v29, (char **)v30, 0xF6u, 4u, v23 + 40);
    }
    if ( v23[44] != (_BYTE)v37 )
    {
      v30[0] = (__int64)L"uc";
      v30[1] = 2LL;
      JsonBuilder::AddValue(a2, &v33, 0, (__int64)v29, (char **)v30, 0xF9u, 1u, v23 + 44);
    }
    if ( v23[45] != HIBYTE(v37) )
    {
      LOBYTE(v31[0]) = v23[45];
      v30[0] = (__int64)L"ro";
      v30[1] = 2LL;
      JsonBuilder::AddValue(a2, &v33, 0, (__int64)v29, (char **)v30, 0xF6u, 1u, (char *)v31);
    }
  }
  if ( *(_WORD *)(a1 + 488) == 43 )
  {
    v30[0] = (__int64)L"ai";
    v30[1] = 2LL;
    JsonBuilder::AddValue(a2, v29, 0, (__int64)a3, (char **)v30, 0xFFu, 0, 0LL);
    *(_OWORD *)v30 = *(_OWORD *)&off_180380EF0;
    *(_OWORD *)v31 = *(_OWORD *)(a1 + 488);
    *(_OWORD *)v32 = *(_OWORD *)v29;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey((int)a2, (int)v32);
    if ( *(_BYTE *)(a1 + 504) )
    {
      v30[0] = (__int64)L"ae";
      v30[1] = 2LL;
      JsonBuilder::AddValue(a2, &v33, 0, (__int64)v29, (char **)v30, 0xF9u, 1u, (char *)(a1 + 504));
    }
    if ( *(_BYTE *)(a1 + 505) )
    {
      v30[0] = (__int64)L"aa";
      v30[1] = 2LL;
      JsonBuilder::AddValue(a2, &v33, 0, (__int64)v29, (char **)v30, 0xF9u, 1u, (char *)(a1 + 505));
    }
    if ( *(_WORD *)(a1 + 508) )
    {
      LOWORD(v31[0]) = *(_WORD *)(a1 + 508);
      v30[0] = (__int64)L"ah";
      v30[1] = 2LL;
      JsonBuilder::AddValue(a2, &v33, 0, (__int64)v29, (char **)v30, 0xF6u, 2u, (char *)v31);
    }
    if ( *(_DWORD *)(a1 + 512) )
    {
      v30[0] = (__int64)L"bc";
      v30[1] = 2LL;
      JsonBuilder::AddValue(a2, &v33, 0, (__int64)v29, (char **)v30, 0xF6u, 4u, (char *)(a1 + 512));
    }
  }
  if ( *(_BYTE *)(a1 + 520) )
  {
    LOBYTE(v31[0]) = *(_BYTE *)(a1 + 520);
    v30[0] = (__int64)L"sdt";
    v30[1] = 3LL;
    JsonBuilder::AddValue(a2, &v33, 0, (__int64)a3, (char **)v30, 0xF6u, 1u, (char *)v31);
    v30[0] = (__int64)L"sde";
    v30[1] = 3LL;
    JsonBuilder::AddValue(a2, v32, 0, (__int64)a3, (char **)v30, 0xFEu, 0, 0LL);
    v25 = *(char **)(a1 + 536);
    v26 = *(char **)(a1 + 528);
    if ( v26 != v25 )
    {
      v30[0] = (__int64)&LocaleName;
      v30[1] = 0LL;
      do
      {
        JsonBuilder::AddValue(a2, &v33, 0, (__int64)v32, (char **)v30, 0xF7u, 4u, v26);
        v26 += 4;
      }
      while ( v26 != v25 );
    }
  }
  if ( *(_QWORD *)(a1 + 584) != *(_QWORD *)(a1 + 592) )
  {
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(&v33);
    *(_OWORD *)v32 = *(_OWORD *)&off_180380A90;
    *(_OWORD *)v30 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray((int)a2, (int)v30);
  }
  if ( *(_QWORD *)(a1 + 608) != *(_QWORD *)(a1 + 616) )
  {
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(&v33);
    *(_OWORD *)v32 = *(_OWORD *)&off_180380A80;
    *(_OWORD *)v30 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray((int)a2, (int)v30);
  }
  if ( *(_QWORD *)(a1 + 632) != *(_QWORD *)(a1 + 640) )
  {
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(&v33);
    *(_OWORD *)v32 = *(_OWORD *)&off_180380AA0;
    *(_OWORD *)v30 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray((int)a2, (int)v30);
  }
  *(_OWORD *)v32 = *(_OWORD *)&off_180380A50;
  *(_OWORD *)v30 = *(_OWORD *)(a1 + 568);
  *(_OWORD *)v29 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey((int)a2, (int)v29);
  if ( *(_WORD *)(a1 + 552) == 44 )
  {
    *(_OWORD *)v32 = *(_OWORD *)&off_180380A70;
    *(_OWORD *)v30 = *(_OWORD *)(a1 + 552);
    *(_OWORD *)v29 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey((int)a2, (int)v29);
  }
  if ( *(_QWORD *)(a1 + 656) != *(_QWORD *)(a1 + 664) )
  {
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(&v33);
    *(_OWORD *)v32 = *(_OWORD *)&off_180380A60;
    *(_OWORD *)v30 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray((int)a2, (int)v30);
  }
  v27 = 0LL;
  v28 = (_DWORD *)(a1 + 360);
  while ( !v27 )
  {
    if ( *v28 )
    {
      v31[0] = *(unsigned int *)(a1 + 360);
      v30[0] = (__int64)L"sfl";
      v30[1] = 3LL;
      JsonBuilder::AddValue(a2, &v33, 0, (__int64)a3, (char **)v30, 0xF6u, 8u, (char *)v31);
      break;
    }
    v27 = 1LL;
    ++v28;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
}
