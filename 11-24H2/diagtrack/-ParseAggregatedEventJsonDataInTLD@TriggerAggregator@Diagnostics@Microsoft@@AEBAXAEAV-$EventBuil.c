/*
 * XREFs of ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802D217C
 * Callers:
 *     ?FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VJsonIterator@@@Z @ 0x1800B139C (-FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802D217C (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 * Callees:
 *     ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x180026838 (-begin@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18007AE18 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18007C170 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x18008A524 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1800BED30 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1800C32C4 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800D3760 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x1800F6B60 (-reserve@-$PodVector@D@JsonInternal@@QEAAXI@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@U_GUID@@@@SA?AU_GUID@@AEBVJsonValue@@@Z @ 0x18010794C (-GetUnchecked@-$JsonImplementType@U_GUID@@@@SA-AU_GUID@@AEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x18011A02C (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x180125C08 (--$_Emplace_reallocate@AEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z.c)
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x180128020 (-end@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018C170 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$PushBackAsUtf8@V?$vector@EV?$allocator@E@std@@@std@@@tld@@YAXAEAV?$vector@EV?$allocator@E@std@@@std@@PEB_W@Z @ 0x18025DEDC (--$PushBackAsUtf8@V-$vector@EV-$allocator@E@std@@@std@@@tld@@YAXAEAV-$vector@EV-$allocator@E@std.c)
 *     ??$_Insert_counted_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE_K@Z @ 0x18025E054 (--$_Insert_counted_range@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAXV-$_Vector_const_iterator.c)
 *     ?AddBytes@?$EventDataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEBXI@Z @ 0x18025E5E4 (-AddBytes@-$EventDataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAXPEBXI@Z.c)
 *     ?AddFieldInfo@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@AEAAXEW4Type@2@I@Z @ 0x18025E600 (-AddFieldInfo@-$EventMetadataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@AEAAXEW4Type@2@I.c)
 *     ??$AddStruct@_W@?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA?AV01@PEB_WI@Z @ 0x1802CBFF8 (--$AddStruct@_W@-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAA-AV01@PEB_WI@Z.c)
 *     ??$make_unique@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@V12@$0A@@std@@YA?AV?$unique_ptr@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@U?$default_delete@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@std@@@0@$$QEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@Z @ 0x1802D005C (--$make_unique@V-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@V12@$0A@@std@@YA-AV-$u.c)
 *     ??1?$unique_ptr@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@U?$default_delete@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@std@@@std@@QEAA@XZ @ 0x1802D0604 (--1-$unique_ptr@V-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@U-$default_delete@V-$.c)
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802D217C (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1802F1390 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 *     GetUncheckedJsonInt @ 0x1802F1488 (GetUncheckedJsonInt.c)
 *     GetUncheckedJsonUInt @ 0x1802F14D4 (GetUncheckedJsonUInt.c)
 */

// Hidden C++ exception states: #wind=5
_OWORD *__fastcall Microsoft::Diagnostics::TriggerAggregator::ParseAggregatedEventJsonDataInTLD(
        __int64 a1,
        __int64 a2,
        unsigned int *a3)
{
  JsonBuilder *i; // rdi
  _OWORD *result; // rax
  unsigned int v8; // r11d
  unsigned int v9; // edx
  JsonBuilder *v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  char v14; // dl
  _WORD *v15; // rax
  __int64 v16; // r8
  __int64 v17; // rax
  char v18; // dl
  unsigned int v19; // r8d
  char *p_UncheckedJsonInt; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  _BYTE *v23; // rdx
  JsonValue *v24; // rcx
  __int64 v25; // rcx
  size_t v26; // r9
  __int64 *v27; // r8
  __int64 v28; // rax
  char v29; // dl
  int v30; // eax
  __int64 v31; // rax
  char v32; // dl
  __int64 v33; // rax
  char v34; // dl
  float v35; // xmm1_4
  int v36; // eax
  __int64 v37; // rax
  __int64 v38; // rcx
  _BYTE *v39; // rdx
  __int64 v40; // rax
  char v41; // dl
  __int64 v42; // rax
  char v43; // dl
  __int64 v44; // rax
  char v45; // dl
  __int64 v46; // rax
  __int64 v47; // rcx
  _BYTE *v48; // rdx
  __int64 v49; // rax
  __int64 v50; // rcx
  _BYTE *v51; // rdx
  __int64 v52; // rax
  __int64 v53; // rcx
  _BYTE *v54; // rdx
  __int64 v55; // rax
  __int64 v56; // rcx
  _BYTE *v57; // rdx
  char *v58; // rax
  __int64 v59; // rax
  __int64 v60; // rcx
  _BYTE *v61; // rdx
  _WORD *v62; // r8
  __int64 v63; // rax
  unsigned int v64[4]; // [rsp+20h] [rbp-E0h] BYREF
  JsonBuilder *v65[2]; // [rsp+30h] [rbp-D0h] BYREF
  bool v66; // [rsp+40h] [rbp-C0h] BYREF
  char v67; // [rsp+41h] [rbp-BFh] BYREF
  __int16 v68; // [rsp+42h] [rbp-BEh] BYREF
  __int16 v69; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v70; // [rsp+48h] [rbp-B8h] BYREF
  float v71; // [rsp+4Ch] [rbp-B4h] BYREF
  int UncheckedJsonInt; // [rsp+50h] [rbp-B0h] BYREF
  int UncheckedJsonUInt; // [rsp+54h] [rbp-ACh] BYREF
  void *v74; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v75; // [rsp+60h] [rbp-A0h] BYREF
  double v76; // [rsp+68h] [rbp-98h] BYREF
  __int64 v77; // [rsp+70h] [rbp-90h] BYREF
  __int64 Unchecked; // [rsp+78h] [rbp-88h] BYREF
  __int128 v79; // [rsp+80h] [rbp-80h] BYREF
  __int128 v80; // [rsp+90h] [rbp-70h]
  __int128 v81; // [rsp+A0h] [rbp-60h]
  void **v82; // [rsp+B0h] [rbp-50h] BYREF
  void *lpMem[2]; // [rsp+B8h] [rbp-48h] BYREF
  char v84; // [rsp+C8h] [rbp-38h]
  const char *v85; // [rsp+D0h] [rbp-30h]
  __int64 v86; // [rsp+D8h] [rbp-28h]
  int v87; // [rsp+E0h] [rbp-20h]
  char v88; // [rsp+E8h] [rbp-18h]
  __int128 v89; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v90; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v91[32]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v92[32]; // [rsp+130h] [rbp+30h] BYREF
  __int128 v93; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  JsonIterator::begin(a3, v65);
  for ( i = v65[0]; ; LODWORD(v65[1]) = JsonBuilder::NextIndex(i, v8) )
  {
    result = JsonIterator::end(a3, &v89);
    if ( v8 == *((_DWORD *)result + 2) )
      break;
    if ( (*(_DWORD *)(*(_QWORD *)i + 4LL * v8 + 4) & 0xFFFFFF) == 0 )
      continue;
    std::wstring::wstring((__int64)v91, *(_QWORD *)i + 4 * (v8 + 3LL));
    v9 = (unsigned int)v65[1];
    v10 = v65[0];
    v11 = *(_QWORD *)v65[0] + 4LL * LODWORD(v65[1]);
    if ( *(unsigned __int8 *)(v11 + 7) == 245 )
    {
      v70 = 0;
      v58 = JsonValue::Data((JsonValue *)v11, &v70);
      std::wstring::wstring((__int64)v92, (__int64)v58);
      v59 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v91);
      tld::PushBackAsUtf8<std::vector<unsigned char>>(*(_QWORD *)a2, v59);
      LOBYTE(v64[0]) = 1;
      v60 = *(_QWORD *)a2;
      v61 = *(_BYTE **)(*(_QWORD *)a2 + 8LL);
      if ( v61 == *(_BYTE **)(*(_QWORD *)a2 + 16LL) )
      {
        std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>((const void **)v60, v61, (char *)v64);
      }
      else
      {
        *v61 = 1;
        ++*(_QWORD *)(v60 + 8);
      }
      if ( *(_DWORD *)(a2 + 8) )
        ++*(_BYTE *)(*(unsigned int *)(a2 + 8) + **(_QWORD **)a2);
      v62 = (_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v92);
      v63 = -1LL;
      do
        ++v63;
      while ( v62[v63] );
      std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
        *(_QWORD **)(a2 + 16),
        *(const struct std::nothrow_t **)(*(_QWORD *)(a2 + 16) + 8LL),
        v62,
        (unsigned int)(2 * v63 + 2));
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v92);
      goto LABEL_84;
    }
    if ( *(unsigned __int8 *)(v11 + 7) == 246 )
    {
      if ( *(_DWORD *)(v11 + 8) == 8 )
      {
        v46 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v91);
        tld::PushBackAsUtf8<std::vector<unsigned char>>(*(_QWORD *)a2, v46);
        LOBYTE(v64[0]) = 10;
        v47 = *(_QWORD *)a2;
        v48 = *(_BYTE **)(*(_QWORD *)a2 + 8LL);
        if ( v48 == *(_BYTE **)(*(_QWORD *)a2 + 16LL) )
        {
          std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>((const void **)v47, v48, (char *)v64);
        }
        else
        {
          *v48 = 10;
          ++*(_QWORD *)(v47 + 8);
        }
        if ( *(_DWORD *)(a2 + 8) )
          ++*(_BYTE *)(*(unsigned int *)(a2 + 8) + **(_QWORD **)a2);
        Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(*(_QWORD *)v65[0] + 4LL * LODWORD(v65[1]));
        std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
          *(_QWORD **)(a2 + 16),
          *(const struct std::nothrow_t **)(*(_QWORD *)(a2 + 16) + 8LL),
          &Unchecked,
          8uLL);
        v9 = (unsigned int)v65[1];
        v10 = v65[0];
      }
      if ( *(_DWORD *)(*(_QWORD *)v10 + 4LL * v9 + 8) == 4 )
      {
        v49 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v91);
        tld::PushBackAsUtf8<std::vector<unsigned char>>(*(_QWORD *)a2, v49);
        LOBYTE(v64[0]) = 8;
        v50 = *(_QWORD *)a2;
        v51 = *(_BYTE **)(*(_QWORD *)a2 + 8LL);
        if ( v51 == *(_BYTE **)(*(_QWORD *)a2 + 16LL) )
        {
          std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>((const void **)v50, v51, (char *)v64);
        }
        else
        {
          *v51 = 8;
          ++*(_QWORD *)(v50 + 8);
        }
        if ( *(_DWORD *)(a2 + 8) )
          ++*(_BYTE *)(*(unsigned int *)(a2 + 8) + **(_QWORD **)a2);
        UncheckedJsonUInt = GetUncheckedJsonUInt(*(_QWORD *)v65[0] + 4LL * LODWORD(v65[1]));
        std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
          *(_QWORD **)(a2 + 16),
          *(const struct std::nothrow_t **)(*(_QWORD *)(a2 + 16) + 8LL),
          &UncheckedJsonUInt,
          4uLL);
        v9 = (unsigned int)v65[1];
        v10 = v65[0];
      }
      if ( *(_DWORD *)(*(_QWORD *)v10 + 4LL * v9 + 8) == 2 )
      {
        v52 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v91);
        tld::PushBackAsUtf8<std::vector<unsigned char>>(*(_QWORD *)a2, v52);
        LOBYTE(v64[0]) = 6;
        v53 = *(_QWORD *)a2;
        v54 = *(_BYTE **)(*(_QWORD *)a2 + 8LL);
        if ( v54 == *(_BYTE **)(*(_QWORD *)a2 + 16LL) )
        {
          std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>((const void **)v53, v54, (char *)v64);
        }
        else
        {
          *v54 = 6;
          ++*(_QWORD *)(v53 + 8);
        }
        if ( *(_DWORD *)(a2 + 8) )
          ++*(_BYTE *)(*(unsigned int *)(a2 + 8) + **(_QWORD **)a2);
        v69 = GetUncheckedJsonUInt(*(_QWORD *)v65[0] + 4LL * LODWORD(v65[1]));
        std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
          *(_QWORD **)(a2 + 16),
          *(const struct std::nothrow_t **)(*(_QWORD *)(a2 + 16) + 8LL),
          &v69,
          2uLL);
        v9 = (unsigned int)v65[1];
        v10 = v65[0];
      }
      if ( *(_DWORD *)(*(_QWORD *)v10 + 4LL * v9 + 8) != 1 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          2318LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)0x70C,
          v64[0]);
      v55 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v91);
      tld::PushBackAsUtf8<std::vector<unsigned char>>(*(_QWORD *)a2, v55);
      LOBYTE(v64[0]) = 4;
      v56 = *(_QWORD *)a2;
      v57 = *(_BYTE **)(*(_QWORD *)a2 + 8LL);
      if ( v57 == *(_BYTE **)(*(_QWORD *)a2 + 16LL) )
      {
        std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>((const void **)v56, v57, (char *)v64);
      }
      else
      {
        *v57 = 4;
        ++*(_QWORD *)(v56 + 8);
      }
      if ( *(_DWORD *)(a2 + 8) )
        ++*(_BYTE *)(*(unsigned int *)(a2 + 8) + **(_QWORD **)a2);
      v67 = GetUncheckedJsonUInt(*(_QWORD *)v65[0] + 4LL * LODWORD(v65[1]));
      v26 = 1LL;
      v27 = (__int64 *)&v67;
    }
    else
    {
      switch ( *(unsigned __int8 *)(v11 + 7) )
      {
        case 0xF7u:
          v36 = *(_DWORD *)(v11 + 8);
          switch ( v36 )
          {
            case 8:
              v37 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v91);
              tld::PushBackAsUtf8<std::vector<unsigned char>>(*(_QWORD *)a2, v37);
              LOBYTE(v64[0]) = 9;
              v38 = *(_QWORD *)a2;
              v39 = *(_BYTE **)(*(_QWORD *)a2 + 8LL);
              if ( v39 == *(_BYTE **)(*(_QWORD *)a2 + 16LL) )
              {
                std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(
                  (const void **)v38,
                  v39,
                  (char *)v64);
              }
              else
              {
                *v39 = 9;
                ++*(_QWORD *)(v38 + 8);
              }
              if ( *(_DWORD *)(a2 + 8) )
                ++*(_BYTE *)(*(unsigned int *)(a2 + 8) + **(_QWORD **)a2);
              v77 = JsonImplementType<__int64>::GetUnchecked(*(_QWORD *)v65[0] + 4LL * LODWORD(v65[1]));
              v19 = 8;
              p_UncheckedJsonInt = (char *)&v77;
              break;
            case 4:
              v40 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v91);
              tld::PushBackAsUtf8<std::vector<unsigned char>>(*(_QWORD *)a2, v40);
              tld::EventMetadataBuilder<std::vector<unsigned char>>::AddFieldInfo(a2, v41, 7u);
              UncheckedJsonInt = GetUncheckedJsonInt(*(_QWORD *)v65[0] + 4LL * LODWORD(v65[1]));
              v19 = 4;
              p_UncheckedJsonInt = (char *)&UncheckedJsonInt;
              break;
            case 2:
              v42 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v91);
              tld::PushBackAsUtf8<std::vector<unsigned char>>(*(_QWORD *)a2, v42);
              tld::EventMetadataBuilder<std::vector<unsigned char>>::AddFieldInfo(a2, v43, 5u);
              v68 = GetUncheckedJsonInt(*(_QWORD *)v65[0] + 4LL * LODWORD(v65[1]));
              v19 = 2;
              p_UncheckedJsonInt = (char *)&v68;
              break;
            case 1:
              v44 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v91);
              tld::PushBackAsUtf8<std::vector<unsigned char>>(*(_QWORD *)a2, v44);
              tld::EventMetadataBuilder<std::vector<unsigned char>>::AddFieldInfo(a2, v45, 3u);
              p_UncheckedJsonInt = JsonValue::Data((JsonValue *)(*(_QWORD *)v65[0] + 4LL * LODWORD(v65[1])), 0LL);
LABEL_46:
              v19 = 1;
              break;
            default:
              wil::details::in1diag3::Throw_Win32(
                retaddr,
                2346LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
                (const char *)0x70C,
                v64[0]);
          }
LABEL_47:
          tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes((_QWORD **)(a2 + 16), p_UncheckedJsonInt, v19);
          goto LABEL_84;
        case 0xF8u:
          v30 = *(_DWORD *)(v11 + 8);
          if ( v30 == 8 )
          {
            v31 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v91);
            tld::PushBackAsUtf8<std::vector<unsigned char>>(*(_QWORD *)a2, v31);
            tld::EventMetadataBuilder<std::vector<unsigned char>>::AddFieldInfo(a2, v32, 0xCu);
            v76 = JsonImplementType<double>::GetUnchecked(*(_QWORD *)v65[0] + 4LL * LODWORD(v65[1]));
            v19 = 8;
            p_UncheckedJsonInt = (char *)&v76;
          }
          else
          {
            if ( v30 != 4 )
              wil::details::in1diag3::Throw_Win32(
                retaddr,
                2364LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
                (const char *)0x70C,
                v64[0]);
            v33 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v91);
            tld::PushBackAsUtf8<std::vector<unsigned char>>(*(_QWORD *)a2, v33);
            tld::EventMetadataBuilder<std::vector<unsigned char>>::AddFieldInfo(a2, v34, 0xBu);
            v35 = JsonImplementType<double>::GetUnchecked(*(_QWORD *)v65[0] + 4LL * LODWORD(v65[1]));
            v71 = v35;
            v19 = 4;
            p_UncheckedJsonInt = (char *)&v71;
          }
          goto LABEL_47;
        case 0xF9u:
          v28 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v91);
          tld::PushBackAsUtf8<std::vector<unsigned char>>(*(_QWORD *)a2, v28);
          tld::EventMetadataBuilder<std::vector<unsigned char>>::AddFieldInfo(a2, v29, 4u);
          v66 = JsonImplementType<bool>::GetUnchecked(*(_QWORD *)v65[0] + 4LL * LODWORD(v65[1]));
          p_UncheckedJsonInt = (char *)&v66;
          goto LABEL_46;
      }
      if ( *(unsigned __int8 *)(v11 + 7) != 250 )
      {
        if ( *(unsigned __int8 *)(v11 + 7) != 251 )
        {
          if ( *(unsigned __int8 *)(v11 + 7) == 254 )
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
            JsonRenderer::Render((JsonRenderer *)&v82);
            v81 = v80;
            v79 = v80;
            Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v92, (__int64)&v79);
            v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v91);
            tld::PushBackAsUtf8<std::vector<unsigned char>>(*(_QWORD *)a2, v13);
            tld::EventMetadataBuilder<std::vector<unsigned char>>::AddFieldInfo(a2, v14, 1u);
            v15 = (_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v92);
            v16 = -1LL;
            do
              ++v16;
            while ( v15[v16] );
            tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes((_QWORD **)(a2 + 16), v15, 2 * v16 + 2);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v92);
            JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
          }
          else if ( *(unsigned __int8 *)(v11 + 7) == 255 )
          {
            std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v91);
            v12 = tld::EventBuilder<std::vector<unsigned char>>::AddStruct<wchar_t>(a2, (__int64)v92);
            std::make_unique<tld::EventBuilder<std::vector<unsigned char>>,tld::EventBuilder<std::vector<unsigned char>>,0>(
              &v74,
              v12);
            v79 = *(_OWORD *)v65;
            Microsoft::Diagnostics::TriggerAggregator::ParseAggregatedEventJsonDataInTLD(a1, v74, &v79);
            std::unique_ptr<tld::EventBuilder<std::vector<unsigned char>>>::~unique_ptr<tld::EventBuilder<std::vector<unsigned char>>>(&v74);
          }
          goto LABEL_84;
        }
        v17 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v91);
        tld::PushBackAsUtf8<std::vector<unsigned char>>(*(_QWORD *)a2, v17);
        tld::EventMetadataBuilder<std::vector<unsigned char>>::AddFieldInfo(a2, v18, 0xFu);
        v93 = *JsonImplementType<_GUID>::GetUnchecked(&v90, *(_QWORD *)v65[0] + 4LL * LODWORD(v65[1]));
        v19 = 16;
        p_UncheckedJsonInt = (char *)&v93;
        goto LABEL_47;
      }
      v21 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v91);
      tld::PushBackAsUtf8<std::vector<unsigned char>>(*(_QWORD *)a2, v21);
      LOBYTE(v64[0]) = 17;
      v22 = *(_QWORD *)a2;
      v23 = *(_BYTE **)(*(_QWORD *)a2 + 8LL);
      if ( v23 == *(_BYTE **)(*(_QWORD *)a2 + 16LL) )
      {
        std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>((const void **)v22, v23, (char *)v64);
      }
      else
      {
        *v23 = 17;
        ++*(_QWORD *)(v22 + 8);
      }
      if ( *(_DWORD *)(a2 + 8) )
        ++*(_BYTE *)(*(unsigned int *)(a2 + 8) + **(_QWORD **)a2);
      v24 = (JsonValue *)(*(_QWORD *)v65[0] + 4LL * LODWORD(v65[1]));
      if ( *((_DWORD *)v24 + 2) == 8 )
        v25 = *(_QWORD *)JsonValue::Data(v24, 0LL);
      else
        v25 = 0LL;
      v75 = v25;
      v26 = 8LL;
      v27 = &v75;
    }
    std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
      *(_QWORD **)(a2 + 16),
      *(const struct std::nothrow_t **)(*(_QWORD *)(a2 + 16) + 8LL),
      v27,
      v26);
LABEL_84:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v91);
    v8 = (unsigned int)v65[1];
    i = v65[0];
  }
  return result;
}
