/*
 * XREFs of ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x180052C00
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180050E90 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x1800524A4 (-ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z.c)
 *     ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x180052800 (-AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 * Callees:
 *     ?GetPiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@QEBA?AVPiiScrubbingMode@23@XZ @ 0x180053168 (-GetPiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@QEBA-AVPiiScrubbingMode@23@XZ.c)
 *     ?QuerySidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@@Z @ 0x180054C64 (-QuerySidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x180054DA4 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?LookupProcessKey@UtcJsonEtwReader@@AEAA?AUProcessKey@@W4_TDH_IN_TYPE@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180054DE4 (-LookupProcessKey@UtcJsonEtwReader@@AEAA-AUProcessKey@@W4_TDH_IN_TYPE@@V-$span@$$CBW4byte@gsl@@$.c)
 *     ?compare@?$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x1800555F0 (-compare@-$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18007C170 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1800C47C0 (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801061D0 (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$spa.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18011A5A4 (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18011A604 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ?PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016FA2C (-PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@.c)
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016FCF4 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@$0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x1801C5ECD (memcmp_0.c)
 *     ??$?4U?$default_delete@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801D7434 (--$-4U-$default_delete@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft.c)
 */

char __fastcall UtcJsonEtwReader::OnShouldAddValue(
        __int128 **this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        void *a4)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // r12
  __int64 v9; // rax
  int v10; // ecx
  char v11; // si
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  __int64 v13; // r8
  __int64 v14; // rdi
  __int128 *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  _OWORD *v18; // rax
  __int128 v19; // xmm0
  char *v21; // rax
  __int64 v22; // rdx
  char *v23; // r8
  _QWORD *v24; // rcx
  __int64 v25; // rax
  __int16 v26; // ax
  __int128 *v27; // rbx
  __int64 v28; // rcx
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  int v34; // r10d
  const wchar_t *v35; // r11
  _BYTE v36[16]; // [rsp+20h] [rbp-69h] BYREF
  void *v37[2]; // [rsp+30h] [rbp-59h] BYREF
  __int128 v38; // [rsp+40h] [rbp-49h] BYREF
  __int128 v39; // [rsp+50h] [rbp-39h]
  __int128 v40; // [rsp+60h] [rbp-29h] BYREF
  __int128 v41; // [rsp+70h] [rbp-19h]
  __int128 v42; // [rsp+80h] [rbp-9h] BYREF
  __int64 v43; // [rsp+98h] [rbp+Fh]
  unsigned __int64 v44; // [rsp+B0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v5 = a3;
  v37[0] = (void *)a3;
  v37[1] = a4;
  if ( a4 || !a3 )
  {
    v44 = v4;
    v4 = *((_QWORD *)a2 + 3);
    if ( v4 <= 3 )
      goto LABEL_27;
    v9 = *((_QWORD *)a2 + 2);
    v10 = *(_DWORD *)v9 - 5505109;
    if ( *(_DWORD *)v9 == 5505109 )
      v10 = *(unsigned __int16 *)(v9 + 4) - 67;
    if ( v10 )
LABEL_27:
      v11 = 0;
    else
      v11 = 1;
    if ( v4 > 0xF && !memcmp_0(*((const void **)a2 + 2), L"PartATransform_", 0x1EuLL) )
    {
      if ( v4 == 38
        && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(
                            *((_QWORD *)a2 + 2) + 30LL,
                            L"AppSessionGuidToUserSid",
                            23LL) )
      {
        MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        v13 = *((unsigned __int16 *)a2 + 22);
        v38 = *(_OWORD *)v37;
        v14 = *((_QWORD *)MetadataEngine + 8);
        UtcJsonEtwReader::LookupProcessKey(this, v37, v13, &v38);
        v15 = this[47];
        v16 = Microsoft::Diagnostics::AppIdMetadata::QuerySidByProcess(v14, &v42, v37);
        std::wstring::operator=(v15, v16);
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v42) )
          std::wstring::_Deallocate_for_capacity(v17, v42, v43);
        v18 = operator new(0x10uLL);
        v19 = *(_OWORD *)v37;
        v37[0] = v18;
        *v18 = v19;
        std::unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>::operator=<std::default_delete<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>,0>(
          this[48],
          v37);
        if ( v37[0] )
        {
          operator delete(v37[0], (const struct std::nothrow_t *)0x10);
          return 0;
        }
      }
      return 0;
    }
    if ( v11 )
    {
      if ( v4 > 0xC )
      {
        v24 = (_QWORD *)*((_QWORD *)a2 + 2);
        v25 = *v24 - 0x4D004300540055LL;
        if ( *v24 == 0x4D004300540055LL )
        {
          v25 = v24[1] - 0x64006100740065LL;
          if ( v24[1] == 0x64006100740065LL )
            v25 = v24[2] - 0x5F006100740061LL;
        }
        if ( !v25 )
        {
          v38 = *(_OWORD *)v37;
          UtcJsonEtwReader::UtcPickupEventProvidedMetadata(this, a2, &v38);
          return 0;
        }
      }
      if ( v4 > 0xB && !memcmp_0(*((const void **)a2 + 2), L"UTCReplace_", 0x16uLL) )
      {
        v38 = *(_OWORD *)v37;
        UtcJsonEtwReader::UtcReplace(this, a2, &v38);
        return 0;
      }
    }
    if ( *((_DWORD *)this + 9) )
      return 0;
    if ( *((_DWORD *)this + 81) )
      goto LABEL_55;
    v21 = (char *)*((_QWORD *)a2 + 2);
    if ( v4 != 4 )
    {
LABEL_23:
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475130, 0LL, 0LL) )
        return 1;
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475130, 0LL, 0LL) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x7F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
          (const char *)a4);
      if ( !*(_BYTE *)Microsoft::Diagnostics::PiiScrubberManager::GetPiiScrubbingMode(xmmword_180475130, v36) )
        return 1;
      v42 = *(_OWORD *)v37;
      return UtcJsonEtwReader::PiiScrubbing(this, a2, &v42) ^ 1;
    }
    v22 = 4LL;
    v23 = (char *)((char *)L"iKey" - v21);
    while ( v22 )
    {
      if ( *(_WORD *)v21 != *(_WORD *)&v23[(_QWORD)v21] )
        goto LABEL_23;
      --v22;
      v21 += 2;
    }
    if ( !*((_DWORD *)this + 9) )
    {
      v26 = *((_WORD *)a2 + 22);
      switch ( v26 )
      {
        case 300:
          goto LABEL_66;
        case 2:
LABEL_38:
          *(_QWORD *)&v39 = a4;
          *((_QWORD *)&v39 + 1) = v5;
          v42 = v39;
          Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(&v40, &v42);
LABEL_39:
          v27 = this[49];
          if ( v27 != &v40 )
          {
            if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(this[49]) )
              std::wstring::_Deallocate_for_capacity(v28, *(_QWORD *)v27, *((_QWORD *)v27 + 3));
            v29 = v41;
            *(_QWORD *)&v41 = 0LL;
            v30 = v40;
            *((_QWORD *)&v41 + 1) = 7LL;
            LOWORD(v40) = 0;
            *v27 = v30;
            v27[1] = v29;
          }
          if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v40) )
            std::wstring::_Deallocate_for_capacity(v31, v40, v32);
          return 0;
        case 22:
        case 1:
LABEL_66:
          v41 = 0uLL;
          v40 = 0LL;
          std::wstring::_Construct<1,wchar_t *>(&v40, a4, v5 >> 1);
          goto LABEL_39;
        case 23:
        case 301:
          goto LABEL_38;
      }
    }
    v41 = 0uLL;
    v40 = 0LL;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(qword_180472A38) )
      v33 = qword_180472A38[0];
    std::wstring::_Construct<2,wchar_t const *>(&v40, v33, xmmword_180472A48);
    goto LABEL_39;
  }
  _o_terminate(this);
  __debugbreak();
LABEL_55:
  v34 = *((_DWORD *)a2 + 2);
  v35 = L"cV";
  if ( v34 == *((_DWORD *)this + 28)
    && v4 == 2
    && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(*((_QWORD *)a2 + 2), L"cV", 2LL) )
  {
    v38 = *(_OWORD *)v37;
    UtcJsonEtwReader::PushBackPartAHash(this, a2, (char *)a2 + 16, &v38);
    return 0;
  }
  if ( v34 == *((_DWORD *)this + 60) )
  {
    *(_QWORD *)&v39 = v35;
    *((_QWORD *)&v39 + 1) = 2LL;
    v38 = v39;
    v42 = *((_OWORD *)a2 + 1);
    if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>>(&v42, &v38) )
    {
      v42 = *(_OWORD *)v37;
      UtcJsonEtwReader::PushBackPartAHash(this, a2, (char *)a2 + 16, &v42);
      return 0;
    }
  }
  v42 = *(_OWORD *)v37;
  UtcJsonEtwReader::PushBackPartCHash(this, a2, (char *)a2 + 16, &v42);
  return 0;
}
