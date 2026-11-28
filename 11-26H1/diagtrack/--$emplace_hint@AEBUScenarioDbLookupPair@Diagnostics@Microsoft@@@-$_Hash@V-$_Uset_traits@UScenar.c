/*
 * XREFs of ??$emplace_hint@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@1@V21@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800AFD00
 * Callers:
 *     ?GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x1800AF6F0 (-GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@USce.c)
 *     ?GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x1800AFAD0 (-GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$unordered_set@UScenarioDbLooku.c)
 * Callees:
 *     ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x1800AC304 (-_Rehash_for_1@-$_Hash@V-$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$_Uhash_co.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x1800AEE40 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::emplace_hint<Microsoft::Diagnostics::ScenarioDbLookupPair const &>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        _WORD *a4)
{
  _WORD *v4; // r15
  __int64 *v6; // r12
  __int64 v7; // rdi
  __int64 *v8; // rcx
  __int64 v9; // r13
  _QWORD *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rcx
  float v15; // xmm0_4
  __int64 v16; // rcx
  float v17; // xmm1_4
  __int64 *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  _QWORD *v21; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int8 v25; // r14
  unsigned __int128 v26; // kr00_16
  __int64 v27; // r13
  __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // r8
  __int64 v31; // r11
  __int64 v32; // rdi
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // r9
  __int64 v39; // rcx
  unsigned __int64 v40; // r12
  __int64 *v41; // r9
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // r10
  __int64 v45; // rax
  __int64 v46; // r11
  __int64 v47; // rcx
  __int64 v48; // r13
  __int64 v49; // rdx
  __int64 v50; // r12
  __int64 v51; // rax
  __int64 v52; // r15
  __int64 v53; // r8
  __int64 v54; // r14
  __int64 v55; // r9
  __int64 v56; // rsi
  __int64 v57; // rcx
  __int64 v58; // rdi
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // rcx
  __int64 v63; // r10
  __int64 v64; // rdx
  __int64 v65; // r11
  __int64 v66; // r13
  __int64 v67; // r12
  __int64 v68; // r15
  __int64 v69; // r14
  __int64 v70; // rsi
  __int64 v71; // rax
  __int64 v72; // rdi
  __int64 v73; // r11
  __int64 v74; // r10
  __int64 v75; // r9
  __int64 v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // r8
  __int64 v79; // rax
  __int64 v80; // rcx
  __int64 v81; // rdx
  __int64 v82; // rax
  unsigned __int128 v83; // [rsp+20h] [rbp-E0h] BYREF
  __int16 v84; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v85; // [rsp+38h] [rbp-C8h]
  __int64 v86; // [rsp+40h] [rbp-C0h]
  __int64 v87; // [rsp+48h] [rbp-B8h]
  __int64 v88; // [rsp+50h] [rbp-B0h]
  __int64 v89; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v90; // [rsp+60h] [rbp-A0h]
  __int64 *v91; // [rsp+68h] [rbp-98h]
  __int64 *v92; // [rsp+70h] [rbp-90h]
  __int64 v93; // [rsp+78h] [rbp-88h]
  __int64 v94; // [rsp+80h] [rbp-80h]
  _WORD *v95; // [rsp+88h] [rbp-78h]
  __int64 v96; // [rsp+90h] [rbp-70h] BYREF
  __int64 v97; // [rsp+98h] [rbp-68h]
  __int64 v98; // [rsp+A0h] [rbp-60h]
  __int64 v99; // [rsp+A8h] [rbp-58h]
  __int64 v100; // [rsp+B0h] [rbp-50h]
  __int64 v101; // [rsp+B8h] [rbp-48h]
  __int64 v102; // [rsp+C0h] [rbp-40h]
  __int64 v103; // [rsp+C8h] [rbp-38h]
  __int64 v104; // [rsp+D0h] [rbp-30h]
  __int64 v105; // [rsp+D8h] [rbp-28h]
  __int64 v106; // [rsp+E0h] [rbp-20h]
  __int64 v107; // [rsp+E8h] [rbp-18h]
  _BYTE v108[96]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int128 v109; // [rsp+150h] [rbp+50h]
  __int64 v110; // [rsp+160h] [rbp+60h]
  __int64 v111; // [rsp+168h] [rbp+68h]
  __int64 v112; // [rsp+170h] [rbp+70h]
  __int64 v113; // [rsp+178h] [rbp+78h]
  __int64 v114; // [rsp+180h] [rbp+80h]
  __int64 v115; // [rsp+188h] [rbp+88h]
  unsigned __int64 v116; // [rsp+190h] [rbp+90h]
  __int64 v117; // [rsp+198h] [rbp+98h]
  __int64 v118; // [rsp+1A0h] [rbp+A0h]
  __int64 v119; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 v120; // [rsp+1B0h] [rbp+B0h]
  unsigned __int8 v121; // [rsp+1B8h] [rbp+B8h]

  v4 = a4;
  v95 = a4;
  v6 = a2;
  v92 = a2;
  v7 = a1;
  v94 = a1;
  v120 = 0LL;
  v121 = 0;
  v109 = 0LL;
  v84 = *a4;
  SpookyHash::Update((SpookyHash *)&v96, (char *)&v84, 2uLL);
  *((_QWORD *)&v83 + 1) = *((_QWORD *)v4 + 1);
  SpookyHash::Update((SpookyHash *)&v96, (char *)&v83 + 8, 8uLL);
  v8 = &v96;
  if ( v120 >= 0xC0 )
  {
    v91 = &v96;
    v25 = v121;
    v26 = v109;
    v27 = v110;
    v87 = v111;
    *((_QWORD *)&v83 + 1) = v112;
    v28 = v113;
    v85 = v113;
    v88 = v114;
    v89 = v115;
    v90 = v116;
    v86 = v117;
    *(_QWORD *)&v83 = v118;
    v29 = v119;
    if ( v121 >= 0x60u )
    {
      v30 = v111 ^ (((v109 + v96) ^ v119) + *((_QWORD *)&v109 + 1));
      v31 = (v118 ^ v110) + (__ROL8__(v109 + v96, 11) ^ (*((_QWORD *)&v109 + 1) + v97));
      v32 = (((v118 ^ v110) + v98) ^ __ROL8__(*((_QWORD *)&v109 + 1) + v97, 32)) + v30;
      v27 = ((v30 + v99) ^ __ROL8__((v118 ^ v110) + v98, 43)) + (v31 ^ v112);
      v87 = (((v31 ^ v112) + v100) ^ __ROL8__(v30 + v99, 31)) + (v32 ^ v85);
      v33 = (v32 ^ v85) + v101;
      *((_QWORD *)&v83 + 1) = (v33 ^ __ROL8__((v31 ^ v112) + v100, 17)) + (v27 ^ v88);
      v34 = (v27 ^ v88) + v102;
      v85 = (v34 ^ __ROL8__(v33, 28)) + (v89 ^ v87);
      v35 = (v89 ^ v87) + v103;
      v88 = (v35 ^ __ROL8__(v34, 39)) + (v90 ^ *((_QWORD *)&v83 + 1));
      v36 = (v90 ^ *((_QWORD *)&v83 + 1)) + v104;
      v89 = (v36 ^ __ROL8__(v35, 57)) + (v85 ^ v117);
      v37 = (v85 ^ v117) + v105;
      v38 = (((v109 + v96) ^ v119) + *((_QWORD *)&v109 + 1)) ^ v89;
      v90 = (v37 ^ __ROL8__(v36, 55)) + (v83 ^ v88);
      v39 = (v83 ^ v88) + v106;
      v86 = (v39 ^ __ROL8__(v37, 54)) + v38;
      v40 = v32 ^ v86;
      v29 = __ROL8__(v38 + v107, 46);
      *(_QWORD *)&v83 = ((v38 + v107) ^ __ROL8__(v39, 22)) + (v31 ^ v90);
      v8 = (__int64 *)v108;
      v91 = (__int64 *)v108;
      v25 = v121 - 96;
      v28 = v85;
      v26 = __PAIR128__(v40, v31 ^ v90);
    }
    memset_0((char *)v8 + v25, 0, 96LL - v25);
    v41 = v91;
    *((_BYTE *)v91 + 95) = v25;
    v42 = *((_QWORD *)&v26 + 1) + v41[1];
    v85 = v29 + v42 + v41[11];
    v43 = v85 ^ (v27 + v41[2]);
    v44 = v26 + v43 + *v41;
    v45 = v44 ^ (v87 + v41[3]);
    v46 = __ROL8__(v42, 44) + v45;
    v47 = v46 ^ (*((_QWORD *)&v83 + 1) + v41[4]);
    v48 = __ROL8__(v43, 15) + v47;
    v49 = v48 ^ (v28 + v41[5]);
    v50 = __ROL8__(v45, 34) + v49;
    v51 = v50 ^ (v88 + v41[6]);
    v52 = __ROL8__(v47, 21) + v51;
    v53 = v52 ^ (v89 + v41[7]);
    v54 = __ROL8__(v49, 38) + v53;
    v55 = v54 ^ (v90 + v41[8]);
    v56 = __ROL8__(v51, 33) + v55;
    v57 = v56 ^ (v86 + v91[9]);
    v58 = __ROL8__(v53, 10) + v57;
    v59 = v58 ^ (v83 + v91[10]);
    v60 = __ROL8__(v55, 13) + v59;
    v61 = __ROL8__(v57, 38) + (v85 ^ v60);
    v62 = v44 ^ v61;
    v63 = __ROL8__(v59, 53) + (v44 ^ v61);
    v64 = v46 ^ v63;
    v65 = __ROL8__(v85 ^ v60, 42) + (v46 ^ v63);
    *((_QWORD *)&v83 + 1) = (v48 ^ v65) + __ROL8__(v62, 54);
    v87 = (v50 ^ *((_QWORD *)&v83 + 1)) + __ROL8__(v64, 44);
    *(_QWORD *)&v83 = (v52 ^ v87) + __ROL8__(v48 ^ v65, 15);
    v86 = (v54 ^ v83) + __ROL8__(v50 ^ *((_QWORD *)&v83 + 1), 34);
    v66 = (v56 ^ v86) + __ROL8__(v52 ^ v87, 21);
    v67 = (v58 ^ v66) + __ROL8__(v54 ^ v83, 38);
    v68 = (v60 ^ v67) + __ROL8__(v56 ^ v86, 33);
    v69 = (v61 ^ v68) + __ROL8__(v58 ^ v66, 10);
    v70 = (v63 ^ v69) + __ROL8__(v60 ^ v67, 13);
    v71 = v65 ^ v70;
    v72 = __ROL8__(v61 ^ v68, 38) + (v65 ^ v70);
    v73 = __ROL8__(v63 ^ v69, 53) + (*((_QWORD *)&v83 + 1) ^ v72);
    v74 = __ROL8__(v71, 42) + (v87 ^ v73);
    v75 = __ROL8__(*((_QWORD *)&v83 + 1) ^ v72, 54) + (v83 ^ v74);
    v76 = v66 ^ ((v86 ^ v75) + __ROL8__(v87 ^ v73, 44));
    v77 = v67 ^ (v76 + __ROL8__(v83 ^ v74, 15));
    v78 = v68 ^ (v77 + __ROL8__(v86 ^ v75, 34));
    v79 = v69 ^ (v78 + __ROL8__(v76, 21));
    v80 = v70 ^ (v79 + __ROL8__(v77, 38));
    v81 = v72 ^ (v80 + __ROL8__(v78, 33));
    v9 = __ROL8__(v75 ^ (__ROL8__(v81, 38) + (v74 ^ (__ROL8__(v80, 13) + (v73 ^ (v81 + __ROL8__(v79, 10)))))), 54);
    v7 = v94;
    v4 = v95;
    v6 = v92;
  }
  else
  {
    v83 = v109;
    SpookyHash::Short((char *)&v96, v120, (unsigned __int64 *)&v83, (unsigned __int64 *)&v83 + 1);
    v9 = v83;
  }
  v10 = *(_QWORD **)(v7 + 8);
  if ( (_QWORD *)a3 != v10 && *(_WORD *)(a3 + 16) == *v4 && *(_QWORD *)(a3 + 24) == *((_QWORD *)v4 + 1) )
  {
    v12 = a3;
    v10 = (_QWORD *)a3;
  }
  else
  {
    v11 = *(_QWORD *)(v7 + 24);
    v12 = *(_QWORD *)(v11 + 16 * (v9 & *(_QWORD *)(v7 + 48)) + 8);
    if ( (_QWORD *)v12 == v10 )
      goto LABEL_11;
    while ( 1 )
    {
      v10 = (_QWORD *)v12;
      if ( *v4 == *(_WORD *)(v12 + 16) && *((_QWORD *)v4 + 1) == *(_QWORD *)(v12 + 24) )
        break;
      if ( v12 == *(_QWORD *)(v11 + 16 * (v9 & *(_QWORD *)(v7 + 48))) )
        goto LABEL_11;
      v12 = *(_QWORD *)(v12 + 8);
    }
  }
  v10 = (_QWORD *)*v10;
  if ( v12 )
  {
    *v6 = v12;
    return v6;
  }
LABEL_11:
  if ( *(_QWORD *)(v7 + 16) == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("unordered_map/set too long");
  v92 = (__int64 *)(v7 + 8);
  v93 = 0LL;
  v13 = std::_Allocate<16,std::_Default_allocate_traits>(32LL);
  v93 = v13;
  *(_OWORD *)(v13 + 16) = *(_OWORD *)v4;
  v14 = *(_QWORD *)(v7 + 16) + 1LL;
  if ( v14 < 0 )
    v15 = (float)(v14 & 1 | (unsigned int)((unsigned __int64)v14 >> 1))
        + (float)(v14 & 1 | (unsigned int)((unsigned __int64)v14 >> 1));
  else
    v15 = (float)(int)v14;
  v16 = *(_QWORD *)(v7 + 56);
  if ( v16 < 0 )
  {
    v82 = *(_QWORD *)(v7 + 56) & 1LL | ((unsigned __int64)v16 >> 1);
    v17 = (float)(int)v82 + (float)(int)v82;
  }
  else
  {
    v17 = (float)(int)v16;
  }
  if ( (float)(v15 / v17) > *(float *)v7 )
  {
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Rehash_for_1(v7);
    v10 = *(_QWORD **)(v7 + 8);
    if ( (_QWORD *)a3 != v10
      && *(_WORD *)(a3 + 16) == *(_WORD *)(v13 + 16)
      && *(_QWORD *)(a3 + 24) == *(_QWORD *)(v13 + 24) )
    {
      v10 = *(_QWORD **)a3;
    }
    else
    {
      v23 = *(_QWORD *)(v7 + 24);
      v24 = *(_QWORD *)(v23 + 16 * (v9 & *(_QWORD *)(v7 + 48)) + 8);
      if ( (_QWORD *)v24 != v10 )
      {
        while ( *(_WORD *)(v13 + 16) != *(_WORD *)(v24 + 16) || *(_QWORD *)(v13 + 24) != *(_QWORD *)(v24 + 24) )
        {
          if ( v24 == *(_QWORD *)(v23 + 16 * (v9 & *(_QWORD *)(v7 + 48))) )
          {
            v10 = (_QWORD *)v24;
            goto LABEL_17;
          }
          v24 = *(_QWORD *)(v24 + 8);
        }
        v10 = *(_QWORD **)v24;
      }
    }
  }
LABEL_17:
  v18 = (__int64 *)v10[1];
  ++*(_QWORD *)(v7 + 16);
  *(_QWORD *)v13 = v10;
  *(_QWORD *)(v13 + 8) = v18;
  *v18 = v13;
  v10[1] = v13;
  v19 = 2 * (v9 & *(_QWORD *)(v7 + 48));
  v20 = *(_QWORD *)(v7 + 24);
  v21 = *(_QWORD **)(v20 + 16 * (v9 & *(_QWORD *)(v7 + 48)));
  if ( v21 == *(_QWORD **)(v7 + 8) )
  {
    *(_QWORD *)(v20 + 16 * (v9 & *(_QWORD *)(v7 + 48))) = v13;
LABEL_22:
    *(_QWORD *)(v20 + 8 * v19 + 8) = v13;
    goto LABEL_23;
  }
  if ( v21 == v10 )
  {
    *(_QWORD *)(v20 + 16 * (v9 & *(_QWORD *)(v7 + 48))) = v13;
    goto LABEL_23;
  }
  if ( *(__int64 **)(v20 + 16 * (v9 & *(_QWORD *)(v7 + 48)) + 8) == v18 )
    goto LABEL_22;
LABEL_23:
  *v6 = v13;
  return v6;
}
