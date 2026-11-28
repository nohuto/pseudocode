/*
 * XREFs of ?SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801B0960
 * Callers:
 *     ?SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180043730 (-SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 * Callees:
 *     ?SerializeProviderGroupInfoToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x180041B1C (-SerializeProviderGroupInfoToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJ.c)
 *     ??$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W_N@Z @ 0x180041D10 (--$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeUserIdsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x180168AE0 (-SerializeUserIdsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterato.c)
 *     ??$SerializeSimpleIf@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N_N@Z @ 0x180169B28 (--$SerializeSimpleIf@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ??$SerializeSimpleIf@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K_N@Z @ 0x18016B058 (--$SerializeSimpleIf@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ??$SerializeSimpleIf@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK_N@Z @ 0x18016B6B4 (--$SerializeSimpleIf@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeXboxUsersToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x18016E218 (-SerializeXboxUsersToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeViewingMetadata@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonConstIterator@@AEBUViewingMetadata@23@@Z @ 0x18016EB68 (-SerializeViewingMetadata@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonCo.c)
 *     ?SerializePrivacyGuardReportItemsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x180174074 (-SerializePrivacyGuardReportItemsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuild.c)
 *     ??$SerializeSimpleIf@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE_N@Z @ 0x18017829C (--$SerializeSimpleIf@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 *     ??$SerializeSimpleIf@G@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG_N@Z @ 0x1801D9E44 (--$SerializeSimpleIf@G@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::SerializeToBinary(__int64 a1, signed __int64 *a2, __int64 a3)
{
  __int128 v5; // xmm6
  bool v6; // zf
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  char *v11; // rcx
  _QWORD *v12; // rax
  char v13; // al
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
  char v37; // [rsp+28h] [rbp-29h]
  char v38; // [rsp+28h] [rbp-29h]
  char v39; // [rsp+28h] [rbp-29h]
  char v40; // [rsp+28h] [rbp-29h]
  char v41; // [rsp+28h] [rbp-29h]
  size_t Size; // [rsp+38h] [rbp-19h]
  size_t Sizea; // [rsp+38h] [rbp-19h]
  int v44[4]; // [rsp+48h] [rbp-9h] BYREF
  __int64 v45[2]; // [rsp+58h] [rbp+7h] BYREF
  int v46[4]; // [rsp+68h] [rbp+17h] BYREF
  int v47[8]; // [rsp+78h] [rbp+27h] BYREF
  void *Src; // [rsp+B8h] [rbp+67h] BYREF

  v45[0] = (__int64)L"aev";
  v45[1] = 3LL;
  LODWORD(Size) = 0;
  JsonBuilder::AddValue(a2, v44, 0, a3, (char **)v45, 0xFFu, Size, 0LL);
  v5 = *(_OWORD *)v44;
  *(_OWORD *)v45 = *(_OWORD *)v44;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeViewingMetadata(a2, (__int64)v45, a1 + 40);
  *(_OWORD *)v46 = v5;
  v6 = *(_QWORD *)(a1 + 264) == 0LL;
  *(_OWORD *)v45 = *(_OWORD *)&off_1803A9C10;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(
    a2,
    (__int64)v46,
    (__m128i *)v45,
    (char *)(a1 + 264),
    !v6);
  *(_OWORD *)v45 = v5;
  v6 = *(_QWORD *)(a1 + 272) == 0LL;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9C20;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)(a1 + 272),
    !v6);
  LODWORD(Src) = *(_DWORD *)(a1 + 280);
  *(_OWORD *)v45 = v5;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9C00;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    (_DWORD)Src != 0);
  if ( *(_BYTE *)(a1 + 284) )
  {
    LOBYTE(Src) = *(_BYTE *)(a1 + 285);
    v45[0] = (__int64)L"per";
    v45[1] = 3LL;
    LODWORD(Sizea) = 1;
    JsonBuilder::AddValue(a2, v46, 0, (__int64)v44, (char **)v45, 0xF6u, Sizea, (char *)&Src);
  }
  if ( *(_BYTE *)(a1 + 286) )
  {
    LOBYTE(Src) = *(_BYTE *)(a1 + 287);
    v45[0] = (__int64)L"lat";
    v45[1] = 3LL;
    LODWORD(Sizea) = 1;
    JsonBuilder::AddValue(a2, v46, 0, (__int64)v44, (char **)v45, 0xF6u, Sizea, (char *)&Src);
  }
  LOBYTE(Src) = *(_BYTE *)(a1 + 288);
  *(_OWORD *)v45 = v5;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9BC0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned char>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    (_BYTE)Src != 0);
  if ( *(_BYTE *)(a1 + 289) )
  {
    LOBYTE(Src) = *(_BYTE *)(a1 + 290);
    v45[0] = (__int64)L"sbt";
    v45[1] = 3LL;
    LODWORD(Sizea) = 1;
    JsonBuilder::AddValue(a2, v46, 0, (__int64)v44, (char **)v45, 0xF6u, Sizea, (char *)&Src);
  }
  if ( *(double *)(a1 + 296) != -1.0 )
  {
    v45[0] = (__int64)L"sr";
    v45[1] = 2LL;
    LODWORD(Sizea) = 8;
    *(_OWORD *)v46 = v5;
    JsonBuilder::AddValue(a2, v47, 0, (__int64)v46, (char **)v45, 0xF8u, Sizea, (char *)(a1 + 296));
  }
  v7 = (_QWORD *)(a1 + 304);
  if ( *(_QWORD *)(a1 + 328) > 7uLL )
    v7 = (_QWORD *)*v7;
  v37 = *(_QWORD *)(a1 + 320) != 0LL;
  Src = v7;
  *(_OWORD *)v45 = v5;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9BB0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>(
    (int)a2,
    (int)v45,
    (__m128i *)v46,
    &Src,
    v37);
  v8 = (_QWORD *)(a1 + 336);
  if ( *(_QWORD *)(a1 + 360) > 7uLL )
    v8 = (_QWORD *)*v8;
  v38 = *(_QWORD *)(a1 + 352) != 0LL;
  Src = v8;
  *(_OWORD *)v45 = v5;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9B90;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>(
    (int)a2,
    (int)v45,
    (__m128i *)v46,
    &Src,
    v38);
  v9 = (_QWORD *)(a1 + 368);
  if ( *(_QWORD *)(a1 + 392) > 7uLL )
    v9 = (_QWORD *)*v9;
  v39 = *(_QWORD *)(a1 + 384) != 0LL;
  Src = v9;
  *(_OWORD *)v45 = v5;
  *(_OWORD *)v46 = *(_OWORD *)&off_180390B28;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>(
    (int)a2,
    (int)v45,
    (__m128i *)v46,
    &Src,
    v39);
  v10 = (_QWORD *)(a1 + 400);
  if ( *(_QWORD *)(a1 + 424) > 7uLL )
    v10 = (_QWORD *)*v10;
  v40 = *(_QWORD *)(a1 + 416) != 0LL;
  Src = v10;
  *(_OWORD *)v45 = v5;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9B70;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>(
    (int)a2,
    (int)v45,
    (__m128i *)v46,
    &Src,
    v40);
  *(_OWORD *)v45 = v5;
  v6 = *(_DWORD *)(a1 + 432) == 0;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9B80;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)(a1 + 432),
    !v6);
  *(_OWORD *)v46 = v5;
  Microsoft::Diagnostics::IAsimovEvent::SerializeUserIdsToBinary(a1, a2, (__int64)v46);
  *(_OWORD *)v46 = v5;
  Microsoft::Diagnostics::IAsimovEvent::SerializeXboxUsersToBinary(a1, a2, (__int64)v46);
  v11 = *(char **)(a1 + 544);
  if ( v11 )
  {
    if ( *((_QWORD *)v11 + 3) > 7uLL )
      v11 = *(char **)v11;
    v45[0] = (__int64)L"ataid";
    v45[1] = 5LL;
    JsonImplementType<wchar_t *>::AddValue(v47, (char **)a2, 0, (__int64)v44, (char **)v45, v11);
  }
  *(_OWORD *)v46 = v5;
  Microsoft::Diagnostics::IAsimovEvent::SerializeProviderGroupInfoToBinary(a1, (int)a2, (int)v46);
  *(_OWORD *)v46 = v5;
  Microsoft::Diagnostics::IAsimovEvent::SerializePrivacyGuardReportItemsToBinary(a1, a2, (__int64)v46);
  *(_OWORD *)v45 = v5;
  v6 = *(_QWORD *)(a1 + 616) == 0LL;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9B50;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)(a1 + 616),
    !v6);
  v12 = (_QWORD *)(a1 + 624);
  if ( *(_QWORD *)(a1 + 648) > 7uLL )
    v12 = (_QWORD *)*v12;
  v41 = *(_QWORD *)(a1 + 640) != 0LL;
  Src = v12;
  *(_OWORD *)v45 = v5;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9B30;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>(
    (int)a2,
    (int)v45,
    (__m128i *)v46,
    &Src,
    v41);
  *(_OWORD *)v45 = v5;
  v6 = *(_QWORD *)(a1 + 672) == 0LL;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9B40;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)(a1 + 672),
    !v6);
  *(_OWORD *)v45 = v5;
  v6 = *(_DWORD *)(a1 + 680) == 0;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9B10;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)(a1 + 680),
    !v6);
  *(_OWORD *)v45 = v5;
  v6 = *(_DWORD *)(a1 + 684) == 0;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9B20;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)(a1 + 684),
    !v6);
  *(_OWORD *)v45 = v5;
  v6 = *(_DWORD *)(a1 + 688) == 0;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9AF0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)(a1 + 688),
    !v6);
  *(_OWORD *)v45 = v5;
  v6 = *(_DWORD *)(a1 + 692) == 0;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9B00;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)(a1 + 692),
    !v6);
  v13 = *(_BYTE *)(a1 + 696) & 1;
  *(_OWORD *)v45 = v5;
  LOBYTE(Src) = v13;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9AA0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    v13);
  LOBYTE(Src) = (*(_BYTE *)(a1 + 696) & 2) != 0;
  *(_OWORD *)v45 = v5;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9AB0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    (char)Src);
  v14 = (*(_BYTE *)(a1 + 696) & 4) != 0;
  *(_OWORD *)v45 = v5;
  LOBYTE(Src) = v14;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9A80;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    v14);
  v15 = (*(_BYTE *)(a1 + 696) & 8) != 0;
  *(_OWORD *)v45 = v5;
  LOBYTE(Src) = v15;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9A90;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    v15);
  v16 = (*(_BYTE *)(a1 + 696) & 0x10) != 0;
  *(_OWORD *)v45 = v5;
  LOBYTE(Src) = v16;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9A60;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    v16);
  v17 = (*(_BYTE *)(a1 + 696) & 0x20) != 0;
  *(_OWORD *)v45 = v5;
  LOBYTE(Src) = v17;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9A70;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    v17);
  v18 = (*(_BYTE *)(a1 + 696) & 0x40) != 0;
  *(_OWORD *)v45 = v5;
  LOBYTE(Src) = v18;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9A40;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    v18);
  LOBYTE(Src) = *(_BYTE *)(a1 + 696) >> 7;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9A50;
  *(_OWORD *)v45 = v5;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    (char)Src);
  v19 = *(_BYTE *)(a1 + 697) & 1;
  *(_OWORD *)v45 = v5;
  LOBYTE(Src) = v19;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9A20;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    v19);
  v20 = (*(_BYTE *)(a1 + 697) & 2) != 0;
  *(_OWORD *)v45 = v5;
  LOBYTE(Src) = v20;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9A30;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    v20);
  v21 = (*(_BYTE *)(a1 + 697) & 4) != 0;
  *(_OWORD *)v45 = v5;
  LOBYTE(Src) = v21;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9A00;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    v21);
  v22 = (*(_BYTE *)(a1 + 697) & 8) != 0;
  *(_OWORD *)v45 = v5;
  LOBYTE(Src) = v22;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9A10;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    v22);
  v23 = (*(_BYTE *)(a1 + 697) & 0x10) != 0;
  *(_OWORD *)v45 = v5;
  LOBYTE(Src) = v23;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A99E0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    v23);
  v24 = (*(_BYTE *)(a1 + 697) & 0x20) != 0;
  *(_OWORD *)v45 = v5;
  LOBYTE(Src) = v24;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A99F0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    v24);
  v25 = (*(_BYTE *)(a1 + 697) & 0x40) != 0;
  *(_OWORD *)v45 = v5;
  LOBYTE(Src) = v25;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A99C0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    v25);
  LOBYTE(Src) = *(_BYTE *)(a1 + 697) >> 7;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A99D0;
  *(_OWORD *)v45 = v5;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    (char)Src);
  v26 = *(_BYTE *)(a1 + 698) & 1;
  *(_OWORD *)v45 = v5;
  LOBYTE(Src) = v26;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A99A0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    v26);
  v27 = (*(_BYTE *)(a1 + 698) & 2) != 0;
  *(_OWORD *)v45 = v5;
  LOBYTE(Src) = v27;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A99B0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    v27);
  v28 = (*(_BYTE *)(a1 + 698) & 4) != 0;
  *(_OWORD *)v45 = v5;
  LOBYTE(Src) = v28;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9980;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    v28);
  v29 = (*(_BYTE *)(a1 + 698) & 8) != 0;
  *(_OWORD *)v45 = v5;
  LOBYTE(Src) = v29;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9990;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    v29);
  LOBYTE(Src) = *(_BYTE *)(a1 + 700) & 1;
  *(_OWORD *)v45 = v5;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9960;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    (char)Src);
  v30 = (*(_BYTE *)(a1 + 698) & 0x10) != 0;
  *(_OWORD *)v45 = v5;
  LOBYTE(Src) = v30;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9970;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    v30);
  v31 = (*(_BYTE *)(a1 + 698) & 0x20) != 0;
  *(_OWORD *)v45 = v5;
  LOBYTE(Src) = v31;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9940;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    v31);
  v32 = (*(_BYTE *)(a1 + 699) & 8) != 0;
  *(_OWORD *)v45 = v5;
  LOBYTE(Src) = v32;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9950;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    v32);
  v33 = (*(_BYTE *)(a1 + 699) & 0x10) != 0;
  *(_OWORD *)v45 = v5;
  LOBYTE(Src) = v33;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9920;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    v33);
  v34 = (*(_BYTE *)(a1 + 699) & 0x20) != 0;
  *(_OWORD *)v45 = v5;
  LOBYTE(Src) = v34;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9930;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    v34);
  v35 = (*(_BYTE *)(a1 + 699) & 0x40) != 0;
  *(_OWORD *)v45 = v5;
  LOBYTE(Src) = v35;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9910;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
    a2,
    (__int64)v45,
    (__m128i *)v46,
    (char *)&Src,
    v35);
  *(_OWORD *)v45 = v5;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9AD0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned short>(a2, v45, v46);
  *(_OWORD *)v45 = v5;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9AE0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned short>(a2, v45, v46);
  *(_OWORD *)v45 = v5;
  *(_OWORD *)v46 = *(_OWORD *)&off_1803A9AC0;
  return Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned short>(a2, v45, v46);
}
