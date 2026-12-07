/*
 * XREFs of ?_Getmfld@?$money_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEAV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@0_NAEAVios_base@2@PEAD@Z
 * Callers:
 *     ?do_get@?$money_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0_NAEAVios_base@2@AEAHAEAO@Z
 *     ?do_get@?$money_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0_NAEAVios_base@2@AEAHAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z
 * Callees:
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z
 *     ??$use_facet@V?$moneypunct@D$00@std@@@std@@YAAEBV?$moneypunct@D$00@0@AEBVlocale@0@@Z
 *     ??$use_facet@V?$moneypunct@D$0A@@std@@@std@@YAAEBV?$moneypunct@D$0A@@0@AEBVlocale@0@@Z
 *     ??3@YAXPEAX@Z_0
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Inc@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@AEAAXXZ
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z
 *     ?equal@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@QEBA_NAEBV12@@Z
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall std::money_get<char,std::istreambuf_iterator<char>>::_Getmfld(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        char a5,
        __int64 a6,
        char *a7)
{
  __int64 *v7; // r14
  __int64 v9; // r15
  __int64 *v10; // rbx
  __int64 v11; // rbx
  int v12; // r13d
  struct std::_Facet_base *v13; // rsi
  void (__fastcall ***v14)(_QWORD, __int64); // rax
  __int64 v15; // rbx
  void (__fastcall ***v16)(_QWORD, __int64); // rax
  __int64 v17; // rbx
  int v18; // r13d
  struct std::_Facet_base *v19; // rcx
  void (__fastcall ***v20)(_QWORD, __int64); // rax
  unsigned __int64 v21; // rax
  char v22; // al
  char v23; // bl
  __int64 v24; // r15
  __int64 v25; // rcx
  unsigned __int8 *v26; // rdx
  int v27; // eax
  int v28; // r14d
  int v29; // esi
  struct std::_Facet_base *v30; // rbx
  char v31; // r15
  void **v32; // rcx
  unsigned __int64 v33; // r14
  __int64 v34; // rbx
  char v35; // al
  void **v36; // rsi
  __int64 v37; // r13
  __int64 v38; // rcx
  unsigned __int8 *v39; // rdx
  int v40; // eax
  char *v41; // r8
  char i; // al
  unsigned __int64 v43; // r8
  void **v44; // rax
  void **v45; // rax
  void **v46; // rax
  __int64 v47; // rcx
  unsigned __int8 *v48; // rdx
  int v49; // eax
  void **v50; // rax
  void **v51; // rcx
  void *v52; // r9
  unsigned __int64 v53; // r8
  char v54; // dl
  void **v55; // rax
  void **v56; // rax
  char v57; // al
  bool v58; // zf
  char *v59; // rsi
  __int64 v60; // rcx
  unsigned __int8 *v61; // rdx
  int v62; // eax
  char *v63; // r8
  char j; // al
  unsigned __int64 v65; // r8
  char v66; // bl
  __int64 v67; // rcx
  unsigned __int8 *v68; // rdx
  int v69; // eax
  char k; // al
  __int64 v71; // rcx
  unsigned __int8 *v72; // rdx
  int v73; // eax
  char *v74; // r8
  char m; // al
  unsigned __int64 v76; // r8
  __int64 v77; // rbx
  int v78; // r13d
  char v79; // bl
  __int64 v80; // rcx
  unsigned __int8 *v81; // rdx
  int v82; // eax
  void **v83; // rcx
  void *v84; // r8
  unsigned __int64 v85; // rdx
  void *v86; // rcx
  int v87; // r13d
  char v88; // bl
  __int64 v89; // rcx
  unsigned __int8 *v90; // rdx
  int v91; // eax
  void **v92; // rcx
  void *v93; // r8
  unsigned __int64 v94; // rdx
  bool v95; // bl
  bool v96; // bl
  __int64 v97; // rcx
  unsigned __int8 *v98; // rdx
  int v99; // eax
  _BYTE *v100; // rax
  _BYTE *v101; // rbx
  __int64 v102; // rcx
  unsigned __int8 *v103; // rdx
  int v104; // eax
  _BYTE *v105; // rax
  _BYTE *v106; // rbx
  _QWORD *v107; // rcx
  __int64 v108; // rcx
  unsigned __int8 *v109; // rdx
  int v110; // eax
  unsigned __int64 v111; // r9
  _QWORD *v112; // r8
  char v113; // al
  _QWORD *v114; // rdx
  unsigned __int64 v115; // rcx
  void **v116; // rbx
  void **v117; // rax
  __int64 v118; // rcx
  unsigned __int8 *v119; // rdx
  int v120; // eax
  void **v121; // rax
  _BYTE *v122; // rax
  char v124; // [rsp+30h] [rbp-D0h]
  char v125; // [rsp+34h] [rbp-CCh]
  struct std::_Facet_base *v126; // [rsp+40h] [rbp-C0h]
  struct std::_Facet_base *v128; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v129; // [rsp+58h] [rbp-A8h]
  int v130; // [rsp+60h] [rbp-A0h]
  int v131; // [rsp+64h] [rbp-9Ch]
  unsigned __int64 v132; // [rsp+68h] [rbp-98h]
  _BYTE v133[8]; // [rsp+70h] [rbp-90h] BYREF
  char *v134; // [rsp+78h] [rbp-88h]
  int v135; // [rsp+80h] [rbp-80h]
  __int64 v136; // [rsp+88h] [rbp-78h]
  __int64 v137; // [rsp+90h] [rbp-70h]
  _QWORD v138[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v139; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v140; // [rsp+B0h] [rbp-50h]
  void *v141[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v142; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v143; // [rsp+D0h] [rbp-30h]
  void *v144[2]; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v145; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v146; // [rsp+F0h] [rbp-10h]
  void *v147[3]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v148; // [rsp+110h] [rbp+10h]
  void *v149[3]; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int64 v150; // [rsp+130h] [rbp+30h]
  void *v151[3]; // [rsp+138h] [rbp+38h] BYREF
  unsigned __int64 v152; // [rsp+150h] [rbp+50h]
  void *v153[3]; // [rsp+158h] [rbp+58h] BYREF
  unsigned __int64 v154; // [rsp+170h] [rbp+70h]

  v136 = -2LL;
  v7 = a4;
  v9 = a2;
  v129 = a2;
  v137 = a2;
  v134 = a7;
  v10 = *(__int64 **)(a6 + 64);
  if ( a5 )
  {
    v11 = *v10;
    v128 = (struct std::_Facet_base *)v11;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v12 = 256;
    v13 = std::use_facet<std::moneypunct<char,1>>((__int64 *)&v128);
    v126 = v13;
    if ( v11 )
    {
      v14 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      if ( v14 )
      {
        (**v14)(v14, 1LL);
      }
    }
  }
  else
  {
    v15 = *v10;
    v128 = (struct std::_Facet_base *)v15;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    v12 = 128;
    v13 = std::use_facet<std::moneypunct<char,0>>((__int64 *)&v128);
    v126 = v13;
    if ( v15 )
    {
      v16 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      if ( v16 )
      {
        (**v16)(v16, 1LL);
      }
    }
  }
  v124 = 0;
  v125 = 0;
  v146 = 15LL;
  v145 = 0LL;
  LOBYTE(v144[0]) = 0;
  (*(void (__fastcall **)(struct std::_Facet_base *, _BYTE *))(*(_QWORD *)v13 + 88LL))(v13, v133);
  *(_QWORD *)(v9 + 24) = 15LL;
  *(_QWORD *)(v9 + 16) = 0LL;
  *(_BYTE *)v9 = 0;
  v17 = **(_QWORD **)(a6 + 64);
  v128 = (struct std::_Facet_base *)v17;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
  v18 = v12 | 0x21;
  v19 = std::use_facet<std::ctype<char>>((__int64 *)&v128);
  v128 = v19;
  if ( v17 )
  {
    v20 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    if ( v20 )
    {
      (**v20)(v20, 1LL);
    }
    v19 = v128;
  }
  (*(void (__fastcall **)(struct std::_Facet_base *, const char *, char *, char *))(*(_QWORD *)v19 + 56LL))(
    v19,
    "0123456789-",
    "",
    v134);
  v21 = 0LL;
  v132 = 0LL;
  while ( v21 < 4 )
  {
    v22 = v133[v21];
    switch ( v22 )
    {
      case ' ':
        goto LABEL_20;
      case '$':
        (*(void (__fastcall **)(struct std::_Facet_base *, _QWORD *))(*(_QWORD *)v13 + 48LL))(v13, v138);
        v18 |= 0x40u;
        if ( (*(_BYTE *)(a6 + 24) & 8) == 0 && !std::istreambuf_iterator<char>::equal((__int64 *)a3, v7) )
        {
          if ( !*(_BYTE *)(a3 + 8) )
          {
            v97 = *(_QWORD *)a3;
            if ( !*(_QWORD *)a3
              || ((v98 = **(unsigned __int8 ***)(v97 + 56)) == 0LL || **(int **)(v97 + 80) <= 0
                ? (v99 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v97 + 48LL))(v97))
                : (v99 = *v98),
                  v99 == -1) )
            {
              *(_QWORD *)a3 = 0LL;
            }
            else
            {
              *(_BYTE *)(a3 + 9) = v99;
            }
            *(_BYTE *)(a3 + 8) = 1;
          }
          v100 = v138;
          if ( v140 >= 0x10 )
          {
            v100 = (_BYTE *)v138[0];
          }
          if ( *(_BYTE *)(a3 + 9) != *v100 )
          {
            goto LABEL_260;
          }
        }
        if ( v132 == 3 && v145 <= 1 )
        {
          if ( std::istreambuf_iterator<char>::equal((__int64 *)a3, v7) )
          {
            goto LABEL_260;
          }
          v101 = v138;
          if ( v140 >= 0x10 )
          {
            v101 = (_BYTE *)v138[0];
          }
          if ( !*(_BYTE *)(a3 + 8) )
          {
            v102 = *(_QWORD *)a3;
            if ( !*(_QWORD *)a3
              || ((v103 = **(unsigned __int8 ***)(v102 + 56)) == 0LL || **(int **)(v102 + 80) <= 0
                ? (v104 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v102 + 48LL))(v102))
                : (v104 = *v103),
                  v104 == -1) )
            {
              *(_QWORD *)a3 = 0LL;
            }
            else
            {
              *(_BYTE *)(a3 + 9) = v104;
            }
            *(_BYTE *)(a3 + 8) = 1;
          }
          if ( *(_BYTE *)(a3 + 9) != *v101 )
          {
LABEL_260:
            v105 = v138;
            v139 = 0LL;
            if ( v140 >= 0x10 )
            {
              v105 = (_BYTE *)v138[0];
            }
            *v105 = 0;
          }
        }
        v106 = v138;
        if ( v140 >= 0x10 )
        {
          v106 = (_BYTE *)v138[0];
        }
        while ( 1 )
        {
          v113 = std::istreambuf_iterator<char>::equal((__int64 *)a3, v7);
          v111 = v140;
          v112 = (_QWORD *)v138[0];
          if ( v113 )
          {
            break;
          }
          v107 = v138;
          if ( v140 >= 0x10 )
          {
            v107 = (_QWORD *)v138[0];
          }
          if ( v106 == (char *)v107 + v139 )
          {
            break;
          }
          if ( !*(_BYTE *)(a3 + 8) )
          {
            v108 = *(_QWORD *)a3;
            if ( !*(_QWORD *)a3
              || ((v109 = **(unsigned __int8 ***)(v108 + 56)) == 0LL || **(int **)(v108 + 80) <= 0
                ? (v110 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v108 + 48LL))(v108),
                   v111 = v140,
                   v112 = (_QWORD *)v138[0])
                : (_QWORD *)(v110 = *v109),
                  v110 == -1) )
            {
              *(_QWORD *)a3 = 0LL;
            }
            else
            {
              *(_BYTE *)(a3 + 9) = v110;
            }
            *(_BYTE *)(a3 + 8) = 1;
          }
          if ( *(_BYTE *)(a3 + 9) != *v106 )
          {
            break;
          }
          ++v106;
          std::istreambuf_iterator<char>::_Inc((__int64 *)a3);
        }
        v114 = v138;
        if ( v111 >= 0x10 )
        {
          v114 = v112;
        }
        v57 = v124;
        if ( v106 != (char *)v114 + v139 )
        {
          v57 = 1;
        }
        v124 = v57;
        if ( v111 >= 0x10 )
        {
          v86 = v112;
LABEL_194:
          operator delete((__int64)v86);
          goto LABEL_101;
        }
        break;
      case '+':
        if ( std::istreambuf_iterator<char>::equal((__int64 *)a3, v7) )
        {
          goto LABEL_101;
        }
        (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 56LL))(v13, v141);
        v78 = v18 | 0x402;
        v79 = 0;
        if ( v142 )
        {
          (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 56LL))(v13, v151);
          v78 |= 0x1004u;
          if ( !*(_BYTE *)(a3 + 8) )
          {
            v80 = *(_QWORD *)a3;
            if ( !*(_QWORD *)a3
              || ((v81 = **(unsigned __int8 ***)(v80 + 56)) == 0LL || **(int **)(v80 + 80) <= 0
                ? (v82 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v80 + 48LL))(v80))
                : (v82 = *v81),
                  v82 == -1) )
            {
              *(_QWORD *)a3 = 0LL;
            }
            else
            {
              *(_BYTE *)(a3 + 9) = v82;
            }
            *(_BYTE *)(a3 + 8) = 1;
          }
          v83 = v151;
          v84 = v151[0];
          v85 = v152;
          if ( v152 >= 0x10 )
          {
            v83 = (void **)v151[0];
          }
          if ( *(_BYTE *)v83 == *(_BYTE *)(a3 + 9) )
          {
            v79 = 1;
          }
        }
        else
        {
          v85 = v152;
          v84 = v151[0];
        }
        if ( (v78 & 4) != 0 )
        {
          v78 &= ~4u;
          if ( v85 >= 0x10 )
          {
            operator delete((__int64)v84);
          }
          v152 = 15LL;
          v151[2] = 0LL;
          LOBYTE(v151[0]) = 0;
        }
        if ( (v78 & 2) != 0 )
        {
          v78 &= ~2u;
          if ( v143 >= 0x10 )
          {
            operator delete((__int64)v141[0]);
          }
        }
        if ( v79 )
        {
          std::istreambuf_iterator<char>::_Inc((__int64 *)a3);
          (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 56LL))(v13, v141);
          v18 = v78 | 0x2000;
          std::string::operator=((const void **)v144, (const void **)v141);
          if ( v143 < 0x10 )
          {
            goto LABEL_101;
          }
          v86 = v141[0];
          goto LABEL_194;
        }
        (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 64LL))(v13, v141);
        v87 = v78 | 0x808;
        v88 = 0;
        if ( v142 )
        {
          (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 64LL))(v13, v153);
          v87 |= 0x4010u;
          if ( !*(_BYTE *)(a3 + 8) )
          {
            v89 = *(_QWORD *)a3;
            if ( !*(_QWORD *)a3
              || ((v90 = **(unsigned __int8 ***)(v89 + 56)) == 0LL || **(int **)(v89 + 80) <= 0
                ? (v91 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v89 + 48LL))(v89))
                : (v91 = *v90),
                  v91 == -1) )
            {
              *(_QWORD *)a3 = 0LL;
            }
            else
            {
              *(_BYTE *)(a3 + 9) = v91;
            }
            *(_BYTE *)(a3 + 8) = 1;
          }
          v92 = v153;
          v93 = v153[0];
          v94 = v154;
          if ( v154 >= 0x10 )
          {
            v92 = (void **)v153[0];
          }
          if ( *(_BYTE *)v92 == *(_BYTE *)(a3 + 9) )
          {
            v88 = 1;
          }
        }
        else
        {
          v94 = v154;
          v93 = v153[0];
        }
        if ( (v87 & 0x10) != 0 )
        {
          v87 &= ~0x10u;
          if ( v94 >= 0x10 )
          {
            operator delete((__int64)v93);
          }
          v154 = 15LL;
          v153[2] = 0LL;
          LOBYTE(v153[0]) = 0;
        }
        if ( (v87 & 8) != 0 )
        {
          v87 &= ~8u;
          if ( v143 >= 0x10 )
          {
            operator delete((__int64)v141[0]);
          }
        }
        if ( v88 )
        {
          std::istreambuf_iterator<char>::_Inc((__int64 *)a3);
          (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 64LL))(v13, v141);
          v18 = v87 | 0x8000;
          std::string::operator=((const void **)v144, (const void **)v141);
          if ( v143 >= 0x10 )
          {
            operator delete((__int64)v141[0]);
          }
          v125 = 1;
          goto LABEL_101;
        }
        (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 56LL))(v13, v141);
        v18 = v87 | 0x10000;
        v95 = v142 == 0;
        if ( v143 >= 0x10 )
        {
          operator delete((__int64)v141[0]);
        }
        if ( v95 )
        {
LABEL_101:
          v57 = v124;
        }
        else
        {
          (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 64LL))(v13, v141);
          v18 |= 0x20000u;
          v96 = v142 == 0;
          if ( v143 >= 0x10 )
          {
            operator delete((__int64)v141[0]);
          }
          v57 = v124;
          if ( v96 )
          {
            v125 = 1;
          }
        }
        break;
      case 'v':
        v28 = 0;
        v131 = 0;
        v29 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v13 + 72LL))(v13);
        v130 = v29;
        v30 = v126;
        (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v126 + 40LL))(v126, v149);
        v18 |= 0x200u;
        v135 = v18;
        if ( v149[2] )
        {
          v31 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v126 + 32LL))(v126);
          if ( v31 )
          {
            v32 = v149;
            if ( v150 >= 0x10 )
            {
              v32 = (void **)v149[0];
            }
            if ( *(_BYTE *)v32 < 0x7Fu )
            {
              v33 = 15LL;
              v148 = 15LL;
              LOWORD(v147[0]) = 0;
              v147[2] = (void *)1;
              v34 = 0LL;
              v35 = std::istreambuf_iterator<char>::equal((__int64 *)a3, a4);
              v36 = (void **)v147[0];
              if ( v35 )
              {
                goto LABEL_79;
              }
              v37 = v129;
              while ( 2 )
              {
                if ( !*(_BYTE *)(a3 + 8) )
                {
                  v38 = *(_QWORD *)a3;
                  if ( !*(_QWORD *)a3
                    || ((v39 = **(unsigned __int8 ***)(v38 + 56)) == 0LL || **(int **)(v38 + 80) <= 0
                      ? (v40 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v38 + 48LL))(v38))
                      : (v40 = *v39),
                        v40 == -1) )
                  {
                    *(_QWORD *)a3 = 0LL;
                  }
                  else
                  {
                    *(_BYTE *)(a3 + 9) = v40;
                  }
                  *(_BYTE *)(a3 + 8) = 1;
                }
                v41 = v134;
                for ( i = *v134; i && i != *(_BYTE *)(a3 + 9); i = *v41 )
                {
                  ++v41;
                }
                v43 = v41 - v134;
                if ( v43 >= 0xA )
                {
                  v46 = v147;
                  if ( v33 >= 0x10 )
                  {
                    v46 = v36;
                  }
                  if ( !*((_BYTE *)v46 + v34) )
                  {
                    goto LABEL_73;
                  }
                  if ( !*(_BYTE *)(a3 + 8) )
                  {
                    v47 = *(_QWORD *)a3;
                    if ( !*(_QWORD *)a3
                      || ((v48 = **(unsigned __int8 ***)(v47 + 56)) == 0LL || **(int **)(v47 + 80) <= 0
                        ? (v49 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v47 + 48LL))(v47))
                        : (v49 = *v48),
                          v49 == -1) )
                    {
                      *(_QWORD *)a3 = 0LL;
                    }
                    else
                    {
                      *(_BYTE *)(a3 + 9) = v49;
                    }
                    *(_BYTE *)(a3 + 8) = 1;
                  }
                  if ( *(_BYTE *)(a3 + 9) != v31 )
                  {
LABEL_73:
                    v18 = v135;
                    if ( v34 )
                    {
                      v50 = v147;
                      if ( v33 >= 0x10 )
                      {
                        v50 = v36;
                      }
                      if ( *((char *)v50 + v34) <= 0 )
                      {
                        v124 = 1;
                      }
                      else
                      {
                        ++v34;
                      }
                    }
LABEL_79:
                    v51 = v149;
                    v52 = v149[0];
                    v53 = v150;
                    if ( v150 >= 0x10 )
                    {
                      v51 = (void **)v149[0];
                    }
                    if ( !v124 )
                    {
                      while ( v34 )
                      {
                        v54 = *(_BYTE *)v51;
                        if ( *(_BYTE *)v51 == 127 )
                        {
                          break;
                        }
                        if ( --v34 )
                        {
                          v55 = v147;
                          if ( v33 >= 0x10 )
                          {
                            v55 = v36;
                          }
                          if ( v54 != *((_BYTE *)v55 + v34) )
                          {
                            goto LABEL_94;
                          }
                        }
                        if ( !v34 )
                        {
                          v56 = v147;
                          if ( v33 >= 0x10 )
                          {
                            v56 = v36;
                          }
                          if ( v54 < *(char *)v56 )
                          {
LABEL_94:
                            v124 = 1;
                            goto LABEL_95;
                          }
                        }
                        if ( *((char *)v51 + 1) > 0 )
                        {
                          v51 = (void **)((char *)v51 + 1);
                        }
                      }
                      if ( v33 >= 0x10 )
                      {
                        operator delete((__int64)v36);
                      }
LABEL_125:
                      v29 = v130;
                      v28 = v131;
                      v30 = v126;
                      goto LABEL_126;
                    }
LABEL_95:
                    if ( v33 >= 0x10 )
                    {
                      operator delete((__int64)v36);
                      v53 = v150;
                      v52 = v149[0];
                    }
                    if ( v53 >= 0x10 )
                    {
                      operator delete((__int64)v52);
                    }
                    v9 = v129;
LABEL_100:
                    v7 = a4;
                    v13 = v126;
                    goto LABEL_101;
                  }
                  std::string::append((__int64)v147, 1uLL, 0);
                  ++v34;
LABEL_71:
                  v36 = (void **)v147[0];
                  v33 = v148;
                }
                else
                {
                  std::string::append(
                    v37,
                    1uLL,
                    `std::money_get<char,std::istreambuf_iterator<char>>::_Getmfld'::`2'::_Src[v43]);
                  v44 = v147;
                  if ( v33 >= 0x10 )
                  {
                    v44 = v36;
                  }
                  if ( *((_BYTE *)v44 + v34) != 127 )
                  {
                    v45 = v147;
                    if ( v33 >= 0x10 )
                    {
                      v45 = v36;
                    }
                    ++*((_BYTE *)v45 + v34);
                    goto LABEL_71;
                  }
                }
                std::istreambuf_iterator<char>::_Inc((__int64 *)a3);
                if ( std::istreambuf_iterator<char>::equal((__int64 *)a3, a4) )
                {
                  goto LABEL_73;
                }
                continue;
              }
            }
          }
          v9 = v129;
        }
        if ( !std::istreambuf_iterator<char>::equal((__int64 *)a3, a4) )
        {
          v59 = v134;
          do
          {
            if ( !*(_BYTE *)(a3 + 8) )
            {
              v60 = *(_QWORD *)a3;
              if ( !*(_QWORD *)a3
                || ((v61 = **(unsigned __int8 ***)(v60 + 56)) == 0LL || **(int **)(v60 + 80) <= 0
                  ? (v62 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v60 + 48LL))(v60))
                  : (v62 = *v61),
                    v62 == -1) )
              {
                *(_QWORD *)a3 = 0LL;
              }
              else
              {
                *(_BYTE *)(a3 + 9) = v62;
              }
              *(_BYTE *)(a3 + 8) = 1;
            }
            v63 = v59;
            for ( j = *v59; j && j != *(_BYTE *)(a3 + 9); j = *v63 )
            {
              ++v63;
            }
            v65 = v63 - v59;
            if ( v65 >= 0xA )
            {
              break;
            }
            std::string::append(
              v9,
              1uLL,
              `std::money_get<char,std::istreambuf_iterator<char>>::_Getmfld'::`2'::_Src[v65]);
            std::istreambuf_iterator<char>::_Inc((__int64 *)a3);
          }
          while ( !std::istreambuf_iterator<char>::equal((__int64 *)a3, a4) );
          goto LABEL_125;
        }
LABEL_126:
        v66 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v30 + 24LL))(v30);
        if ( !std::istreambuf_iterator<char>::equal((__int64 *)a3, a4) && v66 )
        {
          if ( !*(_BYTE *)(a3 + 8) )
          {
            v67 = *(_QWORD *)a3;
            if ( !*(_QWORD *)a3
              || ((v68 = **(unsigned __int8 ***)(v67 + 56)) == 0LL || **(int **)(v67 + 80) <= 0
                ? (v69 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v67 + 48LL))(v67))
                : (v69 = *v68),
                  v69 == -1) )
            {
              *(_QWORD *)a3 = 0LL;
            }
            else
            {
              *(_BYTE *)(a3 + 9) = v69;
            }
            *(_BYTE *)(a3 + 8) = 1;
          }
          if ( *(_BYTE *)(a3 + 9) == v66 )
          {
            std::istreambuf_iterator<char>::_Inc((__int64 *)a3);
            for ( k = std::istreambuf_iterator<char>::equal((__int64 *)a3, a4);
                  !k;
                  k = std::istreambuf_iterator<char>::equal((__int64 *)a3, a4) )
            {
              if ( v28 >= v29 )
              {
                goto LABEL_160;
              }
              if ( !*(_BYTE *)(a3 + 8) )
              {
                v71 = *(_QWORD *)a3;
                if ( !*(_QWORD *)a3
                  || ((v72 = **(unsigned __int8 ***)(v71 + 56)) == 0LL || **(int **)(v71 + 80) <= 0
                    ? (v73 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v71 + 48LL))(v71))
                    : (v73 = *v72),
                      v73 == -1) )
                {
                  *(_QWORD *)a3 = 0LL;
                }
                else
                {
                  *(_BYTE *)(a3 + 9) = v73;
                }
                *(_BYTE *)(a3 + 8) = 1;
              }
              v74 = v134;
              for ( m = *v134; m && m != *(_BYTE *)(a3 + 9); m = *v74 )
              {
                ++v74;
              }
              v76 = v74 - v134;
              if ( v76 >= 0xA )
              {
                goto LABEL_159;
              }
              std::string::append(
                v129,
                1uLL,
                `std::money_get<char,std::istreambuf_iterator<char>>::_Getmfld'::`2'::_Src[v76]);
              ++v28;
              std::istreambuf_iterator<char>::_Inc((__int64 *)a3);
            }
            if ( v28 >= v29 )
            {
              goto LABEL_160;
            }
LABEL_159:
            v124 = 1;
          }
        }
LABEL_160:
        v9 = v129;
        if ( *(_QWORD *)(v129 + 16) )
        {
          if ( v28 < v29 )
          {
            v77 = (unsigned int)(v29 - v28);
            do
            {
              std::string::append(v9, 1uLL, 48);
              --v77;
            }
            while ( v77 );
          }
        }
        else
        {
          v124 = 1;
        }
        if ( v150 >= 0x10 )
        {
          operator delete((__int64)v149[0]);
        }
        goto LABEL_100;
      case 'x':
LABEL_20:
        if ( v132 == 3 )
        {
          goto LABEL_101;
        }
        v23 = 0;
        if ( !std::istreambuf_iterator<char>::equal((__int64 *)a3, v7) )
        {
          v24 = (__int64)v128;
          do
          {
            if ( !*(_BYTE *)(a3 + 8) )
            {
              v25 = *(_QWORD *)a3;
              if ( !*(_QWORD *)a3
                || ((v26 = **(unsigned __int8 ***)(v25 + 56)) == 0LL || **(int **)(v25 + 80) <= 0
                  ? (v27 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 48LL))(v25))
                  : (v27 = *v26),
                    v27 == -1) )
              {
                *(_QWORD *)a3 = 0LL;
              }
              else
              {
                *(_BYTE *)(a3 + 9) = v27;
              }
              *(_BYTE *)(a3 + 8) = 1;
            }
            if ( (*(_BYTE *)(*(_QWORD *)(v24 + 24) + 2LL * *(unsigned __int8 *)(a3 + 9)) & 0x48) == 0 )
            {
              break;
            }
            v23 = 1;
            std::istreambuf_iterator<char>::_Inc((__int64 *)a3);
          }
          while ( !std::istreambuf_iterator<char>::equal((__int64 *)a3, v7) );
          v9 = v129;
        }
        if ( v133[v132] != 32 )
        {
          goto LABEL_101;
        }
        v57 = v124;
        if ( !v23 )
        {
          v57 = 1;
        }
        v124 = v57;
        break;
      default:
        goto LABEL_101;
    }
    ++v132;
    v58 = v57 == 0;
    v21 = v132;
    if ( !v58 )
    {
      goto LABEL_323;
    }
  }
  v115 = v145;
  if ( v145 <= 1 )
  {
    goto LABEL_327;
  }
  v116 = v144;
  if ( v146 >= 0x10 )
  {
    v116 = (void **)v144[0];
  }
  while ( 1 )
  {
    v116 = (void **)((char *)v116 + 1);
    v117 = v144;
    if ( v146 >= 0x10 )
    {
      v117 = (void **)v144[0];
    }
    if ( v116 == (void **)((char *)v117 + v115) )
    {
      break;
    }
    if ( std::istreambuf_iterator<char>::equal((__int64 *)a3, v7) )
    {
      goto LABEL_319;
    }
    if ( !*(_BYTE *)(a3 + 8) )
    {
      v118 = *(_QWORD *)a3;
      if ( !*(_QWORD *)a3
        || ((v119 = **(unsigned __int8 ***)(v118 + 56)) == 0LL || **(int **)(v118 + 80) <= 0
          ? (v120 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v118 + 48LL))(v118))
          : (v120 = *v119),
            v120 == -1) )
      {
        *(_QWORD *)a3 = 0LL;
      }
      else
      {
        *(_BYTE *)(a3 + 9) = v120;
      }
      *(_BYTE *)(a3 + 8) = 1;
    }
    if ( *(_BYTE *)(a3 + 9) != *(_BYTE *)v116 )
    {
LABEL_319:
      v115 = v145;
      break;
    }
    std::istreambuf_iterator<char>::_Inc((__int64 *)a3);
    v115 = v145;
  }
  v121 = v144;
  if ( v146 >= 0x10 )
  {
    v121 = (void **)v144[0];
  }
  if ( v116 == (void **)((char *)v121 + v115) )
  {
LABEL_327:
    if ( v125 )
    {
      std::string::insert((char *)v9, 0LL, 1uLL, 45);
    }
  }
  else
  {
LABEL_323:
    if ( *(_QWORD *)(v9 + 24) < 0x10uLL )
    {
      v122 = (_BYTE *)v9;
    }
    else
    {
      v122 = *(_BYTE **)v9;
    }
    *(_QWORD *)(v9 + 16) = 0LL;
    *v122 = 0;
  }
  if ( v146 >= 0x10 )
  {
    operator delete((__int64)v144[0]);
  }
  return v9;
}
