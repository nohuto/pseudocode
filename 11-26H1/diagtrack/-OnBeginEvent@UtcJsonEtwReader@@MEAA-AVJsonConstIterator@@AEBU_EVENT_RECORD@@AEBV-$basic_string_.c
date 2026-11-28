/*
 * XREFs of ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x18006A100
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x18006501C (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ @ 0x180081404 (-Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18008B0C0 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z @ 0x1800BA340 (--$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z.c)
 *     ??$_ToCharsConstWrite@_KD@utl@@YAPEADPEAD_KU?$integral_constant@I$09@0@@Z @ 0x180110460 (--$_ToCharsConstWrite@_KD@utl@@YAPEADPEAD_KU-$integral_constant@I$09@0@@Z.c)
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180143908 (-ComputeHash@UtcJsonEtwReader@@AEAA_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ?JsonPushBackPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WZZ @ 0x1801439F4 (-JsonPushBackPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$cha.c)
 *     ?JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@I@Z @ 0x180143AA4 (-JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??1EventProvidedMetadata@UtcJsonEtwReader@@QEAA@XZ @ 0x18015F5F4 (--1EventProvidedMetadata@UtcJsonEtwReader@@QEAA@XZ.c)
 *     ?_Growmap@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@AEAAX_K@Z @ 0x180176058 (-_Growmap@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     ?_Address_subscript@?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@2@_K@Z @ 0x18024D518 (-_Address_subscript@-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VIFilterNode@Diagnostics@M.c)
 *     ?_Getblock@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_J_K@Z @ 0x1802AAE78 (-_Getblock@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 */

_OWORD *__fastcall UtcJsonEtwReader::OnBeginEvent(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  __int64 v6; // r12
  Microsoft::Diagnostics::AggregateEventMetadata *v8; // rcx
  __int64 *v9; // rax
  __int64 v10; // rcx
  UtcJsonEtwReader::EventProvidedMetadata *v11; // rbx
  __int64 v12; // rsi
  int *v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // r13
  unsigned int v16; // r15d
  const char *v17; // rcx
  int *v18; // rdx
  int *v19; // rdx
  __int128 v20; // xmm0
  int v21; // eax
  __int64 v22; // rcx
  int *v23; // r8
  int *v24; // rbx
  __int64 v25; // r15
  __int64 v26; // r13
  unsigned int v27; // edi
  const wchar_t *v28; // rcx
  int *v29; // rdx
  int *v30; // rdx
  __int128 v31; // xmm0
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  int *v35; // r8
  int *v36; // rbx
  __int64 v37; // r15
  __int64 v38; // r13
  unsigned int v39; // edi
  const wchar_t *v40; // rcx
  int *v41; // rdx
  int *v42; // rdx
  __int128 v43; // xmm0
  int v44; // eax
  int *v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  int *v48; // r8
  __int128 v49; // xmm0
  __int128 v50; // xmm0
  __int128 v51; // xmm0
  __int128 v52; // xmm0
  int *v53; // rbx
  __int64 v54; // r15
  __int64 v55; // r13
  unsigned int v56; // edi
  const wchar_t *v57; // rcx
  int *v58; // rdx
  int *v59; // rdx
  __int128 v60; // xmm0
  int v61; // eax
  int *v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  int *v65; // r8
  wchar_t *v66; // rbx
  int *v67; // rdi
  __int64 v68; // r13
  __int64 v69; // r11
  unsigned int v70; // r15d
  const wchar_t *v71; // rdx
  int *v72; // r8
  int *v73; // r10
  int *v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rcx
  int *v77; // r8
  int *v78; // rbx
  __int64 v79; // r15
  __int64 v80; // r13
  unsigned int v81; // edi
  const wchar_t *v82; // rcx
  int *v83; // rdx
  __int128 v84; // xmm0
  __int128 v85; // xmm6
  int *v86; // rdx
  int v87; // eax
  __int64 v88; // rdx
  __int64 v89; // rcx
  int *v90; // r8
  __int64 v91; // r15
  __int64 v92; // rdi
  __int64 v93; // r10
  __int64 v94; // rax
  unsigned int v95; // r10d
  __int128 v96; // xmm0
  __int64 v97; // xmm1_8
  __int64 v98; // r13
  __int64 v99; // r13
  int v100; // edi
  int *v101; // rbx
  unsigned int v102; // r12d
  __int64 v103; // r15
  unsigned int v104; // edi
  const wchar_t *v105; // rcx
  int *v106; // rdx
  __int64 v107; // rdx
  __int64 v108; // rcx
  int *v109; // r8
  char *v110; // rbx
  __int64 v111; // rax
  _QWORD *v112; // rdx
  __int64 v113; // r8
  _WORD *v114; // rdx
  size_t v115; // r8
  char *v116; // rcx
  int *v117; // rbx
  __int64 v118; // r15
  unsigned int v119; // edi
  const wchar_t *v120; // rdx
  int *v121; // r8
  int *v122; // r10
  __int64 *v123; // r8
  __int64 v124; // rdx
  __int64 v125; // rcx
  int *v126; // r8
  int v127; // r8d
  __int64 v128; // rdi
  unsigned int v129; // r15d
  int *v130; // rbx
  int *v131; // rdi
  __int64 v132; // r15
  const wchar_t *v133; // rdx
  int *v134; // r10
  int *v135; // r8
  __int64 v136; // rbx
  __int64 v137; // rdx
  __int64 v138; // rcx
  int *v139; // r8
  char v140; // r13
  const char *v141; // rbx
  __int64 v142; // rax
  unsigned __int16 *v143; // rdi
  unsigned __int16 *j; // rcx
  int *v145; // rbx
  int *v146; // rdi
  __int64 v147; // rbx
  __int64 v148; // r13
  unsigned int v149; // r15d
  const wchar_t *v150; // rcx
  int *v151; // rdx
  int *v152; // rdx
  __int128 v153; // xmm0
  int v154; // eax
  _OWORD *result; // rax
  __int64 v156; // rdx
  int *v157; // r9
  int *v158; // rdi
  __int64 v159; // r11
  __int64 v160; // r15
  unsigned int v161; // r12d
  const wchar_t *v162; // r8
  int *v163; // rdx
  int *v164; // r10
  __int64 v165; // rdx
  __int64 v166; // rcx
  int *v167; // r8
  unsigned int i; // edx
  __int64 v169; // r9
  char *v170; // rcx
  _BYTE *v171; // rdx
  __int64 v172; // rdx
  __int64 v173; // rbx
  size_t v174; // r15
  __int64 v175; // r9
  _WORD *v176; // rdx
  _QWORD *v177; // rcx
  __int64 v178; // rax
  __int64 v179; // rdi
  __int64 v180; // rax
  __int64 v181; // r11
  __int64 v182; // rbx
  __int64 v183; // rax
  __int64 v184; // rax
  __int64 size_of; // rax
  size_t Size; // [rsp+30h] [rbp-D0h]
  char *v187; // [rsp+38h] [rbp-C8h]
  __int64 v188[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v189; // [rsp+50h] [rbp-B0h]
  __int64 v190; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v191; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v192; // [rsp+68h] [rbp-98h]
  _QWORD v193[2]; // [rsp+70h] [rbp-90h] BYREF
  _OWORD *v194; // [rsp+80h] [rbp-80h]
  __int128 v195; // [rsp+98h] [rbp-68h]
  __int64 v196; // [rsp+A8h] [rbp-58h]
  __int128 v197; // [rsp+B0h] [rbp-50h] BYREF
  _WORD Src[20]; // [rsp+C0h] [rbp-40h] BYREF
  char v199; // [rsp+E8h] [rbp-18h] BYREF
  _WORD v200[20]; // [rsp+F0h] [rbp-10h] BYREF
  _WORD v201[16]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v202[24]; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v203[2]; // [rsp+150h] [rbp+50h] BYREF

  v6 = 0LL;
  *(_QWORD *)(a1 + 324) = 0LL;
  *(_DWORD *)(a1 + 332) = 0;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_DWORD *)(a1 + 408) = 0;
  v193[0] = a5;
  *(_DWORD *)(a1 + 320) = a6;
  *(_QWORD *)(a1 + 416) = 0LL;
  *(_BYTE *)(a1 + 424) = 1;
  *(GUID *)(a1 + 336) = GUID_NULL;
  v8 = *(Microsoft::Diagnostics::AggregateEventMetadata **)(a1 + 448);
  v191 = a4;
  v189 = a3;
  v194 = a2;
  if ( v8 )
  {
    Microsoft::Diagnostics::AggregateEventMetadata::Reset(v8);
    a3 = v189;
  }
  v9 = *(__int64 **)(a1 + 464);
  if ( v9 )
  {
    v10 = *v9;
    if ( *v9 != v9[1] )
      goto LABEL_205;
  }
  while ( 1 )
  {
    *(_QWORD *)(a1 + 352) = a3;
    v188[0] = v6;
    v188[1] = v6;
    *(_OWORD *)(a1 + 360) = *(_OWORD *)v188;
    v11 = *(UtcJsonEtwReader::EventProvidedMetadata **)(a1 + 440);
    *(_QWORD *)(a1 + 440) = v6;
    if ( v11 )
    {
      UtcJsonEtwReader::EventProvidedMetadata::~EventProvidedMetadata(v11);
      operator delete(v11, (const struct std::nothrow_t *)0x98);
    }
    v12 = *(_QWORD *)(a1 + 40);
    JsonBuilder::EnsureRootExists((int **)v12);
    v13 = *(int **)v12;
    if ( *(_BYTE *)(*(_QWORD *)v12 + 7LL) < 0xFEu )
      __int2c();
    v14 = *(unsigned int *)(v12 + 8);
    v15 = (unsigned int)(v14 + 4);
    v16 = v14 + 6;
    if ( (int)v14 + 6 < (unsigned int)v14 )
      goto LABEL_120;
    if ( *(_DWORD *)(v12 + 12) < v16 )
      JsonInternal::PodVector<unsigned int>::GrowTo(v12, v16);
    *(_DWORD *)(v12 + 8) = v16;
    v17 = L"a";
    v18 = *(int **)v12;
    v18[v14 + 1] &= 0xFF000001;
    v18[v14 + 1] |= 1u;
    HIBYTE(v18[v14 + 1]) = -1;
    v18[v14] = v6;
    if ( v13 != *(int **)v12 && v13 < (int *)L"a" && L"a" < (const char *)&v13[v14] )
      v17 = &aA_1[*(_QWORD *)v12 - (_QWORD)v13];
    LOWORD(v18[v14 + 3]) = *(_WORD *)v17;
    v18[v14 + 2] = v15;
    v19 = *(int **)v12;
    v188[0] = v12;
    LODWORD(v188[1]) = v14;
    v20 = *(_OWORD *)v188;
    v21 = *v19;
    v19[v15 + 1] &= 0xFF000000;
    HIBYTE(v19[v15 + 1]) = -3;
    v19[v15] = v21;
    *v19 = v15;
    v22 = *(unsigned int *)(*(_QWORD *)v12 + 8LL);
    *(_DWORD *)(*(_QWORD *)v12 + 8LL) = v14;
    v23 = *(int **)v12;
    v23[v14] = *(_DWORD *)(*(_QWORD *)v12 + 4 * v22);
    v23[v22] = v14;
    *(_OWORD *)(a1 + 104) = v20;
    if ( *(_QWORD *)(a1 + 104) != v12 )
      __int2c();
    JsonBuilder::EnsureRootExists((int **)v12);
    v24 = *(int **)v12;
    if ( *(_BYTE *)(*(_QWORD *)v12 + 4LL * *(unsigned int *)(a1 + 112) + 7) < 0xFEu )
      __int2c();
    v25 = *(unsigned int *)(v12 + 8);
    v26 = (unsigned int)(v25 + 5);
    v27 = v25 + 7;
    if ( (int)v25 + 7 < (unsigned int)v25 )
      goto LABEL_120;
    if ( *(_DWORD *)(v12 + 12) < v27 )
      JsonInternal::PodVector<unsigned int>::GrowTo(v12, v27);
    *(_DWORD *)(v12 + 8) = v27;
    v28 = L"ext";
    v29 = *(int **)v12;
    v29[v25 + 1] &= 0xFF000003;
    v29[v25 + 1] |= 3u;
    HIBYTE(v29[v25 + 1]) = -1;
    v29[v25] = 0;
    if ( v24 != *(int **)v12 && v24 < (int *)L"ext" && L"ext" < (wchar_t *)&v24[v25] )
      v28 = (wchar_t *)((char *)L"ext" + *(_QWORD *)v12 - (_QWORD)v24);
    v29[v25 + 3] = *(_DWORD *)v28;
    LOWORD(v29[v25 + 4]) = v28[2];
    v29[v25 + 2] = v26;
    v30 = *(int **)v12;
    v188[0] = v12;
    LODWORD(v188[1]) = v25;
    v31 = *(_OWORD *)v188;
    v32 = *v30;
    v30[v26 + 1] &= 0xFF000000;
    HIBYTE(v30[v26 + 1]) = -3;
    v30[v26] = v32;
    *v30 = v26;
    v33 = *(unsigned int *)(a1 + 112);
    v34 = *(unsigned int *)(*(_QWORD *)v12 + 4 * v33 + 8);
    *(_DWORD *)(*(_QWORD *)v12 + 4 * v33 + 8) = v25;
    v35 = *(int **)v12;
    v35[v25] = *(_DWORD *)(*(_QWORD *)v12 + 4 * v34);
    v35[v34] = v25;
    *(_OWORD *)(a1 + 120) = v31;
    if ( *(_QWORD *)(a1 + 120) != v12 )
      __int2c();
    JsonBuilder::EnsureRootExists((int **)v12);
    v36 = *(int **)v12;
    if ( *(_BYTE *)(*(_QWORD *)v12 + 4LL * *(unsigned int *)(a1 + 128) + 7) < 0xFEu )
      __int2c();
    v37 = *(unsigned int *)(v12 + 8);
    v38 = (unsigned int)(v37 + 5);
    v39 = v37 + 7;
    if ( (int)v37 + 7 < (unsigned int)v37 )
      goto LABEL_120;
    if ( *(_DWORD *)(v12 + 12) < v39 )
      JsonInternal::PodVector<unsigned int>::GrowTo(v12, v39);
    *(_DWORD *)(v12 + 8) = v39;
    v40 = L"utc";
    v41 = *(int **)v12;
    v41[v37 + 1] &= 0xFF000003;
    v41[v37 + 1] |= 3u;
    HIBYTE(v41[v37 + 1]) = -1;
    v41[v37] = 0;
    if ( v36 != *(int **)v12 && v36 < (int *)L"utc" && L"utc" < (wchar_t *)&v36[v37] )
      v40 = (wchar_t *)((char *)L"utc" + *(_QWORD *)v12 - (_QWORD)v36);
    v41[v37 + 3] = *(_DWORD *)v40;
    LOWORD(v41[v37 + 4]) = v40[2];
    v41[v37 + 2] = v38;
    v42 = *(int **)v12;
    v188[0] = v12;
    LODWORD(v188[1]) = v37;
    v43 = *(_OWORD *)v188;
    v44 = *v42;
    v42[v38 + 1] &= 0xFF000000;
    HIBYTE(v42[v38 + 1]) = -3;
    v42[v38] = v44;
    *v42 = v38;
    v45 = *(int **)v12;
    v46 = *(unsigned int *)(a1 + 128);
    v188[0] = v12;
    LODWORD(v188[1]) = 0;
    v47 = (unsigned int)v45[v46 + 2];
    v45[v46 + 2] = v37;
    v48 = *(int **)v12;
    v48[v37] = *(_DWORD *)(*(_QWORD *)v12 + 4 * v47);
    v48[v47] = v37;
    *(_OWORD *)(a1 + 136) = v43;
    v49 = *(_OWORD *)v188;
    v188[0] = v12;
    LODWORD(v188[1]) = 0;
    *(_OWORD *)(a1 + 152) = v49;
    v50 = *(_OWORD *)v188;
    v188[0] = v12;
    LODWORD(v188[1]) = 0;
    *(_OWORD *)(a1 + 168) = v50;
    v51 = *(_OWORD *)v188;
    v188[0] = v12;
    LODWORD(v188[1]) = 0;
    *(_OWORD *)(a1 + 184) = v51;
    v52 = *(_OWORD *)v188;
    v188[0] = v12;
    LODWORD(v188[1]) = 0;
    *(_OWORD *)(a1 + 216) = v52;
    *(_OWORD *)(a1 + 232) = *(_OWORD *)v188;
    if ( *(_QWORD *)(a1 + 120) != v12 )
      __int2c();
    JsonBuilder::EnsureRootExists((int **)v12);
    v53 = *(int **)v12;
    if ( *(_BYTE *)(*(_QWORD *)v12 + 4LL * *(unsigned int *)(a1 + 128) + 7) < 0xFEu )
      __int2c();
    v54 = *(unsigned int *)(v12 + 8);
    v55 = (unsigned int)(v54 + 7);
    v56 = v54 + 9;
    if ( (int)v54 + 9 < (unsigned int)v54 )
      goto LABEL_120;
    if ( *(_DWORD *)(v12 + 12) < v56 )
      JsonInternal::PodVector<unsigned int>::GrowTo(v12, v56);
    *(_DWORD *)(v12 + 8) = v56;
    v57 = L"privacy";
    v58 = *(int **)v12;
    v58[v54 + 1] &= 0xFF000007;
    v58[v54 + 1] |= 7u;
    HIBYTE(v58[v54 + 1]) = -1;
    v58[v54] = 0;
    if ( v53 != *(int **)v12 && v53 < (int *)L"privacy" && L"privacy" < (wchar_t *)&v53[v54] )
      v57 = (wchar_t *)((char *)L"privacy" + *(_QWORD *)v12 - (_QWORD)v53);
    *(_QWORD *)&v58[v54 + 3] = *(_QWORD *)v57;
    v58[v54 + 5] = *((_DWORD *)v57 + 2);
    LOWORD(v58[v54 + 6]) = v57[6];
    v58[v54 + 2] = v55;
    v59 = *(int **)v12;
    v188[0] = v12;
    LODWORD(v188[1]) = v54;
    v60 = *(_OWORD *)v188;
    v61 = *v59;
    v59[v55 + 1] &= 0xFF000000;
    HIBYTE(v59[v55 + 1]) = -3;
    v59[v55] = v61;
    *v59 = v55;
    v62 = *(int **)v12;
    v63 = *(unsigned int *)(a1 + 128);
    v188[0] = v12;
    LODWORD(v188[1]) = 0;
    v64 = (unsigned int)v62[v63 + 2];
    v62[v63 + 2] = v54;
    v65 = *(int **)v12;
    v65[v54] = *(_DWORD *)(*(_QWORD *)v12 + 4 * v64);
    v65[v64] = v54;
    *(_OWORD *)(a1 + 248) = v60;
    *(_OWORD *)(a1 + 264) = *(_OWORD *)v188;
    v66 = Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String;
    if ( *(_QWORD *)(a1 + 104) != v12 )
      __int2c();
    JsonBuilder::EnsureRootExists((int **)v12);
    v67 = *(int **)v12;
    if ( *(_BYTE *)(*(_QWORD *)v12 + 4LL * *(unsigned int *)(a1 + 112) + 7) < 0xFEu )
      __int2c();
    v68 = *(unsigned int *)(v12 + 8);
    v69 = (unsigned int)(v68 + 5);
    v70 = v68 + 7;
    if ( (int)v68 + 7 < (unsigned int)v68 )
      goto LABEL_120;
    if ( *(_DWORD *)(v12 + 12) < v70 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v12, v70);
      v69 = (unsigned int)(v68 + 5);
    }
    *(_DWORD *)(v12 + 8) = v70;
    v71 = L"ver";
    v72 = *(int **)v12;
    v72[v68 + 1] &= 0xFF000003;
    v72[v68 + 1] |= 3u;
    HIBYTE(v72[v68 + 1]) = -11;
    v72[v68] = 0;
    v73 = *(int **)v12;
    if ( v67 != *(int **)v12 && v67 < (int *)L"ver" && L"ver" < (wchar_t *)&v67[v68] )
      v71 = (wchar_t *)((char *)L"ver" + (char *)v73 - (char *)v67);
    v72[v68 + 3] = *(_DWORD *)v71;
    LOWORD(v72[v68 + 4]) = v71[2];
    v72[v68 + 2] = 6;
    if ( Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String )
    {
      if ( v67 != v73
        && v67 < (int *)Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String
        && Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String < (wchar_t *)&v67[v68] )
      {
        v66 = (wchar_t *)((char *)v73 + (char *)Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String - (char *)v67);
      }
      v74 = *(int **)v12;
      v74[v69] = *(_DWORD *)v66;
      LOWORD(v74[v69 + 1]) = v66[2];
    }
    v6 = a1 + 104;
    v75 = *(unsigned int *)(a1 + 112);
    v76 = *(unsigned int *)(*(_QWORD *)v12 + 4 * v75 + 8);
    *(_DWORD *)(*(_QWORD *)v12 + 4 * v75 + 8) = v68;
    v77 = *(int **)v12;
    v77[v68] = *(_DWORD *)(*(_QWORD *)v12 + 4 * v76);
    v77[v76] = v68;
    if ( *(_QWORD *)(a1 + 120) != v12 )
      __int2c();
    JsonBuilder::EnsureRootExists((int **)v12);
    v78 = *(int **)v12;
    if ( *(_BYTE *)(*(_QWORD *)v12 + 4LL * *(unsigned int *)(a1 + 128) + 7) < 0xFEu )
      __int2c();
    v79 = *(unsigned int *)(v12 + 8);
    v80 = (unsigned int)(v79 + 7);
    v81 = v79 + 9;
    if ( (int)v79 + 9 < (unsigned int)v79 )
      goto LABEL_120;
    if ( *(_DWORD *)(v12 + 12) < v81 )
      JsonInternal::PodVector<unsigned int>::GrowTo(v12, v81);
    *(_DWORD *)(v12 + 8) = v81;
    v82 = L"metadata";
    v83 = *(int **)v12;
    v83[v79 + 1] &= 0xFF000008;
    v83[v79 + 1] |= 8u;
    HIBYTE(v83[v79 + 1]) = -1;
    v83[v79] = 0;
    if ( v78 != *(int **)v12 && v78 < (int *)L"metadata" && L"metadata" < (wchar_t *)&v78[v79] )
      v82 = (wchar_t *)((char *)L"metadata" + *(_QWORD *)v12 - (_QWORD)v78);
    v84 = *(_OWORD *)v82;
    v188[0] = v12;
    LODWORD(v188[1]) = v79;
    v85 = *(_OWORD *)v188;
    DWORD2(v195) = 0;
    *(_OWORD *)&v83[v79 + 3] = v84;
    v83[v79 + 2] = v80;
    v86 = *(int **)v12;
    LOWORD(v196) = 256;
    BYTE2(v196) = 0;
    v87 = *v86;
    v86[v80 + 1] &= 0xFF000000;
    v86[v80] = v87;
    HIBYTE(v86[v80 + 1]) = -3;
    *v86 = v80;
    v88 = *(unsigned int *)(a1 + 128);
    v89 = *(unsigned int *)(*(_QWORD *)v12 + 4 * v88 + 8);
    *(_DWORD *)(*(_QWORD *)v12 + 4 * v88 + 8) = v79;
    v90 = *(int **)v12;
    v90[v79] = *(_DWORD *)(*(_QWORD *)v12 + 4 * v89);
    v90[v89] = v79;
    *(_QWORD *)&v195 = *(_QWORD *)(a1 + 40);
    HIDWORD(v195) = HIDWORD(v188[1]);
    *(_DWORD *)((char *)&v196 + 3) = 0;
    HIBYTE(v196) = 0;
    *(_OWORD *)(a1 + 216) = v85;
    if ( *(_QWORD *)(a1 + 296) <= (unsigned __int64)(*(_QWORD *)(a1 + 312) + 1LL) )
      std::deque<UtcJsonEtwReader::SchemaContext>::_Growmap(a1 + 280);
    *(_QWORD *)(a1 + 304) &= *(_QWORD *)(a1 + 296) - 1LL;
    v91 = *(_QWORD *)(a1 + 312) + *(_QWORD *)(a1 + 304);
    v92 = std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::_Getblock(a1 + 280, v91);
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 288) + 8 * v92) == v93 )
    {
      size_of = std::_Get_size_of_n<40>(1LL);
      *(_QWORD *)(*(_QWORD *)(a1 + 288) + 8 * v92) = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    }
    v94 = std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>>::_Address_subscript(
            a1 + 280,
            v91);
    v96 = v195;
    v97 = v196;
    *(_OWORD *)v94 = v85;
    *(_OWORD *)(v94 + 16) = v96;
    *(_QWORD *)(v94 + 32) = v97;
    ++*(_QWORD *)(a1 + 312);
    v98 = v189;
    if ( *(_BYTE *)(v189 + 43) == 11 )
    {
LABEL_61:
      v99 = v191;
      v100 = *(_DWORD *)(v193[0] + 8LL) + *(_DWORD *)(v191 + 8);
      if ( *(_QWORD *)v6 != v12 )
        __int2c();
      JsonBuilder::EnsureRootExists((int **)v12);
      v101 = *(int **)v12;
      if ( *(_BYTE *)(*(_QWORD *)v12 + 4LL * *(unsigned int *)(a1 + 112) + 7) < 0xFEu )
        __int2c();
      v102 = 2 * v100 + 2;
      if ( v102 > 0xF0000000 )
        std::_Xlength_error("JsonBuilder - cbValue too large");
      v103 = *(unsigned int *)(v12 + 8);
      v104 = (((unsigned __int64)v102 + 3) >> 2) + v103 + 5;
      if ( v104 <= (unsigned int)v103 )
        goto LABEL_120;
      if ( *(_DWORD *)(v12 + 12) < v104 )
        JsonInternal::PodVector<unsigned int>::GrowTo(v12, v104);
      *(_DWORD *)(v12 + 8) = v104;
      v105 = L"name";
      v106 = *(int **)v12;
      v106[v103 + 1] &= 0xFF000004;
      v106[v103 + 1] |= 4u;
      HIBYTE(v106[v103 + 1]) = -11;
      v106[v103] = 0;
      if ( v101 != *(int **)v12 && v101 < (int *)L"name" && L"name" < (wchar_t *)&v101[v103] )
        v105 = (wchar_t *)((char *)L"name" + *(_QWORD *)v12 - (_QWORD)v101);
      *(_QWORD *)&v106[v103 + 3] = *(_QWORD *)v105;
      v106[v103 + 2] = v102;
      v6 = a1 + 104;
      v107 = *(unsigned int *)(a1 + 112);
      v108 = *(unsigned int *)(*(_QWORD *)v12 + 4 * v107 + 8);
      *(_DWORD *)(*(_QWORD *)v12 + 4 * v107 + 8) = v103;
      v109 = *(int **)v12;
      v109[v103] = *(_DWORD *)(*(_QWORD *)v12 + 4 * v108);
      v109[v108] = v103;
      v110 = (char *)(*(_QWORD *)v12
                    + 4 * v103
                    + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(*(_QWORD *)v12 + 4 * v103 + 4) & 0xFFFFFF) + 15) >> 2));
      memcpy_0(v110, *(const void **)v99, 2LL * *(_QWORD *)(v99 + 8));
      v111 = *(_QWORD *)(v99 + 8);
      v112 = (_QWORD *)v193[0];
      *(_WORD *)&v110[2 * v111] = 46;
      v113 = v112[1];
      v114 = (_WORD *)*v112;
      v115 = 2 * v113;
      v116 = &v110[2 * v111 + 2];
    }
    else
    {
      for ( i = v95; i < *(unsigned __int16 *)(v189 + 84); ++i )
      {
        if ( *(_WORD *)(*(_QWORD *)(v189 + 88) + 16LL * i + 2) == 11 )
          goto LABEL_61;
      }
      v169 = utl::_ToCharsConstWrite<unsigned __int64,char>(v202, *(unsigned __int16 *)(v189 + 40));
      v170 = (char *)&Src[(_QWORD)&v202[-v169]];
      if ( v170 <= (char *)Src || v170 > &v199 )
      {
        v170 = &v199;
      }
      else
      {
        v171 = 0LL;
        do
        {
          Src[(_QWORD)v171] = (char)v171[v169];
          ++v171;
        }
        while ( v171 != &v202[-v169] );
      }
      v172 = *(unsigned __int8 *)(v98 + 42);
      v173 = (unsigned int)((v170 - (char *)Src) >> 1);
      v174 = 2 * v173;
      Src[v173] = 0;
      v175 = utl::_ToCharsConstWrite<unsigned __int64,char>(v203, v172);
      v176 = &v200[(_QWORD)v203 - v175];
      if ( v176 <= v200 || v176 > v201 )
      {
        v176 = v201;
      }
      else
      {
        v177 = 0LL;
        do
        {
          v200[(_QWORD)v177] = *((char *)v177 + v175);
          v177 = (_QWORD *)((char *)v177 + 1);
        }
        while ( v177 != (_QWORD *)((char *)v203 - v175) );
      }
      v188[1] = 4LL;
      v178 = (unsigned int)(v176 - v200);
      v188[0] = (__int64)L"name";
      v179 = 2 * v178;
      v200[v178] = 0;
      v180 = JsonPushBackReserve(v12, a1 + 104, v188, (unsigned int)(v173 + v178 + 38));
      tlx::guid_to_string_upper<wchar_t>(v180, v98 + 24);
      v182 = v181 + 74;
      *(_WORD *)(v181 + 72) = 46;
      memcpy_0((void *)(v181 + 74), Src, v174);
      *(_WORD *)(v182 + v174) = 95;
      v116 = (char *)(v174 + v182 + 2);
      v114 = v200;
      v115 = v179;
    }
    memcpy_0(v116, v114, v115);
    v190 = *(_QWORD *)(a1 + 48);
    if ( *(_QWORD *)v6 != v12 )
      __int2c();
    JsonBuilder::EnsureRootExists((int **)v12);
    v117 = *(int **)v12;
    if ( *(_BYTE *)(*(_QWORD *)v12 + 4LL * *(unsigned int *)(v6 + 8) + 7) < 0xFEu )
      __int2c();
    v118 = *(unsigned int *)(v12 + 8);
    v119 = v118 + 7;
    if ( (int)v118 + 7 < (unsigned int)v118 )
      goto LABEL_120;
    if ( *(_DWORD *)(v12 + 12) < v119 )
      JsonInternal::PodVector<unsigned int>::GrowTo(v12, v119);
    *(_DWORD *)(v12 + 8) = v119;
    v120 = L"time";
    v121 = *(int **)v12;
    v121[v118 + 1] &= 0xFF000004;
    v121[v118 + 1] |= 4u;
    HIBYTE(v121[v118 + 1]) = -6;
    v121[v118] = 0;
    v122 = *(int **)v12;
    if ( v117 != *(int **)v12 && v117 < (int *)L"time" && L"time" < (wchar_t *)&v117[v118] )
      v120 = (wchar_t *)((char *)L"time" + (char *)v122 - (char *)v117);
    *(_QWORD *)&v121[v118 + 3] = *(_QWORD *)v120;
    v121[v118 + 2] = 8;
    v123 = &v190;
    if ( v117 != v122 && v117 < (int *)&v190 && &v190 < (__int64 *)&v117[v118] )
      v123 = (__int64 *)((char *)&v190 + (char *)v122 - (char *)v117);
    *(_QWORD *)(*(_QWORD *)v12 + 4LL * (unsigned int)(v118 + 5)) = *v123;
    v124 = *(unsigned int *)(v6 + 8);
    v125 = *(unsigned int *)(*(_QWORD *)v12 + 4 * v124 + 8);
    *(_DWORD *)(*(_QWORD *)v12 + 4 * v124 + 8) = v118;
    v126 = *(int **)v12;
    v126[v118] = *(_DWORD *)(*(_QWORD *)v12 + 4 * v125);
    v126[v125] = v118;
    v127 = a6;
    if ( (a6 & 0x2000000) != 0 )
      break;
    v128 = v189;
    v129 = 0;
    v130 = (int *)(v189 + 64);
    if ( !*(_DWORD *)(v189 + 64) && !*(_DWORD *)(v189 + 68) && !*(_DWORD *)(v189 + 72) && !*(_DWORD *)(v189 + 76) )
    {
      v136 = a1 + 136;
LABEL_97:
      LOBYTE(v6) = 0;
      v140 = 0;
LABEL_98:
      if ( v129 == *(unsigned __int16 *)(v128 + 84) )
        break;
      v125 = *(_QWORD *)(v128 + 88);
      if ( *(_WORD *)(v125 + 16LL * v129 + 2) == 1 )
      {
        if ( *(_WORD *)(v125 + 16LL * v129 + 6) != 16 )
          goto LABEL_101;
        if ( (v127 & 0x4000000) != 0 )
        {
          if ( !*(_QWORD *)(v125 + 16LL * v129 + 8) )
            goto LABEL_204;
          v192 = *(_QWORD *)(v125 + 16LL * v129 + 8);
          v193[0] = L"raId";
          v193[1] = 4LL;
          v191 = 16LL;
          v183 = UtcJsonEtwReader::ComputeHash(a1, &v191);
          JsonPushBackPrintf(*(_QWORD *)(a1 + 40), v136, v193, L"%I64u", v183);
        }
        else
        {
          v187 = *(char **)(v125 + 16LL * v129 + 8);
          LODWORD(Size) = 16;
          v188[0] = (__int64)L"raId";
          v188[1] = 4LL;
          JsonBuilder::AddValue((signed __int64 *)v12, &v197, 0, v136, (char **)v188, 0xFBu, Size, v187);
        }
        LOBYTE(v6) = 1;
      }
      else
      {
        if ( *(_WORD *)(v125 + 16LL * v129 + 2) == 12 )
        {
          v141 = *(const char **)(v125 + 16LL * v129 + 8);
          v142 = *(unsigned __int16 *)v141;
          v143 = (unsigned __int16 *)&v141[v142];
          if ( (unsigned __int16)v142 >= 3u )
          {
            for ( j = (unsigned __int16 *)&v141[strnlen(v141 + 2, (unsigned int)(v142 - 3)) + 3];
                  j < v143 && *j >= 3u;
                  j = (unsigned __int16 *)((char *)j + *j) )
            {
              if ( *((_BYTE *)j + 2) == 1 && (unsigned __int16 *)((char *)j + *j) <= v143 )
              {
                if ( j == (unsigned __int16 *)-3LL )
                  break;
                v128 = v189;
                if ( *j == 19 )
                {
                  v140 = 1;
                  *(_OWORD *)(a1 + 336) = *(_OWORD *)((char *)j + 3);
                }
                goto LABEL_101;
              }
            }
          }
          v128 = v189;
        }
LABEL_101:
        if ( !(_BYTE)v6 )
        {
LABEL_102:
          v127 = a6;
          v136 = a1 + 136;
          ++v129;
          goto LABEL_98;
        }
      }
      if ( v140 )
        break;
      goto LABEL_102;
    }
    if ( (a6 & 0x4000000) == 0 )
    {
      if ( *(_QWORD *)(a1 + 136) != v12 )
        __int2c();
      JsonBuilder::EnsureRootExists((int **)v12);
      v131 = *(int **)v12;
      if ( *(_BYTE *)(*(_QWORD *)v12 + 4LL * *(unsigned int *)(a1 + 144) + 7) < 0xFEu )
        __int2c();
      v132 = *(unsigned int *)(v12 + 8);
      v6 = (unsigned int)(v132 + 9);
      if ( (unsigned int)v6 >= (unsigned int)v132 )
      {
        JsonInternal::PodVector<unsigned int>::reserve(v12, v6);
        *(_DWORD *)(v12 + 8) = v6;
        v133 = L"aId";
        v134 = *(int **)v12;
        v134[v132 + 1] &= 0xFF000003;
        v134[v132 + 1] |= 3u;
        HIBYTE(v134[v132 + 1]) = -5;
        v134[v132] = 0;
        v135 = *(int **)v12;
        if ( v131 != *(int **)v12 && v131 < (int *)L"aId" && L"aId" < (wchar_t *)&v131[v132] )
          v133 = (wchar_t *)((char *)L"aId" + (char *)v135 - (char *)v131);
        v134[v132 + 3] = *(_DWORD *)v133;
        LOWORD(v134[v132 + 4]) = v133[2];
        v134[v132 + 2] = 16;
        if ( v130 )
        {
          if ( v131 != v135 && v131 < v130 && v130 < &v131[v132] )
            v130 = (int *)((char *)v130 + (char *)v135 - (char *)v131);
          *(_OWORD *)(*(_QWORD *)v12 + 4LL * (unsigned int)(v132 + 5)) = *(_OWORD *)v130;
        }
        v136 = a1 + 136;
        v137 = *(unsigned int *)(a1 + 144);
        v128 = v189;
        v138 = *(unsigned int *)(*(_QWORD *)v12 + 4 * v137 + 8);
        *(_DWORD *)(*(_QWORD *)v12 + 4 * v137 + 8) = v132;
        v139 = *(int **)v12;
        v139[v132] = *(_DWORD *)(*(_QWORD *)v12 + 4 * v138);
        v139[v138] = v132;
        v129 = 0;
        goto LABEL_96;
      }
LABEL_120:
      std::_Xlength_error("JsonBuilder - too much data");
    }
    if ( v189 != -64 )
    {
      v192 = 3LL;
      v191 = (__int64)L"aId";
      v188[0] = 16LL;
      v188[1] = v189 + 64;
      v184 = UtcJsonEtwReader::ComputeHash(a1, v188);
      v136 = a1 + 136;
      JsonPushBackPrintf(*(_QWORD *)(a1 + 40), a1 + 136, &v191, L"%I64u", v184);
LABEL_96:
      v127 = a6;
      goto LABEL_97;
    }
LABEL_204:
    v9 = (__int64 *)_o_terminate(v125);
    __debugbreak();
LABEL_205:
    v9[1] = v10;
  }
  v145 = (int *)(v189 + 45);
  if ( *(_BYTE *)(v189 + 45) )
  {
    if ( *(_QWORD *)(a1 + 136) != v12 )
      __int2c();
    JsonBuilder::EnsureRootExists((int **)v12);
    v158 = *(int **)v12;
    v159 = a1 + 136;
    if ( *(_BYTE *)(*(_QWORD *)v12 + 4LL * *(unsigned int *)(a1 + 144) + 7) < 0xFEu )
      __int2c();
    v160 = *(unsigned int *)(v12 + 8);
    v161 = v160 + 5;
    if ( (int)v160 + 5 < (unsigned int)v160 )
      goto LABEL_120;
    if ( *(_DWORD *)(v12 + 12) < v161 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v12, v161);
      v159 = a1 + 136;
    }
    *(_DWORD *)(v12 + 8) = v161;
    v162 = L"op";
    v163 = *(int **)v12;
    v163[v160 + 1] &= 0xFF000002;
    v163[v160 + 1] |= 2u;
    HIBYTE(v163[v160 + 1]) = -10;
    v163[v160] = 0;
    v164 = *(int **)v12;
    if ( v158 != *(int **)v12 && v158 < (int *)L"op" && L"op" < (wchar_t *)&v158[v160] )
      v162 = (wchar_t *)((char *)L"op" + (char *)v164 - (char *)v158);
    v163[v160 + 3] = *(_DWORD *)v162;
    v163[v160 + 2] = 1;
    if ( v145 )
    {
      if ( v158 != v164 && v158 < v145 && v145 < &v158[v160] )
        v145 = (int *)((char *)v164 + (char *)v145 - (char *)v158);
      *(_BYTE *)(*(_QWORD *)v12 + 4LL * (unsigned int)(v160 + 4)) = *(_BYTE *)v145;
    }
    v165 = *(unsigned int *)(v159 + 8);
    v166 = *(unsigned int *)(*(_QWORD *)v12 + 4 * v165 + 8);
    *(_DWORD *)(*(_QWORD *)v12 + 4 * v165 + 8) = v160;
    v167 = *(int **)v12;
    v167[v160] = *(_DWORD *)(*(_QWORD *)v12 + 4 * v166);
    v167[v166] = v160;
  }
  JsonBuilder::EnsureRootExists((int **)v12);
  v146 = *(int **)v12;
  if ( *(_BYTE *)(*(_QWORD *)v12 + 7LL) < 0xFEu )
    __int2c();
  v147 = *(unsigned int *)(v12 + 8);
  v148 = (unsigned int)(v147 + 5);
  v149 = v147 + 7;
  if ( (int)v147 + 7 < (unsigned int)v147 )
    goto LABEL_120;
  if ( *(_DWORD *)(v12 + 12) < v149 )
    JsonInternal::PodVector<unsigned int>::GrowTo(v12, v149);
  *(_DWORD *)(v12 + 8) = v149;
  v150 = L"data";
  v151 = *(int **)v12;
  v151[v147 + 1] &= 0xFF000004;
  v151[v147 + 1] |= 4u;
  HIBYTE(v151[v147 + 1]) = -1;
  v151[v147] = 0;
  if ( v146 != *(int **)v12 && v146 < (int *)L"data" && L"data" < (wchar_t *)&v146[v147] )
    v150 = (wchar_t *)((char *)L"data" + *(_QWORD *)v12 - (_QWORD)v146);
  *(_QWORD *)&v151[v147 + 3] = *(_QWORD *)v150;
  v151[v147 + 2] = v148;
  v152 = *(int **)v12;
  v188[0] = v12;
  LODWORD(v188[1]) = v147;
  v153 = *(_OWORD *)v188;
  v154 = *v152;
  v152[v148 + 1] &= 0xFF000000;
  v152[v148] = v154;
  result = v194;
  HIBYTE(v152[v148 + 1]) = -3;
  *v152 = v148;
  v156 = *(unsigned int *)(*(_QWORD *)v12 + 8LL);
  *(_DWORD *)(*(_QWORD *)v12 + 8LL) = v147;
  v157 = *(int **)v12;
  v157[v147] = *(_DWORD *)(*(_QWORD *)v12 + 4 * v156);
  v157[v156] = v147;
  *(_OWORD *)(a1 + 200) = v153;
  *result = v153;
  return result;
}
