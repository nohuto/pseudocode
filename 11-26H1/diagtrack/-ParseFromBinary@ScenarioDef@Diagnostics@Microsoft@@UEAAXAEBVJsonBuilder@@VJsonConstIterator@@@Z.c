/*
 * XREFs of ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A40B0
 * Callers:
 *     ?GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@XZ @ 0x18010CD50 (-GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$map@U_GUID@@V-$basi.c)
 * Callees:
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180080A84 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x180081038 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800992F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ConvertToJsonUInt_unsigned_short_ @ 0x1800994B4 (ConvertToJsonUInt_unsigned_short_.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18009BA5C (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18009DC7C (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x18009F30C (ConvertToJsonUInt_unsigned_char_.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1800A1894 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ??8EnumDetails@Diagnostics@Microsoft@@YA_NAEBVDeserializeType@012@0@Z @ 0x1800A3FD0 (--8EnumDetails@Diagnostics@Microsoft@@YA_NAEBVDeserializeType@012@0@Z.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::ScenarioDef::ParseFromBinary_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScenarioDef::ParseFromBinary_::_2_::_lambda_1___ @ 0x1800A3FE0 (wil--details--lambda_call__Microsoft--Diagnostics--ScenarioDef--ParseFromBinary_--_2_--_lambda_1.c)
 *     ??8JsonConstIterator@@QEBA_NAEBV0@@Z @ 0x1800A4030 (--8JsonConstIterator@@QEBA_NAEBV0@@Z.c)
 *     ?end@JsonBuilder@@QEBA?AVJsonConstIterator@@XZ @ 0x1800A4044 (-end@JsonBuilder@@QEBA-AVJsonConstIterator@@XZ.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1800A4060 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x1800A71F4 (-DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonCons.c)
 *     ?_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x1800A7A38 (-_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G.c)
 *     ?DeserializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAUScenarioDbLookupPair@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@@Z @ 0x1800A7AA8 (-DeserializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ??$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z @ 0x1800BA340 (--$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$_Construct@$0A@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_W_K@Z @ 0x1800BA890 (--$_Construct@$0A@_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_W_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAJ@Z @ 0x1800FB508 (--$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ConvertToJsonInt_long_ @ 0x1800FB70C (ConvertToJsonInt_long_.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800FB794 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800FB954 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FCAF8 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FD398 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800FD810 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ??9JsonConstIterator@@QEBA_NAEBV0@@Z @ 0x180133BA0 (--9JsonConstIterator@@QEBA_NAEBV0@@Z.c)
 *     ??DJsonConstIterator@@QEBAAEBVJsonValue@@XZ @ 0x180143CC4 (--DJsonConstIterator@@QEBAAEBVJsonValue@@XZ.c)
 *     ??$distance@VJsonConstIterator@@@std@@YA_JVJsonConstIterator@@0@Z @ 0x18014D6D4 (--$distance@VJsonConstIterator@@@std@@YA_JVJsonConstIterator@@0@Z.c)
 *     ?_from_value_loop@MatchBehavior@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18015B45C (-_from_value_loop@MatchBehavior@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 *     ?_from_integral@AotProbabilityLevel@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x180174678 (-_from_integral@AotProbabilityLevel@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 *     ?_from_integral_nothrow@CategoryIdType@Diagnostics@Microsoft@@SA?AU?$optional@VCategoryIdType@Diagnostics@Microsoft@@@better_enums@@G@Z @ 0x1801842D0 (-_from_integral_nothrow@CategoryIdType@Diagnostics@Microsoft@@SA-AU-$optional@VCategoryIdType@Di.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1801984CC (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ??$_Emplace_one_at_back@AEBJ@?$vector@JV?$allocator@J@std@@@std@@AEAAAEAJAEBJ@Z @ 0x180199E08 (--$_Emplace_one_at_back@AEBJ@-$vector@JV-$allocator@J@std@@@std@@AEAAAEAJAEBJ@Z.c)
 *     ??0ResetType@EnumDetails@Diagnostics@Microsoft@@QEAA@W4_enumerated@0123@@Z @ 0x1801AAF50 (--0ResetType@EnumDetails@Diagnostics@Microsoft@@QEAA@W4_enumerated@0123@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_bool@_N$0A@@wil@@YA_N_N@Z @ 0x1801F9914 (--$verify_bool@_N$0A@@wil@@YA_N_N@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1801F9930 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _o___std_exception_copy_0 @ 0x1801FF796 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 *     ??0?$bitset@$00@std@@QEAA@_K@Z @ 0x1802C7CDC (--0-$bitset@$00@std@@QEAA@_K@Z.c)
 *     ?_from_integral@EscalationReportingOption@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1802C9F04 (-_from_integral@EscalationReportingOption@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_integral@SelfDiagnosisType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1802C9F8C (-_from_integral@SelfDiagnosisType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?reserve@?$vector@JV?$allocator@J@std@@@std@@QEAAX_K@Z @ 0x1802CA0F4 (-reserve@-$vector@JV-$allocator@J@std@@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ParseFromBinary(__int64 a1, __int64 a2, __m128i *a3)
{
  _OWORD *v6; // rdi
  unsigned __int32 v7; // xmm0_4
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // esi
  unsigned int i; // r9d
  __int64 v12; // rcx
  __int64 v13; // r10
  const wchar_t *v14; // r8
  __int128 v15; // xmm0
  __int128 *v16; // rax
  char v17; // al
  __int128 *v18; // r11
  __int64 v19; // r11
  __int64 v20; // rcx
  __int128 *v21; // rax
  _OWORD *v22; // rdi
  unsigned __int32 v23; // xmm0_4
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // r15d
  unsigned int j; // r9d
  __int64 v28; // rcx
  __int64 v29; // r11
  const wchar_t *v30; // rdx
  char v31; // al
  __int64 v32; // rdx
  unsigned __int64 v33; // r8
  unsigned __int32 v34; // xmm0_4
  __int64 v35; // r8
  __int64 v36; // r9
  int v37; // edi
  __int64 k; // r9
  unsigned int *v39; // rcx
  unsigned __int64 Unchecked; // rax
  char v41; // cl
  unsigned __int32 v42; // xmm0_4
  __int64 v43; // r8
  __int64 v44; // r9
  int v45; // r15d
  unsigned int m; // r9d
  __int64 v47; // rcx
  __int64 v48; // r11
  const wchar_t *v49; // rdx
  char v50; // al
  __int64 v51; // rdx
  unsigned __int64 v52; // r8
  _OWORD *v53; // rdi
  unsigned __int32 v54; // xmm0_4
  __int64 v55; // r8
  __int64 v56; // r9
  int v57; // r15d
  unsigned int n; // r9d
  __int64 v59; // rcx
  __int64 v60; // r11
  const wchar_t *v61; // rdx
  char v62; // al
  __int64 v63; // rdx
  unsigned __int64 v64; // r8
  _OWORD *v65; // rdi
  unsigned __int32 v66; // xmm0_4
  __int64 v67; // r8
  __int64 v68; // r9
  int v69; // r15d
  unsigned int ii; // r9d
  __int64 v71; // rcx
  __int64 v72; // r11
  const wchar_t *v73; // rdx
  char v74; // al
  __int64 v75; // rdx
  unsigned __int64 v76; // r8
  unsigned __int32 v77; // xmm0_4
  __int64 v78; // r8
  __int64 v79; // r9
  int v80; // edi
  __int64 jj; // r9
  unsigned int *v82; // rcx
  __int64 v83; // r10
  const wchar_t *v84; // rdx
  unsigned __int64 v85; // rax
  char v86; // cl
  unsigned __int32 v87; // xmm0_4
  __int64 v88; // rdx
  __int64 v89; // r9
  int v90; // edi
  unsigned int kk; // r9d
  __int64 v92; // r8
  __int64 v93; // r10
  const wchar_t *v94; // rcx
  wil::details::in1diag3 *v95; // r10
  unsigned __int32 v96; // xmm0_4
  __int64 v97; // rdx
  __int64 v98; // r9
  int v99; // edi
  unsigned int mm; // r9d
  __int64 v101; // r8
  __int64 v102; // r10
  const wchar_t *v103; // rcx
  wil::details::in1diag3 *v104; // r10
  unsigned __int32 v105; // xmm0_4
  __int64 v106; // rdx
  __int64 v107; // r9
  int v108; // edi
  unsigned int nn; // r9d
  __int64 v110; // r8
  __int64 v111; // r10
  const wchar_t *v112; // rcx
  wil::details::in1diag3 *v113; // r10
  unsigned __int32 v114; // xmm0_4
  __int64 v115; // r8
  __int64 v116; // r9
  int v117; // edi
  __int64 i1; // r9
  unsigned int *v119; // rcx
  __int64 v120; // r10
  const wchar_t *v121; // rdx
  unsigned __int64 v122; // rax
  char v123; // cl
  unsigned __int32 v124; // xmm0_4
  __int64 v125; // r8
  __int64 v126; // r9
  int v127; // edi
  unsigned int i2; // r9d
  __int64 v129; // rdx
  __int64 v130; // r10
  const wchar_t *v131; // rcx
  bool v132; // al
  char v133; // r8
  unsigned __int32 v134; // xmm0_4
  __int64 v135; // r8
  __int64 v136; // r9
  int v137; // edi
  unsigned int i3; // r9d
  __int64 v139; // rdx
  __int64 v140; // r10
  const wchar_t *v141; // rcx
  bool v142; // al
  char v143; // r8
  unsigned __int32 v144; // xmm0_4
  __int64 v145; // r8
  __int64 v146; // r9
  int v147; // edi
  __int64 i4; // r9
  unsigned int *v149; // rcx
  __int64 v150; // r10
  const wchar_t *v151; // rdx
  unsigned __int64 v152; // rax
  char v153; // cl
  __m128i v154; // xmm1
  __int16 v155; // ax
  unsigned __int32 v156; // xmm0_4
  __int64 v157; // rdx
  __int64 v158; // r9
  int v159; // edi
  unsigned int i5; // r9d
  __int64 v161; // r8
  __int64 v162; // r10
  const wchar_t *v163; // rcx
  wil::details::in1diag3 *v164; // r10
  _OWORD *v165; // rdi
  unsigned __int32 v166; // xmm0_4
  __int64 v167; // r8
  __int64 v168; // r9
  int v169; // r15d
  unsigned int i6; // r9d
  __int64 v171; // rcx
  __int64 v172; // r11
  const wchar_t *v173; // rdx
  char v174; // al
  __int64 v175; // rdx
  unsigned __int64 v176; // r8
  _OWORD *v177; // rdi
  unsigned __int32 v178; // xmm0_4
  __int64 v179; // r8
  __int64 v180; // r9
  int v181; // r15d
  unsigned int i7; // r9d
  __int64 v183; // rcx
  __int64 v184; // r11
  const wchar_t *v185; // rdx
  char v186; // al
  __int64 v187; // rdx
  unsigned __int64 v188; // r8
  unsigned __int32 v189; // xmm0_4
  __int64 v190; // rdx
  __int64 v191; // r9
  int v192; // edi
  unsigned int i8; // r9d
  __int64 v194; // r8
  __int64 v195; // r10
  const wchar_t *v196; // rcx
  wil::details::in1diag3 *v197; // r10
  int v198; // eax
  unsigned __int32 v199; // xmm0_4
  __int64 v200; // r8
  __int64 v201; // r9
  int v202; // edi
  __int64 i9; // r9
  unsigned int *v204; // rcx
  __int64 v205; // r10
  const wchar_t *v206; // rdx
  __int64 v207; // rax
  char v208; // al
  __int64 v209; // r8
  unsigned __int32 v210; // r10d
  __int64 v211; // rdx
  __int64 v212; // r9
  int v213; // esi
  unsigned __int32 i10; // r8d
  __int64 v215; // r9
  __int64 v216; // r11
  const wchar_t *v217; // rcx
  __int64 v218; // r8
  unsigned __int32 v219; // r9d
  __int64 v220; // rdx
  __int64 v221; // r10
  int v222; // esi
  unsigned __int32 i11; // r8d
  __int64 v224; // r10
  __int64 v225; // r11
  const wchar_t *v226; // rcx
  __int64 v227; // r8
  unsigned __int32 v228; // r9d
  __int64 v229; // rdx
  __int64 v230; // r10
  int v231; // esi
  unsigned __int32 i12; // r8d
  __int64 v233; // r10
  __int64 v234; // r11
  const wchar_t *v235; // rcx
  __int64 v236; // rdx
  __int64 v237; // r8
  __int64 v238; // r9
  int v239; // edi
  unsigned int i13; // r9d
  __int64 v241; // rcx
  __int64 v242; // r10
  const wchar_t *v243; // rdx
  unsigned __int32 v244; // xmm0_4
  __int64 v245; // r8
  __int64 v246; // r9
  int v247; // edi
  unsigned int i14; // ecx
  __int64 v249; // r9
  __int64 v250; // r10
  const wchar_t *v251; // rdx
  __int64 v252; // r8
  __int64 v253; // rdx
  __int64 v254; // rcx
  unsigned int *i15; // rax
  __int64 v256; // rax
  __int64 v257; // r13
  unsigned int *i16; // rax
  __int64 v259; // rax
  __m128i *v260; // r12
  unsigned __int32 v261; // xmm0_4
  __int64 v262; // r8
  __int64 v263; // r9
  int v264; // edi
  unsigned int i18; // ecx
  __int64 v266; // r9
  __int64 v267; // r10
  const wchar_t *v268; // rdx
  __int64 v269; // rdi
  unsigned __int64 v270; // rsi
  __int64 v271; // r8
  int v272; // eax
  __int64 v273; // rdx
  __int64 v274; // r8
  __int16 v275; // r9
  int v276; // r15d
  int v277; // eax
  __int64 v278; // rdx
  __int64 v279; // r8
  __int64 v280; // r9
  __int64 v281; // rax
  char v282; // al
  __int64 v283; // r8
  __int64 v284; // rdx
  __int64 v285; // rcx
  unsigned int *i19; // rax
  unsigned __int64 v287; // rax
  char v288; // cl
  __int16 v289; // r9
  __m128i v290; // xmm1
  int v291; // eax
  unsigned int *i17; // rax
  __int64 v293; // rax
  __m128i v294; // xmm0
  __int32 v295; // edi
  unsigned __int32 v296; // xmm0_4
  __int64 v297; // rdx
  __int64 v298; // r8
  int v299; // esi
  unsigned __int32 i22; // r8d
  __int64 v301; // r9
  __int64 v302; // r10
  const wchar_t *v303; // rcx
  __int64 v304; // rax
  __int64 v306; // rax
  __int64 v307; // r13
  unsigned int *i20; // rax
  __int64 v309; // rax
  __int64 v310; // rdi
  unsigned __int64 v311; // rsi
  __int64 v312; // r8
  __int64 v313; // rdx
  __int64 v314; // r8
  __int64 v315; // r9
  int v316; // r15d
  __int64 v317; // rdx
  __int64 v318; // r8
  __int64 v319; // r9
  __int64 v320; // rax
  char v321; // al
  unsigned __int64 v322; // rax
  char v323; // cl
  __m128i v324; // xmm1
  int v325; // eax
  unsigned int *i21; // rax
  __int64 v327; // rax
  unsigned int v328; // eax
  __int64 v329; // rdx
  __int64 v330; // r8
  __int64 v331; // rax
  __int64 v332; // r8
  __int64 v333; // r9
  __int64 v334; // rcx
  const char *v335; // r9
  wil::details::in1diag3 *v336; // r10
  __m128i v337; // xmm6
  int v338; // r9d
  int v339; // r9d
  int v340; // r9d
  __int64 v341; // rdx
  __m128i v342; // xmm6
  int v343; // r9d
  unsigned __int64 v344; // rax
  unsigned __int64 v345; // rax
  unsigned __int64 v346; // rax
  unsigned int v347; // eax
  double v348; // xmm0_8
  unsigned __int64 v349; // rcx
  double v350; // xmm0_8
  unsigned __int64 v351; // rcx
  double v352; // xmm0_8
  unsigned __int64 v353; // rcx
  double v354; // xmm0_8
  unsigned __int64 v355; // rcx
  double v356; // xmm0_8
  unsigned __int64 v357; // rcx
  double v358; // xmm0_8
  unsigned __int64 v359; // rcx
  double v360; // xmm0_8
  unsigned __int64 v361; // rcx
  double v362; // xmm0_8
  unsigned __int64 v363; // rcx
  double v364; // xmm0_8
  unsigned __int64 v365; // rcx
  __m128i v366; // xmm6
  int v367; // r9d
  int v368; // r9d
  int v369; // r9d
  __int64 v370; // rdx
  __int64 v371; // rdx
  wil::details::in1diag3 *v372; // r10
  __int128 v373; // xmm0
  __int64 v374; // rax
  JsonBuilder *v375; // r15
  unsigned int Index; // edi
  wil::details::in1diag3 *v377; // r10
  int v378; // [rsp+28h] [rbp-E0h]
  int v379; // [rsp+28h] [rbp-E0h]
  int v380; // [rsp+28h] [rbp-E0h]
  bool v381[8]; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v382; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v383; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v384; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v385; // [rsp+70h] [rbp-98h]
  __int16 v386; // [rsp+72h] [rbp-96h]
  int v387; // [rsp+74h] [rbp-94h] BYREF
  unsigned __int16 v388; // [rsp+78h] [rbp-90h]
  __int16 v389; // [rsp+7Ah] [rbp-8Eh]
  int v390; // [rsp+7Ch] [rbp-8Ch]
  int v391; // [rsp+80h] [rbp-88h]
  int v392; // [rsp+84h] [rbp-84h]
  __m128i *v393; // [rsp+88h] [rbp-80h] BYREF
  _QWORD *v394; // [rsp+90h] [rbp-78h] BYREF
  __int64 v395; // [rsp+98h] [rbp-70h]
  char v396[8]; // [rsp+A0h] [rbp-68h] BYREF
  const char *v397; // [rsp+A8h] [rbp-60h] BYREF
  char v398; // [rsp+B0h] [rbp-58h]
  int v399; // [rsp+B1h] [rbp-57h]
  __int16 v400; // [rsp+B5h] [rbp-53h]
  char v401; // [rsp+B7h] [rbp-51h]
  const char *v402; // [rsp+B8h] [rbp-50h] BYREF
  char v403; // [rsp+C0h] [rbp-48h]
  int v404; // [rsp+C1h] [rbp-47h]
  __int16 v405; // [rsp+C5h] [rbp-43h]
  char v406; // [rsp+C7h] [rbp-41h]
  char v407[4]; // [rsp+C8h] [rbp-40h] BYREF
  char v408[4]; // [rsp+CCh] [rbp-3Ch] BYREF
  void **pExceptionObject; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v410; // [rsp+D8h] [rbp-30h] BYREF
  void **v411; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v412; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v413; // [rsp+100h] [rbp-8h] BYREF
  char v414; // [rsp+108h] [rbp+0h]
  _QWORD v415[2]; // [rsp+110h] [rbp+8h] BYREF
  __int64 v416; // [rsp+120h] [rbp+18h] BYREF
  int v417; // [rsp+128h] [rbp+20h]
  __int128 v418; // [rsp+130h] [rbp+28h] BYREF
  __m128i v419; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v420[24]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v421[24]; // [rsp+170h] [rbp+68h] BYREF
  char v422[16]; // [rsp+188h] [rbp+80h] BYREF
  char v423[16]; // [rsp+198h] [rbp+90h] BYREF
  char v424[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  char v425[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  __int128 v426; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 v427; // [rsp+1D8h] [rbp+D0h]
  unsigned __int64 v428; // [rsp+1E0h] [rbp+D8h]
  __int128 v429; // [rsp+1E8h] [rbp+E0h] BYREF
  _OWORD v430[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  _OWORD v431[2]; // [rsp+218h] [rbp+110h] BYREF
  _OWORD v432[2]; // [rsp+238h] [rbp+130h] BYREF
  _OWORD v433[2]; // [rsp+258h] [rbp+150h] BYREF
  _OWORD v434[2]; // [rsp+278h] [rbp+170h] BYREF
  _OWORD v435[2]; // [rsp+298h] [rbp+190h] BYREF
  __int128 v436; // [rsp+2B8h] [rbp+1B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+350h] [rbp+248h]

  v393 = a3;
  v413 = a1;
  v414 = 1;
  v6 = (_OWORD *)(a1 + 20);
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_573;
  v7 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  v8 = *(_QWORD *)a2;
  if ( *(_BYTE *)(v8 + 4LL * v7 + 7) < 0xFEu )
    goto LABEL_573;
  v9 = v7 + ((2 * (*(_DWORD *)(v8 + 4LL * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
  v10 = *(_DWORD *)(v8 + 4LL * v7 + 8);
  if ( (_DWORD)v9 == v10 )
    goto LABEL_573;
  for ( i = *(_DWORD *)(v8 + 4 * v9); ; i = *(_DWORD *)v12 )
  {
    v12 = v8 + 4LL * i;
    if ( *(_BYTE *)(v12 + 7) != 0xFD && (*(_DWORD *)(v12 + 4) & 0xFFFFFF) == 3 )
      break;
LABEL_13:
    if ( i == v10 )
      goto LABEL_573;
  }
  v13 = 3LL;
  v14 = L"sid";
  while ( v13 )
  {
    if ( *(const wchar_t *)((char *)v14 + v12 - (_QWORD)L"sid" + 12) != *v14 )
      goto LABEL_13;
    --v13;
    ++v14;
  }
  if ( !i )
LABEL_573:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x520,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v378);
  v15 = 0LL;
  if ( *(_BYTE *)(v12 + 7) == 0xFB )
  {
    if ( *(_DWORD *)(v12 + 8) == 16 )
    {
      v429 = 0LL;
      v429 = *(_OWORD *)(v12 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v12 + 4) & 0xFFFFFF) + 15) >> 2));
      v16 = &v429;
    }
    else
    {
      v436 = 0LL;
      v16 = &v436;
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
      (void *)0x528,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v378);
  v426 = 0LL;
  v427 = 0LL;
  v428 = 0LL;
  std::wstring::_Construct<0,wchar_t>(&v426, 0LL, 39LL);
  v18 = &v426;
  if ( v428 > 7 )
    v18 = (__int128 *)v426;
  *(_WORD *)v18 = 123;
  tlx::guid_to_string_upper<wchar_t>((char *)v18 + 2, v6);
  *(_DWORD *)(v19 + 74) = 125;
  v20 = --v427;
  v21 = &v426;
  if ( v428 > 7 )
    v21 = (__int128 *)v426;
  *((_WORD *)v21 + v20) = 0;
  if ( (__int128 *)(a1 + 40) != &v426 )
  {
    std::wstring::_Tidy_deallocate(a1 + 40);
    std::wstring::_Take_contents(a1 + 40, &v426);
  }
  std::wstring::_Tidy_deallocate(&v426);
  v22 = (_OWORD *)(a1 + 72);
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_48;
  v23 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  v24 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v23 + 7) < 0xFEu )
    goto LABEL_48;
  v25 = v23 + ((2 * (*(_DWORD *)(v24 + 4LL * v23 + 4) & 0xFFFFFFu) + 15) >> 2);
  v26 = *(_DWORD *)(v24 + 4LL * v23 + 8);
  if ( (_DWORD)v25 == v26 )
    goto LABEL_48;
  for ( j = *(_DWORD *)(v24 + 4 * v25); ; j = *(_DWORD *)v28 )
  {
    v28 = v24 + 4LL * j;
    if ( *(_BYTE *)(v28 + 7) != 0xFD && (*(_DWORD *)(v28 + 4) & 0xFFFFFF) == 3LL )
      break;
LABEL_39:
    if ( j == v26 )
      goto LABEL_48;
  }
  v29 = 3LL;
  v30 = L"std";
  v31 = 1;
  while ( v29 )
  {
    if ( *(const wchar_t *)((char *)v30 + v28 - (_QWORD)L"std" + 12) != *v30 )
      goto LABEL_39;
    v31 = 1;
    --v29;
    ++v30;
  }
  if ( j )
  {
    if ( *(_BYTE *)(v28 + 7) == 0xF5 )
    {
      v32 = v28 + 20;
      v33 = (unsigned __int64)*(unsigned int *)(v28 + 8) >> 1;
      v31 = 0;
    }
    else
    {
      v32 = 0LL;
      v33 = 0LL;
    }
    if ( v31 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3EF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v378);
    memset(v430, 0, sizeof(v430));
    std::wstring::_Construct<1,wchar_t *>(v430, v32, v33);
    if ( v22 != v430 )
    {
      std::wstring::_Tidy_deallocate(a1 + 72);
      std::wstring::_Take_contents(a1 + 72, v430);
    }
    std::wstring::_Tidy_deallocate(v430);
  }
  else
  {
LABEL_48:
    *(_QWORD *)(a1 + 88) = 0LL;
    if ( *(_QWORD *)(a1 + 96) > 7uLL )
      v22 = *(_OWORD **)v22;
    *(_WORD *)v22 = 0;
  }
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v34 = _mm_srli_si128(*a3, 8).m128i_u32[0];
    v35 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v34 + 7) >= 0xFEu )
    {
      v36 = v34 + ((2 * (*(_DWORD *)(v35 + 4LL * v34 + 4) & 0xFFFFFFu) + 15) >> 2);
      v37 = *(_DWORD *)(v35 + 4LL * v34 + 8);
      if ( (_DWORD)v36 != v37 )
      {
        for ( k = *(unsigned int *)(v35 + 4 * v36); ; k = *v39 )
        {
          v39 = (unsigned int *)(v35 + 4LL * (unsigned int)k);
          if ( *((_BYTE *)v39 + 7) != 0xFD && (v39[1] & 0xFFFFFF) == 0 )
            break;
          if ( (_DWORD)k == v37 )
            goto LABEL_67;
        }
        if ( (_DWORD)k )
        {
          switch ( *((unsigned __int8 *)v39 + 7) )
          {
            case 0xF6u:
              Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked((__int64)v39);
              break;
            case 0xF7u:
              Unchecked = JsonImplementType<__int64>::GetUnchecked(v39, &Src, v35, k);
              if ( Unchecked >= 0x8000000000000000uLL )
                goto LABEL_623;
              break;
            case 0xF8u:
              v352 = JsonImplementType<double>::GetUnchecked(v39, &Src, v35, k);
              if ( v352 < 0.0 || v352 >= 1.844674407370955e19 )
                goto LABEL_623;
              v353 = 0LL;
              if ( v352 >= 9.223372036854776e18 )
              {
                v352 = v352 - 9.223372036854776e18;
                if ( v352 < 9.223372036854776e18 )
                  v353 = 0x8000000000000000uLL;
              }
              Unchecked = v353 + (unsigned int)(int)v352;
              break;
            default:
              goto LABEL_623;
          }
          if ( Unchecked < 0x100000000LL )
          {
            v41 = 1;
            goto LABEL_66;
          }
LABEL_623:
          v41 = 0;
          LODWORD(Unchecked) = 0;
LABEL_66:
          *(_DWORD *)(a1 + 16) = Unchecked;
          if ( !v41 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x528,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v378);
        }
      }
    }
  }
LABEL_67:
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_466;
  v42 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  v43 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v42 + 7) < 0xFEu )
    goto LABEL_466;
  v44 = v42 + ((2 * (*(_DWORD *)(v43 + 4LL * v42 + 4) & 0xFFFFFFu) + 15) >> 2);
  v45 = *(_DWORD *)(v43 + 4LL * v42 + 8);
  if ( (_DWORD)v44 == v45 )
    goto LABEL_466;
  for ( m = *(_DWORD *)(v43 + 4 * v44); ; m = *(_DWORD *)v47 )
  {
    v47 = v43 + 4LL * m;
    if ( *(_BYTE *)(v47 + 7) != 0xFD && (*(_DWORD *)(v47 + 4) & 0xFFFFFF) == 2LL )
      break;
LABEL_79:
    if ( m == v45 )
      goto LABEL_466;
  }
  v48 = 2LL;
  v49 = L"sn";
  v50 = 1;
  while ( v48 )
  {
    if ( *(const wchar_t *)((char *)v49 + v47 - (_QWORD)L"sn" + 12) != *v49 )
      goto LABEL_79;
    v50 = 1;
    --v48;
    ++v49;
  }
  if ( !m )
LABEL_466:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v378);
  if ( *(_BYTE *)(v47 + 7) == 0xF5 )
  {
    v51 = v47 + 16;
    v52 = (unsigned __int64)*(unsigned int *)(v47 + 8) >> 1;
    v50 = 0;
  }
  else
  {
    v51 = 0LL;
    v52 = 0LL;
  }
  if ( v50 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3EF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v378);
  memset(v431, 0, sizeof(v431));
  std::wstring::_Construct<1,wchar_t *>(v431, v51, v52);
  if ( (_OWORD *)(a1 + 104) != v431 )
  {
    std::wstring::_Tidy_deallocate(a1 + 104);
    std::wstring::_Take_contents(a1 + 104, v431);
  }
  std::wstring::_Tidy_deallocate(v431);
  v53 = (_OWORD *)(a1 + 160);
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_108;
  v54 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  v55 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v54 + 7) < 0xFEu )
    goto LABEL_108;
  v56 = v54 + ((2 * (*(_DWORD *)(v55 + 4LL * v54 + 4) & 0xFFFFFFu) + 15) >> 2);
  v57 = *(_DWORD *)(v55 + 4LL * v54 + 8);
  if ( (_DWORD)v56 == v57 )
    goto LABEL_108;
  for ( n = *(_DWORD *)(v55 + 4 * v56); ; n = *(_DWORD *)v59 )
  {
    v59 = v55 + 4LL * n;
    if ( *(_BYTE *)(v59 + 7) != 0xFD && (*(_DWORD *)(v59 + 4) & 0xFFFFFF) == 3LL )
      break;
LABEL_99:
    if ( n == v57 )
      goto LABEL_108;
  }
  v60 = 3LL;
  v61 = L"scp";
  v62 = 1;
  while ( v60 )
  {
    if ( *(const wchar_t *)((char *)v61 + v59 - (_QWORD)L"scp" + 12) != *v61 )
      goto LABEL_99;
    v62 = 1;
    --v60;
    ++v61;
  }
  if ( n )
  {
    if ( *(_BYTE *)(v59 + 7) == 0xF5 )
    {
      v63 = v59 + 20;
      v64 = (unsigned __int64)*(unsigned int *)(v59 + 8) >> 1;
      v62 = 0;
    }
    else
    {
      v63 = 0LL;
      v64 = 0LL;
    }
    if ( v62 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3EF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v378);
    memset(v432, 0, sizeof(v432));
    std::wstring::_Construct<1,wchar_t *>(v432, v63, v64);
    if ( v53 != v432 )
    {
      std::wstring::_Tidy_deallocate(a1 + 160);
      std::wstring::_Take_contents(a1 + 160, v432);
    }
    std::wstring::_Tidy_deallocate(v432);
  }
  else
  {
LABEL_108:
    *(_QWORD *)(a1 + 176) = 0LL;
    if ( *(_QWORD *)(a1 + 184) > 7uLL )
      v53 = *(_OWORD **)v53;
    *(_WORD *)v53 = 0;
  }
  v65 = (_OWORD *)(a1 + 192);
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_132;
  v66 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  v67 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v66 + 7) < 0xFEu )
    goto LABEL_132;
  v68 = v66 + ((2 * (*(_DWORD *)(v67 + 4LL * v66 + 4) & 0xFFFFFFu) + 15) >> 2);
  v69 = *(_DWORD *)(v67 + 4LL * v66 + 8);
  if ( (_DWORD)v68 == v69 )
    goto LABEL_132;
  for ( ii = *(_DWORD *)(v67 + 4 * v68); ; ii = *(_DWORD *)v71 )
  {
    v71 = v67 + 4LL * ii;
    if ( *(_BYTE *)(v71 + 7) != 0xFD && (*(_DWORD *)(v71 + 4) & 0xFFFFFF) == 2LL )
      break;
LABEL_123:
    if ( ii == v69 )
      goto LABEL_132;
  }
  v72 = 2LL;
  v73 = L"sf";
  v74 = 1;
  while ( v72 )
  {
    if ( *(const wchar_t *)((char *)v73 + v71 - (_QWORD)L"sf" + 12) != *v73 )
      goto LABEL_123;
    v74 = 1;
    --v72;
    ++v73;
  }
  if ( ii )
  {
    if ( *(_BYTE *)(v71 + 7) == 0xF5 )
    {
      v75 = v71 + 16;
      v76 = (unsigned __int64)*(unsigned int *)(v71 + 8) >> 1;
      v74 = 0;
    }
    else
    {
      v75 = 0LL;
      v76 = 0LL;
    }
    if ( v74 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3EF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v378);
    memset(v433, 0, sizeof(v433));
    std::wstring::_Construct<1,wchar_t *>(v433, v75, v76);
    if ( v65 != v433 )
    {
      std::wstring::_Tidy_deallocate(a1 + 192);
      std::wstring::_Take_contents(a1 + 192, v433);
    }
    std::wstring::_Tidy_deallocate(v433);
  }
  else
  {
LABEL_132:
    *(_QWORD *)(a1 + 208) = 0LL;
    if ( *(_QWORD *)(a1 + 216) > 7uLL )
      v65 = *(_OWORD **)v65;
    *(_WORD *)v65 = 0;
  }
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v77 = _mm_srli_si128(*a3, 8).m128i_u32[0];
    v78 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v77 + 7) >= 0xFEu )
    {
      v79 = v77 + ((2 * (*(_DWORD *)(v78 + 4LL * v77 + 4) & 0xFFFFFFu) + 15) >> 2);
      v80 = *(_DWORD *)(v78 + 4LL * v77 + 8);
      if ( (_DWORD)v79 != v80 )
      {
        for ( jj = *(unsigned int *)(v78 + 4 * v79); ; jj = *v82 )
        {
          v82 = (unsigned int *)(v78 + 4LL * (unsigned int)jj);
          if ( *((_BYTE *)v82 + 7) != 0xFD && (v82[1] & 0xFFFFFF) == 4 )
            break;
LABEL_147:
          if ( (_DWORD)jj == v80 )
            goto LABEL_155;
        }
        v83 = 4LL;
        v84 = L"mdms";
        while ( v83 )
        {
          if ( *(const wchar_t *)((char *)v84 + (char *)v82 - (char *)L"mdms" + 12) != *v84 )
            goto LABEL_147;
          --v83;
          ++v84;
        }
        if ( (_DWORD)jj )
        {
          switch ( *((unsigned __int8 *)v82 + 7) )
          {
            case 0xF6u:
              v85 = JsonImplementType<unsigned __int64>::GetUnchecked((__int64)v82);
              break;
            case 0xF7u:
              v85 = JsonImplementType<__int64>::GetUnchecked(v82, v84, v78, jj);
              if ( v85 >= 0x8000000000000000uLL )
                goto LABEL_626;
              break;
            case 0xF8u:
              v354 = JsonImplementType<double>::GetUnchecked(v82, v84, v78, jj);
              if ( v354 < 0.0 || v354 >= 1.844674407370955e19 )
                goto LABEL_626;
              v355 = 0LL;
              if ( v354 >= 9.223372036854776e18 )
              {
                v354 = v354 - 9.223372036854776e18;
                if ( v354 < 9.223372036854776e18 )
                  v355 = 0x8000000000000000uLL;
              }
              v85 = v355 + (unsigned int)(int)v354;
              break;
            default:
              goto LABEL_626;
          }
          if ( v85 < 0x100000000LL )
          {
            v86 = 1;
            goto LABEL_154;
          }
LABEL_626:
          v86 = 0;
          LODWORD(v85) = 0;
LABEL_154:
          *(_DWORD *)(a1 + 464) = v85;
          if ( !v86 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x528,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v378);
        }
      }
    }
  }
LABEL_155:
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v87 = _mm_srli_si128(*a3, 8).m128i_u32[0];
    v88 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v87 + 7) >= 0xFEu )
    {
      v89 = v87 + ((2 * (*(_DWORD *)(v88 + 4LL * v87 + 4) & 0xFFFFFFu) + 15) >> 2);
      v90 = *(_DWORD *)(v88 + 4LL * v87 + 8);
      if ( (_DWORD)v89 != v90 )
      {
        for ( kk = *(_DWORD *)(v88 + 4 * v89); ; kk = *(_DWORD *)v92 )
        {
          v92 = v88 + 4LL * kk;
          if ( *(_BYTE *)(v92 + 7) != 0xFD && (*(_DWORD *)(v92 + 4) & 0xFFFFFF) == 4 )
            break;
LABEL_167:
          if ( kk == v90 )
            goto LABEL_171;
        }
        v93 = 4LL;
        v94 = L"mcor";
        while ( v93 )
        {
          if ( *(const wchar_t *)((char *)v94 + v92 - (_QWORD)L"mcor" + 12) != *v94 )
            goto LABEL_167;
          --v93;
          ++v94;
        }
        if ( kk && !(unsigned __int8)ConvertToJsonInt_long_(v92, a1 + 468) )
          wil::details::in1diag3::Throw_Hr(
            v95,
            (void *)0x528,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v378);
      }
    }
  }
LABEL_171:
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v96 = _mm_srli_si128(*a3, 8).m128i_u32[0];
    v97 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v96 + 7) >= 0xFEu )
    {
      v98 = v96 + ((2 * (*(_DWORD *)(v97 + 4LL * v96 + 4) & 0xFFFFFFu) + 15) >> 2);
      v99 = *(_DWORD *)(v97 + 4LL * v96 + 8);
      if ( (_DWORD)v98 != v99 )
      {
        for ( mm = *(_DWORD *)(v97 + 4 * v98); ; mm = *(_DWORD *)v101 )
        {
          v101 = v97 + 4LL * mm;
          if ( *(_BYTE *)(v101 + 7) != 0xFD && (*(_DWORD *)(v101 + 4) & 0xFFFFFF) == 4 )
            break;
LABEL_183:
          if ( mm == v99 )
            goto LABEL_187;
        }
        v102 = 4LL;
        v103 = L"mcar";
        while ( v102 )
        {
          if ( *(const wchar_t *)((char *)v103 + v101 - (_QWORD)L"mcar" + 12) != *v103 )
            goto LABEL_183;
          --v102;
          ++v103;
        }
        if ( mm && !(unsigned __int8)ConvertToJsonInt_long_(v101, a1 + 472) )
          wil::details::in1diag3::Throw_Hr(
            v104,
            (void *)0x528,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v378);
      }
    }
  }
LABEL_187:
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v105 = _mm_srli_si128(*a3, 8).m128i_u32[0];
    v106 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v105 + 7) >= 0xFEu )
    {
      v107 = v105 + ((2 * (*(_DWORD *)(v106 + 4LL * v105 + 4) & 0xFFFFFFu) + 15) >> 2);
      v108 = *(_DWORD *)(v106 + 4LL * v105 + 8);
      if ( (_DWORD)v107 != v108 )
      {
        for ( nn = *(_DWORD *)(v106 + 4 * v107); ; nn = *(_DWORD *)v110 )
        {
          v110 = v106 + 4LL * nn;
          if ( *(_BYTE *)(v110 + 7) != 0xFD && (*(_DWORD *)(v110 + 4) & 0xFFFFFF) == 3 )
            break;
LABEL_199:
          if ( nn == v108 )
            goto LABEL_203;
        }
        v111 = 3LL;
        v112 = L"mfr";
        while ( v111 )
        {
          if ( *(const wchar_t *)((char *)v112 + v110 - (_QWORD)L"mfr" + 12) != *v112 )
            goto LABEL_199;
          --v111;
          ++v112;
        }
        if ( nn && !(unsigned __int8)ConvertToJsonInt_long_(v110, a1 + 476) )
          wil::details::in1diag3::Throw_Hr(
            v113,
            (void *)0x528,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v378);
      }
    }
  }
LABEL_203:
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v114 = _mm_srli_si128(*a3, 8).m128i_u32[0];
    v115 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v114 + 7) >= 0xFEu )
    {
      v116 = v114 + ((2 * (*(_DWORD *)(v115 + 4LL * v114 + 4) & 0xFFFFFFu) + 15) >> 2);
      v117 = *(_DWORD *)(v115 + 4LL * v114 + 8);
      if ( (_DWORD)v116 != v117 )
      {
        for ( i1 = *(unsigned int *)(v115 + 4 * v116); ; i1 = *v119 )
        {
          v119 = (unsigned int *)(v115 + 4LL * (unsigned int)i1);
          if ( *((_BYTE *)v119 + 7) != 0xFD && (v119[1] & 0xFFFFFF) == 3 )
            break;
LABEL_215:
          if ( (_DWORD)i1 == v117 )
            goto LABEL_223;
        }
        v120 = 3LL;
        v121 = L"ren";
        while ( v120 )
        {
          if ( *(const wchar_t *)((char *)v121 + (char *)v119 - (char *)L"ren" + 12) != *v121 )
            goto LABEL_215;
          --v120;
          ++v121;
        }
        if ( (_DWORD)i1 )
        {
          switch ( *((unsigned __int8 *)v119 + 7) )
          {
            case 0xF6u:
              v122 = JsonImplementType<unsigned __int64>::GetUnchecked((__int64)v119);
              break;
            case 0xF7u:
              v122 = JsonImplementType<__int64>::GetUnchecked(v119, v121, v115, i1);
              if ( v122 >= 0x8000000000000000uLL )
                goto LABEL_629;
              break;
            case 0xF8u:
              v356 = JsonImplementType<double>::GetUnchecked(v119, v121, v115, i1);
              if ( v356 < 0.0 || v356 >= 1.844674407370955e19 )
                goto LABEL_629;
              v357 = 0LL;
              if ( v356 >= 9.223372036854776e18 )
              {
                v356 = v356 - 9.223372036854776e18;
                if ( v356 < 9.223372036854776e18 )
                  v357 = 0x8000000000000000uLL;
              }
              v122 = v357 + (unsigned int)(int)v356;
              break;
            default:
              goto LABEL_629;
          }
          if ( v122 < 0x100000000LL )
          {
            v123 = 1;
            goto LABEL_222;
          }
LABEL_629:
          v123 = 0;
          LODWORD(v122) = 0;
LABEL_222:
          *(_DWORD *)(a1 + 480) = v122;
          if ( !v123 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x528,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v378);
        }
      }
    }
  }
LABEL_223:
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v124 = _mm_srli_si128(*a3, 8).m128i_u32[0];
    v125 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v124 + 7) >= 0xFEu )
    {
      v126 = v124 + ((2 * (*(_DWORD *)(v125 + 4LL * v124 + 4) & 0xFFFFFFu) + 15) >> 2);
      v127 = *(_DWORD *)(v125 + 4LL * v124 + 8);
      if ( (_DWORD)v126 != v127 )
      {
        for ( i2 = *(_DWORD *)(v125 + 4 * v126); ; i2 = *(_DWORD *)v129 )
        {
          v129 = v125 + 4LL * i2;
          if ( *(_BYTE *)(v129 + 7) != 0xFD && (*(_DWORD *)(v129 + 4) & 0xFFFFFF) == 3 )
            break;
LABEL_235:
          if ( i2 == v127 )
            goto LABEL_241;
        }
        v130 = 3LL;
        v131 = L"ssr";
        while ( v130 )
        {
          if ( *(const wchar_t *)((char *)v131 + v129 - (_QWORD)L"ssr" + 12) != *v131 )
            goto LABEL_235;
          --v130;
          ++v131;
        }
        if ( i2 )
        {
          if ( *(_BYTE *)(v129 + 7) == 0xF9 )
          {
            v132 = JsonImplementType<bool>::GetUnchecked(v129);
          }
          else
          {
            v133 = 0;
            v132 = 0;
          }
          *(_BYTE *)(a1 + 484) = v132;
          if ( !v133 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x528,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v378);
        }
      }
    }
  }
LABEL_241:
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v134 = _mm_srli_si128(*a3, 8).m128i_u32[0];
    v135 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v134 + 7) >= 0xFEu )
    {
      v136 = v134 + ((2 * (*(_DWORD *)(v135 + 4LL * v134 + 4) & 0xFFFFFFu) + 15) >> 2);
      v137 = *(_DWORD *)(v135 + 4LL * v134 + 8);
      if ( (_DWORD)v136 != v137 )
      {
        for ( i3 = *(_DWORD *)(v135 + 4 * v136); ; i3 = *(_DWORD *)v139 )
        {
          v139 = v135 + 4LL * i3;
          if ( *(_BYTE *)(v139 + 7) != 0xFD && (*(_DWORD *)(v139 + 4) & 0xFFFFFF) == 3 )
            break;
LABEL_253:
          if ( i3 == v137 )
            goto LABEL_259;
        }
        v140 = 3LL;
        v141 = L"dme";
        while ( v140 )
        {
          if ( *(const wchar_t *)((char *)v141 + v139 - (_QWORD)L"dme" + 12) != *v141 )
            goto LABEL_253;
          --v140;
          ++v141;
        }
        if ( i3 )
        {
          if ( *(_BYTE *)(v139 + 7) == 0xF9 )
          {
            v142 = JsonImplementType<bool>::GetUnchecked(v139);
          }
          else
          {
            v143 = 0;
            v142 = 0;
          }
          *(_BYTE *)(a1 + 485) = v142;
          if ( !v143 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x528,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v378);
        }
      }
    }
  }
LABEL_259:
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v144 = _mm_srli_si128(*a3, 8).m128i_u32[0];
    v145 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v144 + 7) >= 0xFEu )
    {
      v146 = v144 + ((2 * (*(_DWORD *)(v145 + 4LL * v144 + 4) & 0xFFFFFFu) + 15) >> 2);
      v147 = *(_DWORD *)(v145 + 4LL * v144 + 8);
      if ( (_DWORD)v146 != v147 )
      {
        for ( i4 = *(unsigned int *)(v145 + 4 * v146); ; i4 = *v149 )
        {
          v149 = (unsigned int *)(v145 + 4LL * (unsigned int)i4);
          if ( *((_BYTE *)v149 + 7) != 0xFD && (v149[1] & 0xFFFFFF) == 2 )
            break;
LABEL_271:
          if ( (_DWORD)i4 == v147 )
            goto LABEL_283;
        }
        v150 = 2LL;
        v151 = L"mb";
        while ( v150 )
        {
          if ( *(const wchar_t *)((char *)v151 + (char *)v149 - (char *)L"mb" + 12) != *v151 )
            goto LABEL_271;
          --v150;
          ++v151;
        }
        if ( (_DWORD)i4 )
        {
          switch ( *((unsigned __int8 *)v149 + 7) )
          {
            case 0xF6u:
              v152 = JsonImplementType<unsigned __int64>::GetUnchecked((__int64)v149);
              break;
            case 0xF7u:
              v152 = JsonImplementType<__int64>::GetUnchecked(v149, v151, v145, i4);
              if ( v152 >= 0x8000000000000000uLL )
                goto LABEL_643;
              break;
            case 0xF8u:
              v364 = JsonImplementType<double>::GetUnchecked(v149, v151, v145, i4);
              if ( v364 < 0.0 || v364 >= 1.844674407370955e19 )
                goto LABEL_643;
              v365 = 0LL;
              if ( v364 >= 9.223372036854776e18 )
              {
                v364 = v364 - 9.223372036854776e18;
                if ( v364 < 9.223372036854776e18 )
                  v365 = 0x8000000000000000uLL;
              }
              v152 = v365 + (unsigned int)(int)v364;
              break;
            default:
              goto LABEL_643;
          }
          if ( v152 < 0x100 )
          {
            v153 = 0;
LABEL_278:
            if ( v153 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x528,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                (const char *)0x87C52502LL,
                v378);
            LOBYTE(v151) = v152;
            v154 = *(__m128i *)Microsoft::Diagnostics::MatchBehavior::_from_value_loop(v422, v151, 0LL);
            if ( (unsigned __int8)_mm_cvtsi128_si32(v154) )
            {
              LOBYTE(v385) = 1;
              HIBYTE(v385) = byte_1803C65D0[_mm_srli_si128(v154, 8).m128i_u64[0]];
              v155 = v385;
            }
            else
            {
              v386 = 0;
              v155 = 0;
            }
            if ( !(_BYTE)v155 )
            {
              std::runtime_error::runtime_error(
                (std::runtime_error *)v420,
                "MatchBehavior::_from_integral: invalid argument");
              throw (std::runtime_error *)v420;
            }
            *(_BYTE *)(a1 + 486) = HIBYTE(v155);
            goto LABEL_283;
          }
LABEL_643:
          LOBYTE(v152) = 0;
          v153 = 1;
          goto LABEL_278;
        }
      }
    }
  }
LABEL_283:
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v156 = _mm_srli_si128(*a3, 8).m128i_u32[0];
    v157 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v156 + 7) >= 0xFEu )
    {
      v158 = v156 + ((2 * (*(_DWORD *)(v157 + 4LL * v156 + 4) & 0xFFFFFFu) + 15) >> 2);
      v159 = *(_DWORD *)(v157 + 4LL * v156 + 8);
      if ( (_DWORD)v158 != v159 )
      {
        for ( i5 = *(_DWORD *)(v157 + 4 * v158); ; i5 = *(_DWORD *)v161 )
        {
          v161 = v157 + 4LL * i5;
          if ( *(_BYTE *)(v161 + 7) != 0xFD && (*(_DWORD *)(v161 + 4) & 0xFFFFFF) == 2 )
            break;
LABEL_295:
          if ( i5 == v159 )
            goto LABEL_299;
        }
        v162 = 2LL;
        v163 = L"mi";
        while ( v162 )
        {
          if ( *(const wchar_t *)((char *)v163 + v161 - (_QWORD)L"mi" + 12) != *v163 )
            goto LABEL_295;
          --v162;
          ++v163;
        }
        if ( i5 && !ConvertToJsonUInt_unsigned_char_(v161, (_BYTE *)(a1 + 487)) )
          wil::details::in1diag3::Throw_Hr(
            v164,
            (void *)0x528,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v378);
      }
    }
  }
LABEL_299:
  v165 = (_OWORD *)(a1 + 224);
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_320;
  v166 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  v167 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v166 + 7) < 0xFEu )
    goto LABEL_320;
  v168 = v166 + ((2 * (*(_DWORD *)(v167 + 4LL * v166 + 4) & 0xFFFFFFu) + 15) >> 2);
  v169 = *(_DWORD *)(v167 + 4LL * v166 + 8);
  if ( (_DWORD)v168 == v169 )
    goto LABEL_320;
  for ( i6 = *(_DWORD *)(v167 + 4 * v168); ; i6 = *(_DWORD *)v171 )
  {
    v171 = v167 + 4LL * i6;
    if ( *(_BYTE *)(v171 + 7) != 0xFD && (*(_DWORD *)(v171 + 4) & 0xFFFFFF) == 3LL )
      break;
LABEL_311:
    if ( i6 == v169 )
      goto LABEL_320;
  }
  v172 = 3LL;
  v173 = L"pts";
  v174 = 1;
  while ( v172 )
  {
    if ( *(const wchar_t *)((char *)v173 + v171 - (_QWORD)L"pts" + 12) != *v173 )
      goto LABEL_311;
    v174 = 1;
    --v172;
    ++v173;
  }
  if ( i6 )
  {
    if ( *(_BYTE *)(v171 + 7) == 0xF5 )
    {
      v175 = v171 + 20;
      v176 = (unsigned __int64)*(unsigned int *)(v171 + 8) >> 1;
      v174 = 0;
    }
    else
    {
      v175 = 0LL;
      v176 = 0LL;
    }
    if ( v174 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3EF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v378);
    memset(v434, 0, sizeof(v434));
    std::wstring::_Construct<1,wchar_t *>(v434, v175, v176);
    if ( v165 != v434 )
    {
      std::wstring::_Tidy_deallocate(a1 + 224);
      std::wstring::_Take_contents(a1 + 224, v434);
    }
    std::wstring::_Tidy_deallocate(v434);
  }
  else
  {
LABEL_320:
    *(_QWORD *)(a1 + 240) = 0LL;
    if ( *(_QWORD *)(a1 + 248) > 7uLL )
      v165 = *(_OWORD **)v165;
    *(_WORD *)v165 = 0;
  }
  v177 = (_OWORD *)(a1 + 256);
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_344;
  v178 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  v179 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v178 + 7) < 0xFEu )
    goto LABEL_344;
  v180 = v178 + ((2 * (*(_DWORD *)(v179 + 4LL * v178 + 4) & 0xFFFFFFu) + 15) >> 2);
  v181 = *(_DWORD *)(v179 + 4LL * v178 + 8);
  if ( (_DWORD)v180 == v181 )
    goto LABEL_344;
  for ( i7 = *(_DWORD *)(v179 + 4 * v180); ; i7 = *(_DWORD *)v183 )
  {
    v183 = v179 + 4LL * i7;
    if ( *(_BYTE *)(v183 + 7) != 0xFD && (*(_DWORD *)(v183 + 4) & 0xFFFFFF) == 3LL )
      break;
LABEL_335:
    if ( i7 == v181 )
      goto LABEL_344;
  }
  v184 = 3LL;
  v185 = L"ptd";
  v186 = 1;
  while ( v184 )
  {
    if ( *(const wchar_t *)((char *)v185 + v183 - (_QWORD)L"ptd" + 12) != *v185 )
      goto LABEL_335;
    v186 = 1;
    --v184;
    ++v185;
  }
  if ( i7 )
  {
    if ( *(_BYTE *)(v183 + 7) == 0xF5 )
    {
      v187 = v183 + 20;
      v188 = (unsigned __int64)*(unsigned int *)(v183 + 8) >> 1;
      v186 = 0;
    }
    else
    {
      v187 = 0LL;
      v188 = 0LL;
    }
    if ( v186 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3EF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v378);
    memset(v435, 0, sizeof(v435));
    std::wstring::_Construct<1,wchar_t *>(v435, v187, v188);
    if ( v177 != v435 )
    {
      std::wstring::_Tidy_deallocate(a1 + 256);
      std::wstring::_Take_contents(a1 + 256, v435);
    }
    std::wstring::_Tidy_deallocate(v435);
  }
  else
  {
LABEL_344:
    *(_QWORD *)(a1 + 272) = 0LL;
    if ( *(_QWORD *)(a1 + 280) > 7uLL )
      v177 = *(_OWORD **)v177;
    *(_WORD *)v177 = 0;
  }
  LOWORD(v384) = 0;
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v189 = _mm_srli_si128(*a3, 8).m128i_u32[0];
    v190 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v189 + 7) >= 0xFEu )
    {
      v191 = v189 + ((2 * (*(_DWORD *)(v190 + 4LL * v189 + 4) & 0xFFFFFFu) + 15) >> 2);
      v192 = *(_DWORD *)(v190 + 4LL * v189 + 8);
      if ( (_DWORD)v191 != v192 )
      {
        for ( i8 = *(_DWORD *)(v190 + 4 * v191); ; i8 = *(_DWORD *)v194 )
        {
          v194 = v190 + 4LL * i8;
          if ( *(_BYTE *)(v194 + 7) != 0xFD && (*(_DWORD *)(v194 + 4) & 0xFFFFFF) == 2 )
            break;
LABEL_359:
          if ( i8 == v192 )
            goto LABEL_365;
        }
        v195 = 2LL;
        v196 = L"ci";
        while ( v195 )
        {
          if ( *(const wchar_t *)((char *)v196 + v194 - (_QWORD)L"ci" + 12) != *v196 )
            goto LABEL_359;
          --v195;
          ++v196;
        }
        if ( i8 )
        {
          if ( !ConvertToJsonUInt_unsigned_short_(v194, &v384) )
            wil::details::in1diag3::Throw_Hr(
              v197,
              (void *)0x528,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v378);
          v198 = *(_DWORD *)Microsoft::Diagnostics::CategoryIdType::_from_integral_nothrow(v407, (unsigned __int16)v384);
          if ( !(_BYTE)v198 )
          {
            std::runtime_error::runtime_error(
              (std::runtime_error *)v421,
              "CategoryIdType::_from_integral: invalid argument");
            throw (std::runtime_error *)v421;
          }
          *(_WORD *)(a1 + 364) = HIWORD(v198);
        }
      }
    }
  }
LABEL_365:
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_385;
  v199 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  v200 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v199 + 7) < 0xFEu )
    goto LABEL_385;
  v201 = v199 + ((2 * (*(_DWORD *)(v200 + 4LL * v199 + 4) & 0xFFFFFFu) + 15) >> 2);
  v202 = *(_DWORD *)(v200 + 4LL * v199 + 8);
  if ( (_DWORD)v201 == v202 )
    goto LABEL_385;
  for ( i9 = *(unsigned int *)(v200 + 4 * v201); ; i9 = *v204 )
  {
    v204 = (unsigned int *)(v200 + 4LL * (unsigned int)i9);
    if ( *((_BYTE *)v204 + 7) != 0xFD && (v204[1] & 0xFFFFFF) == 2 )
      break;
LABEL_377:
    if ( (_DWORD)i9 == v202 )
      goto LABEL_385;
  }
  v205 = 2LL;
  v206 = L"fi";
  while ( v205 )
  {
    if ( *(const wchar_t *)((char *)v206 + (char *)v204 - (char *)L"fi" + 12) != *v206 )
      goto LABEL_377;
    --v205;
    ++v206;
  }
  if ( !(_DWORD)i9 )
    goto LABEL_385;
  switch ( *((unsigned __int8 *)v204 + 7) )
  {
    case 0xF6u:
      v207 = JsonImplementType<unsigned __int64>::GetUnchecked((__int64)v204);
LABEL_382:
      *(_QWORD *)(a1 + 288) = v207;
LABEL_383:
      v208 = 0;
      goto LABEL_384;
    case 0xF7u:
      v346 = JsonImplementType<__int64>::GetUnchecked(v204, v206, v200, i9);
      *(_QWORD *)(a1 + 288) = v346;
      if ( v346 < 0x8000000000000000uLL )
        goto LABEL_383;
      break;
    case 0xF8u:
      v362 = JsonImplementType<double>::GetUnchecked(v204, v206, v200, i9);
      if ( v362 >= 0.0 && v362 < 1.844674407370955e19 )
      {
        v363 = 0LL;
        if ( v362 >= 9.223372036854776e18 )
        {
          v362 = v362 - 9.223372036854776e18;
          if ( v362 < 9.223372036854776e18 )
            v363 = 0x8000000000000000uLL;
        }
        v207 = v363 + (unsigned int)(int)v362;
        goto LABEL_382;
      }
      break;
  }
  *(_QWORD *)(a1 + 288) = 0LL;
  v208 = 1;
LABEL_384:
  if ( v208 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x528,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v378);
LABEL_385:
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  v209 = a3->m128i_u32[2];
  v210 = 0;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v211 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v209 + 7) >= 0xFEu )
    {
      v212 = (unsigned int)v209 + ((2 * (*(_DWORD *)(v211 + 4 * v209 + 4) & 0xFFFFFFu) + 15) >> 2);
      v213 = *(_DWORD *)(v211 + 4 * v209 + 8);
      if ( (_DWORD)v212 != v213 )
      {
        for ( i10 = *(_DWORD *)(v211 + 4 * v212); ; i10 = *(_DWORD *)v215 )
        {
          v215 = v211 + 4LL * i10;
          if ( *(_BYTE *)(v215 + 7) != 0xFD && (*(_DWORD *)(v215 + 4) & 0xFFFFFF) == 3 )
            break;
LABEL_397:
          if ( i10 == v213 )
            goto LABEL_400;
        }
        v216 = 3LL;
        v217 = L"cep";
        while ( v216 )
        {
          if ( *(const wchar_t *)((char *)v217 + v215 - (_QWORD)L"cep" + 12) != *v217 )
            goto LABEL_397;
          --v216;
          ++v217;
        }
        v210 = i10;
      }
    }
  }
LABEL_400:
  v382.m128i_i64[0] = a2;
  v382.m128i_i32[2] = v210;
  if ( v210 )
  {
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v210 + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xAF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52502LL,
        v378);
    v383 = *(_OWORD *)&off_180392138;
    v337 = v382;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString((__int64 *)a2, (__int64)&v382, &v383, 1, a1 + 368);
    v383 = *(_OWORD *)&off_180392148;
    v382 = v337;
    LOBYTE(v338) = 1;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<long>(
      a2,
      (unsigned int)&v382,
      (unsigned int)&v383,
      v338,
      a1 + 400);
    v383 = *(_OWORD *)&off_180392128;
    v382 = v337;
    LOBYTE(v339) = 1;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
      a2,
      (unsigned int)&v382,
      (unsigned int)&v383,
      v339,
      a1 + 404);
    v383 = *(_OWORD *)&off_180392158;
    v382 = v337;
    LOBYTE(v340) = 1;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
      a2,
      (unsigned int)&v382,
      (unsigned int)&v383,
      v340,
      a1 + 408);
    v383 = *(_OWORD *)&off_180392108;
    v382 = v337;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
      (__int64 *)a2,
      (__int64)&v382,
      &v383,
      1,
      (bool *)(a1 + 412));
    v381[0] = 0;
    v383 = *(_OWORD *)&off_180392118;
    v382 = v337;
    if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
           (__int64 *)a2,
           (__int64)&v382,
           &v383,
           1,
           v381) )
    {
      LOBYTE(v341) = v381[0];
      *(_BYTE *)(a1 + 413) = *(_BYTE *)Microsoft::Diagnostics::EscalationReportingOption::_from_integral(&v387, v341);
    }
  }
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  v218 = a3->m128i_u32[2];
  v219 = 0;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v220 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v218 + 7) >= 0xFEu )
    {
      v221 = (unsigned int)v218 + ((2 * (*(_DWORD *)(v220 + 4 * v218 + 4) & 0xFFFFFFu) + 15) >> 2);
      v222 = *(_DWORD *)(v220 + 4 * v218 + 8);
      if ( (_DWORD)v221 != v222 )
      {
        for ( i11 = *(_DWORD *)(v220 + 4 * v221); ; i11 = *(_DWORD *)v224 )
        {
          v224 = v220 + 4LL * i11;
          if ( *(_BYTE *)(v224 + 7) != 0xFD && (*(_DWORD *)(v224 + 4) & 0xFFFFFF) == 3 )
            break;
LABEL_413:
          if ( i11 == v222 )
            goto LABEL_416;
        }
        v225 = 3LL;
        v226 = L"fep";
        while ( v225 )
        {
          if ( *(const wchar_t *)((char *)v226 + v224 - (_QWORD)L"fep" + 12) != *v226 )
            goto LABEL_413;
          --v225;
          ++v226;
        }
        v219 = i11;
      }
    }
  }
LABEL_416:
  v382.m128i_i64[0] = a2;
  v382.m128i_i32[2] = v219;
  if ( v219 )
  {
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v219 + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xC4,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52502LL,
        v378);
    v383 = *(_OWORD *)&off_180392138;
    v366 = v382;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString((__int64 *)a2, (__int64)&v382, &v383, 1, a1 + 416);
    v383 = *(_OWORD *)&off_180392148;
    v382 = v366;
    LOBYTE(v367) = 1;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<long>(
      a2,
      (unsigned int)&v382,
      (unsigned int)&v383,
      v367,
      a1 + 448);
    v383 = *(_OWORD *)&off_180392128;
    v382 = v366;
    LOBYTE(v368) = 1;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
      a2,
      (unsigned int)&v382,
      (unsigned int)&v383,
      v368,
      a1 + 452);
    v383 = *(_OWORD *)&off_180392158;
    v382 = v366;
    LOBYTE(v369) = 1;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
      a2,
      (unsigned int)&v382,
      (unsigned int)&v383,
      v369,
      a1 + 456);
    v383 = *(_OWORD *)&off_180392108;
    v382 = v366;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
      (__int64 *)a2,
      (__int64)&v382,
      &v383,
      1,
      (bool *)(a1 + 460));
    v381[0] = 0;
    v383 = *(_OWORD *)&off_180392118;
    v382 = v366;
    if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
           (__int64 *)a2,
           (__int64)&v382,
           &v383,
           1,
           v381) )
    {
      LOBYTE(v370) = v381[0];
      *(_BYTE *)(a1 + 461) = *(_BYTE *)Microsoft::Diagnostics::EscalationReportingOption::_from_integral(
                                         (char *)&v387 + 1,
                                         v370);
    }
  }
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  v227 = a3->m128i_u32[2];
  v228 = 0;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v229 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v227 + 7) >= 0xFEu )
    {
      v230 = (unsigned int)v227 + ((2 * (*(_DWORD *)(v229 + 4 * v227 + 4) & 0xFFFFFFu) + 15) >> 2);
      v231 = *(_DWORD *)(v229 + 4 * v227 + 8);
      if ( (_DWORD)v230 != v231 )
      {
        for ( i12 = *(_DWORD *)(v229 + 4 * v230); ; i12 = *(_DWORD *)v233 )
        {
          v233 = v229 + 4LL * i12;
          if ( *(_BYTE *)(v233 + 7) != 0xFD && (*(_DWORD *)(v233 + 4) & 0xFFFFFF) == 2 )
            break;
LABEL_429:
          if ( i12 == v231 )
            goto LABEL_432;
        }
        v234 = 2LL;
        v235 = L"ai";
        while ( v234 )
        {
          if ( *(const wchar_t *)((char *)v235 + v233 - (_QWORD)L"ai" + 12) != *v235 )
            goto LABEL_429;
          --v234;
          ++v235;
        }
        v228 = i12;
      }
    }
  }
LABEL_432:
  v382.m128i_i64[0] = a2;
  v382.m128i_i32[2] = v228;
  if ( v228 )
  {
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v228 + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xD8,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52502LL,
        v378);
    v383 = *(_OWORD *)&off_180392198;
    v342 = v382;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKey(
      a2,
      (unsigned int)&v382,
      a1 + 488,
      (unsigned int)&v383,
      0);
    v381[0] = 0;
    v383 = *(_OWORD *)&off_180392188;
    v382 = v342;
    if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
           (__int64 *)a2,
           (__int64)&v382,
           &v383,
           1,
           v381) )
    {
      *(_BYTE *)(a1 + 504) = v381[0];
    }
    v381[0] = 0;
    v383 = *(_OWORD *)&off_180392178;
    v382 = v342;
    if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
           (__int64 *)a2,
           (__int64)&v382,
           &v383,
           1,
           v381) )
    {
      *(_BYTE *)(a1 + 505) = v381[0];
    }
    v381[0] = 0;
    v383 = *(_OWORD *)&off_1803921A8;
    v382 = v342;
    if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
           (__int64 *)a2,
           (__int64)&v382,
           &v383,
           1,
           v381) )
    {
      *(_WORD *)(a1 + 508) = *(_WORD *)Microsoft::Diagnostics::AotProbabilityLevel::_from_integral(v396, v381[0]);
    }
    LODWORD(v384) = 0;
    v383 = *(_OWORD *)&off_180392168;
    v382 = v342;
    LOBYTE(v343) = 1;
    if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
                            a2,
                            (unsigned int)&v382,
                            (unsigned int)&v383,
                            v343,
                            (__int64)&v384) )
      *(_DWORD *)(a1 + 512) = v384;
  }
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  v236 = a3->m128i_u32[2];
  if ( *(_DWORD *)(a2 + 8) )
  {
    v237 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v236 + 7) >= 0xFEu )
    {
      v238 = (unsigned int)v236 + ((2 * (*(_DWORD *)(v237 + 4 * v236 + 4) & 0xFFFFFFu) + 15) >> 2);
      v239 = *(_DWORD *)(v237 + 4 * v236 + 8);
      if ( (_DWORD)v238 != v239 )
      {
        for ( i13 = *(_DWORD *)(v237 + 4 * v238); ; i13 = *(_DWORD *)v241 )
        {
          v241 = v237 + 4LL * i13;
          if ( *(_BYTE *)(v241 + 7) != 0xFD && (*(_DWORD *)(v241 + 4) & 0xFFFFFF) == 3 )
            break;
LABEL_445:
          if ( i13 == v239 )
            goto LABEL_448;
        }
        v242 = 3LL;
        v243 = L"sdt";
        while ( v242 )
        {
          if ( *(const wchar_t *)((char *)v243 + v241 - (_QWORD)L"sdt" + 12) != *v243 )
            goto LABEL_445;
          --v242;
          ++v243;
        }
        if ( i13 )
        {
          v381[0] = 0;
          if ( !ConvertToJsonUInt_unsigned_char_(v241, v381) )
            wil::details::in1diag3::Throw_Hr(
              v372,
              (void *)0xFC,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
              (const char *)0x87C52502LL,
              v378);
          LOBYTE(v371) = v381[0];
          *(_BYTE *)(a1 + 520) = *(_BYTE *)Microsoft::Diagnostics::SelfDiagnosisType::_from_integral(
                                             (char *)&v387 + 2,
                                             v371);
          v415[0] = L"sde";
          v415[1] = 3LL;
          JsonBuilder::find<>((__int64 *)a2, (__int64)&v394, (__int64)a3, (__int64)v415);
          v416 = a2;
          v417 = 0;
          if ( JsonConstIterator::operator==((__int64)&v394, (__int64)&v416) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x100,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
              (const char *)0x87C52501LL,
              v378);
          if ( *(_BYTE *)(*v394 + 4LL * (unsigned int)v395 + 7) != 0xFE )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x101,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
              (const char *)0x87C52502LL,
              v378);
          JsonBuilder::cend(v394, &v418, &v394);
          *((_QWORD *)&v373 + 1) = *((_QWORD *)&v418 + 1);
          *(double *)&v373 = JsonBuilder::cbegin(v394, &v419, &v394);
          v383 = v373;
          v382 = v419;
          v374 = std::distance<JsonConstIterator>(&v382, &v383);
          std::vector<long>::reserve(a1 + 528, v374 + ((__int64)(*(_QWORD *)(a1 + 536) - *(_QWORD *)(a1 + 528)) >> 2));
          JsonBuilder::cbegin(v394, &v382, &v394);
          JsonBuilder::cend(v394, &v383, &v394);
          if ( (unsigned __int8)JsonConstIterator::operator!=(&v382, &v383) )
          {
            v375 = (JsonBuilder *)v382.m128i_i64[0];
            Index = v382.m128i_u32[2];
            do
            {
              LODWORD(v384) = 0;
              if ( !(unsigned __int8)ConvertToJsonInt_long_(*(_QWORD *)v375 + 4LL * Index, &v384) )
                wil::details::in1diag3::Throw_Hr(
                  v377,
                  (void *)0x109,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                  (const char *)0x87C52502LL,
                  v378);
              std::vector<long>::_Emplace_one_at_back<long const &>(a1 + 528, &v384);
              Index = JsonBuilder::NextIndex(v375, Index);
              v382.m128i_i32[2] = Index;
            }
            while ( (unsigned __int8)JsonConstIterator::operator!=(&v382, &v383) );
          }
        }
      }
    }
  }
LABEL_448:
  v383 = *(_OWORD *)&off_180391B40;
  v382 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
    a2,
    (unsigned int)&v382,
    a1 + 584,
    (unsigned int)&v383,
    1);
  v383 = *(_OWORD *)&off_180391B30;
  v382 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
    a2,
    (unsigned int)&v382,
    a1 + 608,
    (unsigned int)&v383,
    1);
  v383 = *(_OWORD *)&off_180391B50;
  v382 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
    a2,
    (unsigned int)&v382,
    a1 + 632,
    (unsigned int)&v383,
    1);
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_465;
  v244 = _mm_srli_si128(*a3, 8).m128i_u32[0];
  v245 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v244 + 7) < 0xFEu )
    goto LABEL_465;
  v246 = v244 + ((2 * (*(_DWORD *)(v245 + 4LL * v244 + 4) & 0xFFFFFFu) + 15) >> 2);
  v247 = *(_DWORD *)(v245 + 4LL * v244 + 8);
  if ( (_DWORD)v246 == v247 )
    goto LABEL_465;
  for ( i14 = *(_DWORD *)(v245 + 4 * v246); ; i14 = *(_DWORD *)v249 )
  {
    v249 = v245 + 4LL * i14;
    if ( *(_BYTE *)(v249 + 7) != 0xFD && (*(_DWORD *)(v249 + 4) & 0xFFFFFF) == 2 )
      break;
LABEL_460:
    if ( i14 == v247 )
      goto LABEL_465;
  }
  v250 = 2LL;
  v251 = L"sc";
  while ( v250 )
  {
    if ( *(const wchar_t *)((char *)v251 + v249 - (_QWORD)L"sc" + 12) != *v251 )
      goto LABEL_460;
    --v250;
    ++v251;
  }
  if ( !i14 )
LABEL_465:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x34F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v379);
  v252 = i14;
  v253 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * i14 + 7) != 0xFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x355,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v379);
  v254 = *(unsigned int *)(v253 + 4LL * (i14 + ((2 * (*(_DWORD *)(v253 + 4LL * i14 + 4) & 0xFFFFFFu) + 15) >> 2)));
  for ( i15 = (unsigned int *)(v253 + 4 * v254); *((_BYTE *)i15 + 7) == 0xFD; i15 = (unsigned int *)(v253 + 4 * v256) )
  {
    v256 = *i15;
    v254 = (unsigned int)v256;
  }
  v257 = *(unsigned int *)(v253 + 4LL * *(unsigned int *)(v253 + 4 * v252 + 8));
  for ( i16 = (unsigned int *)(v253 + 4 * v257); *((_BYTE *)i16 + 7) == 0xFD; i16 = (unsigned int *)(v253 + 4 * v259) )
  {
    v259 = *i16;
    LODWORD(v257) = v259;
  }
  while ( (_DWORD)v254 != (_DWORD)v257 )
  {
    v384 = v254;
    v269 = *(_QWORD *)a2 + 4 * v254;
    v270 = *(_DWORD *)(v269 + 4) & 0xFFFFFFLL;
    v271 = 2LL;
    if ( v270 <= 2 )
      v271 = *(_DWORD *)(v269 + 4) & 0xFFFFFF;
    v272 = _o__wcsnicmp(v269 + 12, L"ty", v271);
    v275 = 0;
    v276 = v270;
    if ( v272 || (_DWORD)v270 != 2 )
    {
      if ( v270 > 1 )
        v270 = 1LL;
      v277 = _o__wcsnicmp(v269 + 12, L"h", v270);
      v280 = 0LL;
      if ( v277 || v276 != 1 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x366,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52500LL,
          v379);
      if ( *(unsigned __int8 *)(v269 + 7) == 246 )
      {
        v281 = JsonImplementType<unsigned __int64>::GetUnchecked(v269);
        goto LABEL_497;
      }
      if ( *(unsigned __int8 *)(v269 + 7) == 247 )
      {
        v344 = JsonImplementType<__int64>::GetUnchecked(v269, v278, v279, 0LL);
        *(_QWORD *)(a1 + 576) = v344;
        if ( v344 >= 0x8000000000000000uLL )
          goto LABEL_617;
LABEL_498:
        v282 = v280;
      }
      else
      {
        if ( *(unsigned __int8 *)(v269 + 7) == 248 )
        {
          v348 = JsonImplementType<double>::GetUnchecked(v269, v278, v279, 0LL);
          if ( v348 >= 0.0 && v348 < 1.844674407370955e19 )
          {
            v349 = 0LL;
            if ( v348 >= 9.223372036854776e18 )
            {
              v348 = v348 - 9.223372036854776e18;
              if ( v348 < 9.223372036854776e18 )
                v349 = 0x8000000000000000uLL;
            }
            v281 = v349 + (unsigned int)(int)v348;
LABEL_497:
            *(_QWORD *)(a1 + 576) = v281;
            goto LABEL_498;
          }
        }
LABEL_617:
        *(_QWORD *)(a1 + 576) = v280;
        v282 = 1;
      }
      if ( v282 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x362,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          v379);
      goto LABEL_513;
    }
    if ( *(unsigned __int8 *)(v269 + 7) == 246 )
    {
      v287 = JsonImplementType<unsigned __int64>::GetUnchecked(v269);
    }
    else if ( *(unsigned __int8 *)(v269 + 7) == 247 )
    {
      v287 = JsonImplementType<__int64>::GetUnchecked(v269, v273, v274, 0LL);
      if ( v287 >= 0x8000000000000000uLL )
        goto LABEL_632;
    }
    else
    {
      if ( *(unsigned __int8 *)(v269 + 7) != 248
        || (v358 = JsonImplementType<double>::GetUnchecked(v269, v273, v274, 0LL), v358 < 0.0)
        || v358 >= 1.844674407370955e19 )
      {
LABEL_632:
        LOWORD(v287) = v275;
        v288 = 1;
        goto LABEL_508;
      }
      v359 = 0LL;
      if ( v358 >= 9.223372036854776e18 )
      {
        v358 = v358 - 9.223372036854776e18;
        if ( v358 < 9.223372036854776e18 )
          v359 = 0x8000000000000000uLL;
      }
      v287 = v359 + (unsigned int)(int)v358;
    }
    if ( v287 >= 0x10000 )
      goto LABEL_632;
    v288 = v275;
LABEL_508:
    if ( v288 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x35D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v379);
    v290 = *(__m128i *)Microsoft::Diagnostics::ScenarioDbObjectType::_from_value_loop(v423, (unsigned __int16)v287, 0LL);
    if ( (unsigned __int8)_mm_cvtsi128_si32(v290) )
    {
      LOBYTE(v390) = 1;
      HIWORD(v390) = word_1803BDE30[_mm_srli_si128(v290, 8).m128i_u64[0]];
      v291 = v390;
    }
    else
    {
      LOBYTE(v391) = v289;
      HIWORD(v391) = v289;
      v291 = v391;
    }
    if ( !(_BYTE)v291 )
    {
      pExceptionObject = &std::exception::`vftable';
      v410 = 0LL;
      v397 = "ScenarioDbObjectType::_from_integral: invalid argument";
      v398 = 1;
      v399 = 0;
      v400 = 0;
      v401 = 0;
      o___std_exception_copy_0(&v397, &v410);
      pExceptionObject = &std::logic_error::`vftable';
      throw (std::runtime_error *)&pExceptionObject;
    }
    *(_WORD *)(a1 + 568) = HIWORD(v291);
LABEL_513:
    v254 = *(unsigned int *)(*(_QWORD *)a2 + 4 * v384);
    for ( i17 = (unsigned int *)(*(_QWORD *)a2 + 4 * v254);
          *((_BYTE *)i17 + 7) == 0xFD;
          i17 = (unsigned int *)(*(_QWORD *)a2 + 4 * v293) )
    {
      v293 = *i17;
      v254 = (unsigned int)v293;
    }
  }
  v260 = v393;
  if ( v393->m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v261 = _mm_srli_si128(*v393, 8).m128i_u32[0];
    v262 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v261 + 7) >= 0xFEu )
    {
      v263 = v261 + ((2 * (*(_DWORD *)(v262 + 4LL * v261 + 4) & 0xFFFFFFu) + 15) >> 2);
      v264 = *(_DWORD *)(v262 + 4LL * v261 + 8);
      if ( (_DWORD)v263 != v264 )
      {
        for ( i18 = *(_DWORD *)(v262 + 4 * v263); ; i18 = *(_DWORD *)v266 )
        {
          v266 = v262 + 4LL * i18;
          if ( *(_BYTE *)(v266 + 7) != 0xFD && (*(_DWORD *)(v266 + 4) & 0xFFFFFF) == 2 )
            break;
LABEL_485:
          if ( i18 == v264 )
            goto LABEL_518;
        }
        v267 = 2LL;
        v268 = L"sd";
        while ( v267 )
        {
          if ( *(const wchar_t *)((char *)v268 + v266 - (_QWORD)L"sd" + 12) != *v268 )
            goto LABEL_485;
          --v267;
          ++v268;
        }
        if ( i18 )
        {
          v283 = i18;
          v284 = *(_QWORD *)a2;
          if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * i18 + 7) != 0xFF )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x355,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v379);
          v285 = *(unsigned int *)(v284 + 4LL
                                        * (i18 + ((2 * (*(_DWORD *)(v284 + 4LL * i18 + 4) & 0xFFFFFFu) + 15) >> 2)));
          for ( i19 = (unsigned int *)(v284 + 4 * v285);
                *((_BYTE *)i19 + 7) == 0xFD;
                i19 = (unsigned int *)(v284 + 4 * v306) )
          {
            v306 = *i19;
            v285 = (unsigned int)v306;
          }
          v307 = *(unsigned int *)(v284 + 4LL * *(unsigned int *)(v284 + 4 * v283 + 8));
          for ( i20 = (unsigned int *)(v284 + 4 * v307);
                *((_BYTE *)i20 + 7) == 0xFD;
                i20 = (unsigned int *)(v284 + 4 * v309) )
          {
            v309 = *i20;
            LODWORD(v307) = v309;
          }
          while ( 2 )
          {
            if ( (_DWORD)v285 == (_DWORD)v307 )
              goto LABEL_518;
            v384 = v285;
            v310 = *(_QWORD *)a2 + 4 * v285;
            v311 = *(_DWORD *)(v310 + 4) & 0xFFFFFF;
            v312 = 2LL;
            if ( v311 <= 2 )
              v312 = (unsigned int)v311;
            v316 = *(_DWORD *)(v310 + 4) & 0xFFFFFF;
            if ( (unsigned int)_o__wcsnicmp(v310 + 12, L"ty", v312) || (_DWORD)v311 != 2 )
            {
              if ( v311 > 1 )
                v311 = 1LL;
              if ( (unsigned int)_o__wcsnicmp(v310 + 12, L"h", v311) || v316 != 1 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x366,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                  (const char *)0x87C52500LL,
                  v379);
              if ( *(unsigned __int8 *)(v310 + 7) == 246 )
              {
                v320 = JsonImplementType<unsigned __int64>::GetUnchecked(v310);
                goto LABEL_552;
              }
              if ( *(unsigned __int8 *)(v310 + 7) == 247 )
              {
                v345 = JsonImplementType<__int64>::GetUnchecked(v310, v317, v318, v319);
                *(_QWORD *)(a1 + 560) = v345;
                if ( v345 >= 0x8000000000000000uLL )
                  goto LABEL_620;
LABEL_553:
                v321 = 0;
              }
              else
              {
                if ( *(unsigned __int8 *)(v310 + 7) == 248 )
                {
                  v350 = JsonImplementType<double>::GetUnchecked(v310, v317, v318, v319);
                  if ( v350 >= 0.0 && v350 < 1.844674407370955e19 )
                  {
                    v351 = 0LL;
                    if ( v350 >= 9.223372036854776e18 )
                    {
                      v350 = v350 - 9.223372036854776e18;
                      if ( v350 < 9.223372036854776e18 )
                        v351 = 0x8000000000000000uLL;
                    }
                    v320 = v351 + (unsigned int)(int)v350;
LABEL_552:
                    *(_QWORD *)(a1 + 560) = v320;
                    goto LABEL_553;
                  }
                }
LABEL_620:
                *(_QWORD *)(a1 + 560) = 0LL;
                v321 = 1;
              }
              if ( v321 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x362,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                  (const char *)0x87C52502LL,
                  v379);
LABEL_565:
              v285 = *(unsigned int *)(*(_QWORD *)a2 + 4 * v384);
              for ( i21 = (unsigned int *)(*(_QWORD *)a2 + 4 * v285);
                    *((_BYTE *)i21 + 7) == 0xFD;
                    i21 = (unsigned int *)(*(_QWORD *)a2 + 4 * v327) )
              {
                v327 = *i21;
                v285 = (unsigned int)v327;
              }
              continue;
            }
            break;
          }
          if ( *(unsigned __int8 *)(v310 + 7) == 246 )
          {
            v322 = JsonImplementType<unsigned __int64>::GetUnchecked(v310);
            goto LABEL_558;
          }
          if ( *(unsigned __int8 *)(v310 + 7) == 247 )
          {
            v322 = JsonImplementType<__int64>::GetUnchecked(v310, v313, v314, v315);
            if ( v322 >= 0x8000000000000000uLL )
              goto LABEL_635;
LABEL_558:
            if ( v322 >= 0x10000 )
              goto LABEL_635;
            v323 = 0;
          }
          else
          {
            if ( *(unsigned __int8 *)(v310 + 7) == 248 )
            {
              v360 = JsonImplementType<double>::GetUnchecked(v310, v313, v314, v315);
              if ( v360 >= 0.0 && v360 < 1.844674407370955e19 )
              {
                v361 = 0LL;
                if ( v360 >= 9.223372036854776e18 )
                {
                  v360 = v360 - 9.223372036854776e18;
                  if ( v360 < 9.223372036854776e18 )
                    v361 = 0x8000000000000000uLL;
                }
                v322 = v361 + (unsigned int)(int)v360;
                goto LABEL_558;
              }
            }
LABEL_635:
            LOWORD(v322) = 0;
            v323 = 1;
          }
          if ( v323 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x35D,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x87C52502LL,
              v379);
          v324 = *(__m128i *)Microsoft::Diagnostics::ScenarioDbObjectType::_from_value_loop(
                               v424,
                               (unsigned __int16)v322,
                               0LL);
          if ( (unsigned __int8)_mm_cvtsi128_si32(v324) )
          {
            LOBYTE(v392) = 1;
            HIWORD(v392) = word_1803BDE30[_mm_srli_si128(v324, 8).m128i_u64[0]];
            v325 = v392;
          }
          else
          {
            LOBYTE(v388) = 0;
            v389 = 0;
            v325 = v388;
          }
          if ( !(_BYTE)v325 )
          {
            v411 = &std::exception::`vftable';
            v412 = 0LL;
            v402 = "ScenarioDbObjectType::_from_integral: invalid argument";
            v403 = 1;
            v404 = 0;
            v405 = 0;
            v406 = 0;
            o___std_exception_copy_0(&v402, &v412);
            v411 = &std::logic_error::`vftable';
            throw (std::runtime_error *)&v411;
          }
          *(_WORD *)(a1 + 552) = HIWORD(v325);
          goto LABEL_565;
        }
      }
    }
  }
LABEL_518:
  v383 = *(_OWORD *)&off_180391B20;
  v382 = *v260;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
    a2,
    (unsigned int)&v382,
    a1 + 656,
    (unsigned int)&v383,
    1);
  v393 = 0LL;
  v294 = *v260;
  LOBYTE(v384) = 1;
  if ( v294.m128i_i64[0] != a2 )
    __int2c();
  v295 = 0;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v296 = _mm_srli_si128(v294, 8).m128i_u32[0];
    v297 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v296 + 7) >= 0xFEu )
    {
      v298 = ((2 * (*(_DWORD *)(v297 + 4LL * v296 + 4) & 0xFFFFFFu) + 15) >> 2) + v296;
      v299 = *(_DWORD *)(v297 + 4LL * v296 + 8);
      if ( (_DWORD)v298 != v299 )
      {
        for ( i22 = *(_DWORD *)(v297 + 4 * v298); ; i22 = *(_DWORD *)v301 )
        {
          v301 = v297 + 4LL * i22;
          if ( *(_BYTE *)(v301 + 7) != 0xFD && (*(_DWORD *)(v301 + 4) & 0xFFFFFF) == 3 )
            break;
LABEL_530:
          if ( i22 == v299 )
            goto LABEL_533;
        }
        v302 = 3LL;
        v303 = L"sfl";
        while ( v302 )
        {
          if ( *(const wchar_t *)((char *)v303 + v301 - (_QWORD)L"sfl" + 12) != *v303 )
            goto LABEL_530;
          --v302;
          ++v303;
        }
        v295 = i22;
      }
    }
  }
LABEL_533:
  v382.m128i_i64[0] = a2;
  v382.m128i_i32[2] = v295;
  v304 = JsonBuilder::end(a2, (__int64)v425);
  if ( JsonConstIterator::operator==((__int64)&v382, v304) )
  {
    Microsoft::Diagnostics::EnumDetails::ResetType::ResetType(v381, 0LL);
    if ( Microsoft::Diagnostics::EnumDetails::operator==(&v384, v381) )
    {
      v347 = wil::verify_hresult<long>(2277844225LL);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x520,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)v347,
        v380);
    }
  }
  else
  {
    v328 = wil::verify_hresult<long>(2277844226LL);
    v331 = JsonConstIterator::operator*(&v382, v329, v330, v328);
    LOBYTE(v334) = JsonImplementType<unsigned __int64>::ConvertTo(v331, (unsigned __int64 *)&v393, v332, v333) ^ 1;
    if ( (unsigned __int8)wil::verify_bool<bool,0>(v334) )
      wil::details::in1diag3::Throw_Hr(
        v336,
        (void *)0x528,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        v335,
        v380);
    *(_DWORD *)(a1 + 360) = *(_DWORD *)std::bitset<1>::bitset<1>(v408, v393);
  }
  return wil::details::lambda_call__Microsoft::Diagnostics::ScenarioDef::ParseFromBinary_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScenarioDef::ParseFromBinary_::_2_::_lambda_1___((__int64)&v413);
}
