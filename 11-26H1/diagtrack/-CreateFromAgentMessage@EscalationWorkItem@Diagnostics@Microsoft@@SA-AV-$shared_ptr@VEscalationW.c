/*
 * XREFs of ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x1802C1EB0
 * Callers:
 *     ?ExecuteInAgent@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1802B60D4 (-ExecuteInAgent@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@_W@@@Z @ 0x18000A3D4 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@D@@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x18007FF20 (--0JsonBuilder@@QEAA@AEBV0@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180080118 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18008B108 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800992F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18009DC7C (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x18009F30C (ConvertToJsonUInt_unsigned_char_.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA07C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x1800BA6C8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800BA6C8.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_to_string@ActionType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1800D4D48 (-_to_string@ActionType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800F0320 (--1-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800F6A14 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18012CB80 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??R?$default_delete@VJsonBuilder@@@std@@QEBAXPEAVJsonBuilder@@@Z @ 0x180169180 (--R-$default_delete@VJsonBuilder@@@std@@QEBAXPEAVJsonBuilder@@@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18016BA54 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     ??$make_shared@VEscalationWorkItem@Diagnostics@Microsoft@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@V?$function@$$A6AXJ@Z@5@AEAVActionExecutionType@23@AEAV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@5@@std@@YA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@0@$$QEAV?$function@$$A6AXJ@Z@0@AEAVActionExecutionType@Diagnostics@Microsoft@@AEAV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@@Z @ 0x18019089C (--$make_shared@VEscalationWorkItem@Diagnostics@Microsoft@@AEBV-$shared_ptr@VScenarioInst@Diagnos.c)
 *     ?_from_value_loop@ActionExecutionType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180192CBC (-_from_value_loop@ActionExecutionType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1801984CC (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801F2D0C (--4-$vector@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 *     ??$emplace_back@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV21@@Z @ 0x1802BF5E8 (--$emplace_back@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_p.c)
 *     ??$make_shared@VAgentEscalationScenarioDef@Diagnostics@Microsoft@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VAgentEscalationScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1802BF634 (--$make_shared@VAgentEscalationScenarioDef@Diagnostics@Microsoft@@AEAU_GUID@@@std@@YA-AV-$shared.c)
 *     ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@W4_enumerated@EscalationUploadAction@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N_N_N@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@$$QEAW4_enumerated@EscalationUploadAction@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEA_N22@Z @ 0x1802BF6EC (--$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@W4_enumerated@EscalationUploa.c)
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV?$shared_ptr@VAgentEscalationScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@_N@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@VAgentEscalationScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@$$QEA_N@Z @ 0x1802BF7BC (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV-$shared_ptr@VAgentEscalationScenarioDef.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1802C5434 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@XZ @ 0x180312B64 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=16
_QWORD *__fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateFromAgentMessage(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rcx
  struct _GUID v5; // xmm0
  char v6; // al
  _OWORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int128 v10; // xmm0
  char v11; // al
  _OWORD *v12; // rax
  __int64 v13; // r9
  __int64 v14; // rdx
  wil::details::in1diag3 *v15; // r10
  _OWORD *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rdx
  wil::details::in1diag3 *v19; // r10
  __m128i v20; // xmm1
  std::_Ref_count_base *v21; // r15
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rax
  __int128 v26; // xmm6
  JsonBuilder *v27; // rsi
  unsigned int Index; // edi
  __int64 v29; // rcx
  unsigned int v30; // r9d
  __int128 i; // rdi
  _QWORD *v32; // rax
  _QWORD *v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  std::_Ref_count_base *v36; // rdi
  JsonBuilder *v37; // rax
  __int64 v38; // rcx
  void **v39; // rdx
  __int64 *v40; // rbx
  _QWORD *v41; // rax
  __int64 v42; // rax
  __int64 v43; // rdx
  int v45; // [rsp+28h] [rbp-E0h]
  char v46; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v47; // [rsp+49h] [rbp-BFh] BYREF
  char v48; // [rsp+4Bh] [rbp-BDh] BYREF
  char v49[2]; // [rsp+4Ch] [rbp-BCh] BYREF
  __int16 v50; // [rsp+4Eh] [rbp-BAh] BYREF
  __int128 v51; // [rsp+58h] [rbp-B0h] BYREF
  std::_Ref_count_base *v52[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v53; // [rsp+78h] [rbp-90h] BYREF
  __int128 v54; // [rsp+88h] [rbp-80h] BYREF
  __int128 v55; // [rsp+98h] [rbp-70h] BYREF
  __int64 v56; // [rsp+A8h] [rbp-60h]
  __int128 v57; // [rsp+B8h] [rbp-50h] BYREF
  struct _GUID v58; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD pExceptionObject[4]; // [rsp+D8h] [rbp-30h] BYREF
  _OWORD Src[2]; // [rsp+F8h] [rbp-10h] BYREF
  char *v61[4]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v62[8]; // [rsp+138h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  *(_QWORD *)&v53 = a1;
  *(_QWORD *)&v51 = L"esc";
  *((_QWORD *)&v51 + 1) = 3LL;
  *(_QWORD *)&v57 = a2;
  DWORD2(v57) = 0;
  *(_OWORD *)v52 = v57;
  JsonBuilder::find<>(a2, &v53, (__int64)v52, (__int64)&v51);
  if ( !DWORD2(v53) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x70E,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)0x8007000DLL,
      v45);
  if ( *(_BYTE *)(*(_QWORD *)v53 + 4LL * DWORD2(v53) + 7) != 0xFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x70F,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)0x8007070CLL,
      v45);
  *(_QWORD *)&v51 = L"sid";
  *((_QWORD *)&v51 + 1) = 3LL;
  JsonBuilder::find<>(a2, v52, (__int64)&v53, (__int64)&v51);
  if ( !LODWORD(v52[1]) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x713,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)0x8007000DLL,
      v45);
  v4 = *(_QWORD *)v52[0] + 4LL * LODWORD(v52[1]);
  if ( *(_BYTE *)(v4 + 7) == 0xFB )
  {
    if ( *(_DWORD *)(v4 + 8) == 16 )
      v5 = *(struct _GUID *)JsonValue::Data((JsonValue *)v4, 0LL);
    else
      v5 = 0LL;
    v6 = 0;
  }
  else
  {
    v5 = 0LL;
    v6 = 1;
  }
  v58 = v5;
  if ( v6 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x714,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)0x8007070CLL,
      v45);
  *(_QWORD *)&v51 = L"id";
  *((_QWORD *)&v51 + 1) = 2LL;
  v7 = JsonBuilder::find<>(a2, &v54, (__int64)&v53, (__int64)&v51);
  v8 = *((unsigned int *)v7 + 2);
  if ( !(_DWORD)v8 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x718,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)0x8007000DLL,
      v45);
  v9 = **(_QWORD **)v7 + 4 * v8;
  if ( *(_BYTE *)(v9 + 7) == 0xFB )
  {
    if ( *(_DWORD *)(v9 + 8) == 16 )
      v10 = *(_OWORD *)JsonValue::Data((JsonValue *)v9, 0LL);
    else
      v10 = 0LL;
    v11 = 0;
  }
  else
  {
    v10 = 0LL;
    v11 = 1;
  }
  v57 = v10;
  if ( v11 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x719,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)0x8007070CLL,
      v45);
  v52[0] = 0LL;
  *(_QWORD *)&v51 = L"mr";
  *((_QWORD *)&v51 + 1) = 2LL;
  v12 = JsonBuilder::find<>(a2, &v54, (__int64)&v53, (__int64)&v51);
  v14 = *((unsigned int *)v12 + 2);
  if ( !(_DWORD)v14 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x71D,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)0x8007000DLL,
      v45);
  if ( !JsonImplementType<unsigned __int64>::ConvertTo(**(_QWORD **)v12 + 4 * v14, (unsigned __int64 *)v52, v14, v13) )
    wil::details::in1diag3::Throw_Hr(
      v15,
      (void *)0x71E,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)0x8007070CLL,
      v45);
  v46 = 0;
  *(_QWORD *)&v51 = L"ty";
  *((_QWORD *)&v51 + 1) = 2LL;
  v16 = JsonBuilder::find<>(a2, &v54, (__int64)&v53, (__int64)&v51);
  v17 = *((unsigned int *)v16 + 2);
  if ( !(_DWORD)v17 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x722,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)0x8007000DLL,
      v45);
  if ( !ConvertToJsonUInt_unsigned_char_(**(_QWORD **)v16 + 4 * v17, &v46) )
    wil::details::in1diag3::Throw_Hr(
      v19,
      (void *)0x723,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)0x8007070CLL,
      v45);
  LOBYTE(v18) = v46;
  v20 = *(__m128i *)Microsoft::Diagnostics::ActionExecutionType::_from_value_loop(&v54, v18, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v20) )
  {
    LOBYTE(v47) = 1;
    HIBYTE(v47) = byte_1803E6C14[_mm_srli_si128(v20, 8).m128i_u64[0]];
  }
  else
  {
    v47 = 0;
  }
  if ( !(_BYTE)v47 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)pExceptionObject,
      "ActionExecutionType::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject;
  }
  LOBYTE(v47) = HIBYTE(v47);
  v21 = v52[0];
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 32772LL) )
  {
    v52[0] = v21;
    *(_QWORD *)&v51 = &v57;
    *(_QWORD *)&v53 = &v58;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
      v22,
      byte_180417285,
      v23,
      v24,
      (__int64 *)&v53,
      (__int64 *)&v51,
      (__int64)v52);
  }
  v55 = 0LL;
  v56 = 0LL;
  v25 = JsonBuilder::cbegin(a2, pExceptionObject);
  v26 = *(_OWORD *)v25;
  *(_OWORD *)v52 = v26;
  v27 = (JsonBuilder *)v26;
  Index = *(_DWORD *)(v25 + 8);
  while ( Index )
  {
    v29 = *(_QWORD *)v27;
    *(_QWORD *)&v51 = *(_QWORD *)v27 + 12LL + 4LL * Index;
    *((_QWORD *)&v51 + 1) = *(_DWORD *)(v29 + 4LL * Index + 4) & 0xFFFFFF;
    Src[0] = *(_OWORD *)&off_1803ABDA0;
    v54 = v51;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v54, (__int64 *)Src) )
    {
      v54 = v26;
      Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage(&v53, a2, &v54);
      (*(void (__fastcall **)(_QWORD, struct _GUID *))(*(_QWORD *)v53 + 56LL))(v53, &v58);
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
        (__int64)&v55,
        &v53);
      if ( *((_QWORD *)&v53 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v53 + 1));
    }
    Index = JsonBuilder::NextIndex(v27, Index);
    LODWORD(v52[1]) = Index;
    v26 = *(_OWORD *)v52;
  }
  if ( dword_1804793B8 && tlgKeywordOn((__int64)&dword_1804793B8, 32772LL) )
  {
    for ( i = v55; (_QWORD)i != *((_QWORD *)&i + 1); *(_QWORD *)&i = i + 16 )
    {
      if ( v30 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 32772LL) )
      {
        v32 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)i + 72LL))(
                          *(_QWORD *)i,
                          pExceptionObject);
        if ( v32[3] > 7uLL )
          v32 = (_QWORD *)*v32;
        *(_QWORD *)&v53 = v32;
        v50 = *(_WORD *)(*(_QWORD *)i + 120LL);
        *(_QWORD *)&v51 = Microsoft::Diagnostics::ActionType::_to_string((Microsoft::Diagnostics::ActionType *)&v50);
        std::wstring::operator std::wstring_view((_QWORD *)(*(_QWORD *)i + 88LL), Src);
        std::wstring::operator std::wstring_view(v33, &v54);
        v52[0] = (std::_Ref_count_base *)v54;
        LOWORD(v52[1]) = 2 * WORD4(Src[0]);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>>(
          v54,
          (__int64)&unk_1804172F6,
          v34,
          v35,
          (__int64 *)v52,
          (const wchar_t **)&v51,
          (const wchar_t **)&v53);
        std::wstring::_Tidy_deallocate((__int64)pExceptionObject);
        v30 = dword_1804793B8;
      }
    }
  }
  std::make_shared<Microsoft::Diagnostics::AgentEscalationScenarioDef,_GUID &>(v52, &v58);
  v36 = v52[0];
  *((_DWORD *)v52[0] + 180) = (_DWORD)v21;
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::operator=((_QWORD *)v36 + 87, &v55);
  v46 = 0;
  std::make_shared<Microsoft::Diagnostics::ScenarioInst,std::shared_ptr<Microsoft::Diagnostics::AgentEscalationScenarioDef> &,_GUID &,bool>(
    (__int64 *)&v51,
    (__int64 *)v52,
    &v57,
    &v46);
  *(_QWORD *)&v53 = operator new(0x18uLL);
  v37 = JsonBuilder::JsonBuilder((JsonBuilder *)v53, (const struct JsonBuilder *)a2);
  v38 = v51;
  v39 = *(void ***)(v51 + 184);
  *(_QWORD *)(v51 + 184) = v37;
  if ( v39 )
    std::default_delete<JsonBuilder>::operator()(v38, v39);
  v40 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v62, (__int64)&v57, 0);
  std::wstring::wstring((__int64)pExceptionObject, (__int64)L"\\");
  v54 = *(_OWORD *)&off_1803ABD90;
  v41 = Microsoft::Diagnostics::operator+(Src, (__int64)&v54, pExceptionObject);
  std::operator+<wchar_t>(v61, v41, v40);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)pExceptionObject);
  std::wstring::_Tidy_deallocate((__int64)v62);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v61, 1, 0LL);
  v46 = 0;
  v48 = 1;
  v49[0] = 0;
  LOBYTE(v50) = 0;
  std::make_shared<Microsoft::Diagnostics::EscalationWorkItemOverrides,enum Microsoft::Diagnostics::EscalationUploadAction::_enumerated,std::wstring &,bool,bool,bool>(
    &v53,
    (char *)&v50,
    v61,
    v49,
    &v48,
    &v46);
  v62[7] = 0LL;
  v42 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, _QWORD *))(*(_QWORD *)v36 + 264LL))(v36, pExceptionObject);
  std::make_shared<Microsoft::Diagnostics::EscalationWorkItem,std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> const &,std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>,std::function<void (long)>,Microsoft::Diagnostics::ActionExecutionType &,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItemOverrides> &>(
    a1,
    (__int64 *)&v51,
    v42,
    (__int64)v62,
    (char *)&v47,
    &v53);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>(pExceptionObject);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v62, v43);
  if ( *((_QWORD *)&v53 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v53 + 1));
  std::wstring::_Tidy_deallocate((__int64)v61);
  if ( *((_QWORD *)&v51 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v51 + 1));
  if ( v52[1] )
    std::_Ref_count_base::_Decref(v52[1]);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>(&v55);
  return a1;
}
