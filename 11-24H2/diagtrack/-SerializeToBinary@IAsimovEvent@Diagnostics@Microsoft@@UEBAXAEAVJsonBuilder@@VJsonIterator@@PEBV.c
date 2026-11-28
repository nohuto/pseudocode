/*
 * XREFs of ?SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180109540
 * Callers:
 *     ?SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180108E40 (-SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??$SerializeSimpleIf@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N_N@Z @ 0x180057BB0 (--$SerializeSimpleIf@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?SerializeUserIdsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x1801248C4 (-SerializeUserIdsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterato.c)
 *     ?SerializeProviderGroupInfoToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x180127D7C (-SerializeProviderGroupInfoToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJ.c)
 *     ??$SerializeSimpleIf@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK_N@Z @ 0x180128078 (--$SerializeSimpleIf@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 *     ??$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W_N@Z @ 0x18012861C (--$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ??$SerializeSimpleIf@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K_N@Z @ 0x180128864 (--$SerializeSimpleIf@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ?SerializeXboxUsersToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x180129440 (-SerializeXboxUsersToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeViewingMetadata@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonConstIterator@@AEBUViewingMetadata@23@@Z @ 0x180129D38 (-SerializeViewingMetadata@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonCo.c)
 *     ?SerializePrivacyGuardReportItemsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x180131AC0 (-SerializePrivacyGuardReportItemsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuild.c)
 *     ??$SerializeSimpleIf@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE_N@Z @ 0x180135828 (--$SerializeSimpleIf@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 *     ??$SerializeSimpleIf@G@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG_N@Z @ 0x1801DC22C (--$SerializeSimpleIf@G@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::SerializeToBinary(__int64 a1, signed __int64 *a2, __int64 a3)
{
  __int128 v5; // xmm6
  __int64 v6; // rax
  bool v7; // zf
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  char *Src; // rax
  __int64 v13; // rax
  char v14; // al
  char v15; // al
  char v16; // al
  char v17; // al
  char v18; // al
  char v19; // al
  char v20; // al
  char v21; // al
  char v22; // al
  char v23; // al
  char v24; // al
  char v25; // al
  char v26; // al
  char v27; // al
  char v28; // al
  char v29; // al
  char v30; // al
  char v31; // al
  char v32; // al
  char v33; // al
  char v34; // al
  char v35; // al
  char v36; // al
  char v37; // al
  int v39; // [rsp+28h] [rbp-29h]
  int v40; // [rsp+28h] [rbp-29h]
  int v41; // [rsp+28h] [rbp-29h]
  int v42; // [rsp+28h] [rbp-29h]
  int v43; // [rsp+28h] [rbp-29h]
  int v44; // [rsp+28h] [rbp-29h]
  int v45; // [rsp+28h] [rbp-29h]
  int v46[4]; // [rsp+48h] [rbp-9h] BYREF
  __int64 v47[2]; // [rsp+58h] [rbp+7h] BYREF
  int v48[4]; // [rsp+68h] [rbp+17h] BYREF
  int v49[8]; // [rsp+78h] [rbp+27h] BYREF
  __int64 v50; // [rsp+B8h] [rbp+67h] BYREF

  v47[0] = (__int64)L"aev";
  v47[1] = 3LL;
  JsonBuilder::AddValue(a2, v46, 0, a3, (char **)v47, 0xFFu, 0, 0LL);
  v5 = *(_OWORD *)v46;
  *(_OWORD *)v47 = *(_OWORD *)v46;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeViewingMetadata(a2, v47, a1 + 40);
  *(_OWORD *)v48 = v5;
  *(_OWORD *)v47 = *(_OWORD *)&off_18039B3C0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(a2, v48, v47);
  *(_OWORD *)v47 = v5;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B3B0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(a2, v47, v48);
  LODWORD(v50) = *(_DWORD *)(a1 + 280);
  *(_OWORD *)v47 = v5;
  LOBYTE(v39) = (_DWORD)v50 != 0;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B3A0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(a2, v47, v48, &v50, v39);
  if ( *(_BYTE *)(a1 + 284) )
  {
    LOBYTE(v50) = *(_BYTE *)(a1 + 285);
    v47[0] = (__int64)L"per";
    v47[1] = 3LL;
    JsonBuilder::AddValue(a2, v48, 0, (__int64)v46, (char **)v47, 0xF6u, 1u, (char *)&v50);
  }
  if ( *(_BYTE *)(a1 + 286) )
  {
    LOBYTE(v50) = *(_BYTE *)(a1 + 287);
    v47[0] = (__int64)L"lat";
    v47[1] = 3LL;
    JsonBuilder::AddValue(a2, v48, 0, (__int64)v46, (char **)v47, 0xF6u, 1u, (char *)&v50);
  }
  LOBYTE(v50) = *(_BYTE *)(a1 + 288);
  *(_OWORD *)v47 = v5;
  LOBYTE(v40) = (_BYTE)v50 != 0;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B380;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned char>(a2, v47, v48, &v50, v40);
  if ( *(_BYTE *)(a1 + 289) )
  {
    LOBYTE(v50) = *(_BYTE *)(a1 + 290);
    v47[0] = (__int64)L"sbt";
    v47[1] = 3LL;
    JsonBuilder::AddValue(a2, v48, 0, (__int64)v46, (char **)v47, 0xF6u, 1u, (char *)&v50);
  }
  if ( *(double *)(a1 + 296) != -1.0 )
  {
    v47[0] = (__int64)L"sr";
    v47[1] = 2LL;
    *(_OWORD *)v48 = v5;
    JsonBuilder::AddValue(a2, v49, 0, (__int64)v48, (char **)v47, 0xF8u, 8u, (char *)(a1 + 296));
  }
  v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 304);
  v7 = *(_QWORD *)(a1 + 320) == 0LL;
  v50 = v6;
  *(_OWORD *)v47 = v5;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B330;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>((int)a2, (int)v47, !v7);
  v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 336);
  v7 = *(_QWORD *)(a1 + 352) == 0LL;
  v50 = v8;
  *(_OWORD *)v47 = v5;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B340;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>((int)a2, (int)v47, !v7);
  v9 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 368);
  v7 = *(_QWORD *)(a1 + 384) == 0LL;
  v50 = v9;
  *(_OWORD *)v47 = v5;
  *(_OWORD *)v48 = *(_OWORD *)&off_180382E10;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>((int)a2, (int)v47, !v7);
  v10 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 400);
  v7 = *(_QWORD *)(a1 + 416) == 0LL;
  v50 = v10;
  *(_OWORD *)v47 = v5;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B320;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>((int)a2, (int)v47, !v7);
  *(_OWORD *)v47 = v5;
  v7 = *(_DWORD *)(a1 + 432) == 0;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B300;
  LOBYTE(v41) = !v7;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(a2, v47, v48, a1 + 432, v41);
  *(_OWORD *)v48 = v5;
  Microsoft::Diagnostics::IAsimovEvent::SerializeUserIdsToBinary(a1, a2, v48);
  *(_OWORD *)v48 = v5;
  Microsoft::Diagnostics::IAsimovEvent::SerializeXboxUsersToBinary(a1, a2, v48);
  v11 = *(_QWORD *)(a1 + 544);
  if ( v11 )
  {
    Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v11);
    v47[0] = (__int64)L"ataid";
    v47[1] = 5LL;
    JsonImplementType<wchar_t *>::AddValue(v49, (size_t)a2, 0, (__int64)v46, (char **)v47, Src);
  }
  *(_OWORD *)v48 = v5;
  Microsoft::Diagnostics::IAsimovEvent::SerializeProviderGroupInfoToBinary(a1, a2, v48);
  *(_OWORD *)v48 = v5;
  Microsoft::Diagnostics::IAsimovEvent::SerializePrivacyGuardReportItemsToBinary(a1, a2, v48);
  *(_OWORD *)v47 = v5;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B2E0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(a2, v47, v48);
  v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 624);
  v7 = *(_QWORD *)(a1 + 640) == 0LL;
  v50 = v13;
  *(_OWORD *)v47 = v5;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B2D0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>((int)a2, (int)v47, !v7);
  *(_OWORD *)v47 = v5;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B2F0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(a2, v47, v48);
  *(_OWORD *)v47 = v5;
  v7 = *(_DWORD *)(a1 + 680) == 0;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B2B0;
  LOBYTE(v42) = !v7;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(a2, v47, v48, a1 + 680, v42);
  *(_OWORD *)v47 = v5;
  v7 = *(_DWORD *)(a1 + 684) == 0;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B2C0;
  LOBYTE(v43) = !v7;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(a2, v47, v48, a1 + 684, v43);
  *(_OWORD *)v47 = v5;
  v7 = *(_DWORD *)(a1 + 688) == 0;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B290;
  LOBYTE(v44) = !v7;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(a2, v47, v48, a1 + 688, v44);
  v7 = *(_DWORD *)(a1 + 692) == 0;
  *(_OWORD *)v47 = v5;
  LOBYTE(v45) = !v7;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B2A0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(a2, v47, v48, a1 + 692, v45);
  v14 = *(_BYTE *)(a1 + 696) & 1;
  *(_OWORD *)v47 = v5;
  LOBYTE(v50) = v14;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B250;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v14);
  v15 = (*(_BYTE *)(a1 + 696) & 2) != 0;
  *(_OWORD *)v47 = v5;
  LOBYTE(v50) = v15;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B230;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v15);
  v16 = (*(_BYTE *)(a1 + 696) & 4) != 0;
  *(_OWORD *)v47 = v5;
  LOBYTE(v50) = v16;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B240;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v16);
  v17 = (*(_BYTE *)(a1 + 696) & 8) != 0;
  *(_OWORD *)v47 = v5;
  LOBYTE(v50) = v17;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B210;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v17);
  v18 = (*(_BYTE *)(a1 + 696) & 0x10) != 0;
  *(_OWORD *)v47 = v5;
  LOBYTE(v50) = v18;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B220;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v18);
  v19 = (*(_BYTE *)(a1 + 696) & 0x20) != 0;
  *(_OWORD *)v47 = v5;
  LOBYTE(v50) = v19;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B1F0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v19);
  v20 = (*(_BYTE *)(a1 + 696) & 0x40) != 0;
  *(_OWORD *)v47 = v5;
  LOBYTE(v50) = v20;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B200;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v20);
  LOBYTE(v50) = *(_BYTE *)(a1 + 696) >> 7;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B1D0;
  *(_OWORD *)v47 = v5;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v50);
  v21 = *(_BYTE *)(a1 + 697) & 1;
  *(_OWORD *)v47 = v5;
  LOBYTE(v50) = v21;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B1E0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v21);
  v22 = (*(_BYTE *)(a1 + 697) & 2) != 0;
  *(_OWORD *)v47 = v5;
  LOBYTE(v50) = v22;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B1B0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v22);
  v23 = (*(_BYTE *)(a1 + 697) & 4) != 0;
  *(_OWORD *)v47 = v5;
  LOBYTE(v50) = v23;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B1A0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v23);
  v24 = (*(_BYTE *)(a1 + 697) & 8) != 0;
  *(_OWORD *)v47 = v5;
  LOBYTE(v50) = v24;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B1C0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v24);
  v25 = (*(_BYTE *)(a1 + 697) & 0x10) != 0;
  *(_OWORD *)v47 = v5;
  LOBYTE(v50) = v25;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B180;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v25);
  v26 = (*(_BYTE *)(a1 + 697) & 0x20) != 0;
  *(_OWORD *)v47 = v5;
  LOBYTE(v50) = v26;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B190;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v26);
  v27 = (*(_BYTE *)(a1 + 697) & 0x40) != 0;
  *(_OWORD *)v47 = v5;
  LOBYTE(v50) = v27;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B160;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v27);
  LOBYTE(v50) = *(_BYTE *)(a1 + 697) >> 7;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B170;
  *(_OWORD *)v47 = v5;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v50);
  v28 = *(_BYTE *)(a1 + 698) & 1;
  *(_OWORD *)v47 = v5;
  LOBYTE(v50) = v28;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B140;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v28);
  v29 = (*(_BYTE *)(a1 + 698) & 2) != 0;
  *(_OWORD *)v47 = v5;
  LOBYTE(v50) = v29;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B150;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v29);
  LOBYTE(v50) = (*(_BYTE *)(a1 + 698) & 4) != 0;
  *(_OWORD *)v47 = v5;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B120;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v50);
  v30 = (*(_BYTE *)(a1 + 698) & 8) != 0;
  *(_OWORD *)v47 = v5;
  LOBYTE(v50) = v30;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B130;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v30);
  v31 = *(_BYTE *)(a1 + 700) & 1;
  *(_OWORD *)v47 = v5;
  LOBYTE(v50) = v31;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B100;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v31);
  v32 = (*(_BYTE *)(a1 + 698) & 0x10) != 0;
  *(_OWORD *)v47 = v5;
  LOBYTE(v50) = v32;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B110;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v32);
  v33 = (*(_BYTE *)(a1 + 698) & 0x20) != 0;
  *(_OWORD *)v47 = v5;
  LOBYTE(v50) = v33;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B0E0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v33);
  v34 = (*(_BYTE *)(a1 + 699) & 8) != 0;
  *(_OWORD *)v47 = v5;
  LOBYTE(v50) = v34;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B0F0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v34);
  v35 = (*(_BYTE *)(a1 + 699) & 0x10) != 0;
  *(_OWORD *)v47 = v5;
  LOBYTE(v50) = v35;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B0C0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v35);
  v36 = (*(_BYTE *)(a1 + 699) & 0x20) != 0;
  *(_OWORD *)v47 = v5;
  LOBYTE(v50) = v36;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B0D0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v36);
  v37 = (*(_BYTE *)(a1 + 699) & 0x40) != 0;
  *(_OWORD *)v47 = v5;
  LOBYTE(v50) = v37;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B0B0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>((int)a2, (int)v47, (__m128i *)v48, &v50, v37);
  *(_OWORD *)v47 = v5;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B280;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned short>(a2, v47, v48);
  *(_OWORD *)v47 = v5;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B260;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned short>(a2, v47, v48);
  *(_OWORD *)v47 = v5;
  *(_OWORD *)v48 = *(_OWORD *)&off_18039B270;
  return Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned short>(a2, v47, v48);
}
