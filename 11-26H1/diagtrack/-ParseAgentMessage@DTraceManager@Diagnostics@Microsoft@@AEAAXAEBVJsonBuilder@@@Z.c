/*
 * XREFs of ?ParseAgentMessage@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@@Z @ 0x1802BDD14
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived_::_188_::_lambda_9__void_::_Do_call @ 0x18026FC40 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--Agent--OnMessageReceived_--_188_-_ea_18026FC40.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180046EB8 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800475CC (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800525B8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800992F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18009A764 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18009DC7C (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x18009F30C (ConvertToJsonUInt_unsigned_char_.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FCAF8 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FD398 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1801054A8 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18012CB80 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x18018AAB8 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801F86E0 (-_Tidy@-$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace_back@UTargetingRule@Diagnostics@Microsoft@@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTargetingRule@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x1802BBF9C (--$emplace_back@UTargetingRule@Diagnostics@Microsoft@@@-$vector@UTargetingRule@Diagnostics@Micro.c)
 *     ?AddScriptData@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBUScenarioScriptData@234@VActionDestination@34@@Z @ 0x1802BC570 (-AddScriptData@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBUScenarioScr.c)
 *     ?BuildScriptFilePath@DTraceManager@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEBU_GUID@@UScenarioDbLookupPair@23@@Z @ 0x1802BC64C (-BuildScriptFilePath@DTraceManager@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_.c)
 *     ?_from_integral@TargetingRuleType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1802BE688 (-_from_integral@TargetingRuleType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::DTraceManager::ParseAgentMessage(
        Microsoft::Diagnostics::DTraceManager *this,
        const struct JsonBuilder *a2)
{
  unsigned int i; // esi
  __int64 v5; // rcx
  __int128 v6; // xmm6
  char v7; // al
  __int64 v8; // r8
  __int64 v9; // r9
  wil::details::in1diag3 *v10; // r10
  JsonValue *v11; // rcx
  char *v12; // rax
  unsigned __int64 v13; // rcx
  char v14; // dl
  __int64 v15; // rax
  unsigned int j; // r14d
  wil::details::in1diag3 *v17; // r10
  JsonValue *v18; // rcx
  char *v19; // rdx
  unsigned __int64 v20; // r8
  char v21; // al
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  unsigned int v28[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 *v29; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v30; // [rsp+38h] [rbp-D0h]
  JsonBuilder *v31; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v32[2]; // [rsp+48h] [rbp-C0h]
  JsonBuilder *v33; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v34; // [rsp+58h] [rbp-B0h]
  __int128 v35; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v36; // [rsp+78h] [rbp-90h] BYREF
  __int64 v37; // [rsp+88h] [rbp-80h]
  __int64 *v38; // [rsp+90h] [rbp-78h] BYREF
  int v39; // [rsp+98h] [rbp-70h]
  __int128 v40; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v41[2]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD *v42; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v43; // [rsp+D0h] [rbp-38h]
  _QWORD v44[2]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD *v45; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v46; // [rsp+F0h] [rbp-18h]
  _QWORD v47[2]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD *v48; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v49; // [rsp+110h] [rbp+8h]
  __int128 v50; // [rsp+118h] [rbp+10h]
  _QWORD v51[2]; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v52[2]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD *v53; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v54; // [rsp+150h] [rbp+48h]
  _QWORD v55[2]; // [rsp+158h] [rbp+50h] BYREF
  _QWORD *v56; // [rsp+168h] [rbp+60h] BYREF
  unsigned int v57; // [rsp+170h] [rbp+68h]
  _BYTE v58[8]; // [rsp+178h] [rbp+70h] BYREF
  int v59; // [rsp+180h] [rbp+78h]
  _BYTE v60[8]; // [rsp+188h] [rbp+80h] BYREF
  int v61; // [rsp+190h] [rbp+88h]
  __int64 v62; // [rsp+198h] [rbp+90h] BYREF
  __int64 v63; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v64; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v65; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v66[32]; // [rsp+1D0h] [rbp+C8h] BYREF
  __int128 v67; // [rsp+1F0h] [rbp+E8h] BYREF
  __int128 v68; // [rsp+200h] [rbp+F8h]
  _QWORD v69[3]; // [rsp+210h] [rbp+108h] BYREF
  _QWORD v70[4]; // [rsp+228h] [rbp+120h] BYREF
  _QWORD v71[4]; // [rsp+248h] [rbp+140h] BYREF
  _QWORD Src[4]; // [rsp+268h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D0h] [rbp+1C8h]

  v31 = (JsonBuilder *)Microsoft::Diagnostics::DTraceManager::k_scenarioScriptDatas;
  *(_QWORD *)v32 = 19LL;
  v29 = (__int64 *)a2;
  LODWORD(v30) = 0;
  JsonBuilder::find<>((__int64 *)a2, (__int64)&v38, (__int64)&v29, (__int64)&v31);
  if ( !v39 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1FE,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
      (const char *)0x87C52501LL,
      v28[0]);
  JsonBuilder::cbegin(v38, (__int64)&v33, (__int64)&v38);
  for ( i = v34; ; v34 = i )
  {
    JsonBuilder::cend(v38, (__int64)v58, (__int64)&v38);
    if ( i == v59 )
      break;
    v41[0] = Microsoft::Diagnostics::DTraceManager::k_scenarioId;
    v41[1] = 10LL;
    JsonBuilder::find<>((__int64 *)a2, (__int64)&v42, (__int64)&v33, (__int64)v41);
    if ( !v43 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x205,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
        (const char *)0x87C52501LL,
        v28[0]);
    v5 = *v42 + 4LL * v43;
    if ( *(_BYTE *)(v5 + 7) == 0xFB )
    {
      if ( *(_DWORD *)(v5 + 8) == 16 )
        v6 = *(_OWORD *)JsonValue::Data((JsonValue *)v5, 0LL);
      else
        v6 = 0LL;
      v7 = 0;
    }
    else
    {
      v6 = 0LL;
      v7 = 1;
    }
    if ( v7 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x206,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
        (const char *)0x87C52502LL,
        v28[0]);
    *(_QWORD *)&v35 = 0LL;
    v44[0] = Microsoft::Diagnostics::DTraceManager::k_scriptDbHash;
    v44[1] = 12LL;
    JsonBuilder::find<>((__int64 *)a2, (__int64)&v45, (__int64)&v33, (__int64)v44);
    if ( !v46 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x20B,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
        (const char *)0x87C52501LL,
        v28[0]);
    if ( !JsonImplementType<unsigned __int64>::ConvertTo(*v45 + 4LL * v46, (unsigned __int64 *)&v35, v8, v9) )
      wil::details::in1diag3::Throw_Hr(
        v10,
        (void *)0x20C,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
        (const char *)0x87C52502LL,
        v28[0]);
    std::string::string((__int64)v71);
    v47[0] = Microsoft::Diagnostics::DTraceManager::k_scriptText;
    v47[1] = 10LL;
    JsonBuilder::find<>((__int64 *)a2, (__int64)&v48, (__int64)&v33, (__int64)v47);
    if ( !v49 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x211,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
        (const char *)0x87C52501LL,
        v28[0]);
    v11 = (JsonValue *)(*v48 + 4LL * v49);
    if ( *((_BYTE *)v11 + 7) == 0xF5 )
    {
      v28[1] = 0;
      v12 = JsonValue::Data(v11, &v28[1]);
      v13 = (unsigned __int64)v28[1] >> 1;
      v14 = 0;
    }
    else
    {
      v12 = 0LL;
      v13 = 0LL;
      v14 = 1;
    }
    if ( v14 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x214,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
        (const char *)0x87C52502LL,
        v28[0]);
    *(_QWORD *)&v50 = v12;
    *((_QWORD *)&v50 + 1) = v13;
    v40 = v50;
    v15 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)&v65, (__int64)&v40);
    std::string::operator=((__int64)v71, v15);
    std::string::_Tidy_deallocate(&v65);
    v36 = 0LL;
    v37 = 0LL;
    v51[0] = Microsoft::Diagnostics::DTraceManager::k_targeting;
    v51[1] = 9LL;
    JsonBuilder::find<>((__int64 *)a2, (__int64)&v29, (__int64)&v33, (__int64)v51);
    if ( (_DWORD)v30 )
    {
      JsonBuilder::cbegin(v29, (__int64)&v31, (__int64)&v29);
      for ( j = v32[0]; ; v32[0] = j )
      {
        JsonBuilder::cend(v29, (__int64)v60, (__int64)&v29);
        if ( j == v61 )
          break;
        LOBYTE(v28[0]) = 0;
        v52[0] = Microsoft::Diagnostics::DTraceManager::k_targetingRuleType;
        v52[1] = 8LL;
        JsonBuilder::find<>((__int64 *)a2, (__int64)&v53, (__int64)&v31, (__int64)v52);
        if ( !i )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x222,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
            (const char *)0x87C52501LL,
            v28[0]);
        if ( !ConvertToJsonUInt_unsigned_char_(*v53 + 4LL * v54, v28) )
          wil::details::in1diag3::Throw_Hr(
            v17,
            (void *)0x223,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
            (const char *)0x87C52502LL,
            v28[0]);
        std::wstring::wstring(v70);
        v55[0] = Microsoft::Diagnostics::DTraceManager::k_targetingRuleMatchString;
        v55[1] = 11LL;
        JsonBuilder::find<>((__int64 *)a2, (__int64)&v56, (__int64)&v31, (__int64)v55);
        v18 = (JsonValue *)(*v56 + 4LL * v57);
        if ( *((_BYTE *)v18 + 7) == 0xF5 )
        {
          v28[1] = 0;
          v19 = JsonValue::Data(v18, &v28[1]);
          v20 = (unsigned __int64)v28[1] >> 1;
          v21 = 0;
        }
        else
        {
          v19 = 0LL;
          v20 = 0LL;
          v21 = 1;
        }
        if ( v21 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x22B,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
            (const char *)0x87C52502LL,
            v28[0]);
        v22 = std::wstring::wstring((__int64)&v65, (__int64)v19, v20);
        std::wstring::operator=((__int64)v70, v22);
        std::wstring::_Tidy_deallocate((__int64)&v65);
        LOBYTE(v23) = v28[0];
        Microsoft::Diagnostics::TargetingRuleType::_from_integral(&v65, v23);
        *(_DWORD *)((char *)&v65 + 1) = 0;
        *(_WORD *)((char *)&v65 + 5) = 0;
        HIBYTE(v65) = 0;
        std::wstring::wstring((__int64)v66, (__int64)v70);
        std::vector<Microsoft::Diagnostics::TargetingRule>::emplace_back<Microsoft::Diagnostics::TargetingRule>(
          (__int64 *)&v36,
          (char *)&v65);
        std::wstring::_Tidy_deallocate((__int64)v66);
        std::wstring::_Tidy_deallocate((__int64)v70);
        j = JsonBuilder::NextIndex(v31, j);
      }
    }
    v67 = v6;
    LOWORD(v68) = 49;
    *((_QWORD *)&v68 + 1) = v35;
    v24 = v37;
    v37 = 0LL;
    v25 = *((_QWORD *)&v36 + 1);
    v26 = v36;
    v36 = 0uLL;
    v69[0] = v26;
    v69[1] = v25;
    v69[2] = v24;
    Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::AddScriptData(
      (__int64 *)this + 27,
      (const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)&v67,
      0);
    v40 = v68;
    v35 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 16, &v62);
    Microsoft::Diagnostics::DTraceManager::BuildScriptFilePath(Src, &v35, (__int64)&v67, (__int64)&v40);
    v40 = *(_OWORD *)std::string::operator std::string_view(v71, &v63);
    v35 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, &v64);
    v27 = Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile((__int64)&v35, (__int64)&v40);
    if ( v27 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x239,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
        (const char *)(unsigned int)v27);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::vector<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription>::_Tidy((__int64)v69);
    std::vector<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription>::_Tidy((__int64)&v36);
    std::string::_Tidy_deallocate(v71);
    i = JsonBuilder::NextIndex(v33, i);
  }
}
