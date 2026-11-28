/*
 * XREFs of ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802F34C8
 * Callers:
 *     ?FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VJsonIterator@@@Z @ 0x18012DB68 (-FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802F34C8 (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800525B8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800992F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1800A1894 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1800A4060 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x1800B75B0 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800B9E70 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800FB794 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x1800FC4B8 (-begin@JsonIterator@@QEBA-AV1@XZ.c)
 *     ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x1800FC718 (--$_Emplace_reallocate@AEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800FD810 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18012CB80 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x180144240 (-reserve@-$PodVector@D@JsonInternal@@QEAAXI@Z.c)
 *     GetUncheckedJsonUInt @ 0x180167AC4 (GetUncheckedJsonUInt.c)
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x18016A558 (-end@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1801E93F0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$PushBackAsUtf8@V?$vector@EV?$allocator@E@std@@@std@@@tld@@YAXAEAV?$vector@EV?$allocator@E@std@@@std@@PEB_W@Z @ 0x18029EC2C (--$PushBackAsUtf8@V-$vector@EV-$allocator@E@std@@@std@@@tld@@YAXAEAV-$vector@EV-$allocator@E@std.c)
 *     ??$_Insert_counted_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE_K@Z @ 0x18029EDC4 (--$_Insert_counted_range@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAXV-$_Vector_const_iterator.c)
 *     ?AddBytes@?$EventDataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEBXI@Z @ 0x18029F33C (-AddBytes@-$EventDataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAXPEBXI@Z.c)
 *     ?AddFieldInfo@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@AEAAXEW4Type@2@I@Z @ 0x18029F358 (-AddFieldInfo@-$EventMetadataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@AEAAXEW4Type@2@I.c)
 *     ??$AddStruct@_W@?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA?AV01@PEB_WI@Z @ 0x1802EEE70 (--$AddStruct@_W@-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAA-AV01@PEB_WI@Z.c)
 *     ??$make_unique@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@V12@$0A@@std@@YA?AV?$unique_ptr@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@U?$default_delete@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@std@@@0@$$QEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@Z @ 0x1802F2348 (--$make_unique@V-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@V12@$0A@@std@@YA-AV-$u.c)
 *     ??1?$unique_ptr@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@U?$default_delete@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@std@@@std@@QEAA@XZ @ 0x1802F25A0 (--1-$unique_ptr@V-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@U-$default_delete@V-$.c)
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802F34C8 (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 *     GetUncheckedJsonInt @ 0x180312B18 (GetUncheckedJsonInt.c)
 */

// Hidden C++ exception states: #wind=5
_OWORD *__fastcall Microsoft::Diagnostics::TriggerAggregator::ParseAggregatedEventJsonDataInTLD(
        __int64 a1,
        __int64 a2,
        unsigned int *a3)
{
  _OWORD *result; // rax
  unsigned int v7; // r10d
  JsonBuilder *v8; // r11
  unsigned int v9; // edx
  _QWORD *v10; // r8
  __int64 v11; // r9
  unsigned __int8 *v12; // r10
  __int64 v13; // rax
  _QWORD *v14; // rax
  char v15; // dl
  _QWORD *v16; // rax
  __int64 v17; // r8
  _QWORD *v18; // rax
  char v19; // dl
  JsonValue *v20; // rcx
  __int128 v21; // xmm0
  unsigned int v22; // r8d
  char *p_UncheckedJsonInt; // rdx
  _QWORD *v24; // rdx
  __int64 *v25; // rcx
  _BYTE *v26; // rdx
  JsonValue *v27; // rcx
  __int64 v28; // rcx
  size_t v29; // r9
  __int64 *v30; // r8
  _QWORD *v31; // rax
  char v32; // dl
  int v33; // eax
  _QWORD *v34; // rax
  char v35; // dl
  _QWORD *v36; // rax
  char v37; // dl
  float v38; // xmm1_4
  int v39; // eax
  _QWORD *v40; // rdx
  __int64 *v41; // rcx
  _BYTE *v42; // rdx
  _QWORD *v43; // rax
  char v44; // dl
  _QWORD *v45; // rax
  char v46; // dl
  _QWORD *v47; // rax
  char v48; // dl
  _QWORD *v49; // rdx
  __int64 *v50; // rcx
  _BYTE *v51; // rdx
  _QWORD *v52; // rdx
  __int64 *v53; // rcx
  _BYTE *v54; // rdx
  _QWORD *v55; // rdx
  __int64 *v56; // rcx
  _BYTE *v57; // rdx
  _QWORD *v58; // rdx
  __int64 *v59; // rcx
  _BYTE *v60; // rdx
  char *v61; // rax
  _QWORD *v62; // rdx
  __int64 *v63; // rcx
  _BYTE *v64; // rdx
  __int128 *v65; // r8
  __int64 v66; // rax
  unsigned int v67[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v68; // [rsp+30h] [rbp-D0h] BYREF
  bool v69; // [rsp+40h] [rbp-C0h] BYREF
  char v70; // [rsp+41h] [rbp-BFh] BYREF
  __int16 v71; // [rsp+42h] [rbp-BEh] BYREF
  __int16 v72; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v73; // [rsp+48h] [rbp-B8h] BYREF
  float v74; // [rsp+4Ch] [rbp-B4h] BYREF
  int UncheckedJsonInt; // [rsp+50h] [rbp-B0h] BYREF
  int UncheckedJsonUInt; // [rsp+54h] [rbp-ACh] BYREF
  void *v77; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v78; // [rsp+60h] [rbp-A0h] BYREF
  double v79; // [rsp+68h] [rbp-98h] BYREF
  __int64 v80; // [rsp+70h] [rbp-90h] BYREF
  __int64 Unchecked; // [rsp+78h] [rbp-88h] BYREF
  void **v82; // [rsp+80h] [rbp-80h] BYREF
  void *lpMem[2]; // [rsp+88h] [rbp-78h] BYREF
  char v84; // [rsp+98h] [rbp-68h]
  const char *v85; // [rsp+A0h] [rbp-60h]
  __int64 v86; // [rsp+A8h] [rbp-58h]
  int v87; // [rsp+B0h] [rbp-50h]
  char v88; // [rsp+B8h] [rbp-48h]
  __int128 v89; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v90; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v91[3]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v92; // [rsp+F8h] [rbp-8h]
  __int128 v93; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v94; // [rsp+118h] [rbp+18h]
  __int128 v95; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v96[4]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  JsonIterator::begin(a3);
  while ( 1 )
  {
    result = JsonIterator::end(a3, &v90);
    if ( v7 == *((_DWORD *)result + 2) )
      return result;
    if ( (*(_DWORD *)(*(_QWORD *)v8 + 4LL * v7 + 4) & 0xFFFFFF) == 0 )
      goto LABEL_104;
    std::wstring::wstring(
      (__int64)v91,
      *(_QWORD *)v8 + 4 * (v7 + 3LL),
      *(_DWORD *)(*(_QWORD *)v8 + 4LL * v7 + 4) & 0xFFFFFF);
    v9 = DWORD2(v68);
    v10 = (_QWORD *)v68;
    v11 = *(_QWORD *)v68;
    v12 = (unsigned __int8 *)(*(_QWORD *)v68 + 4LL * DWORD2(v68));
    if ( v12[7] == 245 )
    {
      v73 = 0;
      v61 = JsonValue::Data((JsonValue *)v12, &v73);
      std::wstring::wstring((__int64)&v93, (__int64)v61, (unsigned __int64)v73 >> 1);
      v62 = v91;
      if ( v92 > 7 )
        v62 = (_QWORD *)v91[0];
      tld::PushBackAsUtf8<std::vector<unsigned char>>(*(__int64 **)a2, (__int64)v62);
      v63 = *(__int64 **)a2;
      LOBYTE(v67[0]) = 1;
      v64 = (_BYTE *)v63[1];
      if ( v64 == (_BYTE *)v63[2] )
      {
        std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v63, (__int64)v64, (char *)v67);
      }
      else
      {
        *v64 = 1;
        ++v63[1];
      }
      if ( *(_DWORD *)(a2 + 8) )
        ++*(_BYTE *)(*(unsigned int *)(a2 + 8) + **(_QWORD **)a2);
      v65 = &v93;
      if ( v94 > 7 )
        v65 = (__int128 *)v93;
      v66 = -1LL;
      do
        ++v66;
      while ( *((_WORD *)v65 + v66) );
      std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
        *(__int64 **)(a2 + 16),
        *(void **)(*(_QWORD *)(a2 + 16) + 8LL),
        v65,
        (unsigned int)(2 * v66 + 2));
      std::wstring::_Tidy_deallocate((__int64)&v93);
      goto LABEL_103;
    }
    if ( v12[7] == 246 )
    {
      if ( *(_DWORD *)(v11 + 4LL * DWORD2(v68) + 8) == 8 )
      {
        v49 = v91;
        if ( v92 > 7 )
          v49 = (_QWORD *)v91[0];
        tld::PushBackAsUtf8<std::vector<unsigned char>>(*(__int64 **)a2, (__int64)v49);
        v50 = *(__int64 **)a2;
        LOBYTE(v67[0]) = 10;
        v51 = (_BYTE *)v50[1];
        if ( v51 == (_BYTE *)v50[2] )
        {
          std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v50, (__int64)v51, (char *)v67);
        }
        else
        {
          *v51 = 10;
          ++v50[1];
        }
        if ( *(_DWORD *)(a2 + 8) )
          ++*(_BYTE *)(*(unsigned int *)(a2 + 8) + **(_QWORD **)a2);
        Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(*(_QWORD *)v68 + 4LL * DWORD2(v68));
        std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
          *(__int64 **)(a2 + 16),
          *(void **)(*(_QWORD *)(a2 + 16) + 8LL),
          &Unchecked,
          8uLL);
        v9 = DWORD2(v68);
        v10 = (_QWORD *)v68;
      }
      if ( *(_DWORD *)(*v10 + 4LL * v9 + 8) == 4 )
      {
        v52 = v91;
        if ( v92 > 7 )
          v52 = (_QWORD *)v91[0];
        tld::PushBackAsUtf8<std::vector<unsigned char>>(*(__int64 **)a2, (__int64)v52);
        v53 = *(__int64 **)a2;
        LOBYTE(v67[0]) = 8;
        v54 = (_BYTE *)v53[1];
        if ( v54 == (_BYTE *)v53[2] )
        {
          std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v53, (__int64)v54, (char *)v67);
        }
        else
        {
          *v54 = 8;
          ++v53[1];
        }
        if ( *(_DWORD *)(a2 + 8) )
          ++*(_BYTE *)(**(_QWORD **)a2 + *(unsigned int *)(a2 + 8));
        UncheckedJsonUInt = GetUncheckedJsonUInt(*(_QWORD *)v68 + 4LL * DWORD2(v68));
        std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
          *(__int64 **)(a2 + 16),
          *(void **)(*(_QWORD *)(a2 + 16) + 8LL),
          &UncheckedJsonUInt,
          4uLL);
        v9 = DWORD2(v68);
        v10 = (_QWORD *)v68;
      }
      if ( *(_DWORD *)(*v10 + 4LL * v9 + 8) == 2 )
      {
        v55 = v91;
        if ( v92 > 7 )
          v55 = (_QWORD *)v91[0];
        tld::PushBackAsUtf8<std::vector<unsigned char>>(*(__int64 **)a2, (__int64)v55);
        v56 = *(__int64 **)a2;
        LOBYTE(v67[0]) = 6;
        v57 = (_BYTE *)v56[1];
        if ( v57 == (_BYTE *)v56[2] )
        {
          std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v56, (__int64)v57, (char *)v67);
        }
        else
        {
          *v57 = 6;
          ++v56[1];
        }
        if ( *(_DWORD *)(a2 + 8) )
          ++*(_BYTE *)(**(_QWORD **)a2 + *(unsigned int *)(a2 + 8));
        v72 = GetUncheckedJsonUInt(*(_QWORD *)v68 + 4LL * DWORD2(v68));
        std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
          *(__int64 **)(a2 + 16),
          *(void **)(*(_QWORD *)(a2 + 16) + 8LL),
          &v72,
          2uLL);
        v9 = DWORD2(v68);
        v10 = (_QWORD *)v68;
      }
      if ( *(_DWORD *)(*v10 + 4LL * v9 + 8) != 1 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x90B,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)0x70C,
          v67[0]);
      v58 = v91;
      if ( v92 > 7 )
        v58 = (_QWORD *)v91[0];
      tld::PushBackAsUtf8<std::vector<unsigned char>>(*(__int64 **)a2, (__int64)v58);
      v59 = *(__int64 **)a2;
      LOBYTE(v67[0]) = 4;
      v60 = (_BYTE *)v59[1];
      if ( v60 == (_BYTE *)v59[2] )
      {
        std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v59, (__int64)v60, (char *)v67);
      }
      else
      {
        *v60 = 4;
        ++v59[1];
      }
      if ( *(_DWORD *)(a2 + 8) )
        ++*(_BYTE *)(*(unsigned int *)(a2 + 8) + **(_QWORD **)a2);
      v70 = GetUncheckedJsonUInt(*(_QWORD *)v68 + 4LL * DWORD2(v68));
      v29 = 1LL;
      v30 = (__int64 *)&v70;
    }
    else
    {
      switch ( v12[7] )
      {
        case 0xF7u:
          v39 = *(_DWORD *)(v11 + 4LL * DWORD2(v68) + 8);
          switch ( v39 )
          {
            case 8:
              v40 = v91;
              if ( v92 > 7 )
                v40 = (_QWORD *)v91[0];
              tld::PushBackAsUtf8<std::vector<unsigned char>>(*(__int64 **)a2, (__int64)v40);
              v41 = *(__int64 **)a2;
              LOBYTE(v67[0]) = 9;
              v42 = (_BYTE *)v41[1];
              if ( v42 == (_BYTE *)v41[2] )
              {
                std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v41, (__int64)v42, (char *)v67);
              }
              else
              {
                *v42 = 9;
                ++v41[1];
              }
              if ( *(_DWORD *)(a2 + 8) )
                ++*(_BYTE *)(*(unsigned int *)(a2 + 8) + **(_QWORD **)a2);
              v80 = JsonImplementType<__int64>::GetUnchecked(*(_QWORD *)v68 + 4LL * DWORD2(v68));
              v22 = 8;
              p_UncheckedJsonInt = (char *)&v80;
              break;
            case 4:
              v43 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v91);
              tld::PushBackAsUtf8<std::vector<unsigned char>>(*(__int64 **)a2, (__int64)v43);
              tld::EventMetadataBuilder<std::vector<unsigned char>>::AddFieldInfo(a2, v44, 7u);
              UncheckedJsonInt = GetUncheckedJsonInt(*(_QWORD *)v68 + 4LL * DWORD2(v68));
              v22 = 4;
              p_UncheckedJsonInt = (char *)&UncheckedJsonInt;
              break;
            case 2:
              v45 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v91);
              tld::PushBackAsUtf8<std::vector<unsigned char>>(*(__int64 **)a2, (__int64)v45);
              tld::EventMetadataBuilder<std::vector<unsigned char>>::AddFieldInfo(a2, v46, 5u);
              v71 = GetUncheckedJsonInt(*(_QWORD *)v68 + 4LL * DWORD2(v68));
              v22 = 2;
              p_UncheckedJsonInt = (char *)&v71;
              break;
            case 1:
              v47 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v91);
              tld::PushBackAsUtf8<std::vector<unsigned char>>(*(__int64 **)a2, (__int64)v47);
              tld::EventMetadataBuilder<std::vector<unsigned char>>::AddFieldInfo(a2, v48, 3u);
              p_UncheckedJsonInt = JsonValue::Data((JsonValue *)(*(_QWORD *)v68 + 4LL * DWORD2(v68)), 0LL);
LABEL_53:
              v22 = 1;
              break;
            default:
              wil::details::in1diag3::Throw_Win32(
                retaddr,
                (void *)0x927,
                (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
                (const char *)0x70C,
                v67[0]);
          }
LABEL_54:
          tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes((__int64 **)(a2 + 16), p_UncheckedJsonInt, v22);
          goto LABEL_103;
        case 0xF8u:
          v33 = *(_DWORD *)(v11 + 4LL * DWORD2(v68) + 8);
          if ( v33 == 8 )
          {
            v34 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v91);
            tld::PushBackAsUtf8<std::vector<unsigned char>>(*(__int64 **)a2, (__int64)v34);
            tld::EventMetadataBuilder<std::vector<unsigned char>>::AddFieldInfo(a2, v35, 0xCu);
            v79 = JsonImplementType<double>::GetUnchecked(*(_QWORD *)v68 + 4LL * DWORD2(v68));
            v22 = 8;
            p_UncheckedJsonInt = (char *)&v79;
          }
          else
          {
            if ( v33 != 4 )
              wil::details::in1diag3::Throw_Win32(
                retaddr,
                (void *)0x939,
                (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
                (const char *)0x70C,
                v67[0]);
            v36 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v91);
            tld::PushBackAsUtf8<std::vector<unsigned char>>(*(__int64 **)a2, (__int64)v36);
            tld::EventMetadataBuilder<std::vector<unsigned char>>::AddFieldInfo(a2, v37, 0xBu);
            v38 = JsonImplementType<double>::GetUnchecked(*(_QWORD *)v68 + 4LL * DWORD2(v68));
            v74 = v38;
            v22 = 4;
            p_UncheckedJsonInt = (char *)&v74;
          }
          goto LABEL_54;
        case 0xF9u:
          v31 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v91);
          tld::PushBackAsUtf8<std::vector<unsigned char>>(*(__int64 **)a2, (__int64)v31);
          tld::EventMetadataBuilder<std::vector<unsigned char>>::AddFieldInfo(a2, v32, 4u);
          v69 = JsonImplementType<bool>::GetUnchecked(*(_QWORD *)v68 + 4LL * DWORD2(v68));
          p_UncheckedJsonInt = (char *)&v69;
          goto LABEL_53;
      }
      if ( v12[7] != 250 )
      {
        if ( v12[7] != 251 )
        {
          if ( v12[7] == 254 )
          {
            v82 = &JsonRenderer::`vftable';
            lpMem[0] = 0LL;
            lpMem[1] = 0LL;
            v84 = 0;
            v85 = "\r\n";
            v86 = 2LL;
            v87 = 2;
            v88 = 0;
            JsonInternal::PodVector<char>::reserve((__int64)lpMem, 0x800u);
            JsonRenderer::Render((JsonRenderer *)&v82, &v89, (unsigned __int64)&v68);
            v93 = v89;
            Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v96, (__int64)&v93);
            v14 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v91);
            tld::PushBackAsUtf8<std::vector<unsigned char>>(*(__int64 **)a2, (__int64)v14);
            tld::EventMetadataBuilder<std::vector<unsigned char>>::AddFieldInfo(a2, v15, 1u);
            v16 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v96);
            v17 = -1LL;
            do
              ++v17;
            while ( *((_WORD *)v16 + v17) );
            tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes((__int64 **)(a2 + 16), v16, 2 * v17 + 2);
            std::wstring::_Tidy_deallocate((__int64)v96);
            JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
          }
          else if ( v12[7] == 255 )
          {
            std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v91);
            v13 = tld::EventBuilder<std::vector<unsigned char>>::AddStruct<wchar_t>(a2, (__int64)v96);
            std::make_unique<tld::EventBuilder<std::vector<unsigned char>>,tld::EventBuilder<std::vector<unsigned char>>,0>(
              &v77,
              v13);
            v93 = v68;
            Microsoft::Diagnostics::TriggerAggregator::ParseAggregatedEventJsonDataInTLD(a1, v77, &v93);
            std::unique_ptr<tld::EventBuilder<std::vector<unsigned char>>>::~unique_ptr<tld::EventBuilder<std::vector<unsigned char>>>(&v77);
          }
          goto LABEL_103;
        }
        v18 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v91);
        tld::PushBackAsUtf8<std::vector<unsigned char>>(*(__int64 **)a2, (__int64)v18);
        tld::EventMetadataBuilder<std::vector<unsigned char>>::AddFieldInfo(a2, v19, 0xFu);
        v20 = (JsonValue *)(*(_QWORD *)v68 + 4LL * DWORD2(v68));
        if ( *((_DWORD *)v20 + 2) == 16 )
          v21 = *(_OWORD *)JsonValue::Data(v20, 0LL);
        else
          v21 = 0LL;
        v95 = v21;
        v22 = 16;
        p_UncheckedJsonInt = (char *)&v95;
        goto LABEL_54;
      }
      v24 = v91;
      if ( v92 > 7 )
        v24 = (_QWORD *)v91[0];
      tld::PushBackAsUtf8<std::vector<unsigned char>>(*(__int64 **)a2, (__int64)v24);
      v25 = *(__int64 **)a2;
      LOBYTE(v67[0]) = 17;
      v26 = (_BYTE *)v25[1];
      if ( v26 == (_BYTE *)v25[2] )
      {
        std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v25, (__int64)v26, (char *)v67);
      }
      else
      {
        *v26 = 17;
        ++v25[1];
      }
      if ( *(_DWORD *)(a2 + 8) )
        ++*(_BYTE *)(*(unsigned int *)(a2 + 8) + **(_QWORD **)a2);
      v27 = (JsonValue *)(*(_QWORD *)v68 + 4LL * DWORD2(v68));
      if ( *((_DWORD *)v27 + 2) == 8 )
        v28 = *(_QWORD *)JsonValue::Data(v27, 0LL);
      else
        v28 = 0LL;
      v78 = v28;
      v29 = 8LL;
      v30 = &v78;
    }
    std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
      *(__int64 **)(a2 + 16),
      *(void **)(*(_QWORD *)(a2 + 16) + 8LL),
      v30,
      v29);
LABEL_103:
    std::wstring::_Tidy_deallocate((__int64)v91);
    v7 = DWORD2(v68);
    v8 = (JsonBuilder *)v68;
LABEL_104:
    DWORD2(v68) = JsonBuilder::NextIndex(v8, v7);
  }
}
