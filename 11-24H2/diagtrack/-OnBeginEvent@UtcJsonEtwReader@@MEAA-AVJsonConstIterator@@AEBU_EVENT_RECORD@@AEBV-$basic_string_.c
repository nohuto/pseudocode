/*
 * XREFs of ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x18004F990
 * Callers:
 *     ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@KPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@3AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@8@PEAUAggregateEventMetadata@Diagnostics@Microsoft@@PEAUViewingMetadata@Diagnostics@Microsoft@@PEAV?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@8@PEAV?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@8@@Z @ 0x18004F014 (-EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformat.c)
 * Callees:
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004EA80 (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@W4JsonType.c)
 *     ??1EventProvidedMetadata@UtcJsonEtwReader@@QEAA@XZ @ 0x18004ED84 (--1EventProvidedMetadata@UtcJsonEtwReader@@QEAA@XZ.c)
 *     ??$construct@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@U12@@?$_Default_allocator_traits@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@1@QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@$$QEAU31@@Z @ 0x180050B58 (--$construct@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@U12@@-$_Default_allocator_t.c)
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x180050DB4 (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800543E0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@I@Z @ 0x180055AD0 (-JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180055C78 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z @ 0x18007C810 (--$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x180110148 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     JsonRenderXInt_21_unsigned___int64_ @ 0x180119B20 (JsonRenderXInt_21_unsigned___int64_.c)
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x18011A680 (-ComputeHash@UtcJsonEtwReader@@AEAA_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ?JsonPushBackPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WZZ @ 0x18011A760 (-JsonPushBackPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$cha.c)
 *     ?Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801270A4 (-Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Growmap@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@AEAAX_K@Z @ 0x180168F60 (-_Growmap@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 */

_OWORD *__fastcall UtcJsonEtwReader::OnBeginEvent(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  Microsoft::Diagnostics::AggregateEventMetadata *v7; // rcx
  _QWORD *v8; // rax
  UtcJsonEtwReader::EventProvidedMetadata *v9; // rbx
  unsigned int *v10; // r14
  unsigned __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // r13
  unsigned int v14; // esi
  const char *v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // eax
  int *v18; // rdx
  __int128 v19; // xmm0
  int v20; // eax
  __int64 v21; // rcx
  int *v22; // r8
  int *v23; // rbx
  __int64 v24; // rsi
  __int64 v25; // r13
  unsigned int v26; // edi
  const wchar_t *v27; // rcx
  int *v28; // rdx
  int v29; // eax
  int *v30; // rdx
  __int128 v31; // xmm0
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rax
  int *v35; // rdx
  int *v36; // rbx
  __int64 v37; // rsi
  __int64 v38; // r13
  unsigned int v39; // edi
  const wchar_t *v40; // rcx
  int *v41; // r9
  unsigned int v42; // eax
  int *v43; // rdx
  __int128 v44; // xmm0
  int v45; // eax
  __int64 v46; // rdx
  int *v47; // rcx
  __int64 v48; // rax
  int *v49; // rdx
  __int128 v50; // xmm0
  __int128 v51; // xmm0
  __int128 v52; // xmm0
  __int128 v53; // xmm0
  int *v54; // rbx
  __int64 v55; // rsi
  __int64 v56; // r13
  unsigned int v57; // edi
  const wchar_t *v58; // rcx
  int *v59; // rdx
  int v60; // eax
  int *v61; // rdx
  __int128 v62; // xmm0
  int v63; // eax
  __int64 v64; // rdx
  int *v65; // rcx
  __int64 v66; // rax
  int *v67; // rdx
  wchar_t *v68; // rdi
  int *v69; // rbx
  __int64 v70; // r13
  __int64 v71; // r12
  unsigned int v72; // esi
  const wchar_t *v73; // rdx
  int *v74; // r10
  int v75; // eax
  int *v76; // r9
  int *v77; // rcx
  __int64 v78; // r12
  __int64 v79; // rdx
  __int64 v80; // rax
  int *v81; // rdx
  int *v82; // rbx
  __int64 v83; // rsi
  __int64 v84; // r13
  unsigned int v85; // edi
  const wchar_t *v86; // rcx
  int *v87; // r9
  int v88; // eax
  __int128 v89; // xmm0
  int *v90; // rdx
  __int128 v91; // xmm0
  int v92; // eax
  __int64 v93; // rdx
  int *v94; // rcx
  __int64 v95; // rax
  __int64 v96; // rcx
  int *v97; // rdx
  unsigned __int64 v98; // rax
  __int64 v99; // rax
  __int64 v100; // rdi
  __int64 v101; // r13
  unsigned int i; // edx
  __int64 v103; // r13
  int v104; // ebx
  int *v105; // rdi
  unsigned int v106; // r12d
  __int64 v107; // rsi
  unsigned int v108; // ebx
  const wchar_t *v109; // rcx
  int *v110; // r9
  int v111; // eax
  __int64 v112; // rdx
  __int64 v113; // rax
  int *v114; // rdx
  char *v115; // rbx
  __int64 v116; // rax
  _QWORD *v117; // rdx
  __int64 v118; // r8
  _BYTE *v119; // rdx
  char *v120; // rcx
  int *v121; // rbx
  __int64 v122; // rsi
  __int64 v123; // rdi
  const wchar_t *v124; // rdx
  int *v125; // r10
  int v126; // eax
  int *v127; // r9
  __int64 *v128; // r10
  int v129; // r8d
  __int64 v130; // rdx
  __int64 v131; // rax
  __int64 v132; // rcx
  int *v133; // rdx
  __int64 v134; // rax
  unsigned int v135; // esi
  __int64 v136; // rbx
  unsigned int Value; // eax
  __int64 v138; // r8
  __int64 v139; // rcx
  int *v140; // r8
  char v141; // r12
  char v142; // r13
  unsigned __int16 *v143; // rbx
  __int64 v144; // rax
  unsigned __int16 *v145; // rdi
  size_t v146; // rax
  unsigned __int16 *j; // rcx
  int *v148; // rdi
  int *v149; // rbx
  __int64 v150; // rsi
  unsigned int v151; // r12d
  const wchar_t *v152; // r9
  int *v153; // r10
  int v154; // eax
  int *v155; // rdx
  __int64 v156; // rdx
  __int64 v157; // rax
  int *v158; // rdx
  int *v159; // rdi
  __int64 v160; // rbx
  __int64 v161; // r13
  unsigned int v162; // esi
  const wchar_t *v163; // rcx
  int *v164; // rdx
  int v165; // eax
  int *v166; // rdx
  __int128 v167; // xmm0
  int v168; // eax
  _OWORD *result; // rax
  __int64 v170; // rdx
  int *v171; // r9
  size_t v172; // rbx
  unsigned int v173; // esi
  _WORD *v174; // rdi
  char v175; // al
  char v176; // al
  __int64 size_of; // rax
  void *v178; // [rsp+38h] [rbp-C8h]
  __int64 v179[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v180; // [rsp+50h] [rbp-B0h]
  __int64 v181; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v182[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v183; // [rsp+70h] [rbp-90h] BYREF
  __int64 v184; // [rsp+78h] [rbp-88h]
  _OWORD *v185; // [rsp+80h] [rbp-80h]
  int v186; // [rsp+88h] [rbp-78h] BYREF
  _OWORD Src[2]; // [rsp+98h] [rbp-68h] BYREF
  __int16 v188; // [rsp+B8h] [rbp-48h]
  char v189; // [rsp+BAh] [rbp-46h]
  int v190; // [rsp+BBh] [rbp-45h]
  char v191; // [rsp+BFh] [rbp-41h]
  _BYTE v192[48]; // [rsp+C8h] [rbp-38h] BYREF

  *(_QWORD *)(a1 + 324) = 0LL;
  *(_DWORD *)(a1 + 332) = 0;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_DWORD *)(a1 + 408) = 0;
  v182[0] = a5;
  *(_DWORD *)(a1 + 320) = a6;
  *(_QWORD *)(a1 + 416) = 0LL;
  v183 = a4;
  *(GUID *)(a1 + 336) = GUID_NULL;
  v7 = *(Microsoft::Diagnostics::AggregateEventMetadata **)(a1 + 440);
  v180 = a3;
  v185 = a2;
  if ( v7 )
  {
    Microsoft::Diagnostics::AggregateEventMetadata::Reset(v7);
    a3 = v180;
  }
  v8 = *(_QWORD **)(a1 + 456);
  if ( v8 && *v8 != v8[1] )
    v8[1] = *v8;
  *(_QWORD *)(a1 + 352) = a3;
  v179[0] = 0LL;
  v179[1] = 0LL;
  *(_OWORD *)(a1 + 360) = 0u;
  v9 = *(UtcJsonEtwReader::EventProvidedMetadata **)(a1 + 432);
  *(_QWORD *)(a1 + 432) = 0LL;
  if ( v9 )
  {
    UtcJsonEtwReader::EventProvidedMetadata::~EventProvidedMetadata(v9);
    operator delete(v9, (const struct std::nothrow_t *)0x98);
  }
  v10 = *(unsigned int **)(a1 + 40);
  JsonBuilder::EnsureRootExists((JsonBuilder *)v10);
  v11 = *(_QWORD *)v10;
  if ( *(_BYTE *)(*(_QWORD *)v10 + 7LL) < 0xFEu )
    __int2c();
  v12 = v10[2];
  v13 = (unsigned int)(v12 + 4);
  v14 = v12 + 6;
  if ( (int)v12 + 6 < (unsigned int)v12 )
    goto LABEL_101;
  if ( v10[3] < v14 )
    JsonInternal::PodVector<unsigned int>::GrowTo(v10, v14);
  v10[2] = v14;
  v15 = L"a";
  v16 = *(_QWORD *)v10;
  v17 = *(_DWORD *)(*(_QWORD *)v10 + 4 * v12 + 4) & 0xFF000000;
  *(_DWORD *)(v16 + 4 * v12) = 0;
  *(_DWORD *)(v16 + 4 * v12 + 4) = v17 ^ 1;
  *(_BYTE *)(v16 + 4 * v12 + 7) = -1;
  if ( v11 != *(_QWORD *)v10 && v11 < (unsigned __int64)L"a" && (unsigned __int64)L"a" < v11 + 4 * v12 )
    v15 = &aA_1[*(_QWORD *)v10 - v11];
  *(_WORD *)(v16 + 4 * v12 + 12) = *(_WORD *)v15;
  *(_DWORD *)(v16 + 4 * v12 + 8) = v13;
  v18 = *(int **)v10;
  v179[0] = (__int64)v10;
  LODWORD(v179[1]) = v12;
  v19 = *(_OWORD *)v179;
  v20 = *v18;
  v18[v13 + 1] &= 0xFF000000;
  HIBYTE(v18[v13 + 1]) = -3;
  v18[v13] = v20;
  *v18 = v13;
  v21 = *(unsigned int *)(*(_QWORD *)v10 + 8LL);
  *(_DWORD *)(*(_QWORD *)v10 + 8LL) = v12;
  v22 = *(int **)v10;
  v22[v12] = *(_DWORD *)(*(_QWORD *)v10 + 4 * v21);
  v22[v21] = v12;
  *(_OWORD *)(a1 + 104) = v19;
  if ( *(unsigned int **)(a1 + 104) != v10 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)v10);
  v23 = *(int **)v10;
  if ( *(_BYTE *)(*(_QWORD *)v10 + 4LL * *(unsigned int *)(a1 + 112) + 7) < 0xFEu )
    __int2c();
  v24 = v10[2];
  v25 = (unsigned int)(v24 + 5);
  v26 = v24 + 7;
  if ( (int)v24 + 7 < (unsigned int)v24 )
    goto LABEL_101;
  if ( v10[3] < v26 )
    JsonInternal::PodVector<unsigned int>::GrowTo(v10, v26);
  v10[2] = v26;
  v27 = L"ext";
  v28 = *(int **)v10;
  v29 = *(_DWORD *)(*(_QWORD *)v10 + 4 * v24 + 4);
  v28[v24] = 0;
  v28[v24 + 1] = v29 & 0xFF000000 ^ 3;
  HIBYTE(v28[v24 + 1]) = -1;
  if ( v23 != *(int **)v10 && v23 < (int *)L"ext" && L"ext" < (wchar_t *)&v23[v24] )
    v27 = (wchar_t *)((char *)L"ext" + *(_QWORD *)v10 - (_QWORD)v23);
  v28[v24 + 3] = *(_DWORD *)v27;
  LOWORD(v28[v24 + 4]) = v27[2];
  v28[v24 + 2] = v25;
  v30 = *(int **)v10;
  v179[0] = (__int64)v10;
  LODWORD(v179[1]) = v24;
  v31 = *(_OWORD *)v179;
  v32 = *v30;
  v30[v25 + 1] &= 0xFF000000;
  HIBYTE(v30[v25 + 1]) = -3;
  v30[v25] = v32;
  *v30 = v25;
  v33 = *(unsigned int *)(a1 + 112);
  v34 = *(unsigned int *)(*(_QWORD *)v10 + 4 * v33 + 8);
  *(_DWORD *)(*(_QWORD *)v10 + 4 * v33 + 8) = v24;
  v35 = *(int **)v10;
  v35[v24] = *(_DWORD *)(*(_QWORD *)v10 + 4 * v34);
  v35[(unsigned int)v34] = v24;
  *(_OWORD *)(a1 + 120) = v31;
  if ( *(unsigned int **)(a1 + 120) != v10 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)v10);
  v36 = *(int **)v10;
  if ( *(_BYTE *)(*(_QWORD *)v10 + 4LL * *(unsigned int *)(a1 + 128) + 7) < 0xFEu )
    __int2c();
  v37 = v10[2];
  v38 = (unsigned int)(v37 + 5);
  v39 = v37 + 7;
  if ( (int)v37 + 7 < (unsigned int)v37 )
    goto LABEL_101;
  if ( v10[3] < v39 )
    JsonInternal::PodVector<unsigned int>::GrowTo(v10, v39);
  v10[2] = v39;
  v40 = L"utc";
  v41 = *(int **)v10;
  v42 = *(_DWORD *)(*(_QWORD *)v10 + 4 * v37 + 4) & 0xFF000000;
  v41[v37] = 0;
  v41[v37 + 1] = v42 ^ 3;
  HIBYTE(v41[v37 + 1]) = -1;
  if ( v36 != *(int **)v10 && v36 < (int *)L"utc" && L"utc" < (wchar_t *)&v36[v37] )
    v40 = (wchar_t *)((char *)L"utc" + *(_QWORD *)v10 - (_QWORD)v36);
  v41[v37 + 3] = *(_DWORD *)v40;
  LOWORD(v41[v37 + 4]) = v40[2];
  v41[v37 + 2] = v38;
  v43 = *(int **)v10;
  v179[0] = (__int64)v10;
  LODWORD(v179[1]) = v37;
  v44 = *(_OWORD *)v179;
  v45 = *v43;
  v43[v38 + 1] &= 0xFF000000;
  HIBYTE(v43[v38 + 1]) = -3;
  v43[v38] = v45;
  *v43 = v38;
  v46 = *(unsigned int *)(a1 + 128);
  v47 = *(int **)v10;
  v179[0] = (__int64)v10;
  LODWORD(v179[1]) = 0;
  v48 = (unsigned int)v47[v46 + 2];
  v47[v46 + 2] = v37;
  v49 = *(int **)v10;
  v49[v37] = *(_DWORD *)(*(_QWORD *)v10 + 4 * v48);
  v49[(unsigned int)v48] = v37;
  *(_OWORD *)(a1 + 136) = v44;
  v50 = *(_OWORD *)v179;
  v179[0] = (__int64)v10;
  LODWORD(v179[1]) = 0;
  *(_OWORD *)(a1 + 152) = v50;
  v51 = *(_OWORD *)v179;
  v179[0] = (__int64)v10;
  LODWORD(v179[1]) = 0;
  *(_OWORD *)(a1 + 168) = v51;
  v52 = *(_OWORD *)v179;
  v179[0] = (__int64)v10;
  LODWORD(v179[1]) = 0;
  *(_OWORD *)(a1 + 184) = v52;
  v53 = *(_OWORD *)v179;
  v179[0] = (__int64)v10;
  LODWORD(v179[1]) = 0;
  *(_OWORD *)(a1 + 216) = v53;
  *(_OWORD *)(a1 + 232) = *(_OWORD *)v179;
  if ( *(unsigned int **)(a1 + 120) != v10 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)v10);
  v54 = *(int **)v10;
  if ( *(_BYTE *)(*(_QWORD *)v10 + 4LL * *(unsigned int *)(a1 + 128) + 7) < 0xFEu )
    __int2c();
  v55 = v10[2];
  v56 = (unsigned int)(v55 + 7);
  v57 = v55 + 9;
  if ( (int)v55 + 9 < (unsigned int)v55 )
    goto LABEL_101;
  if ( v10[3] < v57 )
    JsonInternal::PodVector<unsigned int>::GrowTo(v10, v57);
  v10[2] = v57;
  v58 = L"privacy";
  v59 = *(int **)v10;
  v60 = *(_DWORD *)(*(_QWORD *)v10 + 4 * v55 + 4);
  v59[v55] = 0;
  v59[v55 + 1] = v60 & 0xFF000000 ^ 7;
  HIBYTE(v59[v55 + 1]) = -1;
  if ( v54 != *(int **)v10 && v54 < (int *)L"privacy" && L"privacy" < (wchar_t *)&v54[v55] )
    v58 = (wchar_t *)((char *)L"privacy" + *(_QWORD *)v10 - (_QWORD)v54);
  *(_QWORD *)&v59[v55 + 3] = *(_QWORD *)v58;
  v59[v55 + 5] = *((_DWORD *)v58 + 2);
  LOWORD(v59[v55 + 6]) = v58[6];
  v59[v55 + 2] = v56;
  v61 = *(int **)v10;
  v179[0] = (__int64)v10;
  LODWORD(v179[1]) = v55;
  v62 = *(_OWORD *)v179;
  v63 = *v61;
  v61[v56 + 1] &= 0xFF000000;
  LODWORD(v179[1]) = 0;
  HIBYTE(v61[v56 + 1]) = -3;
  v61[v56] = v63;
  *v61 = v56;
  v64 = *(unsigned int *)(a1 + 128);
  v65 = *(int **)v10;
  v179[0] = (__int64)v10;
  v66 = (unsigned int)v65[v64 + 2];
  v65[v64 + 2] = v55;
  v67 = *(int **)v10;
  v67[v55] = *(_DWORD *)(*(_QWORD *)v10 + 4 * v66);
  v67[(unsigned int)v66] = v55;
  *(_OWORD *)(a1 + 248) = v62;
  *(_OWORD *)(a1 + 264) = *(_OWORD *)v179;
  v68 = Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String;
  if ( *(unsigned int **)(a1 + 104) != v10 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)v10);
  v69 = *(int **)v10;
  if ( *(_BYTE *)(*(_QWORD *)v10 + 4LL * *(unsigned int *)(a1 + 112) + 7) < 0xFEu )
    __int2c();
  v70 = v10[2];
  v71 = (unsigned int)(v70 + 5);
  v72 = v70 + 7;
  if ( (int)v70 + 7 < (unsigned int)v70 )
    goto LABEL_101;
  if ( v10[3] < v72 )
    JsonInternal::PodVector<unsigned int>::GrowTo(v10, v72);
  v10[2] = v72;
  v73 = L"ver";
  v74 = *(int **)v10;
  v75 = *(_DWORD *)(*(_QWORD *)v10 + 4 * v70 + 4);
  v74[v70] = 0;
  v74[v70 + 1] = v75 & 0xFF000000 ^ 3;
  HIBYTE(v74[v70 + 1]) = -11;
  v76 = *(int **)v10;
  if ( v69 != *(int **)v10 && v69 < (int *)L"ver" && L"ver" < (wchar_t *)&v69[v70] )
    v73 = (wchar_t *)((char *)L"ver" + (char *)v76 - (char *)v69);
  v74[v70 + 3] = *(_DWORD *)v73;
  LOWORD(v74[v70 + 4]) = v73[2];
  v74[v70 + 2] = 6;
  if ( Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String )
  {
    if ( v69 != v76
      && v69 < (int *)Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String
      && Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String < (wchar_t *)&v69[v70] )
    {
      v68 = (wchar_t *)((char *)Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String + (char *)v76 - (char *)v69);
    }
    v77 = *(int **)v10;
    v77[v71] = *(_DWORD *)v68;
    LOWORD(v77[v71 + 1]) = v68[2];
  }
  v78 = a1 + 104;
  v79 = *(unsigned int *)(a1 + 112);
  v80 = *(unsigned int *)(*(_QWORD *)v10 + 4 * v79 + 8);
  *(_DWORD *)(*(_QWORD *)v10 + 4 * v79 + 8) = v70;
  v81 = *(int **)v10;
  v81[v70] = *(_DWORD *)(*(_QWORD *)v10 + 4 * v80);
  v81[(unsigned int)v80] = v70;
  if ( *(unsigned int **)(a1 + 120) != v10 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)v10);
  v82 = *(int **)v10;
  if ( *(_BYTE *)(*(_QWORD *)v10 + 4LL * *(unsigned int *)(a1 + 128) + 7) < 0xFEu )
    __int2c();
  v83 = v10[2];
  v84 = (unsigned int)(v83 + 7);
  v85 = v83 + 9;
  if ( (int)v83 + 9 < (unsigned int)v83 )
    goto LABEL_101;
  if ( v10[3] < v85 )
    JsonInternal::PodVector<unsigned int>::GrowTo(v10, v85);
  v10[2] = v85;
  v86 = L"metadata";
  v87 = *(int **)v10;
  v88 = *(_DWORD *)(*(_QWORD *)v10 + 4 * v83 + 4);
  v87[v83] = 0;
  v87[v83 + 1] = v88 & 0xFF000000 ^ 8;
  HIBYTE(v87[v83 + 1]) = -1;
  if ( v82 != *(int **)v10 && v82 < (int *)L"metadata" && L"metadata" < (wchar_t *)&v82[v83] )
    v86 = (wchar_t *)((char *)L"metadata" + *(_QWORD *)v10 - (_QWORD)v82);
  v89 = *(_OWORD *)v86;
  LODWORD(v179[1]) = v83;
  v179[0] = (__int64)v10;
  *(_OWORD *)&v87[v83 + 3] = v89;
  v87[v83 + 2] = v84;
  v90 = *(int **)v10;
  v91 = *(_OWORD *)v179;
  LODWORD(v179[1]) = 0;
  v188 = 256;
  v92 = *v90;
  v90[v84 + 1] &= 0xFF000000;
  v90[v84] = v92;
  HIBYTE(v90[v84 + 1]) = -3;
  *v90 = v84;
  v93 = *(unsigned int *)(a1 + 128);
  v94 = *(int **)v10;
  Src[0] = v91;
  v189 = 0;
  v95 = (unsigned int)v94[v93 + 2];
  v94[v93 + 2] = v83;
  v96 = (unsigned int)v95;
  v97 = *(int **)v10;
  v97[v83] = *(_DWORD *)(*(_QWORD *)v10 + 4 * v95);
  v97[(unsigned int)v95] = v83;
  v179[0] = *(_QWORD *)(a1 + 40);
  *(_OWORD *)(a1 + 216) = v91;
  v190 = 0;
  v191 = 0;
  v98 = *(_QWORD *)(a1 + 312) + 1LL;
  Src[1] = *(_OWORD *)v179;
  if ( *(_QWORD *)(a1 + 296) <= v98 )
    std::deque<UtcJsonEtwReader::SchemaContext>::_Growmap(a1 + 280);
  v99 = *(_QWORD *)(a1 + 296) - 1LL;
  *(_QWORD *)(a1 + 304) &= v99;
  v100 = v99 & (*(_QWORD *)(a1 + 304) + *(_QWORD *)(a1 + 312));
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 288) + 8 * v100) )
  {
    size_of = std::_Get_size_of_n<40>(1LL);
    v96 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *(_QWORD *)(*(_QWORD *)(a1 + 288) + 8 * v100) = v96;
  }
  std::_Default_allocator_traits<std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>::construct<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
    v96,
    *(_QWORD *)(*(_QWORD *)(a1 + 288) + 8 * v100),
    Src);
  v101 = v180;
  ++*(_QWORD *)(a1 + 312);
  if ( *(_BYTE *)(v101 + 43) == 11 )
  {
LABEL_65:
    v103 = v183;
    v104 = *(_DWORD *)(v182[0] + 8LL) + *(_DWORD *)(v183 + 8);
    if ( *(unsigned int **)v78 != v10 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)v10);
    v105 = *(int **)v10;
    if ( *(_BYTE *)(*(_QWORD *)v10 + 4LL * *(unsigned int *)(a1 + 112) + 7) < 0xFEu )
      __int2c();
    v106 = 2 * v104 + 2;
    if ( v106 > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    v107 = v10[2];
    v108 = (((unsigned __int64)v106 + 3) >> 2) + v107 + 5;
    if ( v108 <= (unsigned int)v107 )
      goto LABEL_101;
    if ( v10[3] < v108 )
      JsonInternal::PodVector<unsigned int>::GrowTo(v10, v108);
    v10[2] = v108;
    v109 = L"name";
    v110 = *(int **)v10;
    v111 = *(_DWORD *)(*(_QWORD *)v10 + 4 * v107 + 4);
    v110[v107] = 0;
    v110[v107 + 1] = v111 & 0xFF000000 ^ 4;
    HIBYTE(v110[v107 + 1]) = -11;
    if ( v105 != *(int **)v10 && v105 < (int *)L"name" && L"name" < (wchar_t *)&v105[v107] )
      v109 = (wchar_t *)((char *)L"name" + *(_QWORD *)v10 - (_QWORD)v105);
    *(_QWORD *)&v110[v107 + 3] = *(_QWORD *)v109;
    v110[v107 + 2] = v106;
    v78 = a1 + 104;
    v112 = *(unsigned int *)(a1 + 112);
    v113 = *(unsigned int *)(*(_QWORD *)v10 + 4 * v112 + 8);
    *(_DWORD *)(*(_QWORD *)v10 + 4 * v112 + 8) = v107;
    v114 = *(int **)v10;
    v114[v107] = *(_DWORD *)(*(_QWORD *)v10 + 4 * v113);
    v114[(unsigned int)v113] = v107;
    v115 = (char *)(*(_QWORD *)v10
                  + 4 * v107
                  + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(*(_QWORD *)v10 + 4 * v107 + 4) & 0xFFFFFF) + 15) >> 2));
    memcpy_0(v115, *(const void **)v103, 2LL * *(_QWORD *)(v103 + 8));
    v116 = *(_QWORD *)(v103 + 8);
    v117 = (_QWORD *)v182[0];
    *(_WORD *)&v115[2 * v116] = 46;
    v118 = v117[1];
    v119 = (_BYTE *)*v117;
    v120 = &v115[2 * v116 + 2];
  }
  else
  {
    for ( i = 0; i < *(unsigned __int16 *)(v101 + 84); ++i )
    {
      if ( *(_WORD *)(*(_QWORD *)(v101 + 88) + 16LL * i + 2) == 11 )
        goto LABEL_65;
    }
    v182[0] = *(unsigned __int16 *)(v101 + 40);
    v172 = (unsigned int)JsonRenderXInt_21_unsigned___int64_(v182, Src);
    v182[0] = *(unsigned __int8 *)(v101 + 42);
    v173 = JsonRenderXInt_21_unsigned___int64_(v182, v192);
    v179[0] = (__int64)L"name";
    v179[1] = 4LL;
    v174 = (_WORD *)JsonPushBackReserve(v10, a1 + 104, v179, (unsigned int)v172 + v173 + 38);
    tlx::guid_to_string_upper<wchar_t>(v174, v101 + 24);
    v174[36] = 46;
    v174 += 37;
    v172 *= 2LL;
    memcpy_0(v174, Src, v172);
    *(_WORD *)((char *)v174 + v172) = 95;
    v120 = (char *)v174 + v172 + 2;
    v119 = v192;
    v118 = v173;
  }
  memcpy_0(v120, v119, 2 * v118);
  v181 = *(_QWORD *)(a1 + 48);
  if ( *(unsigned int **)v78 != v10 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)v10);
  v121 = *(int **)v10;
  if ( *(_BYTE *)(*(_QWORD *)v10 + 4LL * *(unsigned int *)(v78 + 8) + 7) < 0xFEu )
    __int2c();
  v122 = v10[2];
  v123 = (unsigned int)(v122 + 7);
  if ( (unsigned int)v123 < (unsigned int)v122 )
    goto LABEL_101;
  if ( v10[3] < (unsigned int)v123 )
    JsonInternal::PodVector<unsigned int>::GrowTo(v10, (unsigned int)v123);
  v10[2] = v123;
  v124 = L"time";
  v125 = *(int **)v10;
  v126 = *(_DWORD *)(*(_QWORD *)v10 + 4 * v122 + 4);
  v125[v122] = 0;
  v125[v122 + 1] = v126 & 0xFF000000 ^ 4;
  HIBYTE(v125[v122 + 1]) = -6;
  v127 = *(int **)v10;
  if ( v121 != *(int **)v10 && v121 < (int *)L"time" && L"time" < (wchar_t *)&v121[v122] )
    v124 = (wchar_t *)((char *)L"time" + (char *)v127 - (char *)v121);
  *(_QWORD *)&v125[v122 + 3] = *(_QWORD *)v124;
  v125[v122 + 2] = 8;
  v128 = &v181;
  if ( v121 != v127 && v121 < (int *)&v181 && &v181 < (__int64 *)&v121[v122] )
    v128 = (_QWORD *)((char *)&v182[-1] + (char *)v127 - (char *)v121);
  v129 = a6;
  *(_QWORD *)(*(_QWORD *)v10 + 4LL * (unsigned int)(v122 + 5)) = *v128;
  v130 = *(unsigned int *)(v78 + 8);
  v131 = *(unsigned int *)(*(_QWORD *)v10 + 4 * v130 + 8);
  *(_DWORD *)(*(_QWORD *)v10 + 4 * v130 + 8) = v122;
  v132 = (unsigned int)v131;
  v133 = *(int **)v10;
  v133[v122] = *(_DWORD *)(*(_QWORD *)v10 + 4 * v131);
  v133[(unsigned int)v131] = v122;
  if ( (a6 & 0x2000000) == 0 )
  {
    v134 = v180;
    v135 = 0;
    v136 = v180 + 64;
    if ( !*(_DWORD *)(v180 + 64) && !*(_DWORD *)(v180 + 68) && !*(_DWORD *)(v180 + 72) && !*(_DWORD *)(v180 + 76) )
    {
      v123 = a1 + 136;
      goto LABEL_95;
    }
    if ( (a6 & 0x4000000) != 0 )
    {
      if ( v180 != -64 )
      {
        v184 = 3LL;
        v183 = (__int64)L"aId";
        v179[0] = 16LL;
        v179[1] = v180 + 64;
        v176 = UtcJsonEtwReader::ComputeHash(a1, v179);
        v123 = a1 + 136;
        JsonPushBackPrintf(*(_QWORD *)(a1 + 40), a1 + 136, (unsigned int)&v183, (unsigned int)L"%I64u", v176);
        goto LABEL_94;
      }
LABEL_184:
      _o_terminate(v132);
      __debugbreak();
    }
    else
    {
      v123 = a1 + 136;
      v179[1] = 3LL;
      v179[0] = (__int64)L"aId";
      if ( *(unsigned int **)(a1 + 136) != v10 )
        __int2c();
      JsonBuilder::EnsureRootExists((JsonBuilder *)v10);
      if ( *(_BYTE *)(*(_QWORD *)v10 + 4LL * *(unsigned int *)(a1 + 144) + 7) >= 0xFEu )
        goto LABEL_93;
    }
    __int2c();
LABEL_93:
    Value = JsonBuilder::CreateValue((char **)v10, (char **)v179, 0xFBu, 0x10u, (char *)v136);
    v138 = *(unsigned int *)(v123 + 8);
    v139 = *(unsigned int *)(*(_QWORD *)v10 + 4 * v138 + 8);
    *(_DWORD *)(*(_QWORD *)v10 + 4 * v138 + 8) = Value;
    v140 = *(int **)v10;
    v140[Value] = *(_DWORD *)(*(_QWORD *)v10 + 4 * v139);
    v140[v139] = Value;
LABEL_94:
    v134 = v180;
    v129 = a6;
LABEL_95:
    v141 = v135;
    v142 = v135;
    v136 = 1LL;
    while ( 1 )
    {
      if ( v135 == *(unsigned __int16 *)(v134 + 84) )
        goto LABEL_112;
      v132 = *(_QWORD *)(v180 + 88);
      if ( *(_WORD *)(v132 + 16LL * v135 + 2) != 1 )
        break;
      if ( *(_WORD *)(v132 + 16LL * v135 + 6) != 16 )
        goto LABEL_99;
      if ( (v129 & 0x4000000) != 0 )
      {
        if ( !*(_QWORD *)(v132 + 16LL * v135 + 8) )
          goto LABEL_184;
        v184 = *(_QWORD *)(v132 + 16LL * v135 + 8);
        v182[0] = L"raId";
        v182[1] = 4LL;
        v183 = 16LL;
        v175 = UtcJsonEtwReader::ComputeHash(a1, &v183);
        JsonPushBackPrintf(*(_QWORD *)(a1 + 40), v123, (unsigned int)v182, (unsigned int)L"%I64u", v175);
      }
      else
      {
        v178 = *(void **)(v132 + 16LL * v135 + 8);
        v179[0] = (__int64)L"raId";
        v179[1] = 4LL;
        JsonBuilder::AddValue((int)v10, (int)&v186, 0, v123, (__int64)v179, 251, 16, v178);
      }
      v141 = 1;
LABEL_137:
      if ( v142 )
        goto LABEL_112;
LABEL_100:
      v134 = v180;
      v123 = a1 + 136;
      v129 = a6;
      ++v135;
    }
    if ( *(_WORD *)(v132 + 16LL * v135 + 2) == 12 )
    {
      v143 = *(unsigned __int16 **)(v132 + 16LL * v135 + 8);
      v144 = *v143;
      v145 = (unsigned __int16 *)((char *)v143 + v144);
      if ( (unsigned __int16)v144 < 3u )
      {
        v136 = 1LL;
      }
      else
      {
        v146 = strnlen((const char *)v143 + 2, (unsigned int)(v144 - 3));
        j = (unsigned __int16 *)((char *)v143 + 3);
        v136 = 1LL;
LABEL_104:
        for ( j = (unsigned __int16 *)((char *)j + v146); j < v145 && *j >= 3u; j = (unsigned __int16 *)((char *)j + v146) )
        {
          v146 = *j;
          if ( *((_BYTE *)j + 2) != 1 )
            goto LABEL_104;
          if ( (unsigned __int16 *)((char *)j + v146) <= v145 )
          {
            if ( j != (unsigned __int16 *)-3LL && *j == 19 )
            {
              v142 = 1;
              *(_OWORD *)(a1 + 336) = *(_OWORD *)((char *)j + 3);
            }
            break;
          }
        }
      }
    }
LABEL_99:
    if ( !v141 )
      goto LABEL_100;
    goto LABEL_137;
  }
LABEL_112:
  v148 = (int *)(v180 + 45);
  if ( *(_BYTE *)(v180 + 45) )
  {
    if ( *(unsigned int **)(a1 + 136) != v10 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)v10);
    v149 = *(int **)v10;
    if ( *(_BYTE *)(*(_QWORD *)v10 + 4LL * *(unsigned int *)(a1 + 144) + 7) < 0xFEu )
      __int2c();
    v150 = v10[2];
    v151 = v150 + 5;
    if ( (int)v150 + 5 >= (unsigned int)v150 )
    {
      JsonInternal::PodVector<unsigned int>::reserve(v10, v151);
      v10[2] = v151;
      v152 = L"op";
      v153 = *(int **)v10;
      v154 = *(_DWORD *)(*(_QWORD *)v10 + 4 * v150 + 4);
      v153[v150] = 0;
      v153[v150 + 1] = v154 & 0xFF000000 ^ 2;
      HIBYTE(v153[v150 + 1]) = -10;
      v155 = *(int **)v10;
      if ( v149 != *(int **)v10 && v149 < (int *)L"op" && L"op" < (wchar_t *)&v149[v150] )
        v152 = (wchar_t *)((char *)L"op" + (char *)v155 - (char *)v149);
      v153[v150 + 3] = *(_DWORD *)v152;
      v153[v150 + 2] = 1;
      if ( v148 )
      {
        if ( v149 != v155 && v149 < v148 && v148 < &v149[v150] )
          v148 = (int *)((char *)v148 + (char *)v155 - (char *)v149);
        *(_BYTE *)(*(_QWORD *)v10 + 4LL * (unsigned int)(v150 + 4)) = *(_BYTE *)v148;
      }
      v156 = *(unsigned int *)(a1 + 144);
      v157 = *(unsigned int *)(*(_QWORD *)v10 + 4 * v156 + 8);
      *(_DWORD *)(*(_QWORD *)v10 + 4 * v156 + 8) = v150;
      v158 = *(int **)v10;
      v158[v150] = *(_DWORD *)(*(_QWORD *)v10 + 4 * v157);
      v158[(unsigned int)v157] = v150;
      goto LABEL_123;
    }
LABEL_101:
    std::_Xlength_error("JsonBuilder - too much data");
  }
LABEL_123:
  JsonBuilder::EnsureRootExists((JsonBuilder *)v10);
  v159 = *(int **)v10;
  if ( *(_BYTE *)(*(_QWORD *)v10 + 7LL) < 0xFEu )
    __int2c();
  v160 = v10[2];
  v161 = (unsigned int)(v160 + 5);
  v162 = v160 + 7;
  if ( (int)v160 + 7 < (unsigned int)v160 )
    goto LABEL_101;
  if ( v10[3] < v162 )
    JsonInternal::PodVector<unsigned int>::GrowTo(v10, v162);
  v10[2] = v162;
  v163 = L"data";
  v164 = *(int **)v10;
  v165 = *(_DWORD *)(*(_QWORD *)v10 + 4 * v160 + 4);
  v164[v160] = 0;
  v164[v160 + 1] = v165 & 0xFF000000 ^ 4;
  HIBYTE(v164[v160 + 1]) = -1;
  if ( v159 != *(int **)v10 && v159 < (int *)L"data" && L"data" < (wchar_t *)&v159[v160] )
    v163 = (wchar_t *)((char *)L"data" + *(_QWORD *)v10 - (_QWORD)v159);
  *(_QWORD *)&v164[v160 + 3] = *(_QWORD *)v163;
  v164[v160 + 2] = v161;
  v166 = *(int **)v10;
  v179[0] = (__int64)v10;
  LODWORD(v179[1]) = v160;
  v167 = *(_OWORD *)v179;
  v168 = *v166;
  v166[v161 + 1] &= 0xFF000000;
  v166[v161] = v168;
  result = v185;
  HIBYTE(v166[v161 + 1]) = -3;
  *v166 = v161;
  v170 = *(unsigned int *)(*(_QWORD *)v10 + 8LL);
  *(_DWORD *)(*(_QWORD *)v10 + 8LL) = v160;
  v171 = *(int **)v10;
  v171[v160] = *(_DWORD *)(*(_QWORD *)v10 + 4 * v170);
  v171[v170] = v160;
  *(_OWORD *)(a1 + 200) = v167;
  *result = v167;
  return result;
}
