/*
 * XREFs of ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005B280
 * Callers:
 *     ?GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@XZ @ 0x180034C00 (-GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$map@U_GUID@@V-$basi.c)
 *     ?DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIScenarioSerializable@23@AEA_K@Z @ 0x1800596B0 (-DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIS.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180026F84 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x1800275EC (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1800294F0 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ParseFromBinary_::_2_::_lambda_1_::operator() @ 0x18005D8B8 (_Microsoft--Diagnostics--ScenarioDef--ParseFromBinary_--_2_--_lambda_1_--operator().c)
 *     ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x18005D8FC (-DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonCons.c)
 *     ?DeserializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAUScenarioDbLookupPair@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@@Z @ 0x18005DC08 (-DeserializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?_from_value_loop@MatchBehavior@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18005E2F4 (-_from_value_loop@MatchBehavior@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 *     ConvertToJsonUInt_unsigned_short_ @ 0x18005E360 (ConvertToJsonUInt_unsigned_short_.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18005E45C (ConvertToJsonUInt_unsigned_long_.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18007B470 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$_Construct@$0A@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_W_K@Z @ 0x18007C4C0 (--$_Construct@$0A@_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_W_K@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z @ 0x18007C810 (--$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18008A1A0 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ??$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAJ@Z @ 0x18008A294 (--$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ConvertToJsonInt_long_ @ 0x18008A4A0 (ConvertToJsonInt_long_.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x18008B080 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x18008B39C (ConvertToJsonUInt_unsigned_char_.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x1800BEB48 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800C9D48 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??8JsonConstIterator@@QEBA_NAEBV0@@Z @ 0x1800DBC08 (--8JsonConstIterator@@QEBA_NAEBV0@@Z.c)
 *     ?_from_integral@CategoryIdType@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x1800DE5B4 (-_from_integral@CategoryIdType@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 *     ??9JsonConstIterator@@QEBA_NAEBV0@@Z @ 0x1800EEAEC (--9JsonConstIterator@@QEBA_NAEBV0@@Z.c)
 *     ??$distance@VJsonConstIterator@@@std@@YA_JVJsonConstIterator@@0@Z @ 0x180104FC0 (--$distance@VJsonConstIterator@@@std@@YA_JVJsonConstIterator@@0@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@AEA_N@Z @ 0x18010A82C (-ConvertTo@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@AEA_N@Z.c)
 *     ?_from_integral@AotProbabilityLevel@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x18012C544 (-_from_integral@AotProbabilityLevel@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 *     ??$_Emplace_one_at_back@AEBK@?$vector@KV?$allocator@K@std@@@std@@AEAAAEAKAEBK@Z @ 0x18023866C (--$_Emplace_one_at_back@AEBK@-$vector@KV-$allocator@K@std@@@std@@AEAAAEAKAEBK@Z.c)
 *     ??0?$bitset@$00@std@@QEAA@_K@Z @ 0x18028CBE0 (--0-$bitset@$00@std@@QEAA@_K@Z.c)
 *     ?_from_integral@EscalationReportingOption@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18028FB4C (-_from_integral@EscalationReportingOption@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_integral@SelfDiagnosisType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18028FBD4 (-_from_integral@SelfDiagnosisType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?reserve@?$vector@JV?$allocator@J@std@@@std@@QEAAX_K@Z @ 0x18028FD98 (-reserve@-$vector@JV-$allocator@J@std@@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ParseFromBinary(__int64 a1, __int64 a2, __m128i *a3)
{
  _OWORD *v6; // r14
  __int64 v7; // rcx
  unsigned int v8; // r8d
  __int64 v9; // rax
  int v10; // r15d
  unsigned int i; // edx
  __int64 v12; // r10
  const wchar_t *v13; // r8
  __int64 v14; // rdx
  __int128 v15; // xmm0
  __int128 *v16; // rax
  char v17; // al
  _WORD *v18; // r11
  __int64 v19; // r11
  __int64 v20; // rdx
  __int64 v21; // r8
  _QWORD *v22; // r14
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  unsigned int v27; // r8d
  __int64 v28; // rax
  int v29; // r15d
  unsigned int j; // edx
  __int64 v31; // r10
  const wchar_t *v32; // r8
  _WORD *v33; // rax
  __int64 v34; // rcx
  unsigned int v35; // r8d
  __int64 v36; // rax
  int v37; // r14d
  unsigned int k; // edx
  __int64 v39; // r8
  unsigned __int64 v40; // rdx
  char v41; // al
  unsigned __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rcx
  unsigned int v46; // r8d
  __int64 v47; // rax
  int v48; // r14d
  unsigned int m; // edx
  __int64 v50; // r10
  const wchar_t *v51; // r8
  wil::details::in1diag3 *v52; // r11
  __int64 v53; // r8
  unsigned __int64 v54; // rdx
  char v55; // al
  unsigned __int64 v56; // r8
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rcx
  unsigned int v60; // r8d
  __int64 v61; // rax
  int v62; // r15d
  unsigned int n; // edx
  __int64 v64; // r10
  const wchar_t *v65; // r8
  _WORD *v66; // rax
  __int64 v67; // rcx
  unsigned int v68; // r8d
  __int64 v69; // rax
  int v70; // r15d
  unsigned int ii; // edx
  __int64 v72; // r10
  const wchar_t *v73; // r8
  __int64 v74; // r8
  unsigned __int64 v75; // rdx
  char v76; // al
  unsigned __int64 v77; // r8
  __int64 v78; // rdx
  __int64 v79; // rcx
  _WORD *v80; // rax
  __int64 v81; // rcx
  unsigned int v82; // r8d
  __int64 v83; // rax
  int v84; // r14d
  unsigned int jj; // edx
  __int64 v86; // r10
  const wchar_t *v87; // r8
  __int64 v88; // r8
  unsigned __int64 v89; // rdx
  char v90; // al
  unsigned __int64 v91; // r8
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // rcx
  unsigned int v95; // r8d
  __int64 v96; // rax
  int v97; // r14d
  unsigned int kk; // edx
  __int64 v99; // r10
  const wchar_t *v100; // r8
  wil::details::in1diag3 *v101; // r11
  __int64 v102; // rcx
  unsigned int v103; // r8d
  __int64 v104; // rax
  int v105; // r14d
  unsigned int mm; // edx
  __int64 v107; // r10
  const wchar_t *v108; // r8
  wil::details::in1diag3 *v109; // r10
  __int64 v110; // rcx
  unsigned int v111; // r8d
  __int64 v112; // rax
  int v113; // r14d
  unsigned int nn; // edx
  __int64 v115; // r10
  const wchar_t *v116; // r8
  wil::details::in1diag3 *v117; // r10
  __int64 v118; // rcx
  unsigned int v119; // r8d
  __int64 v120; // rax
  int v121; // r14d
  unsigned int i1; // edx
  __int64 v123; // r10
  const wchar_t *v124; // r8
  wil::details::in1diag3 *v125; // r10
  __int64 v126; // rcx
  unsigned int v127; // r8d
  __int64 v128; // rax
  int v129; // r14d
  unsigned int i2; // edx
  __int64 v131; // r10
  const wchar_t *v132; // r8
  wil::details::in1diag3 *v133; // r11
  __int64 v134; // rcx
  unsigned int v135; // r8d
  __int64 v136; // rax
  int v137; // r14d
  unsigned int i3; // edx
  __int64 v139; // r10
  const wchar_t *v140; // r8
  wil::details::in1diag3 *v141; // r10
  __int64 v142; // rcx
  unsigned int v143; // r8d
  __int64 v144; // rax
  int v145; // r14d
  unsigned int i4; // edx
  __int64 v147; // r10
  const wchar_t *v148; // r8
  wil::details::in1diag3 *v149; // r10
  __int64 v150; // rdx
  wil::details::in1diag3 *v151; // r11
  __m128i v152; // xmm1
  char v153; // al
  __int16 v154; // ax
  __int64 v155; // rcx
  unsigned int v156; // r8d
  __int64 v157; // rax
  int v158; // r14d
  unsigned int i5; // edx
  __int64 v160; // r10
  const wchar_t *v161; // r8
  __int64 v162; // rcx
  unsigned int v163; // r8d
  __int64 v164; // rax
  int v165; // r15d
  unsigned int i6; // edx
  __int64 v167; // r10
  const wchar_t *v168; // r8
  wil::details::in1diag3 *v169; // r11
  _WORD *v170; // rax
  __int64 v171; // rcx
  unsigned int v172; // r8d
  __int64 v173; // rax
  int v174; // r15d
  unsigned int i7; // edx
  __int64 v176; // r10
  const wchar_t *v177; // r8
  __int64 v178; // r8
  unsigned __int64 v179; // rdx
  char v180; // al
  unsigned __int64 v181; // r8
  __int64 v182; // rdx
  __int64 v183; // rcx
  _WORD *v184; // rax
  unsigned __int32 i10; // r9d
  __int64 v186; // rcx
  unsigned int v187; // r8d
  __int64 v188; // rax
  int v189; // r14d
  unsigned __int32 i8; // edx
  __int64 v191; // r10
  const wchar_t *v192; // r8
  __int64 v193; // r8
  unsigned __int64 v194; // rdx
  char v195; // al
  unsigned __int64 v196; // r8
  __int64 v197; // rdx
  __int64 v198; // rcx
  __int64 v199; // rcx
  unsigned int v200; // r8d
  __int64 v201; // rax
  int v202; // r14d
  unsigned __int32 i9; // edx
  __int64 v204; // r10
  const wchar_t *v205; // r8
  wil::details::in1diag3 *v206; // r11
  unsigned __int32 v207; // r8d
  __int64 v208; // rcx
  __int64 v209; // rdx
  __int64 v210; // rax
  int v211; // r15d
  __int64 v212; // r11
  const wchar_t *v213; // rdx
  wil::details::in1diag3 *v214; // r10
  unsigned __int32 v215; // r8d
  __int64 v216; // rcx
  __int64 v217; // rdx
  __int64 v218; // rax
  int v219; // r15d
  __int64 v220; // r11
  const wchar_t *v221; // rdx
  __m128i v222; // xmm6
  int v223; // r9d
  int v224; // r9d
  int v225; // r9d
  int v226; // r9d
  __int64 v227; // rdx
  unsigned __int32 v228; // r8d
  __int64 v229; // rcx
  __int64 v230; // rdx
  __int64 v231; // rax
  int v232; // r15d
  unsigned __int32 i11; // r9d
  __int64 v234; // r11
  const wchar_t *v235; // rdx
  __int64 v236; // rcx
  __int64 v237; // rdx
  __int64 v238; // rax
  int v239; // r14d
  unsigned int i12; // edx
  __int64 v241; // r10
  const wchar_t *v242; // r8
  __m128i v243; // xmm6
  int v244; // r9d
  int v245; // r9d
  __int64 result; // rax
  __int64 v247; // rcx
  unsigned int v248; // r8d
  int v249; // esi
  unsigned int i13; // edx
  __int64 v251; // r10
  const wchar_t *v252; // r8
  wil::details::in1diag3 *v253; // r10
  __m128i v254; // xmm6
  int v255; // r9d
  int v256; // r9d
  int v257; // r9d
  int v258; // r9d
  __int64 v259; // rdx
  __int64 v260; // rdx
  wil::details::in1diag3 *v261; // r11
  __int128 v262; // xmm0
  __int64 v263; // rax
  __int64 v264; // r11
  JsonBuilder *v265; // r15
  unsigned int Index; // r14d
  __int64 v267; // rcx
  wil::details::in1diag3 *v268; // r10
  int v269; // [rsp+28h] [rbp-E0h]
  int v270; // [rsp+28h] [rbp-E0h]
  __int64 v271; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v272; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v273; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v274; // [rsp+68h] [rbp-A0h]
  __int16 v275; // [rsp+6Ah] [rbp-9Eh]
  int v276; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 *v277; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v278; // [rsp+78h] [rbp-90h]
  char v279[4]; // [rsp+80h] [rbp-88h] BYREF
  char v280[4]; // [rsp+84h] [rbp-84h] BYREF
  __int64 v281; // [rsp+88h] [rbp-80h] BYREF
  char v282; // [rsp+90h] [rbp-78h]
  char v283[8]; // [rsp+B0h] [rbp-58h] BYREF
  __m128i v284; // [rsp+B8h] [rbp-50h]
  __m128i v285; // [rsp+C8h] [rbp-40h]
  __m128i v286; // [rsp+D8h] [rbp-30h]
  __m128i v287; // [rsp+E8h] [rbp-20h]
  __m128i v288; // [rsp+F8h] [rbp-10h]
  __m128i v289; // [rsp+108h] [rbp+0h]
  _QWORD v290[2]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v291; // [rsp+128h] [rbp+20h] BYREF
  int v292; // [rsp+130h] [rbp+28h]
  __int128 v293; // [rsp+138h] [rbp+30h] BYREF
  __m128i v294; // [rsp+148h] [rbp+40h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+158h] [rbp+50h] BYREF
  char v296[16]; // [rsp+170h] [rbp+68h] BYREF
  __int128 v297; // [rsp+180h] [rbp+78h] BYREF
  __int128 v298; // [rsp+190h] [rbp+88h]
  __int128 v299; // [rsp+1A0h] [rbp+98h] BYREF
  __m128i si128; // [rsp+1B0h] [rbp+A8h]
  __int128 v301; // [rsp+1C0h] [rbp+B8h] BYREF
  __m128i v302; // [rsp+1D0h] [rbp+C8h]
  __int128 v303; // [rsp+1E0h] [rbp+D8h] BYREF
  __m128i v304; // [rsp+1F0h] [rbp+E8h]
  __int128 v305; // [rsp+200h] [rbp+F8h] BYREF
  __m128i v306; // [rsp+210h] [rbp+108h]
  __int128 v307; // [rsp+220h] [rbp+118h] BYREF
  __m128i v308; // [rsp+230h] [rbp+128h]
  __int128 v309; // [rsp+240h] [rbp+138h] BYREF
  __m128i v310; // [rsp+250h] [rbp+148h]
  __int128 v311; // [rsp+260h] [rbp+158h] BYREF
  __int128 v312; // [rsp+270h] [rbp+168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D0h] [rbp+1C8h]

  v281 = a1;
  v282 = 1;
  v6 = (_OWORD *)(a1 + 20);
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_499;
  v7 = *(_QWORD *)a2;
  v8 = _mm_cvtsi128_si32(_mm_srli_si128(*a3, 8));
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v8 + 7) < 0xFEu )
    goto LABEL_499;
  v9 = v8 + ((2 * (*(_DWORD *)(v7 + 4LL * v8 + 4) & 0xFFFFFFu) + 15) >> 2);
  v10 = *(_DWORD *)(v7 + 4LL * v8 + 8);
  if ( (_DWORD)v9 == v10 )
    goto LABEL_499;
  for ( i = *(_DWORD *)(v7 + 4 * v9);
        *(_BYTE *)(v7 + 4LL * i + 7) == 0xFD || (*(_DWORD *)(v7 + 4LL * i + 4) & 0xFFFFFFLL) != 3;
        i = *(_DWORD *)(v7 + 4LL * i) )
  {
LABEL_12:
    if ( i == v10 )
      goto LABEL_499;
  }
  v12 = 3LL;
  v13 = L"sid";
  while ( v12 )
  {
    if ( *(const wchar_t *)((char *)v13 + v7 + 12 + 4LL * i - (_QWORD)L"sid") != *v13 )
      goto LABEL_12;
    --v12;
    ++v13;
  }
  if ( !i )
LABEL_499:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x514,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v269);
  v14 = *(_QWORD *)a2 + 4LL * i;
  v15 = 0LL;
  if ( *(_BYTE *)(v14 + 7) == 0xFB )
  {
    if ( *(_DWORD *)(v14 + 8) == 16 )
    {
      v311 = 0LL;
      v311 = *(_OWORD *)(v14 + 4 * ((2 * (*(_DWORD *)(v14 + 4) & 0xFFFFFFuLL) + 15) >> 2));
      v16 = &v311;
    }
    else
    {
      v312 = 0LL;
      v16 = &v312;
    }
    v15 = *v16;
    v17 = 0;
  }
  else
  {
    v17 = 1;
  }
  *v6 = v15;
  if ( v17 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v269);
  v297 = 0LL;
  v298 = 0uLL;
  std::wstring::_Construct<0,wchar_t>(&v297, 0LL, 39LL);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v297) )
    v18 = (_WORD *)v297;
  *v18 = 123;
  tlx::guid_to_string_upper<wchar_t>(v18 + 1, v6);
  *(_DWORD *)(v19 + 74) = 125;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v297) )
    v20 = v297;
  *(_QWORD *)&v298 = v21;
  *(_WORD *)(v20 + 2 * v21) = 0;
  v22 = (_QWORD *)(a1 + 40);
  if ( (__int128 *)(a1 + 40) != &v297 )
  {
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a1 + 40) )
      std::wstring::_Deallocate_for_capacity(v23, *v22, *(_QWORD *)(a1 + 64));
    *(_QWORD *)(a1 + 56) = 0LL;
    *(_QWORD *)(a1 + 64) = 7LL;
    *(_OWORD *)v22 = v297;
    *(_OWORD *)(a1 + 56) = v298;
    *(_QWORD *)&v298 = 0LL;
    *((_QWORD *)&v298 + 1) = 7LL;
    LOWORD(v297) = 0;
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v297) )
    std::wstring::_Deallocate_for_capacity(v24, v297, v25);
  *(_QWORD *)&v298 = 0LL;
  *((_QWORD *)&v298 + 1) = 7LL;
  LOWORD(v297) = 0;
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_49;
  v26 = *(_QWORD *)a2;
  v27 = _mm_cvtsi128_si32(_mm_srli_si128(*a3, 8));
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v27 + 7) < 0xFEu )
    goto LABEL_49;
  v28 = v27 + ((2 * (*(_DWORD *)(v26 + 4LL * v27 + 4) & 0xFFFFFFu) + 15) >> 2);
  v29 = *(_DWORD *)(v26 + 4LL * v27 + 8);
  if ( (_DWORD)v28 == v29 )
    goto LABEL_49;
  for ( j = *(_DWORD *)(v26 + 4 * v28);
        *(_BYTE *)(v26 + 4LL * j + 7) == 0xFD || (*(_DWORD *)(v26 + 4LL * j + 4) & 0xFFFFFFLL) != 3;
        j = *(_DWORD *)(v26 + 4LL * j) )
  {
LABEL_42:
    if ( j == v29 )
      goto LABEL_49;
  }
  v31 = 3LL;
  v32 = L"std";
  while ( v31 )
  {
    if ( *(const wchar_t *)((char *)v32 + v26 + 12 + 4LL * j - (_QWORD)L"std") != *v32 )
      goto LABEL_42;
    --v31;
    ++v32;
  }
  if ( j )
  {
    v39 = *(_QWORD *)a2 + 4LL * j;
    if ( *(_BYTE *)(v39 + 7) == 0xF5 )
    {
      v40 = (unsigned __int64)*(unsigned int *)(v39 + 8) >> 1;
      v284.m128i_i64[0] = v39 + 4 * ((2 * (*(_DWORD *)(v39 + 4) & 0xFFFFFFuLL) + 15) >> 2);
      v284.m128i_i64[1] = v40;
      v41 = 0;
      v42 = _mm_srli_si128(v284, 8).m128i_u64[0];
      v43 = v284.m128i_i64[0];
    }
    else
    {
      v43 = 0LL;
      v42 = 0LL;
      v41 = 1;
    }
    if ( v41 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v269);
    v299 = 0LL;
    si128 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(&v299, v43, v42);
    std::wstring::operator=(a1 + 72, (__int64)&v299);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v299) )
      std::wstring::_Deallocate_for_capacity(v44, v299, si128.m128i_i64[1]);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v299) = 0;
  }
  else
  {
LABEL_49:
    v33 = (_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 72);
    *(_QWORD *)(a1 + 88) = 0LL;
    *v33 = 0;
  }
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v34 = *(_QWORD *)a2;
    v35 = _mm_cvtsi128_si32(_mm_srli_si128(*a3, 8));
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v35 + 7) >= 0xFEu )
    {
      v36 = v35 + ((2 * (*(_DWORD *)(v34 + 4LL * v35 + 4) & 0xFFFFFFu) + 15) >> 2);
      v37 = *(_DWORD *)(v34 + 4LL * v35 + 8);
      if ( (_DWORD)v36 != v37 )
      {
        for ( k = *(_DWORD *)(v34 + 4 * v36);
              *(_BYTE *)(v34 + 4LL * k + 7) == 0xFD || (*(_DWORD *)(v34 + 4LL * k + 4) & 0xFFFFFF) != 0;
              k = *(_DWORD *)(v34 + 4LL * k) )
        {
          if ( k == v37 )
            goto LABEL_69;
        }
        if ( k && !(unsigned __int8)ConvertToJsonUInt_unsigned_long_(*(_QWORD *)a2 + 4LL * k, a1 + 16) )
          wil::details::in1diag3::Throw_Hr(
            v52,
            (void *)0x51C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v269);
      }
    }
  }
LABEL_69:
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_107;
  v45 = *(_QWORD *)a2;
  v46 = _mm_cvtsi128_si32(_mm_srli_si128(*a3, 8));
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v46 + 7) < 0xFEu )
    goto LABEL_107;
  v47 = v46 + ((2 * (*(_DWORD *)(v45 + 4LL * v46 + 4) & 0xFFFFFFu) + 15) >> 2);
  v48 = *(_DWORD *)(v45 + 4LL * v46 + 8);
  if ( (_DWORD)v47 == v48 )
    goto LABEL_107;
  for ( m = *(_DWORD *)(v45 + 4 * v47);
        *(_BYTE *)(v45 + 4LL * m + 7) == 0xFD || (*(_DWORD *)(v45 + 4LL * m + 4) & 0xFFFFFFLL) != 2;
        m = *(_DWORD *)(v45 + 4LL * m) )
  {
LABEL_80:
    if ( m == v48 )
      goto LABEL_107;
  }
  v50 = 2LL;
  v51 = L"sn";
  while ( v50 )
  {
    if ( *(const wchar_t *)((char *)v51 + v45 + 12 + 4LL * m - (_QWORD)L"sn") != *v51 )
      goto LABEL_80;
    --v50;
    ++v51;
  }
  if ( !m )
LABEL_107:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3D9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v269);
  v53 = *(_QWORD *)a2 + 4LL * m;
  if ( *(_BYTE *)(v53 + 7) == 0xF5 )
  {
    v54 = (unsigned __int64)*(unsigned int *)(v53 + 8) >> 1;
    v285.m128i_i64[0] = v53 + 4 * ((2 * (*(_DWORD *)(v53 + 4) & 0xFFFFFFuLL) + 15) >> 2);
    v285.m128i_i64[1] = v54;
    v55 = 0;
    v56 = _mm_srli_si128(v285, 8).m128i_u64[0];
    v57 = v285.m128i_i64[0];
  }
  else
  {
    v57 = 0LL;
    v56 = 0LL;
    v55 = 1;
  }
  if ( v55 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v269);
  v301 = 0LL;
  v302 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v301, v57, v56);
  std::wstring::operator=(a1 + 104, (__int64)&v301);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v301) )
    std::wstring::_Deallocate_for_capacity(v58, v301, v302.m128i_i64[1]);
  v302 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v301) = 0;
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_109;
  v59 = *(_QWORD *)a2;
  v60 = _mm_cvtsi128_si32(_mm_srli_si128(*a3, 8));
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v60 + 7) < 0xFEu )
    goto LABEL_109;
  v61 = v60 + ((2 * (*(_DWORD *)(v59 + 4LL * v60 + 4) & 0xFFFFFFu) + 15) >> 2);
  v62 = *(_DWORD *)(v59 + 4LL * v60 + 8);
  if ( (_DWORD)v61 == v62 )
    goto LABEL_109;
  for ( n = *(_DWORD *)(v59 + 4 * v61);
        *(_BYTE *)(v59 + 4LL * n + 7) == 0xFD || (*(_DWORD *)(v59 + 4LL * n + 4) & 0xFFFFFFLL) != 3;
        n = *(_DWORD *)(v59 + 4LL * n) )
  {
LABEL_102:
    if ( n == v62 )
      goto LABEL_109;
  }
  v64 = 3LL;
  v65 = L"scp";
  while ( v64 )
  {
    if ( *(const wchar_t *)((char *)v65 + v59 + 12 + 4LL * n - (_QWORD)L"scp") != *v65 )
      goto LABEL_102;
    --v64;
    ++v65;
  }
  if ( n )
  {
    v74 = *(_QWORD *)a2 + 4LL * n;
    if ( *(_BYTE *)(v74 + 7) == 0xF5 )
    {
      v75 = (unsigned __int64)*(unsigned int *)(v74 + 8) >> 1;
      v286.m128i_i64[0] = v74 + 4 * ((2 * (*(_DWORD *)(v74 + 4) & 0xFFFFFFuLL) + 15) >> 2);
      v286.m128i_i64[1] = v75;
      v76 = 0;
      v77 = _mm_srli_si128(v286, 8).m128i_u64[0];
      v78 = v286.m128i_i64[0];
    }
    else
    {
      v78 = 0LL;
      v77 = 0LL;
      v76 = 1;
    }
    if ( v76 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v269);
    v303 = 0LL;
    v304 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(&v303, v78, v77);
    std::wstring::operator=(a1 + 160, (__int64)&v303);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v303) )
      std::wstring::_Deallocate_for_capacity(v79, v303, v304.m128i_i64[1]);
    v304 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v303) = 0;
  }
  else
  {
LABEL_109:
    v66 = (_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 160);
    *(_QWORD *)(a1 + 176) = 0LL;
    *v66 = 0;
  }
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_133;
  v67 = *(_QWORD *)a2;
  v68 = _mm_cvtsi128_si32(_mm_srli_si128(*a3, 8));
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v68 + 7) < 0xFEu )
    goto LABEL_133;
  v69 = v68 + ((2 * (*(_DWORD *)(v67 + 4LL * v68 + 4) & 0xFFFFFFu) + 15) >> 2);
  v70 = *(_DWORD *)(v67 + 4LL * v68 + 8);
  if ( (_DWORD)v69 == v70 )
    goto LABEL_133;
  for ( ii = *(_DWORD *)(v67 + 4 * v69);
        *(_BYTE *)(v67 + 4LL * ii + 7) == 0xFD || (*(_DWORD *)(v67 + 4LL * ii + 4) & 0xFFFFFFLL) != 2;
        ii = *(_DWORD *)(v67 + 4LL * ii) )
  {
LABEL_121:
    if ( ii == v70 )
      goto LABEL_133;
  }
  v72 = 2LL;
  v73 = L"sf";
  while ( v72 )
  {
    if ( *(const wchar_t *)((char *)v73 + v67 + 12 + 4LL * ii - (_QWORD)L"sf") != *v73 )
      goto LABEL_121;
    --v72;
    ++v73;
  }
  if ( ii )
  {
    v88 = *(_QWORD *)a2 + 4LL * ii;
    if ( *(_BYTE *)(v88 + 7) == 0xF5 )
    {
      v89 = (unsigned __int64)*(unsigned int *)(v88 + 8) >> 1;
      v287.m128i_i64[0] = v88 + 4 * ((2 * (*(_DWORD *)(v88 + 4) & 0xFFFFFFuLL) + 15) >> 2);
      v287.m128i_i64[1] = v89;
      v90 = 0;
      v91 = _mm_srli_si128(v287, 8).m128i_u64[0];
      v92 = v287.m128i_i64[0];
    }
    else
    {
      v92 = 0LL;
      v91 = 0LL;
      v90 = 1;
    }
    if ( v90 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v269);
    v305 = 0LL;
    v306 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(&v305, v92, v91);
    std::wstring::operator=(a1 + 192, (__int64)&v305);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v305) )
      std::wstring::_Deallocate_for_capacity(v93, v305, v306.m128i_i64[1]);
    v306 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v305) = 0;
  }
  else
  {
LABEL_133:
    v80 = (_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 192);
    *(_QWORD *)(a1 + 208) = 0LL;
    *v80 = 0;
  }
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v81 = *(_QWORD *)a2;
    v82 = _mm_cvtsi128_si32(_mm_srli_si128(*a3, 8));
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v82 + 7) >= 0xFEu )
    {
      v83 = v82 + ((2 * (*(_DWORD *)(v81 + 4LL * v82 + 4) & 0xFFFFFFu) + 15) >> 2);
      v84 = *(_DWORD *)(v81 + 4LL * v82 + 8);
      if ( (_DWORD)v83 != v84 )
      {
        for ( jj = *(_DWORD *)(v81 + 4 * v83);
              *(_BYTE *)(v81 + 4LL * jj + 7) == 0xFD || (*(_DWORD *)(v81 + 4LL * jj + 4) & 0xFFFFFFLL) != 4;
              jj = *(_DWORD *)(v81 + 4LL * jj) )
        {
LABEL_145:
          if ( jj == v84 )
            goto LABEL_157;
        }
        v86 = 4LL;
        v87 = L"mdms";
        while ( v86 )
        {
          if ( *(const wchar_t *)((char *)v87 + v81 + 12 + 4LL * jj - (_QWORD)L"mdms") != *v87 )
            goto LABEL_145;
          --v86;
          ++v87;
        }
        if ( jj && !(unsigned __int8)ConvertToJsonUInt_unsigned_long_(*(_QWORD *)a2 + 4LL * jj, a1 + 464) )
          wil::details::in1diag3::Throw_Hr(
            v101,
            (void *)0x51C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v269);
      }
    }
  }
LABEL_157:
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v94 = *(_QWORD *)a2;
    v95 = _mm_cvtsi128_si32(_mm_srli_si128(*a3, 8));
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v95 + 7) >= 0xFEu )
    {
      v96 = v95 + ((2 * (*(_DWORD *)(v94 + 4LL * v95 + 4) & 0xFFFFFFu) + 15) >> 2);
      v97 = *(_DWORD *)(v94 + 4LL * v95 + 8);
      if ( (_DWORD)v96 != v97 )
      {
        for ( kk = *(_DWORD *)(v94 + 4 * v96);
              *(_BYTE *)(v94 + 4LL * kk + 7) == 0xFD || (*(_DWORD *)(v94 + 4LL * kk + 4) & 0xFFFFFFLL) != 4;
              kk = *(_DWORD *)(v94 + 4LL * kk) )
        {
LABEL_168:
          if ( kk == v97 )
            goto LABEL_174;
        }
        v99 = 4LL;
        v100 = L"mcor";
        while ( v99 )
        {
          if ( *(const wchar_t *)((char *)v100 + v94 + 12 + 4LL * kk - (_QWORD)L"mcor") != *v100 )
            goto LABEL_168;
          --v99;
          ++v100;
        }
        if ( kk && !(unsigned __int8)ConvertToJsonInt_long_(*(_QWORD *)a2 + 4LL * kk, a1 + 468) )
          wil::details::in1diag3::Throw_Hr(
            v109,
            (void *)0x51C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v269);
      }
    }
  }
LABEL_174:
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v102 = *(_QWORD *)a2;
    v103 = _mm_cvtsi128_si32(_mm_srli_si128(*a3, 8));
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v103 + 7) >= 0xFEu )
    {
      v104 = v103 + ((2 * (*(_DWORD *)(v102 + 4LL * v103 + 4) & 0xFFFFFFu) + 15) >> 2);
      v105 = *(_DWORD *)(v102 + 4LL * v103 + 8);
      if ( (_DWORD)v104 != v105 )
      {
        for ( mm = *(_DWORD *)(v102 + 4 * v104);
              *(_BYTE *)(v102 + 4LL * mm + 7) == 0xFD || (*(_DWORD *)(v102 + 4LL * mm + 4) & 0xFFFFFFLL) != 4;
              mm = *(_DWORD *)(v102 + 4LL * mm) )
        {
LABEL_185:
          if ( mm == v105 )
            goto LABEL_191;
        }
        v107 = 4LL;
        v108 = L"mcar";
        while ( v107 )
        {
          if ( *(const wchar_t *)((char *)v108 + v102 + 12 + 4LL * mm - (_QWORD)L"mcar") != *v108 )
            goto LABEL_185;
          --v107;
          ++v108;
        }
        if ( mm && !(unsigned __int8)ConvertToJsonInt_long_(*(_QWORD *)a2 + 4LL * mm, a1 + 472) )
          wil::details::in1diag3::Throw_Hr(
            v117,
            (void *)0x51C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v269);
      }
    }
  }
LABEL_191:
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v110 = *(_QWORD *)a2;
    v111 = _mm_cvtsi128_si32(_mm_srli_si128(*a3, 8));
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v111 + 7) >= 0xFEu )
    {
      v112 = v111 + ((2 * (*(_DWORD *)(v110 + 4LL * v111 + 4) & 0xFFFFFFu) + 15) >> 2);
      v113 = *(_DWORD *)(v110 + 4LL * v111 + 8);
      if ( (_DWORD)v112 != v113 )
      {
        for ( nn = *(_DWORD *)(v110 + 4 * v112);
              *(_BYTE *)(v110 + 4LL * nn + 7) == 0xFD || (*(_DWORD *)(v110 + 4LL * nn + 4) & 0xFFFFFFLL) != 3;
              nn = *(_DWORD *)(v110 + 4LL * nn) )
        {
LABEL_202:
          if ( nn == v113 )
            goto LABEL_208;
        }
        v115 = 3LL;
        v116 = L"mfr";
        while ( v115 )
        {
          if ( *(const wchar_t *)((char *)v116 + v110 + 12 + 4LL * nn - (_QWORD)L"mfr") != *v116 )
            goto LABEL_202;
          --v115;
          ++v116;
        }
        if ( nn && !(unsigned __int8)ConvertToJsonInt_long_(*(_QWORD *)a2 + 4LL * nn, a1 + 476) )
          wil::details::in1diag3::Throw_Hr(
            v125,
            (void *)0x51C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v269);
      }
    }
  }
LABEL_208:
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v118 = *(_QWORD *)a2;
    v119 = _mm_cvtsi128_si32(_mm_srli_si128(*a3, 8));
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v119 + 7) >= 0xFEu )
    {
      v120 = v119 + ((2 * (*(_DWORD *)(v118 + 4LL * v119 + 4) & 0xFFFFFFu) + 15) >> 2);
      v121 = *(_DWORD *)(v118 + 4LL * v119 + 8);
      if ( (_DWORD)v120 != v121 )
      {
        for ( i1 = *(_DWORD *)(v118 + 4 * v120);
              *(_BYTE *)(v118 + 4LL * i1 + 7) == 0xFD || (*(_DWORD *)(v118 + 4LL * i1 + 4) & 0xFFFFFFLL) != 3;
              i1 = *(_DWORD *)(v118 + 4LL * i1) )
        {
LABEL_219:
          if ( i1 == v121 )
            goto LABEL_225;
        }
        v123 = 3LL;
        v124 = L"ren";
        while ( v123 )
        {
          if ( *(const wchar_t *)((char *)v124 + v118 + 12 + 4LL * i1 - (_QWORD)L"ren") != *v124 )
            goto LABEL_219;
          --v123;
          ++v124;
        }
        if ( i1 && !(unsigned __int8)ConvertToJsonUInt_unsigned_long_(*(_QWORD *)a2 + 4LL * i1, a1 + 480) )
          wil::details::in1diag3::Throw_Hr(
            v133,
            (void *)0x51C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v269);
      }
    }
  }
LABEL_225:
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v126 = *(_QWORD *)a2;
    v127 = _mm_cvtsi128_si32(_mm_srli_si128(*a3, 8));
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v127 + 7) >= 0xFEu )
    {
      v128 = v127 + ((2 * (*(_DWORD *)(v126 + 4LL * v127 + 4) & 0xFFFFFFu) + 15) >> 2);
      v129 = *(_DWORD *)(v126 + 4LL * v127 + 8);
      if ( (_DWORD)v128 != v129 )
      {
        for ( i2 = *(_DWORD *)(v126 + 4 * v128);
              *(_BYTE *)(v126 + 4LL * i2 + 7) == 0xFD || (*(_DWORD *)(v126 + 4LL * i2 + 4) & 0xFFFFFFLL) != 3;
              i2 = *(_DWORD *)(v126 + 4LL * i2) )
        {
LABEL_236:
          if ( i2 == v129 )
            goto LABEL_242;
        }
        v131 = 3LL;
        v132 = L"ssr";
        while ( v131 )
        {
          if ( *(const wchar_t *)((char *)v132 + v126 + 12 + 4LL * i2 - (_QWORD)L"ssr") != *v132 )
            goto LABEL_236;
          --v131;
          ++v132;
        }
        if ( i2 && !(unsigned __int8)JsonImplementType<bool>::ConvertTo(*(_QWORD *)a2 + 4LL * i2, a1 + 484) )
          wil::details::in1diag3::Throw_Hr(
            v141,
            (void *)0x51C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v269);
      }
    }
  }
LABEL_242:
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v134 = *(_QWORD *)a2;
    v135 = _mm_cvtsi128_si32(_mm_srli_si128(*a3, 8));
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v135 + 7) >= 0xFEu )
    {
      v136 = v135 + ((2 * (*(_DWORD *)(v134 + 4LL * v135 + 4) & 0xFFFFFFu) + 15) >> 2);
      v137 = *(_DWORD *)(v134 + 4LL * v135 + 8);
      if ( (_DWORD)v136 != v137 )
      {
        for ( i3 = *(_DWORD *)(v134 + 4 * v136);
              *(_BYTE *)(v134 + 4LL * i3 + 7) == 0xFD || (*(_DWORD *)(v134 + 4LL * i3 + 4) & 0xFFFFFFLL) != 3;
              i3 = *(_DWORD *)(v134 + 4LL * i3) )
        {
LABEL_253:
          if ( i3 == v137 )
            goto LABEL_259;
        }
        v139 = 3LL;
        v140 = L"dme";
        while ( v139 )
        {
          if ( *(const wchar_t *)((char *)v140 + v134 + 12 + 4LL * i3 - (_QWORD)L"dme") != *v140 )
            goto LABEL_253;
          --v139;
          ++v140;
        }
        if ( i3 && !(unsigned __int8)JsonImplementType<bool>::ConvertTo(*(_QWORD *)a2 + 4LL * i3, a1 + 485) )
          wil::details::in1diag3::Throw_Hr(
            v149,
            (void *)0x51C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v269);
      }
    }
  }
LABEL_259:
  LOBYTE(v271) = 0;
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v142 = *(_QWORD *)a2;
    v143 = _mm_cvtsi128_si32(_mm_srli_si128(*a3, 8));
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v143 + 7) >= 0xFEu )
    {
      v144 = v143 + ((2 * (*(_DWORD *)(v142 + 4LL * v143 + 4) & 0xFFFFFFu) + 15) >> 2);
      v145 = *(_DWORD *)(v142 + 4LL * v143 + 8);
      if ( (_DWORD)v144 != v145 )
      {
        for ( i4 = *(_DWORD *)(v142 + 4 * v144);
              *(_BYTE *)(v142 + 4LL * i4 + 7) == 0xFD || (*(_DWORD *)(v142 + 4LL * i4 + 4) & 0xFFFFFFLL) != 2;
              i4 = *(_DWORD *)(v142 + 4LL * i4) )
        {
LABEL_270:
          if ( i4 == v145 )
            goto LABEL_281;
        }
        v147 = 2LL;
        v148 = L"mb";
        while ( v147 )
        {
          if ( *(const wchar_t *)((char *)v148 + v142 + 12 + 4LL * i4 - (_QWORD)L"mb") != *v148 )
            goto LABEL_270;
          --v147;
          ++v148;
        }
        if ( i4 )
        {
          if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(*(_QWORD *)a2 + 4LL * i4, &v271) )
            wil::details::in1diag3::Throw_Hr(
              v151,
              (void *)0x51C,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v269);
          LOBYTE(v150) = v271;
          v152 = *(__m128i *)Microsoft::Diagnostics::MatchBehavior::_from_value_loop(v296, v150, 0LL);
          if ( (unsigned __int8)_mm_cvtsi128_si32(v152) )
          {
            v153 = byte_1803AAE0C[_mm_srli_si128(v152, 8).m128i_u64[0]];
            LOBYTE(v274) = 1;
            HIBYTE(v274) = v153;
            v154 = v274;
          }
          else
          {
            v275 = 0;
            v154 = 0;
          }
          if ( !(_BYTE)v154 )
          {
            std::runtime_error::runtime_error(
              (std::runtime_error *)pExceptionObject,
              "MatchBehavior::_from_integral: invalid argument");
            throw (std::runtime_error *)pExceptionObject;
          }
          *(_BYTE *)(a1 + 486) = HIBYTE(v154);
        }
      }
    }
  }
LABEL_281:
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v155 = *(_QWORD *)a2;
    v156 = _mm_cvtsi128_si32(_mm_srli_si128(*a3, 8));
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v156 + 7) >= 0xFEu )
    {
      v157 = v156 + ((2 * (*(_DWORD *)(v155 + 4LL * v156 + 4) & 0xFFFFFFu) + 15) >> 2);
      v158 = *(_DWORD *)(v155 + 4LL * v156 + 8);
      if ( (_DWORD)v157 != v158 )
      {
        for ( i5 = *(_DWORD *)(v155 + 4 * v157);
              *(_BYTE *)(v155 + 4LL * i5 + 7) == 0xFD || (*(_DWORD *)(v155 + 4LL * i5 + 4) & 0xFFFFFFLL) != 2;
              i5 = *(_DWORD *)(v155 + 4LL * i5) )
        {
LABEL_292:
          if ( i5 == v158 )
            goto LABEL_297;
        }
        v160 = 2LL;
        v161 = L"mi";
        while ( v160 )
        {
          if ( *(const wchar_t *)((char *)v161 + v155 + 12 + 4LL * i5 - (_QWORD)L"mi") != *v161 )
            goto LABEL_292;
          --v160;
          ++v161;
        }
        if ( i5 && !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(*(_QWORD *)a2 + 4LL * i5, a1 + 487) )
          wil::details::in1diag3::Throw_Hr(
            v169,
            (void *)0x51C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v269);
      }
    }
  }
LABEL_297:
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_314;
  v162 = *(_QWORD *)a2;
  v163 = _mm_cvtsi128_si32(_mm_srli_si128(*a3, 8));
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v163 + 7) < 0xFEu )
    goto LABEL_314;
  v164 = v163 + ((2 * (*(_DWORD *)(v162 + 4LL * v163 + 4) & 0xFFFFFFu) + 15) >> 2);
  v165 = *(_DWORD *)(v162 + 4LL * v163 + 8);
  if ( (_DWORD)v164 == v165 )
    goto LABEL_314;
  for ( i6 = *(_DWORD *)(v162 + 4 * v164);
        *(_BYTE *)(v162 + 4LL * i6 + 7) == 0xFD || (*(_DWORD *)(v162 + 4LL * i6 + 4) & 0xFFFFFFLL) != 3;
        i6 = *(_DWORD *)(v162 + 4LL * i6) )
  {
LABEL_308:
    if ( i6 == v165 )
      goto LABEL_314;
  }
  v167 = 3LL;
  v168 = L"pts";
  while ( v167 )
  {
    if ( *(const wchar_t *)((char *)v168 + v162 + 12 + 4LL * i6 - (_QWORD)L"pts") != *v168 )
      goto LABEL_308;
    --v167;
    ++v168;
  }
  if ( i6 )
  {
    v178 = *(_QWORD *)a2 + 4LL * i6;
    if ( *(_BYTE *)(v178 + 7) == 0xF5 )
    {
      v179 = (unsigned __int64)*(unsigned int *)(v178 + 8) >> 1;
      v288.m128i_i64[0] = v178 + 4 * ((2 * (*(_DWORD *)(v178 + 4) & 0xFFFFFFuLL) + 15) >> 2);
      v288.m128i_i64[1] = v179;
      v180 = 0;
      v181 = _mm_srli_si128(v288, 8).m128i_u64[0];
      v182 = v288.m128i_i64[0];
    }
    else
    {
      v182 = 0LL;
      v181 = 0LL;
      v180 = 1;
    }
    if ( v180 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v269);
    v307 = 0LL;
    v308 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(&v307, v182, v181);
    std::wstring::operator=(a1 + 224, (__int64)&v307);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v307) )
      std::wstring::_Deallocate_for_capacity(v183, v307, v308.m128i_i64[1]);
    v308 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v307) = 0;
  }
  else
  {
LABEL_314:
    v170 = (_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 224);
    *(_QWORD *)(a1 + 240) = 0LL;
    *v170 = 0;
  }
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_338;
  v171 = *(_QWORD *)a2;
  v172 = _mm_cvtsi128_si32(_mm_srli_si128(*a3, 8));
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v172 + 7) < 0xFEu )
    goto LABEL_338;
  v173 = v172 + ((2 * (*(_DWORD *)(v171 + 4LL * v172 + 4) & 0xFFFFFFu) + 15) >> 2);
  v174 = *(_DWORD *)(v171 + 4LL * v172 + 8);
  if ( (_DWORD)v173 == v174 )
    goto LABEL_338;
  for ( i7 = *(_DWORD *)(v171 + 4 * v173);
        *(_BYTE *)(v171 + 4LL * i7 + 7) == 0xFD || (*(_DWORD *)(v171 + 4LL * i7 + 4) & 0xFFFFFFLL) != 3;
        i7 = *(_DWORD *)(v171 + 4LL * i7) )
  {
LABEL_326:
    if ( i7 == v174 )
      goto LABEL_338;
  }
  v176 = 3LL;
  v177 = L"ptd";
  while ( v176 )
  {
    if ( *(const wchar_t *)((char *)v177 + v171 + 12 + 4LL * i7 - (_QWORD)L"ptd") != *v177 )
      goto LABEL_326;
    --v176;
    ++v177;
  }
  if ( i7 )
  {
    v193 = *(_QWORD *)a2 + 4LL * i7;
    if ( *(_BYTE *)(v193 + 7) == 0xF5 )
    {
      v194 = (unsigned __int64)*(unsigned int *)(v193 + 8) >> 1;
      v289.m128i_i64[0] = v193 + 4 * ((2 * (*(_DWORD *)(v193 + 4) & 0xFFFFFFuLL) + 15) >> 2);
      v289.m128i_i64[1] = v194;
      v195 = 0;
      v196 = _mm_srli_si128(v289, 8).m128i_u64[0];
      v197 = v289.m128i_i64[0];
    }
    else
    {
      v197 = 0LL;
      v196 = 0LL;
      v195 = 1;
    }
    if ( v195 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v269);
    v309 = 0LL;
    v310 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(&v309, v197, v196);
    std::wstring::operator=(a1 + 256, (__int64)&v309);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v309) )
      std::wstring::_Deallocate_for_capacity(v198, v309, v310.m128i_i64[1]);
    v310 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v309) = 0;
  }
  else
  {
LABEL_338:
    v184 = (_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 256);
    *(_QWORD *)(a1 + 272) = 0LL;
    *v184 = 0;
  }
  LOWORD(v271) = 0;
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v186 = *(_QWORD *)a2;
    v187 = _mm_cvtsi128_si32(_mm_srli_si128(*a3, 8));
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v187 + 7) >= 0xFEu )
    {
      v188 = v187 + ((2 * (*(_DWORD *)(v186 + 4LL * v187 + 4) & 0xFFFFFFu) + 15) >> 2);
      v189 = *(_DWORD *)(v186 + 4LL * v187 + 8);
      if ( (_DWORD)v188 != v189 )
      {
        for ( i8 = *(_DWORD *)(v186 + 4 * v188); ; i8 = *(_DWORD *)(v186 + 4LL * i8) )
        {
          i10 = i8;
          if ( *(_BYTE *)(v186 + 4LL * i8 + 7) != 0xFD && (*(_DWORD *)(v186 + 4LL * i8 + 4) & 0xFFFFFFLL) == 2 )
            break;
LABEL_350:
          if ( i8 == v189 )
            goto LABEL_362;
        }
        v191 = 2LL;
        v192 = L"ci";
        while ( v191 )
        {
          if ( *(const wchar_t *)((char *)v192 + v186 + 12 + 4LL * i8 - (_QWORD)L"ci") != *v192 )
            goto LABEL_350;
          --v191;
          ++v192;
        }
        if ( i8 )
        {
          if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_short_(*(_QWORD *)a2 + 4LL * i8, &v271) )
            wil::details::in1diag3::Throw_Hr(
              v206,
              (void *)0x51C,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v269);
          *(_WORD *)(a1 + 364) = *(_WORD *)Microsoft::Diagnostics::CategoryIdType::_from_integral(
                                             v279,
                                             (unsigned __int16)v271);
        }
      }
    }
  }
LABEL_362:
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v199 = *(_QWORD *)a2;
    v200 = _mm_cvtsi128_si32(_mm_srli_si128(*a3, 8));
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v200 + 7) >= 0xFEu )
    {
      v201 = v200 + ((2 * (*(_DWORD *)(v199 + 4LL * v200 + 4) & 0xFFFFFFu) + 15) >> 2);
      v202 = *(_DWORD *)(v199 + 4LL * v200 + 8);
      if ( (_DWORD)v201 != v202 )
      {
        for ( i9 = *(_DWORD *)(v199 + 4 * v201); ; i9 = *(_DWORD *)(v199 + 4LL * i9) )
        {
          i10 = i9;
          if ( *(_BYTE *)(v199 + 4LL * i9 + 7) != 0xFD && (*(_DWORD *)(v199 + 4LL * i9 + 4) & 0xFFFFFFLL) == 2 )
            break;
LABEL_373:
          if ( i9 == v202 )
            goto LABEL_380;
        }
        v204 = 2LL;
        v205 = L"fi";
        while ( v204 )
        {
          if ( *(const wchar_t *)((char *)v205 + v199 + 12 + 4LL * i9 - (_QWORD)L"fi") != *v205 )
            goto LABEL_373;
          --v204;
          ++v205;
        }
        if ( i9 && !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)a2 + 4LL * i9, a1 + 288) )
          wil::details::in1diag3::Throw_Hr(
            v214,
            (void *)0x51C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v269);
      }
    }
  }
LABEL_380:
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  v207 = 0;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v208 = *(_QWORD *)a2;
    v209 = a3->m128i_u32[2];
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v209 + 7) >= 0xFEu )
    {
      v210 = a3->m128i_i32[2] + ((2 * (*(_DWORD *)(v208 + 4 * v209 + 4) & 0xFFFFFFu) + 15) >> 2);
      v211 = *(_DWORD *)(v208 + 4 * v209 + 8);
      if ( (_DWORD)v210 != v211 )
      {
        for ( i10 = *(_DWORD *)(v208 + 4 * v210);
              *(_BYTE *)(v208 + 4LL * i10 + 7) == 0xFD || (*(_DWORD *)(v208 + 4LL * i10 + 4) & 0xFFFFFF) != 3LL;
              i10 = *(_DWORD *)(v208 + 4LL * i10) )
        {
LABEL_391:
          if ( i10 == v211 )
            goto LABEL_397;
        }
        v212 = 3LL;
        v213 = L"cep";
        while ( v212 )
        {
          if ( *(const wchar_t *)((char *)v213 + v208 + 12 + 4LL * i10 - (_QWORD)L"cep") != *v213 )
            goto LABEL_391;
          --v212;
          ++v213;
        }
        v207 = i10;
      }
    }
  }
LABEL_397:
  v272.m128i_i64[0] = a2;
  v272.m128i_i32[2] = v207;
  if ( v207 )
  {
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v207 + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xAF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52502LL,
        v269);
    v273 = *(_OWORD *)&off_180380E90;
    v222 = v272;
    LOBYTE(i10) = 1;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
      a2,
      (unsigned int)&v272,
      (unsigned int)&v273,
      i10,
      a1 + 368);
    v273 = *(_OWORD *)&off_180380EA0;
    v272 = v222;
    LOBYTE(v223) = 1;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<long>(
      a2,
      (unsigned int)&v272,
      (unsigned int)&v273,
      v223,
      a1 + 400);
    v273 = *(_OWORD *)&off_180380E80;
    v272 = v222;
    LOBYTE(v224) = 1;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
      a2,
      (unsigned int)&v272,
      (unsigned int)&v273,
      v224,
      a1 + 404);
    v273 = *(_OWORD *)&off_180380EB0;
    v272 = v222;
    LOBYTE(v225) = 1;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
      a2,
      (unsigned int)&v272,
      (unsigned int)&v273,
      v225,
      a1 + 408);
    v273 = *(_OWORD *)&off_180380E60;
    v272 = v222;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
      (__int64 *)a2,
      (__int64)&v272,
      &v273,
      1,
      (bool *)(a1 + 412));
    LOBYTE(v271) = 0;
    v273 = *(_OWORD *)&off_180380E70;
    v272 = v222;
    LOBYTE(v226) = 1;
    if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
                            a2,
                            (unsigned int)&v272,
                            (unsigned int)&v273,
                            v226,
                            (__int64)&v271) )
    {
      LOBYTE(v227) = v271;
      *(_BYTE *)(a1 + 413) = *(_BYTE *)Microsoft::Diagnostics::EscalationReportingOption::_from_integral(&v276, v227);
    }
  }
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  v215 = 0;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v216 = *(_QWORD *)a2;
    v217 = a3->m128i_u32[2];
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v217 + 7) >= 0xFEu )
    {
      v218 = a3->m128i_i32[2] + ((2 * (*(_DWORD *)(v216 + 4 * v217 + 4) & 0xFFFFFFu) + 15) >> 2);
      v219 = *(_DWORD *)(v216 + 4 * v217 + 8);
      if ( (_DWORD)v218 != v219 )
      {
        for ( i10 = *(_DWORD *)(v216 + 4 * v218);
              *(_BYTE *)(v216 + 4LL * i10 + 7) == 0xFD || (*(_DWORD *)(v216 + 4LL * i10 + 4) & 0xFFFFFF) != 3LL;
              i10 = *(_DWORD *)(v216 + 4LL * i10) )
        {
LABEL_409:
          if ( i10 == v219 )
            goto LABEL_417;
        }
        v220 = 3LL;
        v221 = L"fep";
        while ( v220 )
        {
          if ( *(const wchar_t *)((char *)v221 + v216 + 12 + 4LL * i10 - (_QWORD)L"fep") != *v221 )
            goto LABEL_409;
          --v220;
          ++v221;
        }
        v215 = i10;
      }
    }
  }
LABEL_417:
  v272.m128i_i64[0] = a2;
  v272.m128i_i32[2] = v215;
  if ( v215 )
  {
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v215 + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xC4,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52502LL,
        v269);
    v273 = *(_OWORD *)&off_180380E90;
    v254 = v272;
    LOBYTE(i10) = 1;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
      a2,
      (unsigned int)&v272,
      (unsigned int)&v273,
      i10,
      a1 + 416);
    v273 = *(_OWORD *)&off_180380EA0;
    v272 = v254;
    LOBYTE(v255) = 1;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<long>(
      a2,
      (unsigned int)&v272,
      (unsigned int)&v273,
      v255,
      a1 + 448);
    v273 = *(_OWORD *)&off_180380E80;
    v272 = v254;
    LOBYTE(v256) = 1;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
      a2,
      (unsigned int)&v272,
      (unsigned int)&v273,
      v256,
      a1 + 452);
    v273 = *(_OWORD *)&off_180380EB0;
    v272 = v254;
    LOBYTE(v257) = 1;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
      a2,
      (unsigned int)&v272,
      (unsigned int)&v273,
      v257,
      a1 + 456);
    v273 = *(_OWORD *)&off_180380E60;
    v272 = v254;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
      (__int64 *)a2,
      (__int64)&v272,
      &v273,
      1,
      (bool *)(a1 + 460));
    LOBYTE(v271) = 0;
    v273 = *(_OWORD *)&off_180380E70;
    v272 = v254;
    LOBYTE(v258) = 1;
    if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
                            a2,
                            (unsigned int)&v272,
                            (unsigned int)&v273,
                            v258,
                            (__int64)&v271) )
    {
      LOBYTE(v259) = v271;
      *(_BYTE *)(a1 + 461) = *(_BYTE *)Microsoft::Diagnostics::EscalationReportingOption::_from_integral(
                                         (char *)&v276 + 1,
                                         v259);
    }
  }
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  v228 = 0;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v229 = *(_QWORD *)a2;
    v230 = a3->m128i_u32[2];
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v230 + 7) >= 0xFEu )
    {
      v231 = a3->m128i_i32[2] + ((2 * (*(_DWORD *)(v229 + 4 * v230 + 4) & 0xFFFFFFu) + 15) >> 2);
      v232 = *(_DWORD *)(v229 + 4 * v230 + 8);
      if ( (_DWORD)v231 != v232 )
      {
        for ( i11 = *(_DWORD *)(v229 + 4 * v231);
              *(_BYTE *)(v229 + 4LL * i11 + 7) == 0xFD || (*(_DWORD *)(v229 + 4LL * i11 + 4) & 0xFFFFFF) != 2LL;
              i11 = *(_DWORD *)(v229 + 4LL * i11) )
        {
LABEL_429:
          if ( i11 == v232 )
            goto LABEL_433;
        }
        v234 = 2LL;
        v235 = L"ai";
        while ( v234 )
        {
          if ( *(const wchar_t *)((char *)v235 + v229 + 12 + 4LL * i11 - (_QWORD)L"ai") != *v235 )
            goto LABEL_429;
          --v234;
          ++v235;
        }
        v228 = i11;
      }
    }
  }
LABEL_433:
  v272.m128i_i64[0] = a2;
  v272.m128i_i32[2] = v228;
  if ( v228 )
  {
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v228 + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xD8,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52502LL,
        v269);
    v273 = *(_OWORD *)&off_180380EF0;
    v243 = v272;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKey(
      a2,
      (unsigned int)&v272,
      a1 + 488,
      (unsigned int)&v273,
      0);
    LOBYTE(v271) = 0;
    v273 = *(_OWORD *)&off_180380EE0;
    v272 = v243;
    if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
           (__int64 *)a2,
           (__int64)&v272,
           &v273,
           1,
           (bool *)&v271) )
    {
      *(_BYTE *)(a1 + 504) = v271;
    }
    LOBYTE(v271) = 0;
    v273 = *(_OWORD *)&off_180380ED0;
    v272 = v243;
    if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
           (__int64 *)a2,
           (__int64)&v272,
           &v273,
           1,
           (bool *)&v271) )
    {
      *(_BYTE *)(a1 + 505) = v271;
    }
    LOBYTE(v271) = 0;
    v273 = *(_OWORD *)&off_180380F00;
    v272 = v243;
    LOBYTE(v244) = 1;
    if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
                            a2,
                            (unsigned int)&v272,
                            (unsigned int)&v273,
                            v244,
                            (__int64)&v271) )
      *(_WORD *)(a1 + 508) = *(_WORD *)Microsoft::Diagnostics::AotProbabilityLevel::_from_integral(
                                         v280,
                                         (unsigned __int8)v271);
    LODWORD(v271) = 0;
    v273 = *(_OWORD *)&off_180380EC0;
    v272 = v243;
    LOBYTE(v245) = 1;
    if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
                            a2,
                            (unsigned int)&v272,
                            (unsigned int)&v273,
                            v245,
                            (__int64)&v271) )
      *(_DWORD *)(a1 + 512) = v271;
  }
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v236 = *(_QWORD *)a2;
    v237 = a3->m128i_u32[2];
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v237 + 7) >= 0xFEu )
    {
      v238 = a3->m128i_i32[2] + ((2 * (*(_DWORD *)(v236 + 4 * v237 + 4) & 0xFFFFFFu) + 15) >> 2);
      v239 = *(_DWORD *)(v236 + 4 * v237 + 8);
      if ( (_DWORD)v238 != v239 )
      {
        for ( i12 = *(_DWORD *)(v236 + 4 * v238);
              *(_BYTE *)(v236 + 4LL * i12 + 7) == 0xFD || (*(_DWORD *)(v236 + 4LL * i12 + 4) & 0xFFFFFF) != 3LL;
              i12 = *(_DWORD *)(v236 + 4LL * i12) )
        {
LABEL_445:
          if ( i12 == v239 )
            goto LABEL_459;
        }
        v241 = 3LL;
        v242 = L"sdt";
        while ( v241 )
        {
          if ( *(const wchar_t *)((char *)v242 + v236 + 12 + 4LL * i12 - (_QWORD)L"sdt") != *v242 )
            goto LABEL_445;
          --v241;
          ++v242;
        }
        if ( i12 )
        {
          LOBYTE(v271) = 0;
          if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(*(_QWORD *)a2 + 4LL * i12, &v271) )
            wil::details::in1diag3::Throw_Hr(
              v261,
              (void *)0xFC,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
              (const char *)0x87C52502LL,
              v269);
          LOBYTE(v260) = v271;
          *(_BYTE *)(a1 + 520) = *(_BYTE *)Microsoft::Diagnostics::SelfDiagnosisType::_from_integral(
                                             (char *)&v276 + 2,
                                             v260);
          v290[0] = L"sde";
          v290[1] = 3LL;
          JsonBuilder::find<>(a2, &v277, a3, v290);
          v291 = a2;
          v292 = 0;
          if ( (unsigned __int8)JsonConstIterator::operator==(&v277, &v291) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x100,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
              (const char *)0x87C52501LL,
              v269);
          if ( *(_BYTE *)(*v277 + 4LL * v278 + 7) != 0xFE )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x101,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
              (const char *)0x87C52502LL,
              v269);
          JsonBuilder::cend(v277, &v293, &v277);
          v262 = v293;
          JsonBuilder::cbegin(v277, (__int64)&v294, (__int64)&v277);
          v273 = v262;
          v272 = v294;
          v263 = std::distance<JsonConstIterator>(&v272, &v273);
          std::vector<long>::reserve(a1 + 528, v264 + v263);
          JsonBuilder::cbegin(v277, (__int64)&v272, (__int64)&v277);
          JsonBuilder::cend(v277, &v273, &v277);
          if ( (unsigned __int8)JsonConstIterator::operator!=(&v272, &v273) )
          {
            v265 = (JsonBuilder *)v272.m128i_i64[0];
            Index = v272.m128i_u32[2];
            do
            {
              v267 = *(_QWORD *)v265 + 4LL * Index;
              LODWORD(v271) = 0;
              if ( !(unsigned __int8)ConvertToJsonInt_long_(v267, &v271) )
                wil::details::in1diag3::Throw_Hr(
                  v268,
                  (void *)0x109,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                  (const char *)0x87C52502LL,
                  v269);
              std::vector<unsigned long>::_Emplace_one_at_back<unsigned long const &>(a1 + 528, &v271);
              Index = JsonBuilder::NextIndex(v265, Index);
              v272.m128i_i32[2] = Index;
            }
            while ( (unsigned __int8)JsonConstIterator::operator!=(&v272, &v273) );
          }
        }
      }
    }
  }
LABEL_459:
  v273 = *(_OWORD *)&off_180380A90;
  v272 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
    a2,
    (unsigned int)&v272,
    a1 + 584,
    (unsigned int)&v273,
    1);
  v273 = *(_OWORD *)&off_180380A80;
  v272 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
    a2,
    (unsigned int)&v272,
    a1 + 608,
    (unsigned int)&v273,
    1);
  v273 = *(_OWORD *)&off_180380AA0;
  v272 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
    a2,
    (unsigned int)&v272,
    a1 + 632,
    (unsigned int)&v273,
    1);
  v273 = *(_OWORD *)&off_180380A50;
  v272 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKey(
    a2,
    (unsigned int)&v272,
    a1 + 568,
    (unsigned int)&v273,
    0);
  v273 = *(_OWORD *)&off_180380A70;
  v272 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKey(
    a2,
    (unsigned int)&v272,
    a1 + 552,
    (unsigned int)&v273,
    1);
  v273 = *(_OWORD *)&off_180380A60;
  v272 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
    a2,
    (unsigned int)&v272,
    a1 + 656,
    (unsigned int)&v273,
    1);
  v271 = 0LL;
  result = a3->m128i_i64[0];
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v247 = *(_QWORD *)a2;
    v248 = _mm_cvtsi128_si32(_mm_srli_si128(*a3, 8));
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v248 + 7) >= 0xFEu )
    {
      result = v248 + ((2 * (*(_DWORD *)(v247 + 4LL * v248 + 4) & 0xFFFFFFu) + 15) >> 2);
      v249 = *(_DWORD *)(v247 + 4LL * v248 + 8);
      if ( (_DWORD)result != v249 )
      {
        for ( i13 = *(_DWORD *)(v247 + 4 * result); ; i13 = *(_DWORD *)(v247 + 4LL * i13) )
        {
          if ( *(_BYTE *)(v247 + 4LL * i13 + 7) != 0xFD )
          {
            result = *(_DWORD *)(v247 + 4LL * i13 + 4) & 0xFFFFFF;
            if ( result == 3 )
              break;
          }
LABEL_470:
          if ( i13 == v249 )
            goto LABEL_476;
        }
        v251 = 3LL;
        v252 = L"sfl";
        while ( v251 )
        {
          result = *(const wchar_t *)((char *)v252 + v247 + 12 + 4LL * i13 - (_QWORD)L"sfl");
          if ( (_WORD)result != *v252 )
            goto LABEL_470;
          --v251;
          ++v252;
        }
        if ( i13 )
        {
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)a2 + 4LL * i13, &v271) )
            wil::details::in1diag3::Throw_Hr(
              v253,
              (void *)0x51C,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v270);
          result = std::bitset<1>::bitset<1>(v283, v271);
          *(_DWORD *)(a1 + 360) = *(_DWORD *)result;
        }
      }
    }
  }
LABEL_476:
  if ( v282 )
  {
    v282 = 0;
    return Microsoft::Diagnostics::ScenarioDef::ParseFromBinary_::_2_::_lambda_1_::operator()(&v281);
  }
  return result;
}
