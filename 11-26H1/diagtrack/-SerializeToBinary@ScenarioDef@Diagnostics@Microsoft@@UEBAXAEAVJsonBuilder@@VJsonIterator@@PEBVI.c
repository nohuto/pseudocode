/*
 * XREFs of ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1800EB1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SerializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@UScenarioDbLookupPair@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EB0CC (-SerializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@US.c)
 *     ??0?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800EC34C (--0-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Diag.c)
 *     ?SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x1800EC388 (-SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x1800EC514 (-ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReserv.c)
 *     ??8EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEBA_NAEBU0123@@Z @ 0x1800EC554 (--8EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEBA_NAEBU0123@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::SerializeToBinary(__int64 a1, signed __int64 *a2, _OWORD *a3)
{
  char *v6; // rcx
  __int64 v7; // rdx
  char *v8; // rcx
  char *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  char *v14; // r14
  __int64 v15; // rdx
  char *v16; // rcx
  __int64 v17; // r14
  __int64 v18; // rax
  _DWORD *v19; // rcx
  _QWORD *v21; // rdx
  char *v22; // rcx
  unsigned __int64 v23; // r15
  int v24; // r12d
  unsigned __int64 v25; // r8
  char *v26; // rcx
  char *v27; // rcx
  char *v28; // rcx
  char *v29; // rcx
  char *v30; // rcx
  char *v31; // r15
  char *v32; // r14
  size_t Size; // [rsp+38h] [rbp-89h]
  size_t Sizea; // [rsp+38h] [rbp-89h]
  size_t Sizeb; // [rsp+38h] [rbp-89h]
  __int64 v36[2]; // [rsp+48h] [rbp-79h] BYREF
  __int64 v37[2]; // [rsp+58h] [rbp-69h] BYREF
  __int64 Src[2]; // [rsp+68h] [rbp-59h] BYREF
  int v39[4]; // [rsp+78h] [rbp-49h] BYREF
  __int128 v40; // [rsp+88h] [rbp-39h] BYREF
  _QWORD v41[2]; // [rsp+A0h] [rbp-21h] BYREF
  unsigned __int64 v42; // [rsp+B0h] [rbp-11h]
  unsigned __int64 v43; // [rsp+B8h] [rbp-9h]
  __int64 v44; // [rsp+C0h] [rbp-1h]
  int v45; // [rsp+C8h] [rbp+7h]
  __int16 v46; // [rsp+CCh] [rbp+Bh]

  v36[0] = (__int64)L"sid";
  v36[1] = 3LL;
  LODWORD(Size) = 16;
  JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v36, 0xFBu, Size, (char *)(a1 + 20));
  if ( *(_QWORD *)(a1 + 88) )
  {
    v26 = (char *)(a1 + 72);
    if ( *(_QWORD *)(a1 + 96) > 7uLL )
      v26 = *(char **)v26;
    v36[0] = (__int64)L"std";
    v36[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v39, (char **)a2, 0, (__int64)a3, (char **)v36, v26);
  }
  if ( *(_DWORD *)(a1 + 16) )
  {
    v36[0] = (__int64)&::Src;
    v36[1] = 0LL;
    LODWORD(Sizea) = 4;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v36, 0xF6u, Sizea, (char *)(a1 + 16));
  }
  v6 = (char *)(a1 + 104);
  if ( *(_QWORD *)(a1 + 128) > 7uLL )
    v6 = *(char **)v6;
  v36[0] = (__int64)L"sn";
  v36[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v39, (char **)a2, 0, (__int64)a3, (char **)v36, v6);
  if ( *(_QWORD *)(a1 + 176) )
  {
    v8 = (char *)(a1 + 160);
    if ( *(_QWORD *)(a1 + 184) > 7uLL )
      v8 = *(char **)v8;
    v36[0] = (__int64)L"scp";
    v36[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v39, (char **)a2, 0, (__int64)a3, (char **)v36, v8);
  }
  if ( *(_QWORD *)(a1 + 208) )
  {
    v9 = (char *)(a1 + 192);
    if ( *(_QWORD *)(a1 + 216) > 7uLL )
      v9 = *(char **)v9;
    v36[0] = (__int64)L"sf";
    v36[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(v39, (char **)a2, 0, (__int64)a3, (char **)v36, v9);
  }
  if ( *(_DWORD *)(a1 + 464) != 10000 )
  {
    v36[0] = (__int64)L"mdms";
    v36[1] = 4LL;
    LODWORD(Sizea) = 4;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v36, 0xF6u, Sizea, (char *)(a1 + 464));
  }
  LOBYTE(v7) = -3;
  LODWORD(Src[0]) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 184LL))(a1, v7);
  if ( LODWORD(Src[0]) != -1 )
  {
    v36[0] = (__int64)L"mcor";
    v36[1] = 4LL;
    LODWORD(Sizea) = 4;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v36, 0xF7u, Sizea, (char *)Src);
  }
  LOBYTE(v10) = -5;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 184LL))(a1, v10) )
  {
    LOBYTE(v11) = -5;
    LODWORD(Src[0]) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 184LL))(a1, v11);
    v36[0] = (__int64)L"mcar";
    v36[1] = 4LL;
    LODWORD(Sizea) = 4;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v36, 0xF7u, Sizea, (char *)Src);
  }
  LOBYTE(v11) = -4;
  LODWORD(Src[0]) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 184LL))(a1, v11);
  if ( LODWORD(Src[0]) != -1 )
  {
    v36[0] = (__int64)L"mfr";
    v36[1] = 3LL;
    LODWORD(Sizea) = 4;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v36, 0xF7u, Sizea, (char *)Src);
  }
  if ( *(_DWORD *)(a1 + 480) != 1 )
  {
    v36[0] = (__int64)L"ren";
    v36[1] = 3LL;
    LODWORD(Sizea) = 4;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v36, 0xF6u, Sizea, (char *)(a1 + 480));
  }
  if ( *(_BYTE *)(a1 + 484) )
  {
    v36[0] = (__int64)L"ssr";
    v36[1] = 3LL;
    LODWORD(Sizea) = 1;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v36, 0xF9u, Sizea, (char *)(a1 + 484));
  }
  if ( *(_BYTE *)(a1 + 485) )
  {
    v36[0] = (__int64)L"dme";
    v36[1] = 3LL;
    LODWORD(Sizea) = 1;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v36, 0xF9u, Sizea, (char *)(a1 + 485));
  }
  if ( *(_BYTE *)(a1 + 486) )
  {
    LOBYTE(Src[0]) = *(_BYTE *)(a1 + 486);
    v36[0] = (__int64)L"mb";
    v36[1] = 2LL;
    LODWORD(Sizea) = 1;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v36, 0xF6u, Sizea, (char *)Src);
  }
  if ( *(_BYTE *)(a1 + 487) != 10 )
  {
    v36[0] = (__int64)L"mi";
    v36[1] = 2LL;
    LODWORD(Sizea) = 1;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v36, 0xF6u, Sizea, (char *)(a1 + 487));
  }
  if ( *(_QWORD *)(a1 + 240) )
  {
    v27 = (char *)(a1 + 224);
    if ( *(_QWORD *)(a1 + 248) > 7uLL )
      v27 = *(char **)v27;
    v36[0] = (__int64)L"pts";
    v36[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v39, (char **)a2, 0, (__int64)a3, (char **)v36, v27);
  }
  if ( *(_QWORD *)(a1 + 272) )
  {
    v28 = (char *)(a1 + 256);
    if ( *(_QWORD *)(a1 + 280) > 7uLL )
      v28 = *(char **)v28;
    v36[0] = (__int64)L"ptd";
    v36[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v39, (char **)a2, 0, (__int64)a3, (char **)v36, v28);
  }
  if ( *(_WORD *)(a1 + 364) )
  {
    LOWORD(Src[0]) = *(_WORD *)(a1 + 364);
    v36[0] = (__int64)L"ci";
    v36[1] = 2LL;
    LODWORD(Sizea) = 2;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v36, 0xF6u, Sizea, (char *)Src);
  }
  if ( *(_QWORD *)(a1 + 288) )
  {
    v36[0] = (__int64)L"fi";
    v36[1] = 2LL;
    LODWORD(Sizea) = 8;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v36, 0xF6u, Sizea, (char *)(a1 + 288));
  }
  std::wstring::wstring(v41);
  v44 = 0LL;
  v45 = 10000;
  v46 = 0;
  LOBYTE(v12) = -3;
  v14 = (char *)(a1
               + 48LL
               * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                                 v13,
                                 v12)
               + 368);
  if ( !(unsigned __int8)Microsoft::Diagnostics::ScenarioDef::EscalationProperties::operator==(v14, v41) )
  {
    Src[0] = (__int64)L"cep";
    Src[1] = 3LL;
    LODWORD(Sizea) = 0;
    JsonBuilder::AddValue(a2, v36, 0, (__int64)a3, (char **)Src, 0xFFu, Sizea, 0LL);
    v21 = v41;
    if ( v43 > 7 )
      v21 = (_QWORD *)v41[0];
    v22 = v14;
    if ( *((_QWORD *)v14 + 3) > 7uLL )
      v22 = *(char **)v14;
    v23 = *((_QWORD *)v14 + 2);
    v24 = v42;
    v25 = v42;
    if ( v42 >= v23 )
      v25 = *((_QWORD *)v14 + 2);
    if ( (unsigned int)_o__wcsnicmp(v22, v21, v25) || (_DWORD)v23 != v24 )
    {
      v29 = v14;
      if ( *((_QWORD *)v14 + 3) > 7uLL )
        v29 = *(char **)v14;
      Src[0] = (__int64)L"co";
      Src[1] = 2LL;
      JsonImplementType<wchar_t *>::AddValue(v39, (char **)a2, 0, (__int64)v36, (char **)Src, v29);
    }
    if ( *((_DWORD *)v14 + 8) != (_DWORD)v44 )
    {
      Src[0] = (__int64)L"me";
      Src[1] = 2LL;
      LODWORD(Sizea) = 4;
      JsonBuilder::AddValue(a2, v39, 0, (__int64)v36, (char **)Src, 0xF7u, Sizea, v14 + 32);
    }
    if ( *((_DWORD *)v14 + 9) != HIDWORD(v44) )
    {
      Src[0] = (__int64)L"mt";
      Src[1] = 2LL;
      LODWORD(Sizea) = 4;
      JsonBuilder::AddValue(a2, v39, 0, (__int64)v36, (char **)Src, 0xF6u, Sizea, v14 + 36);
    }
    if ( *((_DWORD *)v14 + 10) != v45 )
    {
      Src[0] = (__int64)L"med";
      Src[1] = 3LL;
      LODWORD(Sizea) = 4;
      JsonBuilder::AddValue(a2, v39, 0, (__int64)v36, (char **)Src, 0xF6u, Sizea, v14 + 40);
    }
    v16 = v14 + 44;
    if ( v14[44] != (_BYTE)v46 )
    {
      Src[0] = (__int64)L"uc";
      Src[1] = 2LL;
      LODWORD(Sizea) = 1;
      JsonBuilder::AddValue(a2, v39, 0, (__int64)v36, (char **)Src, 0xF9u, Sizea, v14 + 44);
    }
    if ( v14[45] != HIBYTE(v46) )
    {
      LOBYTE(Src[0]) = v14[45];
      v37[0] = (__int64)L"ro";
      v37[1] = 2LL;
      LODWORD(Sizea) = 1;
      JsonBuilder::AddValue(a2, v39, 0, (__int64)v36, (char **)v37, 0xF6u, Sizea, (char *)Src);
    }
  }
  LOBYTE(v15) = -4;
  v17 = a1
      + 48LL
      * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(v16, v15)
      + 368;
  if ( !(unsigned __int8)Microsoft::Diagnostics::ScenarioDef::EscalationProperties::operator==(v17, v41) )
  {
    v37[0] = (__int64)L"fep";
    v37[1] = 3LL;
    LODWORD(Sizea) = 0;
    JsonBuilder::AddValue(a2, v36, 0, (__int64)a3, (char **)v37, 0xFFu, Sizea, 0LL);
    *(_OWORD *)v37 = *(_OWORD *)std::wstring::operator std::wstring_view(v41, v39);
    *(_OWORD *)Src = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)v17, &v40);
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(Src, v37) )
    {
      v30 = (char *)v17;
      if ( *(_QWORD *)(v17 + 24) > 7uLL )
        v30 = *(char **)v17;
      v37[0] = (__int64)L"co";
      v37[1] = 2LL;
      JsonImplementType<wchar_t *>::AddValue(&v40, (char **)a2, 0, (__int64)v36, (char **)v37, v30);
    }
    if ( *(_DWORD *)(v17 + 32) != (_DWORD)v44 )
    {
      v37[0] = (__int64)L"me";
      v37[1] = 2LL;
      LODWORD(Sizea) = 4;
      JsonBuilder::AddValue(a2, &v40, 0, (__int64)v36, (char **)v37, 0xF7u, Sizea, (char *)(v17 + 32));
    }
    if ( *(_DWORD *)(v17 + 36) != HIDWORD(v44) )
    {
      v37[0] = (__int64)L"mt";
      v37[1] = 2LL;
      LODWORD(Sizea) = 4;
      JsonBuilder::AddValue(a2, &v40, 0, (__int64)v36, (char **)v37, 0xF6u, Sizea, (char *)(v17 + 36));
    }
    if ( *(_DWORD *)(v17 + 40) != v45 )
    {
      v37[0] = (__int64)L"med";
      v37[1] = 3LL;
      LODWORD(Sizea) = 4;
      JsonBuilder::AddValue(a2, &v40, 0, (__int64)v36, (char **)v37, 0xF6u, Sizea, (char *)(v17 + 40));
    }
    if ( *(_BYTE *)(v17 + 44) != (_BYTE)v46 )
    {
      v37[0] = (__int64)L"uc";
      v37[1] = 2LL;
      LODWORD(Sizea) = 1;
      JsonBuilder::AddValue(a2, &v40, 0, (__int64)v36, (char **)v37, 0xF9u, Sizea, (char *)(v17 + 44));
    }
    if ( *(_BYTE *)(v17 + 45) != HIBYTE(v46) )
    {
      LOBYTE(Src[0]) = *(_BYTE *)(v17 + 45);
      v37[0] = (__int64)L"ro";
      v37[1] = 2LL;
      LODWORD(Sizea) = 1;
      JsonBuilder::AddValue(a2, &v40, 0, (__int64)v36, (char **)v37, 0xF6u, Sizea, (char *)Src);
    }
  }
  if ( *(_WORD *)(a1 + 488) == 43 )
  {
    v37[0] = (__int64)L"ai";
    v37[1] = 2LL;
    LODWORD(Sizea) = 0;
    JsonBuilder::AddValue(a2, v36, 0, (__int64)a3, (char **)v37, 0xFFu, Sizea, 0LL);
    *(_OWORD *)v37 = *(_OWORD *)&off_180392198;
    *(_OWORD *)Src = *(_OWORD *)(a1 + 488);
    *(_OWORD *)v39 = *(_OWORD *)v36;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey(a2, (__int64)v39, (char *)Src, v37);
    if ( *(_BYTE *)(a1 + 504) )
    {
      v37[0] = (__int64)L"ae";
      v37[1] = 2LL;
      LODWORD(Sizea) = 1;
      JsonBuilder::AddValue(a2, &v40, 0, (__int64)v36, (char **)v37, 0xF9u, Sizea, (char *)(a1 + 504));
    }
    if ( *(_BYTE *)(a1 + 505) )
    {
      v37[0] = (__int64)L"aa";
      v37[1] = 2LL;
      LODWORD(Sizea) = 1;
      JsonBuilder::AddValue(a2, &v40, 0, (__int64)v36, (char **)v37, 0xF9u, Sizea, (char *)(a1 + 505));
    }
    if ( *(_WORD *)(a1 + 508) )
    {
      LOWORD(Src[0]) = *(_WORD *)(a1 + 508);
      v37[0] = (__int64)L"ah";
      v37[1] = 2LL;
      LODWORD(Sizea) = 2;
      JsonBuilder::AddValue(a2, &v40, 0, (__int64)v36, (char **)v37, 0xF6u, Sizea, (char *)Src);
    }
    if ( *(_DWORD *)(a1 + 512) )
    {
      v37[0] = (__int64)L"bc";
      v37[1] = 2LL;
      LODWORD(Sizea) = 4;
      JsonBuilder::AddValue(a2, &v40, 0, (__int64)v36, (char **)v37, 0xF6u, Sizea, (char *)(a1 + 512));
    }
  }
  if ( *(_BYTE *)(a1 + 520) )
  {
    LOBYTE(Src[0]) = *(_BYTE *)(a1 + 520);
    v37[0] = (__int64)L"sdt";
    v37[1] = 3LL;
    LODWORD(Sizea) = 1;
    JsonBuilder::AddValue(a2, &v40, 0, (__int64)a3, (char **)v37, 0xF6u, Sizea, (char *)Src);
    v37[0] = (__int64)L"sde";
    v37[1] = 3LL;
    LODWORD(Sizeb) = 0;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v37, 0xFEu, Sizeb, 0LL);
    v31 = *(char **)(a1 + 536);
    v32 = *(char **)(a1 + 528);
    if ( v32 != v31 )
    {
      v37[0] = (__int64)&::Src;
      v37[1] = 0LL;
      do
      {
        LODWORD(Sizea) = 4;
        JsonBuilder::AddValue(a2, &v40, 0, (__int64)v39, (char **)v37, 0xF7u, Sizea, v32);
        v32 += 4;
      }
      while ( v32 != v31 );
    }
  }
  if ( *(_QWORD *)(a1 + 584) != *(_QWORD *)(a1 + 592) )
  {
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(
      &v40,
      a1 + 584);
    *(_OWORD *)v39 = *(_OWORD *)&off_180391B40;
    *(_OWORD *)v37 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray((int)a2, (int)v37);
  }
  if ( *(_QWORD *)(a1 + 608) != *(_QWORD *)(a1 + 616) )
  {
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(
      &v40,
      a1 + 608);
    *(_OWORD *)v39 = *(_OWORD *)&off_180391B30;
    *(_OWORD *)v37 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray((int)a2, (int)v37);
  }
  if ( *(_QWORD *)(a1 + 632) != *(_QWORD *)(a1 + 640) )
  {
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(
      &v40,
      a1 + 632);
    *(_OWORD *)v39 = *(_OWORD *)&off_180391B50;
    *(_OWORD *)v37 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray((int)a2, (int)v37);
  }
  *(_OWORD *)v39 = *(_OWORD *)&off_180391B60;
  *(_OWORD *)v37 = *(_OWORD *)(a1 + 568);
  *(_OWORD *)v36 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey(a2, (__int64)v36, (char *)v37, (__int64 *)v39);
  if ( *(_WORD *)(a1 + 552) == 44 )
  {
    *(_OWORD *)v39 = *(_OWORD *)&off_180391BB0;
    *(_OWORD *)v37 = *(_OWORD *)(a1 + 552);
    *(_OWORD *)v36 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey(a2, (__int64)v36, (char *)v37, (__int64 *)v39);
  }
  if ( *(_QWORD *)(a1 + 656) != *(_QWORD *)(a1 + 664) )
  {
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(
      &v40,
      a1 + 656);
    *(_OWORD *)v39 = *(_OWORD *)&off_180391B20;
    *(_OWORD *)v37 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray((int)a2, (int)v37);
  }
  v18 = 0LL;
  v19 = (_DWORD *)(a1 + 360);
  while ( !v18 )
  {
    if ( *v19 )
    {
      Src[0] = *(unsigned int *)(a1 + 360);
      v37[0] = (__int64)L"sfl";
      v37[1] = 3LL;
      LODWORD(Sizea) = 8;
      JsonBuilder::AddValue(a2, &v40, 0, (__int64)a3, (char **)v37, 0xF6u, Sizea, (char *)Src);
      return std::wstring::_Tidy_deallocate((__int64)v41);
    }
    v18 = 1LL;
    ++v19;
  }
  return std::wstring::_Tidy_deallocate((__int64)v41);
}
