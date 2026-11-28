/*
 * XREFs of ?ToString@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008EC40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x18008C5C8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18008EB08 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?L@??reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z@$$V@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?L@??reserve@01@QEAAX0@Z@@Z @ 0x18008EB34 (--$_Reallocate_grow_by@V_lambda_1_@-L@--reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$alloc.c)
 *     ?_Become_small@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180090544 (-_Become_small@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x1800B75B0 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z @ 0x1800BA340 (--$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$_Construct@$0A@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_W_K@Z @ 0x1800BA890 (--$_Construct@$0A@_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_W_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     swprintf_s @ 0x1801FFB34 (swprintf_s.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::ETWTriggerInst::ToString(__int64 a1, _OWORD *a2)
{
  __int64 v2; // r13
  __int64 v3; // rax
  __int64 v4; // rcx
  void **v5; // r11
  __int64 v6; // r11
  __int64 v7; // rcx
  void **v8; // rax
  void *v9; // r10
  unsigned __int64 v10; // r15
  __int64 v11; // r14
  char *v12; // r9
  char *v13; // rdx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rsi
  __int64 v17; // rdi
  void **v18; // rbx
  __int64 v19; // rdx
  char *v20; // r8
  __int64 v21; // rbx
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rsi
  void **v25; // rcx
  unsigned int v26; // ebx
  __int64 v27; // rax
  void **v28; // r8
  int v29; // eax
  unsigned __int64 v30; // r15
  __int64 v31; // rsi
  char *v32; // r9
  char *v33; // rdx
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // r14
  void **v37; // rbx
  __int64 v38; // rdx
  char *v39; // r8
  __int64 v40; // rsi
  unsigned __int64 v41; // rdx
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // r14
  void **v44; // rbx
  unsigned int v45; // ebx
  __int64 v46; // rax
  void **v47; // r8
  int v48; // eax
  unsigned __int64 v49; // r15
  __int64 v50; // rsi
  char *v51; // r9
  char *v52; // rdx
  unsigned __int64 v53; // rdx
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // r14
  void **v56; // rbx
  __int64 v57; // rdx
  char *v58; // r8
  __int64 v59; // rsi
  unsigned __int64 v60; // rdx
  unsigned __int64 v61; // rax
  unsigned __int64 v62; // r14
  void **v63; // rbx
  char *v64; // rcx
  unsigned __int64 *v65; // r15
  const void *v66; // r13
  unsigned __int64 v67; // r15
  __int64 v68; // rsi
  unsigned __int64 v69; // rdx
  unsigned __int64 v70; // rdx
  unsigned __int64 v71; // rax
  unsigned __int64 v72; // r14
  void **v73; // rbx
  char *v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rsi
  unsigned __int64 v77; // rdx
  unsigned __int64 v78; // rax
  unsigned __int64 v79; // r14
  void **v80; // rbx
  unsigned int v81; // ebx
  __int64 v82; // rax
  __int64 v83; // rcx
  void **v84; // r8
  int v85; // eax
  unsigned __int64 v86; // r15
  __int64 v87; // rsi
  char *v88; // r9
  char *v89; // rdx
  unsigned __int64 v90; // rdx
  unsigned __int64 v91; // rax
  unsigned __int64 v92; // r14
  void **v93; // rbx
  _OWORD *v94; // rbx
  unsigned __int64 v96; // rbx
  unsigned __int64 v97; // rcx
  __int64 size_of; // rax
  char *v99; // r12
  size_t v100; // r8
  char *v101; // r13
  __int64 v102; // r14
  unsigned __int64 v103; // r14
  unsigned __int64 v104; // rcx
  __int64 v105; // rax
  char *v106; // r15
  __int64 v107; // r14
  __int64 v108; // r12
  size_t v109; // r8
  unsigned __int64 v110; // rbx
  unsigned __int64 v111; // rcx
  __int64 v112; // rax
  char *v113; // r15
  __int64 v114; // r12
  size_t v115; // r8
  unsigned __int64 v116; // rbx
  unsigned __int64 v117; // rcx
  __int64 v118; // rax
  char *v119; // r15
  __int64 v120; // r12
  size_t v121; // r8
  unsigned __int64 v122; // rbx
  __int64 v123; // rcx
  __int64 v124; // rax
  char *v125; // r12
  size_t v126; // r8
  char *v127; // rbx
  __int64 v128; // rsi
  unsigned __int64 v129; // rbx
  __int64 v130; // rcx
  __int64 v131; // rax
  char *v132; // r15
  size_t v133; // r12
  __int64 v134; // rsi
  unsigned __int64 v135; // rcx
  unsigned __int64 v136; // rdx
  __int64 v137; // rax
  char *v138; // r12
  size_t v139; // r8
  char *v140; // rdi
  __int64 v141; // rsi
  unsigned __int64 v142; // rbx
  unsigned __int64 v143; // rcx
  __int64 v144; // rax
  char *v145; // r12
  size_t v146; // r8
  char *v147; // r13
  __int64 v148; // rsi
  unsigned __int64 v149; // rbx
  __int64 v150; // rcx
  __int64 v151; // rax
  char *v152; // r12
  size_t v153; // r8
  char *v154; // r13
  __int64 v155; // rsi
  void **v156; // rcx
  void **v157; // rcx
  void *v158; // rbx
  void *v159; // rbx
  void *v160; // rbx
  void *v161; // rbx
  void *v162; // rbx
  void *v163; // rbx
  void *v164; // rbx
  void *v165; // rbx
  void *v166; // rbx
  __int64 v167; // rax
  void **v168; // rcx
  void **v169; // rcx
  __int64 v170; // rax
  __int128 v171; // [rsp+20h] [rbp-A9h] BYREF
  __int64 v172; // [rsp+30h] [rbp-99h]
  void *v173; // [rsp+40h] [rbp-89h]
  _OWORD *v174; // [rsp+58h] [rbp-71h]
  void *v175[2]; // [rsp+60h] [rbp-69h] BYREF
  __int128 v176; // [rsp+70h] [rbp-59h]
  int v177; // [rsp+80h] [rbp-49h]
  char *v178; // [rsp+88h] [rbp-41h]
  void *Src[2]; // [rsp+90h] [rbp-39h] BYREF
  __int128 v180; // [rsp+A0h] [rbp-29h]
  wchar_t Buffer[8]; // [rsp+B0h] [rbp-19h] BYREF
  __int128 v182; // [rsp+C0h] [rbp-9h]
  __int64 v183; // [rsp+D0h] [rbp+7h]
  __int16 v184; // [rsp+D8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v174 = a2;
  v2 = a1;
  v172 = a1;
  v173 = a2;
  *(_OWORD *)v175 = 0LL;
  v176 = 0LL;
  v3 = std::_WChar_traits<wchar_t>::length(&::Src);
  std::wstring::_Construct<1,wchar_t *>(v175, v4, v3);
  v177 = 0x200000;
  v178 = 0LL;
  *(_OWORD *)Src = 0LL;
  v180 = 0uLL;
  std::wstring::_Construct<0,wchar_t>(Src, 0LL, 39LL);
  v5 = Src;
  if ( *((_QWORD *)&v180 + 1) > 7uLL )
    v5 = (void **)Src[0];
  *(_WORD *)v5 = 123;
  tlx::guid_to_string_upper<wchar_t>((char *)v5 + 2, v2 + 984);
  *(_DWORD *)(v6 + 74) = 125;
  v7 = v180 - 1;
  *(_QWORD *)&v180 = v180 - 1;
  v8 = Src;
  if ( *((_QWORD *)&v180 + 1) > 7uLL )
    v8 = (void **)Src[0];
  *((_WORD *)v8 + v7) = 0;
  v9 = Src;
  if ( *((_QWORD *)&v180 + 1) > 7uLL )
    v9 = Src[0];
  v173 = v9;
  *(_QWORD *)&v171 = v9;
  v10 = v180;
  *((_QWORD *)&v171 + 1) = v180;
  v11 = v176;
  v12 = v178;
  v13 = v178;
  if ( (unsigned __int64)v180 >= (unsigned __int64)v178 )
    v13 = (char *)v180;
  v14 = (unsigned __int64)&v13[v176];
  v15 = (v14 & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v15 <= v14 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
      v178);
  v16 = *((_QWORD *)&v176 + 1);
  if ( (unsigned __int64)v176 <= v15 )
  {
    if ( *((_QWORD *)&v176 + 1) < v15 )
    {
      ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(
        (const void **)v175,
        v15 - v176);
      *(_QWORD *)&v176 = v11;
LABEL_208:
      v9 = v173;
      v16 = *((_QWORD *)&v176 + 1);
      v12 = v178;
      goto LABEL_14;
    }
    if ( *((_QWORD *)&v176 + 1) != v15 && v15 <= 7 && *((_QWORD *)&v176 + 1) > 7uLL )
    {
      std::wstring::_Become_small(v175);
      v11 = v176;
      goto LABEL_208;
    }
  }
LABEL_14:
  v17 = 0x7FFFFFFFFFFFFFFELL;
  if ( v12 )
  {
    if ( v10 < (unsigned __int64)v12 )
      std::wstring::append(v175, (unsigned __int64)&v12[-v10], SHIWORD(v177));
    std::wstring::append<std::wstring_view,0>(v175, &v171);
    v178 = 0LL;
  }
  else if ( v10 > v16 - v11 )
  {
    if ( 0x7FFFFFFFFFFFFFFELL - v11 < v10 )
      std::_Xlen_string();
    v96 = (v10 + v11) | 7;
    if ( v96 > 0x7FFFFFFFFFFFFFFELL || (v97 = v16 >> 1, v16 > 0x7FFFFFFFFFFFFFFELL - (v16 >> 1)) )
    {
      v96 = 0x7FFFFFFFFFFFFFFELL;
    }
    else if ( v96 < v16 + v97 )
    {
      v96 = v16 + v97;
    }
    size_of = std::_Get_size_of_n<2>(v96 + 1);
    v99 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    *(_QWORD *)&v176 = v10 + v11;
    *((_QWORD *)&v176 + 1) = v96;
    v100 = 2 * v11;
    v101 = &v99[2 * v11];
    v102 = v10 + v11;
    if ( v16 > 7 )
    {
      v158 = v175[0];
      memcpy_0(v99, v175[0], v100);
      memcpy_0(v101, v173, 2 * v10);
      *(_WORD *)&v99[2 * v102] = 0;
      std::_Deallocate<16>(v158, 2 * v16 + 2);
    }
    else
    {
      memcpy_0(v99, v175, v100);
      memcpy_0(v101, v173, 2 * v10);
      *(_WORD *)&v99[2 * v102] = 0;
    }
    v175[0] = v99;
    v2 = v172;
  }
  else
  {
    *(_QWORD *)&v176 = v10 + v11;
    v18 = v175;
    if ( v16 > 7 )
      v18 = (void **)v175[0];
    memmove_0((char *)v18 + 2 * v11, v9, 2 * v10);
    *((_WORD *)v18 + v11 + v10) = 0;
  }
  std::wstring::_Tidy_deallocate(Src);
  *(_QWORD *)&v171 = L" id=";
  *((_QWORD *)&v171 + 1) = 4LL;
  v19 = 4LL;
  v20 = v178;
  if ( (unsigned __int64)v178 > 4 )
    v19 = (__int64)v178;
  v21 = v176;
  v22 = v176 + v19;
  v23 = (v22 & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v23 <= v22 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
      (const char *)4);
  v24 = *((_QWORD *)&v176 + 1);
  if ( (unsigned __int64)v176 <= v23 )
  {
    if ( *((_QWORD *)&v176 + 1) < v23 )
    {
      ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(
        (const void **)v175,
        v23 - v176);
      *(_QWORD *)&v176 = v21;
LABEL_210:
      v24 = *((_QWORD *)&v176 + 1);
      v20 = v178;
      goto LABEL_26;
    }
    if ( *((_QWORD *)&v176 + 1) != v23 && v23 <= 7 && *((_QWORD *)&v176 + 1) > 7uLL )
    {
      std::wstring::_Become_small(v175);
      v21 = v176;
      goto LABEL_210;
    }
  }
LABEL_26:
  if ( v20 )
  {
    if ( (unsigned __int64)v20 > 4 )
      std::wstring::append(v175, (unsigned __int64)(v20 - 4), SHIWORD(v177));
    std::wstring::append<std::wstring_view,0>(v175, &v171);
    v178 = 0LL;
  }
  else if ( v24 - v21 < 4 )
  {
    if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFELL - v21) < 4 )
      goto LABEL_312;
    v103 = (v21 + 4) | 7;
    if ( v103 > 0x7FFFFFFFFFFFFFFELL || (v104 = v24 >> 1, v24 > 0x7FFFFFFFFFFFFFFELL - (v24 >> 1)) )
    {
      v103 = 0x7FFFFFFFFFFFFFFELL;
    }
    else if ( v103 < v24 + v104 )
    {
      v103 = v24 + v104;
    }
    v105 = std::_Get_size_of_n<2>(v103 + 1);
    v106 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v105);
    *(_QWORD *)&v176 = v21 + 4;
    *((_QWORD *)&v176 + 1) = v103;
    v107 = 2 * v21;
    v108 = v21 + 4;
    v109 = 2 * v21;
    if ( v24 > 7 )
    {
      v159 = v175[0];
      memcpy_0(v106, v175[0], v109);
      *(_QWORD *)&v106[v107] = *(_QWORD *)L" id=";
      *(_WORD *)&v106[2 * v108] = 0;
      std::_Deallocate<16>(v159, 2 * v24 + 2);
    }
    else
    {
      memcpy_0(v106, v175, v109);
      *(_QWORD *)&v106[v107] = *(_QWORD *)L" id=";
      *(_WORD *)&v106[2 * v108] = 0;
    }
    v175[0] = v106;
  }
  else
  {
    *(_QWORD *)&v176 = v21 + 4;
    v25 = v175;
    if ( v24 > 7 )
      v25 = (void **)v175[0];
    *(void **)((char *)v25 + 2 * v21) = *(void **)L" id=";
    *((_WORD *)v25 + v21 + 4) = 0;
  }
  v26 = *(_DWORD *)(v2 + 1000);
  *(_OWORD *)Buffer = 0LL;
  v182 = 0LL;
  v183 = 0LL;
  v184 = 0;
  *(_OWORD *)Src = 0LL;
  v180 = 0LL;
  v27 = std::_WChar_traits<wchar_t>::length(L"%lu");
  std::wstring::_Construct<1,wchar_t *>(Src, L"%lu", v27);
  if ( (_WORD)v177 == 1 )
  {
    v156 = Src;
    if ( *((_QWORD *)&v180 + 1) > 7uLL )
      v156 = (void **)Src[0];
    *((_WORD *)v156 + v180 - 1) = 88;
  }
  else if ( (_WORD)v177 == 2 )
  {
    v168 = Src;
    if ( *((_QWORD *)&v180 + 1) > 7uLL )
      v168 = (void **)Src[0];
    *((_WORD *)v168 + v180 - 1) = 111;
  }
  v28 = Src;
  if ( *((_QWORD *)&v180 + 1) > 7uLL )
    v28 = (void **)Src[0];
  v29 = swprintf_s(Buffer, 0x15uLL, (const wchar_t *const)v28, v26, (_QWORD)v171, *((_QWORD *)&v171 + 1));
  if ( v29 != -1 )
  {
    v30 = v29;
    *(_QWORD *)&v171 = Buffer;
    *((_QWORD *)&v171 + 1) = v29;
    v31 = v176;
    v32 = v178;
    v33 = v178;
    if ( v29 >= (unsigned __int64)v178 )
      v33 = (char *)v29;
    v34 = (unsigned __int64)&v33[v176];
    v35 = (v34 & 0xFFFFFFFFFFFFFF80uLL) + 128;
    if ( v35 <= v34 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xF7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
        v178);
    v36 = *((_QWORD *)&v176 + 1);
    if ( (unsigned __int64)v176 > v35 )
      goto LABEL_43;
    if ( *((_QWORD *)&v176 + 1) < v35 )
    {
      ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(
        (const void **)v175,
        v35 - v176);
      *(_QWORD *)&v176 = v31;
    }
    else
    {
      if ( *((_QWORD *)&v176 + 1) == v35 || v35 > 7 || *((_QWORD *)&v176 + 1) <= 7uLL )
      {
LABEL_43:
        if ( v32 )
        {
          if ( v30 < (unsigned __int64)v32 )
            std::wstring::append(v175, (unsigned __int64)&v32[-v30], SHIWORD(v177));
          std::wstring::append<std::wstring_view,0>(v175, &v171);
          v178 = 0LL;
        }
        else if ( v30 > v36 - v31 )
        {
          if ( 0x7FFFFFFFFFFFFFFELL - v31 < v30 )
            std::_Xlen_string();
          v142 = (v31 + v30) | 7;
          if ( v142 > 0x7FFFFFFFFFFFFFFELL || (v143 = v36 >> 1, v36 > 0x7FFFFFFFFFFFFFFELL - (v36 >> 1)) )
          {
            v142 = 0x7FFFFFFFFFFFFFFELL;
          }
          else if ( v142 < v36 + v143 )
          {
            v142 = v36 + v143;
          }
          v144 = std::_Get_size_of_n<2>(v142 + 1);
          v145 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v144);
          *(_QWORD *)&v176 = v31 + v30;
          *((_QWORD *)&v176 + 1) = v142;
          v146 = 2 * v31;
          v147 = &v145[2 * v31];
          v148 = v30 + v31;
          if ( v36 > 7 )
          {
            v165 = v175[0];
            memcpy_0(v145, v175[0], v146);
            memcpy_0(v147, Buffer, 2 * v30);
            *(_WORD *)&v145[2 * v148] = 0;
            std::_Deallocate<16>(v165, 2 * v36 + 2);
          }
          else
          {
            memcpy_0(v145, v175, v146);
            memcpy_0(v147, Buffer, 2 * v30);
            *(_WORD *)&v145[2 * v148] = 0;
          }
          v175[0] = v145;
          v2 = v172;
        }
        else
        {
          *(_QWORD *)&v176 = v31 + v30;
          v37 = v175;
          if ( v36 > 7 )
            v37 = (void **)v175[0];
          memmove_0((char *)v37 + 2 * v31, Buffer, 2 * v30);
          *((_WORD *)v37 + v30 + v31) = 0;
        }
        goto LABEL_48;
      }
      std::wstring::_Become_small(v175);
      v31 = v176;
    }
    v36 = *((_QWORD *)&v176 + 1);
    v32 = v178;
    goto LABEL_43;
  }
LABEL_48:
  std::wstring::_Tidy_deallocate(Src);
  *(_QWORD *)&v171 = L" ver=";
  *((_QWORD *)&v171 + 1) = 5LL;
  v38 = 5LL;
  v39 = v178;
  if ( (unsigned __int64)v178 > 5 )
    v38 = (__int64)v178;
  v40 = v176;
  v41 = v176 + v38;
  v42 = (v41 & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v42 <= v41 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
      L" ver=");
  v43 = *((_QWORD *)&v176 + 1);
  if ( (unsigned __int64)v176 <= v42 )
  {
    if ( *((_QWORD *)&v176 + 1) < v42 )
    {
      ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(
        (const void **)v175,
        v42 - v176);
      *(_QWORD *)&v176 = v40;
LABEL_212:
      v43 = *((_QWORD *)&v176 + 1);
      v39 = v178;
      goto LABEL_55;
    }
    if ( *((_QWORD *)&v176 + 1) != v42 && v42 <= 7 && *((_QWORD *)&v176 + 1) > 7uLL )
    {
      std::wstring::_Become_small(v175);
      v40 = v176;
      goto LABEL_212;
    }
  }
LABEL_55:
  if ( v39 )
  {
    if ( (unsigned __int64)v39 > 5 )
      std::wstring::append(v175, (unsigned __int64)(v39 - 5), SHIWORD(v177));
    std::wstring::append<std::wstring_view,0>(v175, &v171);
    v178 = 0LL;
  }
  else if ( v43 - v40 < 5 )
  {
    if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFELL - v40) < 5 )
      goto LABEL_312;
    v110 = (v40 + 5) | 7;
    if ( v110 > 0x7FFFFFFFFFFFFFFELL || (v111 = v43 >> 1, v43 > 0x7FFFFFFFFFFFFFFELL - (v43 >> 1)) )
    {
      v110 = 0x7FFFFFFFFFFFFFFELL;
    }
    else if ( v110 < v43 + v111 )
    {
      v110 = v43 + v111;
    }
    v112 = std::_Get_size_of_n<2>(v110 + 1);
    v113 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v112);
    *(_QWORD *)&v176 = v40 + 5;
    *((_QWORD *)&v176 + 1) = v110;
    v114 = 2 * v40;
    v115 = 2 * v40;
    if ( v43 > 7 )
    {
      v160 = v175[0];
      memcpy_0(v113, v175[0], v115);
      *(_QWORD *)&v113[2 * v40] = *(_QWORD *)L" ver=";
      *(_WORD *)&v113[v114 + 8] = *(_WORD *)L"=";
      *(_WORD *)&v113[2 * v40 + 10] = 0;
      std::_Deallocate<16>(v160, 2 * v43 + 2);
    }
    else
    {
      memcpy_0(v113, v175, v115);
      *(_QWORD *)&v113[2 * v40] = *(_QWORD *)L" ver=";
      *(_WORD *)&v113[v114 + 8] = *(_WORD *)L"=";
      *(_WORD *)&v113[2 * v40 + 10] = 0;
    }
    v175[0] = v113;
  }
  else
  {
    *(_QWORD *)&v176 = v40 + 5;
    v44 = v175;
    if ( v43 > 7 )
      v44 = (void **)v175[0];
    memmove_0((char *)v44 + 2 * v40, L" ver=", 0xAuLL);
    *((_WORD *)v44 + v40 + 5) = 0;
  }
  v45 = *(_DWORD *)(v2 + 1004);
  *(_OWORD *)Buffer = 0LL;
  v182 = 0LL;
  v183 = 0LL;
  v184 = 0;
  *(_OWORD *)Src = 0LL;
  v180 = 0LL;
  v46 = std::_WChar_traits<wchar_t>::length(L"%lu");
  std::wstring::_Construct<1,wchar_t *>(Src, L"%lu", v46);
  if ( (_WORD)v177 == 1 )
  {
    v157 = Src;
    if ( *((_QWORD *)&v180 + 1) > 7uLL )
      v157 = (void **)Src[0];
    *((_WORD *)v157 + v180 - 1) = 88;
  }
  else if ( (_WORD)v177 == 2 )
  {
    v169 = Src;
    if ( *((_QWORD *)&v180 + 1) > 7uLL )
      v169 = (void **)Src[0];
    *((_WORD *)v169 + v180 - 1) = 111;
  }
  v47 = Src;
  if ( *((_QWORD *)&v180 + 1) > 7uLL )
    v47 = (void **)Src[0];
  v48 = swprintf_s(Buffer, 0x15uLL, (const wchar_t *const)v47, v45, (_QWORD)v171, *((_QWORD *)&v171 + 1));
  if ( v48 != -1 )
  {
    v49 = v48;
    *(_QWORD *)&v171 = Buffer;
    *((_QWORD *)&v171 + 1) = v48;
    v50 = v176;
    v51 = v178;
    v52 = v178;
    if ( v48 >= (unsigned __int64)v178 )
      v52 = (char *)v48;
    v53 = (unsigned __int64)&v52[v176];
    v54 = (v53 & 0xFFFFFFFFFFFFFF80uLL) + 128;
    if ( v54 <= v53 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xF7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
        v178);
    v55 = *((_QWORD *)&v176 + 1);
    if ( (unsigned __int64)v176 > v54 )
      goto LABEL_72;
    if ( *((_QWORD *)&v176 + 1) < v54 )
    {
      ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(
        (const void **)v175,
        v54 - v176);
      *(_QWORD *)&v176 = v50;
    }
    else
    {
      if ( *((_QWORD *)&v176 + 1) == v54 || v54 > 7 || *((_QWORD *)&v176 + 1) <= 7uLL )
      {
LABEL_72:
        if ( v51 )
        {
          if ( v49 < (unsigned __int64)v51 )
            std::wstring::append(v175, (unsigned __int64)&v51[-v49], SHIWORD(v177));
          std::wstring::append<std::wstring_view,0>(v175, &v171);
          v178 = 0LL;
        }
        else if ( v49 > v55 - v50 )
        {
          if ( 0x7FFFFFFFFFFFFFFELL - v50 < v49 )
            std::_Xlen_string();
          v149 = (v49 + v50) | 7;
          if ( v149 > 0x7FFFFFFFFFFFFFFELL || (v150 = v55 >> 1, v55 > 0x7FFFFFFFFFFFFFFELL - (v55 >> 1)) )
          {
            v149 = 0x7FFFFFFFFFFFFFFELL;
          }
          else if ( v149 < v150 + v55 )
          {
            v149 = v150 + v55;
          }
          v151 = std::_Get_size_of_n<2>(v149 + 1);
          v152 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v151);
          *(_QWORD *)&v176 = v49 + v50;
          *((_QWORD *)&v176 + 1) = v149;
          v153 = 2 * v50;
          v154 = &v152[2 * v50];
          v155 = v49 + v50;
          if ( v55 > 7 )
          {
            v166 = v175[0];
            memcpy_0(v152, v175[0], v153);
            memcpy_0(v154, Buffer, 2 * v49);
            *(_WORD *)&v152[2 * v155] = 0;
            std::_Deallocate<16>(v166, 2 * v55 + 2);
          }
          else
          {
            memcpy_0(v152, v175, v153);
            memcpy_0(v154, Buffer, 2 * v49);
            *(_WORD *)&v152[2 * v155] = 0;
          }
          v175[0] = v152;
          v2 = v172;
        }
        else
        {
          *(_QWORD *)&v176 = v49 + v50;
          v56 = v175;
          if ( v55 > 7 )
            v56 = (void **)v175[0];
          memmove_0((char *)v56 + 2 * v50, Buffer, 2 * v49);
          *((_WORD *)v56 + v50 + v49) = 0;
        }
        goto LABEL_77;
      }
      std::wstring::_Become_small(v175);
      v50 = v176;
    }
    v55 = *((_QWORD *)&v176 + 1);
    v51 = v178;
    goto LABEL_72;
  }
LABEL_77:
  std::wstring::_Tidy_deallocate(Src);
  *(_QWORD *)&v171 = L" name=";
  *((_QWORD *)&v171 + 1) = 6LL;
  v57 = 6LL;
  v58 = v178;
  if ( (unsigned __int64)v178 > 6 )
    v57 = (__int64)v178;
  v59 = v176;
  v60 = v176 + v57;
  v61 = (v60 & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v61 <= v60 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
      L" name=");
  v62 = *((_QWORD *)&v176 + 1);
  if ( (unsigned __int64)v176 <= v61 )
  {
    if ( *((_QWORD *)&v176 + 1) < v61 )
    {
      ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(
        (const void **)v175,
        v61 - v176);
      *(_QWORD *)&v176 = v59;
LABEL_214:
      v62 = *((_QWORD *)&v176 + 1);
      v58 = v178;
      goto LABEL_84;
    }
    if ( *((_QWORD *)&v176 + 1) != v61 && v61 <= 7 && *((_QWORD *)&v176 + 1) > 7uLL )
    {
      std::wstring::_Become_small(v175);
      v59 = v176;
      goto LABEL_214;
    }
  }
LABEL_84:
  if ( v58 )
  {
    if ( (unsigned __int64)v58 > 6 )
      std::wstring::append(v175, (unsigned __int64)(v58 - 6), SHIWORD(v177));
    std::wstring::append<std::wstring_view,0>(v175, &v171);
    v64 = 0LL;
    v178 = 0LL;
  }
  else
  {
    if ( v62 - v59 < 6 )
    {
      if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFELL - v59) < 6 )
        goto LABEL_312;
      v116 = (v59 + 6) | 7;
      if ( v116 > 0x7FFFFFFFFFFFFFFELL || (v117 = v62 >> 1, v62 > 0x7FFFFFFFFFFFFFFELL - (v62 >> 1)) )
      {
        v116 = 0x7FFFFFFFFFFFFFFELL;
      }
      else if ( v116 < v62 + v117 )
      {
        v116 = v62 + v117;
      }
      v118 = std::_Get_size_of_n<2>(v116 + 1);
      v119 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v118);
      *(_QWORD *)&v176 = v59 + 6;
      *((_QWORD *)&v176 + 1) = v116;
      v120 = 2 * v59;
      v121 = 2 * v59;
      if ( v62 > 7 )
      {
        v161 = v175[0];
        memcpy_0(v119, v175[0], v121);
        *(_QWORD *)&v119[2 * v59] = *(_QWORD *)L" name=";
        *(_DWORD *)&v119[v120 + 8] = *(_DWORD *)L"e=";
        *(_WORD *)&v119[2 * v59 + 12] = 0;
        std::_Deallocate<16>(v161, 2 * v62 + 2);
      }
      else
      {
        memcpy_0(v119, v175, v121);
        *(_QWORD *)&v119[2 * v59] = *(_QWORD *)L" name=";
        *(_DWORD *)&v119[v120 + 8] = *(_DWORD *)L"e=";
        *(_WORD *)&v119[2 * v59 + 12] = 0;
      }
      v175[0] = v119;
    }
    else
    {
      *(_QWORD *)&v176 = v59 + 6;
      v63 = v175;
      if ( v62 > 7 )
        v63 = (void **)v175[0];
      memmove_0((char *)v63 + 2 * v59, L" name=", 0xCuLL);
      *((_WORD *)v63 + v59 + 6) = 0;
    }
    v64 = v178;
  }
  v65 = (unsigned __int64 *)(v2 + 944);
  v66 = v65;
  if ( v65[3] > 7 )
    v66 = (const void *)*v65;
  v67 = v65[2];
  *(_QWORD *)&v171 = v66;
  *((_QWORD *)&v171 + 1) = v67;
  v68 = v176;
  v69 = (unsigned __int64)v64;
  if ( v67 >= (unsigned __int64)v64 )
    v69 = v67;
  v70 = v176 + v69;
  v71 = (v70 & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v71 <= v70 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
      (const char *)retaddr);
  v72 = *((_QWORD *)&v176 + 1);
  if ( (unsigned __int64)v176 <= v71 )
  {
    if ( *((_QWORD *)&v176 + 1) < v71 )
    {
      ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(
        (const void **)v175,
        v71 - v176);
      *(_QWORD *)&v176 = v68;
LABEL_216:
      v72 = *((_QWORD *)&v176 + 1);
      v64 = v178;
      goto LABEL_99;
    }
    if ( *((_QWORD *)&v176 + 1) != v71 && v71 <= 7 && *((_QWORD *)&v176 + 1) > 7uLL )
    {
      std::wstring::_Become_small(v175);
      v68 = v176;
      goto LABEL_216;
    }
  }
LABEL_99:
  if ( v64 )
  {
    if ( v67 < (unsigned __int64)v64 )
      std::wstring::append(v175, (unsigned __int64)&v64[-v67], SHIWORD(v177));
    std::wstring::append<std::wstring_view,0>(v175, &v171);
    v74 = 0LL;
    v178 = 0LL;
  }
  else if ( v67 > v72 - v68 )
  {
    if ( 0x7FFFFFFFFFFFFFFELL - v68 < v67 )
      goto LABEL_312;
    v122 = (v67 + v68) | 7;
    if ( v122 > 0x7FFFFFFFFFFFFFFELL || (v123 = v72 >> 1, v72 > 0x7FFFFFFFFFFFFFFELL - (v72 >> 1)) )
    {
      v122 = 0x7FFFFFFFFFFFFFFELL;
    }
    else if ( v122 < v123 + v72 )
    {
      v122 = v123 + v72;
    }
    v124 = std::_Get_size_of_n<2>(v122 + 1);
    v125 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v124);
    *(_QWORD *)&v176 = v67 + v68;
    *((_QWORD *)&v176 + 1) = v122;
    v126 = 2 * v68;
    v127 = &v125[2 * v68];
    v173 = v127;
    v128 = v67 + v68;
    if ( v72 > 7 )
    {
      v162 = v175[0];
      memcpy_0(v125, v175[0], v126);
      memcpy_0(v173, v66, 2 * v67);
      *(_WORD *)&v125[2 * v128] = 0;
      std::_Deallocate<16>(v162, 2 * v72 + 2);
    }
    else
    {
      memcpy_0(v125, v175, v126);
      memcpy_0(v127, v66, 2 * v67);
      *(_WORD *)&v125[2 * v128] = 0;
    }
    v175[0] = v125;
    v74 = v178;
  }
  else
  {
    *(_QWORD *)&v176 = v67 + v68;
    v73 = v175;
    if ( v72 > 7 )
      v73 = (void **)v175[0];
    memmove_0((char *)v73 + 2 * v68, v66, 2 * v67);
    *((_WORD *)v73 + v68 + v67) = 0;
    v74 = v178;
  }
  *(_QWORD *)&v171 = L" type=";
  *((_QWORD *)&v171 + 1) = 6LL;
  v75 = 6LL;
  if ( (unsigned __int64)v74 > 6 )
    v75 = (__int64)v74;
  v76 = v176;
  v77 = v176 + v75;
  v78 = (v77 & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v78 <= v77 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
      (const char *)retaddr);
  v79 = *((_QWORD *)&v176 + 1);
  if ( (unsigned __int64)v176 > v78 )
    goto LABEL_111;
  if ( *((_QWORD *)&v176 + 1) < v78 )
  {
    ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(
      (const void **)v175,
      v78 - v176);
    *(_QWORD *)&v176 = v76;
LABEL_218:
    v79 = *((_QWORD *)&v176 + 1);
    v74 = v178;
    goto LABEL_111;
  }
  if ( *((_QWORD *)&v176 + 1) != v78 && v78 <= 7 && *((_QWORD *)&v176 + 1) > 7uLL )
  {
    std::wstring::_Become_small(v175);
    v76 = v176;
    goto LABEL_218;
  }
LABEL_111:
  if ( !v74 )
  {
    if ( v79 - v76 >= 6 )
    {
      *(_QWORD *)&v176 = v76 + 6;
      v80 = v175;
      if ( v79 > 7 )
        v80 = (void **)v175[0];
      memmove_0((char *)v80 + 2 * v76, L" type=", 0xCuLL);
      *((_WORD *)v80 + v76 + 6) = 0;
      goto LABEL_116;
    }
    if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFELL - v76) >= 6 )
    {
      v129 = (v76 + 6) | 7;
      if ( v129 > 0x7FFFFFFFFFFFFFFELL || (v130 = v79 >> 1, v79 > 0x7FFFFFFFFFFFFFFELL - (v79 >> 1)) )
      {
        v129 = 0x7FFFFFFFFFFFFFFELL;
      }
      else if ( v129 < v130 + v79 )
      {
        v129 = v130 + v79;
      }
      v131 = std::_Get_size_of_n<2>(v129 + 1);
      v132 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v131);
      *(_QWORD *)&v176 = v76 + 6;
      *((_QWORD *)&v176 + 1) = v129;
      v133 = 2 * v76;
      v134 = v76 + 6;
      if ( v79 > 7 )
      {
        v163 = v175[0];
        memcpy_0(v132, v175[0], v133);
        *(_QWORD *)&v132[v133] = *(_QWORD *)L" type=";
        *(_DWORD *)&v132[v133 + 8] = *(_DWORD *)L"e=";
        *(_WORD *)&v132[2 * v134] = 0;
        std::_Deallocate<16>(v163, 2 * v79 + 2);
      }
      else
      {
        memcpy_0(v132, v175, v133);
        *(_QWORD *)&v132[v133] = *(_QWORD *)L" type=";
        *(_DWORD *)&v132[v133 + 8] = *(_DWORD *)L"e=";
        *(_WORD *)&v132[2 * v134] = 0;
      }
      v175[0] = v132;
      goto LABEL_116;
    }
LABEL_312:
    std::_Xlen_string();
  }
  if ( (unsigned __int64)v74 > 6 )
    std::wstring::append(v175, (unsigned __int64)(v74 - 6), SHIWORD(v177));
  std::wstring::append<std::wstring_view,0>(v175, &v171);
  v178 = 0LL;
LABEL_116:
  v81 = *(unsigned __int8 *)(v172 + 1017);
  *(_OWORD *)Buffer = 0LL;
  v182 = 0LL;
  v183 = 0LL;
  v184 = 0;
  *(_OWORD *)Src = 0LL;
  v180 = 0LL;
  v82 = std::_WChar_traits<wchar_t>::length(L"%d");
  std::wstring::_Construct<1,wchar_t *>(Src, v83, v82);
  if ( (_WORD)v177 == 1 )
  {
    v167 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(Src);
    *(_WORD *)(v167 + 2 * v180 - 2) = 88;
  }
  else if ( (_WORD)v177 == 2 )
  {
    v170 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(Src);
    *(_WORD *)(v170 + 2 * v180 - 2) = 111;
  }
  v84 = Src;
  if ( *((_QWORD *)&v180 + 1) > 7uLL )
    v84 = (void **)Src[0];
  v85 = swprintf_s(Buffer, 0x15uLL, (const wchar_t *const)v84, v81, (_QWORD)v171, *((_QWORD *)&v171 + 1));
  if ( v85 != -1 )
  {
    v86 = v85;
    *(_QWORD *)&v171 = Buffer;
    *((_QWORD *)&v171 + 1) = v85;
    v87 = v176;
    v88 = v178;
    v89 = v178;
    if ( v85 >= (unsigned __int64)v178 )
      v89 = (char *)v85;
    v90 = (unsigned __int64)&v89[v176];
    v91 = (v90 & 0xFFFFFFFFFFFFFF80uLL) + 128;
    if ( v91 <= v90 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xF7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
        v178);
    v92 = *((_QWORD *)&v176 + 1);
    if ( (unsigned __int64)v176 > v91 )
      goto LABEL_129;
    if ( *((_QWORD *)&v176 + 1) < v91 )
    {
      ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(
        (const void **)v175,
        v91 - v176);
      *(_QWORD *)&v176 = v87;
    }
    else
    {
      if ( *((_QWORD *)&v176 + 1) == v91 || v91 > 7 || *((_QWORD *)&v176 + 1) <= 7uLL )
      {
LABEL_129:
        if ( v88 )
        {
          if ( v86 < (unsigned __int64)v88 )
            std::wstring::append(v175, (unsigned __int64)&v88[-v86], SHIWORD(v177));
          std::wstring::append<std::wstring_view,0>(v175, &v171);
          v178 = 0LL;
        }
        else if ( v86 > v92 - v87 )
        {
          if ( 0x7FFFFFFFFFFFFFFELL - v87 < v86 )
            std::_Xlen_string();
          v135 = (v86 + v87) | 7;
          if ( v135 <= 0x7FFFFFFFFFFFFFFELL )
          {
            v136 = v92 >> 1;
            if ( v92 <= 0x7FFFFFFFFFFFFFFELL - (v92 >> 1) )
            {
              v17 = (v86 + v87) | 7;
              if ( v135 < v136 + v92 )
                v17 = v136 + v92;
            }
          }
          v137 = std::_Get_size_of_n<2>(v17 + 1);
          v138 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v137);
          *(_QWORD *)&v176 = v86 + v87;
          *((_QWORD *)&v176 + 1) = v17;
          v139 = 2 * v87;
          v140 = &v138[2 * v87];
          v141 = v86 + v87;
          if ( v92 > 7 )
          {
            v164 = v175[0];
            memcpy_0(v138, v175[0], v139);
            memcpy_0(v140, Buffer, 2 * v86);
            *(_WORD *)&v138[2 * v141] = 0;
            std::_Deallocate<16>(v164, 2 * v92 + 2);
          }
          else
          {
            memcpy_0(v138, v175, v139);
            memcpy_0(v140, Buffer, 2 * v86);
            *(_WORD *)&v138[2 * v141] = 0;
          }
          v175[0] = v138;
        }
        else
        {
          *(_QWORD *)&v176 = v86 + v87;
          v93 = v175;
          if ( v92 > 7 )
            v93 = (void **)v175[0];
          memmove_0((char *)v93 + 2 * v87, Buffer, 2 * v86);
          *((_WORD *)v93 + v87 + v86) = 0;
        }
        goto LABEL_134;
      }
      std::wstring::_Become_small(v175);
      v87 = v176;
    }
    v92 = *((_QWORD *)&v176 + 1);
    v88 = v178;
    goto LABEL_129;
  }
LABEL_134:
  std::wstring::_Tidy_deallocate(Src);
  v94 = v174;
  *v174 = 0LL;
  *((_QWORD *)v94 + 2) = 0LL;
  *((_QWORD *)v94 + 3) = 0LL;
  std::wstring::_Take_contents(v94, v175);
  std::wstring::_Tidy_deallocate(v175);
  return v94;
}
