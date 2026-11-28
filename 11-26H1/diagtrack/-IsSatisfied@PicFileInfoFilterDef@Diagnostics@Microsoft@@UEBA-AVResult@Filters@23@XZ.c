/*
 * XREFs of ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180091ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180033094 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVResult@Filters@23@AEAK@Z @ 0x180091A8C (-IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$cha.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180091DF8 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     _Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_2_::_lambda_1_::operator() @ 0x18009436C (_Microsoft--Diagnostics--PicFileInfoFilterDef--IsSatisfied_--_2_--_lambda_1_--operator().c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800BFA50 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800F6E24 (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18011B4EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?at@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K@Z @ 0x18018F5DC (-at@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-$ba.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     IsPicRetrieveFileInfoPresent @ 0x180200DD4 (IsPicRetrieveFileInfoPresent.c)
 *     ?ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1802D247C (-ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
int *__fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied(__int64 a1, int *a2)
{
  _QWORD *v4; // rdx
  __int128 *p_Src; // rax
  __int128 *v7; // rcx
  int v8; // eax
  const char *v9; // r9
  __int64 v10; // rax
  int v11; // r10d
  __int64 v12; // r12
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rbx
  __int64 v22; // r13
  __int128 v23; // xmm6
  __int64 v24; // r8
  __int64 v25; // r12
  __int64 v26; // rcx
  __int64 v27; // rax
  __int128 *v28; // rax
  _QWORD *v29; // r9
  int v30; // r8d
  _QWORD *v31; // rdx
  __int128 *v32; // rcx
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // rbx
  __int64 v36; // r13
  __int128 v37; // xmm6
  __int64 v38; // r8
  __int64 v39; // r12
  __int64 v40; // rcx
  __int64 v41; // rax
  __int128 v42; // xmm0
  _QWORD *v43; // rax
  __int64 v44; // rax
  __int64 v45; // r9
  __int64 v46; // r8
  __int64 v47; // rcx
  __int128 *v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // r9
  __int64 v52; // r8
  __int64 v53; // rax
  __int64 v54; // r9
  __int64 v55; // r8
  __int64 v56; // rcx
  __int128 *v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // r9
  __int64 v61; // r8
  unsigned int v62; // eax
  __int64 v63; // rax
  __int64 v64; // r9
  __int64 v65; // r8
  __int64 v66; // rcx
  __int128 *v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // r9
  __int64 v71; // r8
  __int64 v72; // rax
  __int64 v73; // r9
  __int64 v74; // r8
  __int64 v75; // rcx
  __int128 *v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // r9
  __int64 v80; // r8
  __int64 v81; // rcx
  int v82; // eax
  __int64 v83; // rbx
  __int64 v84; // r13
  __int128 v85; // xmm6
  __int64 v86; // r8
  __int64 v87; // r12
  __int64 v88; // rcx
  __int64 v89; // rax
  int v90; // ecx
  int v91; // ecx
  int v92; // ecx
  int v93; // ecx
  __int64 v94; // rax
  __int64 v95; // r9
  __int64 v96; // r8
  __int64 v97; // rcx
  __int128 *v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rcx
  __int64 v101; // r9
  __int64 v102; // r8
  __int64 v103; // rax
  __int64 v104; // r9
  __int64 v105; // r8
  __int64 v106; // rcx
  __int128 *v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // rcx
  __int64 v110; // r9
  __int64 v111; // r8
  __int64 v112; // rax
  __int64 v113; // r9
  __int64 v114; // r8
  __int64 v115; // rcx
  __int128 *v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // rcx
  __int64 v119; // r9
  __int64 v120; // r8
  __int64 v121; // rax
  __int64 v122; // r9
  __int64 v123; // r8
  __int64 v124; // rcx
  __int128 *v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // rcx
  __int64 v128; // r9
  __int64 v129; // r8
  __int64 v130; // rcx
  int v131; // eax
  __int64 v132; // rbx
  __int64 v133; // r13
  __int128 v134; // xmm6
  __int64 v135; // r8
  __int64 v136; // r12
  __int64 v137; // rcx
  __int64 v138; // rax
  int v139; // [rsp+20h] [rbp-6D8h]
  _QWORD *v140; // [rsp+28h] [rbp-6D0h]
  __int64 v141; // [rsp+30h] [rbp-6C8h]
  _QWORD *v142; // [rsp+38h] [rbp-6C0h]
  int v143; // [rsp+40h] [rbp-6B8h]
  __int64 v144; // [rsp+48h] [rbp-6B0h]
  __int128 v145; // [rsp+50h] [rbp-6A8h] BYREF
  __int64 *v146; // [rsp+60h] [rbp-698h] BYREF
  int v147; // [rsp+68h] [rbp-690h] BYREF
  DWORD v148; // [rsp+6Ch] [rbp-68Ch] BYREF
  __int128 v149; // [rsp+70h] [rbp-688h] BYREF
  int v150; // [rsp+80h] [rbp-678h] BYREF
  __int128 v151; // [rsp+88h] [rbp-670h] BYREF
  __int64 v152; // [rsp+98h] [rbp-660h]
  _QWORD v153[4]; // [rsp+A0h] [rbp-658h] BYREF
  char v154; // [rsp+C0h] [rbp-638h]
  __int64 v155; // [rsp+C8h] [rbp-630h]
  int v156; // [rsp+D0h] [rbp-628h]
  int v157; // [rsp+D4h] [rbp-624h]
  __int64 v158; // [rsp+D8h] [rbp-620h]
  int v159; // [rsp+E0h] [rbp-618h]
  int v160; // [rsp+E4h] [rbp-614h]
  __int64 v161; // [rsp+E8h] [rbp-610h]
  int v162; // [rsp+F0h] [rbp-608h]
  int v163; // [rsp+F4h] [rbp-604h]
  __int64 v164; // [rsp+F8h] [rbp-600h]
  int v165; // [rsp+100h] [rbp-5F8h]
  int v166; // [rsp+104h] [rbp-5F4h]
  __int64 v167; // [rsp+108h] [rbp-5F0h]
  int v168; // [rsp+110h] [rbp-5E8h]
  int v169; // [rsp+114h] [rbp-5E4h]
  __int64 v170; // [rsp+118h] [rbp-5E0h]
  int v171; // [rsp+120h] [rbp-5D8h]
  int v172; // [rsp+124h] [rbp-5D4h]
  __int64 v173; // [rsp+128h] [rbp-5D0h]
  int v174; // [rsp+130h] [rbp-5C8h]
  int v175; // [rsp+134h] [rbp-5C4h]
  __int64 v176; // [rsp+138h] [rbp-5C0h]
  int v177; // [rsp+140h] [rbp-5B8h]
  int v178; // [rsp+144h] [rbp-5B4h]
  __int64 v179; // [rsp+148h] [rbp-5B0h]
  int v180; // [rsp+150h] [rbp-5A8h]
  int v181; // [rsp+154h] [rbp-5A4h]
  __int64 v182; // [rsp+158h] [rbp-5A0h]
  int v183; // [rsp+160h] [rbp-598h]
  int v184; // [rsp+164h] [rbp-594h]
  _QWORD v185[2]; // [rsp+168h] [rbp-590h] BYREF
  __int64 v186; // [rsp+178h] [rbp-580h]
  int v187; // [rsp+180h] [rbp-578h]
  int v188; // [rsp+184h] [rbp-574h]
  __int64 v189; // [rsp+188h] [rbp-570h]
  int v190; // [rsp+190h] [rbp-568h]
  int v191; // [rsp+194h] [rbp-564h]
  _QWORD v192[2]; // [rsp+1A0h] [rbp-558h] BYREF
  _QWORD v193[2]; // [rsp+1B0h] [rbp-548h] BYREF
  _QWORD v194[2]; // [rsp+1C0h] [rbp-538h] BYREF
  _QWORD v195[2]; // [rsp+1D0h] [rbp-528h] BYREF
  _QWORD v196[2]; // [rsp+1E0h] [rbp-518h] BYREF
  _QWORD v197[2]; // [rsp+1F0h] [rbp-508h] BYREF
  _QWORD v198[2]; // [rsp+200h] [rbp-4F8h] BYREF
  _QWORD v199[2]; // [rsp+210h] [rbp-4E8h] BYREF
  _QWORD v200[2]; // [rsp+220h] [rbp-4D8h] BYREF
  _QWORD v201[2]; // [rsp+230h] [rbp-4C8h] BYREF
  _QWORD v202[2]; // [rsp+240h] [rbp-4B8h] BYREF
  _QWORD v203[2]; // [rsp+250h] [rbp-4A8h] BYREF
  _QWORD v204[2]; // [rsp+260h] [rbp-498h] BYREF
  _QWORD v205[2]; // [rsp+270h] [rbp-488h] BYREF
  _QWORD v206[2]; // [rsp+280h] [rbp-478h] BYREF
  _QWORD v207[2]; // [rsp+290h] [rbp-468h] BYREF
  _QWORD v208[2]; // [rsp+2A0h] [rbp-458h] BYREF
  _QWORD v209[2]; // [rsp+2B0h] [rbp-448h] BYREF
  _QWORD v210[2]; // [rsp+2C0h] [rbp-438h] BYREF
  _QWORD v211[2]; // [rsp+2D0h] [rbp-428h] BYREF
  _QWORD v212[2]; // [rsp+2E0h] [rbp-418h] BYREF
  _QWORD v213[2]; // [rsp+2F0h] [rbp-408h] BYREF
  _QWORD v214[2]; // [rsp+300h] [rbp-3F8h] BYREF
  _QWORD v215[2]; // [rsp+310h] [rbp-3E8h] BYREF
  _QWORD v216[2]; // [rsp+320h] [rbp-3D8h] BYREF
  _QWORD v217[2]; // [rsp+330h] [rbp-3C8h] BYREF
  _QWORD v218[2]; // [rsp+340h] [rbp-3B8h] BYREF
  _QWORD v219[2]; // [rsp+350h] [rbp-3A8h] BYREF
  _QWORD v220[2]; // [rsp+360h] [rbp-398h] BYREF
  _QWORD v221[2]; // [rsp+370h] [rbp-388h] BYREF
  _QWORD v222[2]; // [rsp+380h] [rbp-378h] BYREF
  _QWORD v223[2]; // [rsp+390h] [rbp-368h] BYREF
  _QWORD v224[2]; // [rsp+3A0h] [rbp-358h] BYREF
  _QWORD v225[2]; // [rsp+3B0h] [rbp-348h] BYREF
  _QWORD v226[2]; // [rsp+3C0h] [rbp-338h] BYREF
  _QWORD v227[2]; // [rsp+3D0h] [rbp-328h] BYREF
  _QWORD v228[2]; // [rsp+3E0h] [rbp-318h] BYREF
  _QWORD v229[2]; // [rsp+3F0h] [rbp-308h] BYREF
  _QWORD v230[2]; // [rsp+400h] [rbp-2F8h] BYREF
  _QWORD v231[2]; // [rsp+410h] [rbp-2E8h] BYREF
  _QWORD v232[2]; // [rsp+420h] [rbp-2D8h] BYREF
  _QWORD v233[2]; // [rsp+430h] [rbp-2C8h] BYREF
  _QWORD v234[2]; // [rsp+440h] [rbp-2B8h] BYREF
  _QWORD v235[2]; // [rsp+450h] [rbp-2A8h] BYREF
  _QWORD v236[2]; // [rsp+460h] [rbp-298h] BYREF
  _QWORD v237[2]; // [rsp+470h] [rbp-288h] BYREF
  _QWORD v238[2]; // [rsp+480h] [rbp-278h] BYREF
  _QWORD v239[2]; // [rsp+490h] [rbp-268h] BYREF
  _QWORD v240[2]; // [rsp+4A0h] [rbp-258h] BYREF
  _QWORD v241[2]; // [rsp+4B0h] [rbp-248h] BYREF
  _QWORD v242[2]; // [rsp+4C0h] [rbp-238h] BYREF
  _QWORD v243[2]; // [rsp+4D0h] [rbp-228h] BYREF
  _QWORD v244[2]; // [rsp+4E0h] [rbp-218h] BYREF
  _QWORD v245[2]; // [rsp+4F0h] [rbp-208h] BYREF
  _QWORD v246[2]; // [rsp+500h] [rbp-1F8h] BYREF
  _QWORD v247[2]; // [rsp+510h] [rbp-1E8h] BYREF
  _QWORD v248[2]; // [rsp+520h] [rbp-1D8h] BYREF
  _QWORD v249[2]; // [rsp+530h] [rbp-1C8h] BYREF
  _QWORD v250[2]; // [rsp+540h] [rbp-1B8h] BYREF
  _QWORD v251[3]; // [rsp+550h] [rbp-1A8h] BYREF
  char v252; // [rsp+568h] [rbp-190h]
  char v253[16]; // [rsp+570h] [rbp-188h] BYREF
  char v254[16]; // [rsp+580h] [rbp-178h] BYREF
  char v255[16]; // [rsp+590h] [rbp-168h] BYREF
  char v256[16]; // [rsp+5A0h] [rbp-158h] BYREF
  char v257[16]; // [rsp+5B0h] [rbp-148h] BYREF
  char v258[16]; // [rsp+5C0h] [rbp-138h] BYREF
  char v259[16]; // [rsp+5D0h] [rbp-128h] BYREF
  char v260[16]; // [rsp+5E0h] [rbp-118h] BYREF
  char v261[16]; // [rsp+5F0h] [rbp-108h] BYREF
  char v262[16]; // [rsp+600h] [rbp-F8h] BYREF
  char v263[16]; // [rsp+610h] [rbp-E8h] BYREF
  char v264[16]; // [rsp+620h] [rbp-D8h] BYREF
  char v265[16]; // [rsp+630h] [rbp-C8h] BYREF
  char v266[16]; // [rsp+640h] [rbp-B8h] BYREF
  char v267[16]; // [rsp+650h] [rbp-A8h] BYREF
  char v268[16]; // [rsp+660h] [rbp-98h] BYREF
  __int128 Src; // [rsp+670h] [rbp-88h] BYREF
  __int64 v270; // [rsp+680h] [rbp-78h]
  unsigned __int64 v271; // [rsp+688h] [rbp-70h]
  _BYTE v272[32]; // [rsp+690h] [rbp-68h] BYREF
  int v273; // [rsp+6B0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+6F8h] [rbp+0h]

  v185[1] = a2;
  v147 = 0;
  v150 = 0;
  v153[0] = a1;
  v153[1] = a1;
  v153[2] = &v147;
  v153[3] = &v150;
  v154 = 1;
  std::wstring::wstring(v272);
  v273 = 0;
  v146 = 0LL;
  v151 = 0LL;
  v152 = 0LL;
  v4 = (_QWORD *)(a1 + 56);
  Src = 0LL;
  v270 = 0LL;
  v271 = 0LL;
  if ( *(_QWORD *)(a1 + 80) > 7uLL )
    v4 = (_QWORD *)*v4;
  std::wstring::_Construct<2,wchar_t const *>(&Src, v4, *(_QWORD *)(a1 + 72));
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&Src, 1, 0LL);
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix((wchar_t *)&Src);
  v148 = 0;
  p_Src = &Src;
  if ( v271 > 7 )
    p_Src = (__int128 *)Src;
  *(_QWORD *)&v145 = p_Src;
  *((_QWORD *)&v145 + 1) = v270;
  if ( !(unsigned int)Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfiedInternal(a1, (__int64 *)&v145, &v147, &v148) )
  {
    *a2 = v147;
    std::wstring::_Tidy_deallocate(&Src);
    std::vector<std::wstring>::_Tidy(&v151);
    std::wstring::_Tidy_deallocate(v272);
    if ( v154 )
    {
      v154 = 0;
      Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_2_::_lambda_1_::operator()(v153);
    }
    return a2;
  }
  if ( v148 == -1 )
  {
    if ( *(_BYTE *)(a1 + 120) )
    {
      *a2 = 1;
      std::wstring::_Tidy_deallocate(&Src);
      std::vector<std::wstring>::_Tidy(&v151);
      std::wstring::_Tidy_deallocate(v272);
      if ( v154 )
      {
        v154 = 0;
        Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_2_::_lambda_1_::operator()(v153);
      }
      return a2;
    }
    else
    {
      *a2 = 0;
      std::wstring::_Tidy_deallocate(&Src);
      std::vector<std::wstring>::_Tidy(&v151);
      std::wstring::_Tidy_deallocate(v272);
      if ( v154 )
      {
        v154 = 0;
        Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_2_::_lambda_1_::operator()(v153);
      }
      return a2;
    }
  }
  if ( (v148 & 0x10) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
      (const char *)0x80070057LL,
      v139);
  if ( !(unsigned __int8)IsPicRetrieveFileInfoPresent(retaddr) )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x61,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
      (const char *)0x80004001LL);
    *a2 = 2;
    std::wstring::_Tidy_deallocate(&Src);
    std::vector<std::wstring>::_Tidy(&v151);
    std::wstring::_Tidy_deallocate(v272);
    if ( v154 )
    {
      v154 = 0;
      Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_2_::_lambda_1_::operator()(v153);
    }
    return a2;
  }
  v7 = &Src;
  if ( v271 > 7 )
    v7 = (__int128 *)Src;
  v8 = PicRetrieveFileInfo(v7, 16LL, &v146);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x65,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
      (const char *)(unsigned int)v8,
      v139);
  v251[2] = &v146;
  v252 = 1;
  v10 = **(_QWORD **)(a1 + 88);
  v185[0] = v10;
  v11 = v147;
  while ( !*(_BYTE *)(v10 + 25) )
  {
    v12 = v10 + 32;
    if ( !*(_BYTE *)(a1 + 104) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
        v9);
    v13 = *(_DWORD *)(a1 + 108);
    if ( v13 <= 7 )
    {
      if ( v13 == 7 )
      {
        v220[0] = v146[4];
        v220[1] = std::_WChar_traits<wchar_t>::length(v220[0]);
        v82 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v81, v220, &v151);
        if ( v82 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x85,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
            (const char *)(unsigned int)v82,
            v139);
        v83 = *(_QWORD *)(a1 + 112);
        v84 = std::_WChar_traits<wchar_t>::length(&::Src);
        LOBYTE(v186) = 0;
        HIDWORD(v186) = 0;
        *(_QWORD *)&v145 = std::_WChar_traits<wchar_t>::length(&::Src);
        v85 = *(_OWORD *)std::wstring::operator std::wstring_view(v12, v260);
        v87 = std::_WChar_traits<wchar_t>::length(v86);
        LOBYTE(v190) = 0;
        v191 = 0;
        *(_QWORD *)&v149 = std::_WChar_traits<wchar_t>::length(v88);
        v89 = std::vector<std::wstring>::at(&v151, 2LL);
        v221[0] = &::Src;
        v221[1] = v84;
        v222[0] = &::Src;
        v222[1] = v145;
        v145 = v85;
        v223[0] = &::Src;
        v223[1] = v87;
        v224[0] = &::Src;
        v224[1] = v149;
        v42 = *(_OWORD *)std::wstring::operator std::wstring_view(v89, v261);
        v144 = v83;
        v143 = 8;
        v142 = v221;
        v141 = v186;
        v43 = v222;
        v29 = v223;
        v30 = v190;
        v31 = v224;
        goto LABEL_45;
      }
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( v16 )
          {
            v17 = v16 - 1;
            if ( v17 )
            {
              v18 = v17 - 1;
              if ( v18 )
              {
                if ( v18 != 1 )
                  goto LABEL_60;
                v250[0] = v146[4];
                v250[1] = std::_WChar_traits<wchar_t>::length(v250[0]);
                v20 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v19, v250, &v151);
                if ( v20 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x81,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                    (const char *)(unsigned int)v20,
                    v139);
                v21 = *(_QWORD *)(a1 + 112);
                v22 = std::_WChar_traits<wchar_t>::length(&::Src);
                LOBYTE(v155) = 0;
                HIDWORD(v155) = 0;
                *(_QWORD *)&v149 = std::_WChar_traits<wchar_t>::length(&::Src);
                v23 = *(_OWORD *)std::wstring::operator std::wstring_view(v12, v268);
                v25 = std::_WChar_traits<wchar_t>::length(v24);
                LOBYTE(v156) = 0;
                v157 = 0;
                *(_QWORD *)&v145 = std::_WChar_traits<wchar_t>::length(v26);
                v27 = std::vector<std::wstring>::at(&v151, 1LL);
                v251[0] = &::Src;
                v251[1] = v22;
                v192[0] = &::Src;
                v192[1] = v149;
                v149 = v23;
                v193[0] = &::Src;
                v193[1] = v25;
                v194[0] = &::Src;
                v194[1] = v145;
                v145 = *(_OWORD *)std::wstring::operator std::wstring_view(v27, v253);
                v144 = v21;
                v143 = 8;
                v142 = v251;
                v141 = v155;
                v140 = v192;
                v28 = &v149;
                v29 = v193;
                v30 = v156;
                v31 = v194;
                v32 = &v145;
                goto LABEL_49;
              }
              v195[0] = v146[4];
              v195[1] = std::_WChar_traits<wchar_t>::length(v195[0]);
              v34 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v33, v195, &v151);
              if ( v34 < 0 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x7D,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                  (const char *)(unsigned int)v34,
                  v139);
              v35 = *(_QWORD *)(a1 + 112);
              v36 = std::_WChar_traits<wchar_t>::length(&::Src);
              LOBYTE(v158) = 0;
              HIDWORD(v158) = 0;
              *(_QWORD *)&v145 = std::_WChar_traits<wchar_t>::length(&::Src);
              v37 = *(_OWORD *)std::wstring::operator std::wstring_view(v12, v254);
              v39 = std::_WChar_traits<wchar_t>::length(v38);
              LOBYTE(v159) = 0;
              v160 = 0;
              *(_QWORD *)&v149 = std::_WChar_traits<wchar_t>::length(v40);
              v41 = std::vector<std::wstring>::at(&v151, 0LL);
              v196[0] = &::Src;
              v196[1] = v36;
              v197[0] = &::Src;
              v197[1] = v145;
              v145 = v37;
              v198[0] = &::Src;
              v198[1] = v39;
              v199[0] = &::Src;
              v199[1] = v149;
              v42 = *(_OWORD *)std::wstring::operator std::wstring_view(v41, v255);
              v144 = v35;
              v143 = 8;
              v142 = v196;
              v141 = v158;
              v43 = v197;
              v29 = v198;
              v30 = v159;
              v31 = v199;
LABEL_45:
              v149 = v42;
              v32 = &v149;
            }
            else
            {
              LOBYTE(v161) = 0;
              HIDWORD(v161) = 0;
              v44 = std::wstring::operator std::wstring_view(v10 + 32, v256);
              LOBYTE(v162) = 0;
              v163 = 0;
              v45 = v146[3];
              v200[0] = &::Src;
              v200[1] = std::_WChar_traits<wchar_t>::length(&::Src, v44, v46, v45);
              v201[0] = &::Src;
              v201[1] = std::_WChar_traits<wchar_t>::length(v47);
              v145 = *v48;
              v202[0] = &::Src;
              v202[1] = std::_WChar_traits<wchar_t>::length(v49);
              v203[0] = &::Src;
              v203[1] = std::_WChar_traits<wchar_t>::length(v50);
              v204[0] = v51;
              v204[1] = std::_WChar_traits<wchar_t>::length(v51);
              v144 = v52;
              v143 = 1;
              v142 = v200;
              v141 = v161;
              v43 = v201;
              v29 = v202;
              v30 = v162;
              v31 = v203;
              v32 = (__int128 *)v204;
            }
          }
          else
          {
            LOBYTE(v164) = 0;
            HIDWORD(v164) = 0;
            v53 = std::wstring::operator std::wstring_view(v10 + 32, v257);
            LOBYTE(v165) = 0;
            v166 = 0;
            v54 = v146[2];
            v205[0] = &::Src;
            v205[1] = std::_WChar_traits<wchar_t>::length(&::Src, v53, v55, v54);
            v206[0] = &::Src;
            v206[1] = std::_WChar_traits<wchar_t>::length(v56);
            v145 = *v57;
            v207[0] = &::Src;
            v207[1] = std::_WChar_traits<wchar_t>::length(v58);
            v208[0] = &::Src;
            v208[1] = std::_WChar_traits<wchar_t>::length(v59);
            v209[0] = v60;
            v209[1] = std::_WChar_traits<wchar_t>::length(v60);
            v144 = v61;
            v143 = 1;
            v142 = v205;
            v141 = v164;
            v43 = v206;
            v29 = v207;
            v30 = v165;
            v31 = v208;
            v32 = (__int128 *)v209;
          }
        }
        else
        {
          LOBYTE(v167) = 0;
          HIDWORD(v167) = 0;
          v63 = std::wstring::operator std::wstring_view(v10 + 32, v258);
          LOBYTE(v168) = 0;
          v169 = 0;
          v64 = v146[1];
          v210[0] = &::Src;
          v210[1] = std::_WChar_traits<wchar_t>::length(&::Src, v63, v65, v64);
          v211[0] = &::Src;
          v211[1] = std::_WChar_traits<wchar_t>::length(v66);
          v145 = *v67;
          v212[0] = &::Src;
          v212[1] = std::_WChar_traits<wchar_t>::length(v68);
          v213[0] = &::Src;
          v213[1] = std::_WChar_traits<wchar_t>::length(v69);
          v214[0] = v70;
          v214[1] = std::_WChar_traits<wchar_t>::length(v70);
          v144 = v71;
          v143 = 1;
          v142 = v210;
          v141 = v167;
          v43 = v211;
          v29 = v212;
          v30 = v168;
          v31 = v213;
          v32 = (__int128 *)v214;
        }
      }
      else
      {
        LOBYTE(v189) = 0;
        HIDWORD(v189) = 0;
        v72 = std::wstring::operator std::wstring_view(v10 + 32, v259);
        LOBYTE(v187) = 0;
        v188 = 0;
        v73 = *v146;
        v215[0] = &::Src;
        v215[1] = std::_WChar_traits<wchar_t>::length(&::Src, v72, v74, v73);
        v216[0] = &::Src;
        v216[1] = std::_WChar_traits<wchar_t>::length(v75);
        v145 = *v76;
        v217[0] = &::Src;
        v217[1] = std::_WChar_traits<wchar_t>::length(v77);
        v218[0] = &::Src;
        v218[1] = std::_WChar_traits<wchar_t>::length(v78);
        v219[0] = v79;
        v219[1] = std::_WChar_traits<wchar_t>::length(v79);
        v144 = v80;
        v143 = 1;
        v142 = v215;
        v141 = v189;
        v43 = v216;
        v29 = v217;
        v30 = v187;
        v31 = v218;
        v32 = (__int128 *)v219;
      }
LABEL_48:
      v140 = v43;
      v28 = &v145;
LABEL_49:
      v62 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
              (_DWORD)v32,
              (_DWORD)v31,
              v30,
              (_DWORD)v29,
              (__int64)v28,
              (__int64)v140,
              v141,
              (__int64)v142,
              v143,
              v144);
      goto LABEL_68;
    }
    v90 = v13 - 8;
    if ( v90 )
    {
      v91 = v90 - 1;
      if ( v91 )
      {
        v92 = v91 - 1;
        if ( v92 )
        {
          v93 = v92 - 1;
          if ( v93 )
          {
            if ( v93 != 1 )
LABEL_60:
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x99,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                (const char *)0x80004005LL,
                v139);
            LOBYTE(v170) = 0;
            HIDWORD(v170) = 0;
            v94 = std::wstring::operator std::wstring_view(v10 + 32, v262);
            LOBYTE(v171) = 0;
            v172 = 0;
            v95 = v146[8];
            v225[0] = &::Src;
            v225[1] = std::_WChar_traits<wchar_t>::length(&::Src, v94, v96, v95);
            v226[0] = &::Src;
            v226[1] = std::_WChar_traits<wchar_t>::length(v97);
            v145 = *v98;
            v227[0] = &::Src;
            v227[1] = std::_WChar_traits<wchar_t>::length(v99);
            v228[0] = &::Src;
            v228[1] = std::_WChar_traits<wchar_t>::length(v100);
            v229[0] = v101;
            v229[1] = std::_WChar_traits<wchar_t>::length(v101);
            v144 = v102;
            v143 = 1;
            v142 = v225;
            v141 = v170;
            v43 = v226;
            v29 = v227;
            v30 = v171;
            v31 = v228;
            v32 = (__int128 *)v229;
          }
          else
          {
            LOBYTE(v173) = 0;
            HIDWORD(v173) = 0;
            v103 = std::wstring::operator std::wstring_view(v10 + 32, v263);
            LOBYTE(v174) = 0;
            v175 = 0;
            v104 = v146[7];
            v230[0] = &::Src;
            v230[1] = std::_WChar_traits<wchar_t>::length(&::Src, v103, v105, v104);
            v231[0] = &::Src;
            v231[1] = std::_WChar_traits<wchar_t>::length(v106);
            v145 = *v107;
            v232[0] = &::Src;
            v232[1] = std::_WChar_traits<wchar_t>::length(v108);
            v233[0] = &::Src;
            v233[1] = std::_WChar_traits<wchar_t>::length(v109);
            v234[0] = v110;
            v234[1] = std::_WChar_traits<wchar_t>::length(v110);
            v144 = v111;
            v143 = 1;
            v142 = v230;
            v141 = v173;
            v43 = v231;
            v29 = v232;
            v30 = v174;
            v31 = v233;
            v32 = (__int128 *)v234;
          }
        }
        else
        {
          LOBYTE(v176) = 0;
          HIDWORD(v176) = 0;
          v112 = std::wstring::operator std::wstring_view(v10 + 32, v264);
          LOBYTE(v177) = 0;
          v178 = 0;
          v113 = v146[6];
          v235[0] = &::Src;
          v235[1] = std::_WChar_traits<wchar_t>::length(&::Src, v112, v114, v113);
          v236[0] = &::Src;
          v236[1] = std::_WChar_traits<wchar_t>::length(v115);
          v145 = *v116;
          v237[0] = &::Src;
          v237[1] = std::_WChar_traits<wchar_t>::length(v117);
          v238[0] = &::Src;
          v238[1] = std::_WChar_traits<wchar_t>::length(v118);
          v239[0] = v119;
          v239[1] = std::_WChar_traits<wchar_t>::length(v119);
          v144 = v120;
          v143 = 1;
          v142 = v235;
          v141 = v176;
          v43 = v236;
          v29 = v237;
          v30 = v177;
          v31 = v238;
          v32 = (__int128 *)v239;
        }
      }
      else
      {
        LOBYTE(v179) = 0;
        HIDWORD(v179) = 0;
        v121 = std::wstring::operator std::wstring_view(v10 + 32, v265);
        LOBYTE(v180) = 0;
        v181 = 0;
        v122 = v146[5];
        v240[0] = &::Src;
        v240[1] = std::_WChar_traits<wchar_t>::length(&::Src, v121, v123, v122);
        v241[0] = &::Src;
        v241[1] = std::_WChar_traits<wchar_t>::length(v124);
        v145 = *v125;
        v242[0] = &::Src;
        v242[1] = std::_WChar_traits<wchar_t>::length(v126);
        v243[0] = &::Src;
        v243[1] = std::_WChar_traits<wchar_t>::length(v127);
        v244[0] = v128;
        v244[1] = std::_WChar_traits<wchar_t>::length(v128);
        v144 = v129;
        v143 = 1;
        v142 = v240;
        v141 = v179;
        v43 = v241;
        v29 = v242;
        v30 = v180;
        v31 = v243;
        v32 = (__int128 *)v244;
      }
      goto LABEL_48;
    }
    v245[0] = v146[4];
    v245[1] = std::_WChar_traits<wchar_t>::length(v245[0]);
    v131 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v130, v245, &v151);
    if ( v131 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x89,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
        (const char *)(unsigned int)v131,
        v139);
    v132 = *(_QWORD *)(a1 + 112);
    v133 = std::_WChar_traits<wchar_t>::length(&::Src);
    LOBYTE(v182) = 0;
    HIDWORD(v182) = 0;
    *(_QWORD *)&v145 = std::_WChar_traits<wchar_t>::length(&::Src);
    v134 = *(_OWORD *)std::wstring::operator std::wstring_view(v12, v266);
    v136 = std::_WChar_traits<wchar_t>::length(v135);
    LOBYTE(v183) = 0;
    v184 = 0;
    *(_QWORD *)&v149 = std::_WChar_traits<wchar_t>::length(v137);
    v138 = std::vector<std::wstring>::at(&v151, 3LL);
    v246[0] = &::Src;
    v246[1] = v133;
    v247[0] = &::Src;
    v247[1] = v145;
    v145 = v134;
    v248[0] = &::Src;
    v248[1] = v136;
    v249[0] = &::Src;
    v249[1] = v149;
    v149 = *(_OWORD *)std::wstring::operator std::wstring_view(v138, v267);
    v62 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
            (unsigned int)&v149,
            (unsigned int)v249,
            v183,
            (unsigned int)v248,
            (__int64)&v145,
            (__int64)v247,
            v182,
            (__int64)v246,
            8,
            v132);
LABEL_68:
    v11 = *(_DWORD *)Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(&v148, v62, *(_QWORD *)(a1 + 112));
    v147 = v11;
    if ( v11 == 1 )
      break;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(v185);
    v10 = v185[0];
  }
  *a2 = v11;
  PicFreeFileInfo(v146);
  std::wstring::_Tidy_deallocate(&Src);
  std::vector<std::wstring>::_Tidy(&v151);
  std::wstring::_Tidy_deallocate(v272);
  if ( v154 )
  {
    v154 = 0;
    Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_2_::_lambda_1_::operator()(v153);
  }
  return a2;
}
