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
  __int64 v10; // rbx
  int v11; // r12d
  struct std::_Facet_base *v12; // rsi
  void (__fastcall ***v13)(_QWORD, __int64); // rax
  void (__fastcall ***v14)(_QWORD, __int64); // rax
  __int64 v15; // rbx
  int v16; // r12d
  struct std::_Facet_base *v17; // rcx
  void (__fastcall ***v18)(_QWORD, __int64); // rax
  unsigned __int8 *v19; // rdx
  __int64 v20; // r8
  unsigned __int64 v21; // rbx
  char v22; // al
  char v23; // r14
  unsigned __int8 *v24; // rbx
  __int64 v25; // r12
  __int64 v26; // rcx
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
  __int64 v37; // r12
  __int64 v38; // rcx
  int v39; // eax
  char *v40; // r8
  char m; // al
  unsigned __int64 v42; // r8
  void **v43; // rax
  void **v44; // rax
  void **v45; // rax
  __int64 v46; // rcx
  int v47; // eax
  void **v48; // rax
  void **v49; // rcx
  void *v50; // r9
  unsigned __int64 v51; // r8
  void **v52; // rax
  void **v53; // rax
  char *v54; // rsi
  __int64 v55; // rcx
  unsigned __int8 *v56; // rdx
  int v57; // eax
  char *v58; // r8
  char i; // al
  unsigned __int64 v60; // r8
  char v61; // bl
  __int64 v62; // rcx
  int v63; // eax
  char j; // al
  __int64 v65; // rcx
  int v66; // eax
  char *v67; // r8
  char k; // al
  unsigned __int64 v69; // r8
  __int64 v70; // rbx
  int v71; // r12d
  char v72; // bl
  __int64 v73; // rcx
  unsigned __int8 *v74; // rdx
  int v75; // eax
  void **v76; // rcx
  void *v77; // r8
  unsigned __int64 v78; // rdx
  void *v79; // rcx
  int v80; // r12d
  char v81; // bl
  __int64 v82; // rcx
  unsigned __int8 *v83; // rdx
  int v84; // eax
  void **v85; // rcx
  void *v86; // r8
  unsigned __int64 v87; // rdx
  __int64 v88; // rbx
  __int64 v89; // rbx
  __int64 v90; // rcx
  unsigned __int8 *v91; // rdx
  int v92; // eax
  _BYTE *v93; // rax
  _BYTE *v94; // rbx
  __int64 v95; // rcx
  unsigned __int8 *v96; // rdx
  int v97; // eax
  _BYTE *v98; // rax
  unsigned __int8 *v99; // rbx
  _QWORD *v100; // rcx
  __int64 v101; // rcx
  unsigned __int8 *v102; // rdx
  int v103; // eax
  unsigned __int64 v104; // r9
  _QWORD *v105; // r8
  char v106; // al
  _QWORD *v107; // rdx
  int v108; // eax
  char v109; // al
  unsigned __int64 v110; // rcx
  void **v111; // rbx
  void **v112; // rax
  __int64 v113; // rcx
  unsigned __int8 *v114; // rdx
  int v115; // eax
  void **v116; // rax
  _BYTE *v117; // rax
  unsigned int v119; // [rsp+30h] [rbp-D0h]
  char v120; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v121; // [rsp+40h] [rbp-C0h]
  int v122; // [rsp+48h] [rbp-B8h]
  struct std::_Facet_base *v124; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v125; // [rsp+60h] [rbp-A0h]
  int v126; // [rsp+68h] [rbp-98h]
  int v127; // [rsp+6Ch] [rbp-94h]
  struct std::_Facet_base *v128; // [rsp+70h] [rbp-90h]
  _BYTE v129[8]; // [rsp+78h] [rbp-88h] BYREF
  char *v130; // [rsp+80h] [rbp-80h]
  __int64 v131; // [rsp+88h] [rbp-78h]
  __int64 v132; // [rsp+90h] [rbp-70h]
  _QWORD v133[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v134; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v135; // [rsp+B0h] [rbp-50h]
  void *v136[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v137; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v138; // [rsp+D0h] [rbp-30h]
  void *v139[2]; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v140; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v141; // [rsp+F0h] [rbp-10h]
  void *v142[3]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v143; // [rsp+110h] [rbp+10h]
  void *v144[3]; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int64 v145; // [rsp+130h] [rbp+30h]
  void *v146[3]; // [rsp+138h] [rbp+38h] BYREF
  unsigned __int64 v147; // [rsp+150h] [rbp+50h]
  void *v148[3]; // [rsp+158h] [rbp+58h] BYREF
  unsigned __int64 v149; // [rsp+170h] [rbp+70h]

  v131 = -2LL;
  v7 = a4;
  v9 = a2;
  v125 = a2;
  v132 = a2;
  v130 = a7;
  v10 = **(_QWORD **)(a6 + 64);
  if ( a5 )
  {
    v124 = **(struct std::_Facet_base ***)(a6 + 64);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    v11 = 256;
    v12 = std::use_facet<std::moneypunct<char,1>>((__int64 *)&v124);
    v128 = v12;
    if ( v10 )
    {
      v13 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      if ( v13 )
      {
        (**v13)(v13, 1LL);
      }
    }
  }
  else
  {
    v124 = **(struct std::_Facet_base ***)(a6 + 64);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    v11 = 128;
    v12 = std::use_facet<std::moneypunct<char,0>>((__int64 *)&v124);
    v128 = v12;
    if ( v10 )
    {
      v14 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      if ( v14 )
      {
        (**v14)(v14, 1LL);
      }
    }
  }
  LOBYTE(v119) = 0;
  v120 = 0;
  v141 = 15LL;
  v140 = 0LL;
  LOBYTE(v139[0]) = 0;
  (*(void (__fastcall **)(struct std::_Facet_base *, _BYTE *))(*(_QWORD *)v12 + 88LL))(v12, v129);
  *(_QWORD *)(v9 + 24) = 15LL;
  *(_QWORD *)(v9 + 16) = 0LL;
  *(_BYTE *)v9 = 0;
  v15 = **(_QWORD **)(a6 + 64);
  v124 = (struct std::_Facet_base *)v15;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
  v16 = v11 | 0x21;
  v122 = v16;
  v17 = std::use_facet<std::ctype<char>>((__int64 *)&v124);
  v124 = v17;
  if ( v15 )
  {
    v18 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    if ( v18 )
    {
      (**v18)(v18, 1LL);
    }
    v17 = v124;
  }
  (*(void (__fastcall **)(struct std::_Facet_base *, const char *, char *, char *))(*(_QWORD *)v17 + 56LL))(
    v17,
    "0123456789-",
    "",
    v130);
  v121 = 0LL;
  v20 = v119;
  v21 = 0LL;
  while ( 2 )
  {
    if ( v21 >= 4 )
    {
      v110 = v140;
      if ( v140 > 1 )
      {
        v111 = v139;
        if ( v141 >= 0x10 )
        {
          v111 = (void **)v139[0];
        }
        while ( 1 )
        {
          v111 = (void **)((char *)v111 + 1);
          v112 = v139;
          if ( v141 >= 0x10 )
          {
            v112 = (void **)v139[0];
          }
          if ( v111 == (void **)((char *)v112 + v110) )
          {
            goto LABEL_322;
          }
          if ( std::istreambuf_iterator<char>::equal((__int64 *)a3, v7) )
          {
            break;
          }
          if ( !*(_BYTE *)(a3 + 8) )
          {
            v113 = *(_QWORD *)a3;
            if ( !*(_QWORD *)a3
              || ((v114 = **(unsigned __int8 ***)(v113 + 56)) == 0LL || **(int **)(v113 + 80) <= 0
                ? (v115 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v113 + 48LL))(v113))
                : (v115 = *v114),
                  v115 == -1) )
            {
              *(_QWORD *)a3 = 0LL;
            }
            else
            {
              *(_BYTE *)(a3 + 9) = v115;
            }
            *(_BYTE *)(a3 + 8) = 1;
          }
          if ( *(_BYTE *)(a3 + 9) != *(_BYTE *)v111 )
          {
            break;
          }
          std::istreambuf_iterator<char>::_Inc((__int64 *)a3);
          v110 = v140;
        }
        v110 = v140;
LABEL_322:
        v116 = v139;
        if ( v141 >= 0x10 )
        {
          v116 = (void **)v139[0];
        }
        if ( v111 != (void **)((char *)v116 + v110) )
        {
          break;
        }
      }
      if ( v120 )
      {
        std::string::insert((char *)v9, 0LL, 1uLL, 45);
      }
      goto LABEL_331;
    }
    v22 = v129[v21];
    switch ( v22 )
    {
      case ' ':
LABEL_20:
        if ( v21 != 3 )
        {
          v23 = 0;
          if ( !std::istreambuf_iterator<char>::equal((__int64 *)a3, a4) )
          {
            v24 = (unsigned __int8 *)(a3 + 9);
            v25 = (__int64)v124;
            do
            {
              if ( !*(_BYTE *)(a3 + 8) )
              {
                v26 = *(_QWORD *)a3;
                if ( !*(_QWORD *)a3
                  || ((v19 = **(unsigned __int8 ***)(v26 + 56)) == 0LL || **(int **)(v26 + 80) <= 0
                    ? (v27 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 48LL))(v26))
                    : (v27 = *v19),
                      v27 == -1) )
                {
                  *(_QWORD *)a3 = 0LL;
                }
                else
                {
                  *(_BYTE *)(a3 + 9) = v27;
                  v24 = (unsigned __int8 *)(a3 + 9);
                }
                *(_BYTE *)(a3 + 8) = 1;
              }
              if ( (*(_BYTE *)(*(_QWORD *)(v25 + 24) + 2LL * *v24) & 0x48) == 0 )
              {
                break;
              }
              v23 = 1;
              std::istreambuf_iterator<char>::_Inc((__int64 *)a3);
            }
            while ( !std::istreambuf_iterator<char>::equal((__int64 *)a3, a4) );
            v16 = v122;
            v9 = v125;
          }
          v21 = v121;
          if ( v129[v121] == 32 )
          {
            v109 = v119;
            if ( !v23 )
            {
              v109 = 1;
            }
            LOBYTE(v119) = v109;
          }
          v7 = a4;
          goto LABEL_102;
        }
        goto LABEL_103;
      case '$':
        (*(void (__fastcall **)(struct std::_Facet_base *, _QWORD *, __int64))(*(_QWORD *)v12 + 48LL))(v12, v133, v20);
        v16 |= 0x40u;
        v122 = v16;
        if ( (*(_BYTE *)(a6 + 24) & 8) == 0 && !std::istreambuf_iterator<char>::equal((__int64 *)a3, v7) )
        {
          if ( !*(_BYTE *)(a3 + 8) )
          {
            v90 = *(_QWORD *)a3;
            if ( !*(_QWORD *)a3
              || ((v91 = **(unsigned __int8 ***)(v90 + 56)) == 0LL || **(int **)(v90 + 80) <= 0
                ? (v92 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v90 + 48LL))(v90))
                : (v92 = *v91),
                  v92 == -1) )
            {
              *(_QWORD *)a3 = 0LL;
            }
            else
            {
              *(_BYTE *)(a3 + 9) = v92;
            }
            *(_BYTE *)(a3 + 8) = 1;
          }
          v93 = v133;
          if ( v135 >= 0x10 )
          {
            v93 = (_BYTE *)v133[0];
          }
          if ( *(_BYTE *)(a3 + 9) != *v93 )
          {
            goto LABEL_261;
          }
        }
        if ( v121 == 3 && v140 <= 1 )
        {
          if ( std::istreambuf_iterator<char>::equal((__int64 *)a3, v7) )
          {
            goto LABEL_261;
          }
          v94 = v133;
          if ( v135 >= 0x10 )
          {
            v94 = (_BYTE *)v133[0];
          }
          if ( !*(_BYTE *)(a3 + 8) )
          {
            v95 = *(_QWORD *)a3;
            if ( !*(_QWORD *)a3
              || ((v96 = **(unsigned __int8 ***)(v95 + 56)) == 0LL || **(int **)(v95 + 80) <= 0
                ? (v97 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v95 + 48LL))(v95))
                : (v97 = *v96),
                  v97 == -1) )
            {
              *(_QWORD *)a3 = 0LL;
            }
            else
            {
              *(_BYTE *)(a3 + 9) = v97;
            }
            *(_BYTE *)(a3 + 8) = 1;
          }
          if ( *(_BYTE *)(a3 + 9) != *v94 )
          {
LABEL_261:
            v98 = v133;
            v134 = 0LL;
            if ( v135 >= 0x10 )
            {
              v98 = (_BYTE *)v133[0];
            }
            *v98 = 0;
          }
        }
        v99 = (unsigned __int8 *)v133;
        if ( v135 >= 0x10 )
        {
          v99 = (unsigned __int8 *)v133[0];
        }
        while ( 1 )
        {
          v106 = std::istreambuf_iterator<char>::equal((__int64 *)a3, v7);
          v104 = v135;
          v105 = (_QWORD *)v133[0];
          if ( v106 )
          {
            break;
          }
          v100 = v133;
          if ( v135 >= 0x10 )
          {
            v100 = (_QWORD *)v133[0];
          }
          if ( v99 == (unsigned __int8 *)((char *)v100 + v134) )
          {
            break;
          }
          if ( !*(_BYTE *)(a3 + 8) )
          {
            v101 = *(_QWORD *)a3;
            if ( !*(_QWORD *)a3
              || ((v102 = **(unsigned __int8 ***)(v101 + 56)) == 0LL || **(int **)(v101 + 80) <= 0
                ? (v103 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v101 + 48LL))(v101),
                   v104 = v135,
                   v105 = (_QWORD *)v133[0])
                : (_QWORD *)(v103 = *v102),
                  v103 == -1) )
            {
              *(_QWORD *)a3 = 0LL;
            }
            else
            {
              *(_BYTE *)(a3 + 9) = v103;
            }
            *(_BYTE *)(a3 + 8) = 1;
          }
          if ( *(_BYTE *)(a3 + 9) != *v99 )
          {
            break;
          }
          ++v99;
          std::istreambuf_iterator<char>::_Inc((__int64 *)a3);
        }
        v107 = v133;
        if ( v104 >= 0x10 )
        {
          v107 = v105;
        }
        v19 = (unsigned __int8 *)v107 + v134;
        v108 = (unsigned __int8)v119;
        if ( v99 != v19 )
        {
          v108 = 1;
        }
        v119 = v108;
        if ( v104 < 0x10 )
        {
          goto LABEL_101;
        }
        v79 = v105;
        goto LABEL_195;
      case '+':
        if ( std::istreambuf_iterator<char>::equal((__int64 *)a3, v7) )
        {
          goto LABEL_102;
        }
        (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v12 + 56LL))(v12, v136);
        v71 = v16 | 0x402;
        v72 = 0;
        if ( v137 )
        {
          (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v12 + 56LL))(v12, v146);
          v71 |= 0x1004u;
          if ( !*(_BYTE *)(a3 + 8) )
          {
            v73 = *(_QWORD *)a3;
            if ( !*(_QWORD *)a3
              || ((v74 = **(unsigned __int8 ***)(v73 + 56)) == 0LL || **(int **)(v73 + 80) <= 0
                ? (v75 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v73 + 48LL))(v73))
                : (v75 = *v74),
                  v75 == -1) )
            {
              *(_QWORD *)a3 = 0LL;
            }
            else
            {
              *(_BYTE *)(a3 + 9) = v75;
            }
            *(_BYTE *)(a3 + 8) = 1;
          }
          v76 = v146;
          v77 = v146[0];
          v78 = v147;
          if ( v147 >= 0x10 )
          {
            v76 = (void **)v146[0];
          }
          if ( *(_BYTE *)v76 == *(_BYTE *)(a3 + 9) )
          {
            v72 = 1;
          }
        }
        else
        {
          v78 = v147;
          v77 = v146[0];
        }
        if ( (v71 & 4) != 0 )
        {
          v71 &= ~4u;
          if ( v78 >= 0x10 )
          {
            operator delete((__int64)v77);
          }
          v147 = 15LL;
          v146[2] = 0LL;
          LOBYTE(v146[0]) = 0;
        }
        if ( (v71 & 2) != 0 )
        {
          v71 &= ~2u;
          if ( v138 >= 0x10 )
          {
            operator delete((__int64)v136[0]);
          }
        }
        if ( !v72 )
        {
          (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v12 + 64LL))(v12, v136);
          v80 = v71 | 0x808;
          v81 = 0;
          if ( v137 )
          {
            (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v12 + 64LL))(v12, v148);
            v80 |= 0x4010u;
            if ( !*(_BYTE *)(a3 + 8) )
            {
              v82 = *(_QWORD *)a3;
              if ( !*(_QWORD *)a3
                || ((v83 = **(unsigned __int8 ***)(v82 + 56)) == 0LL || **(int **)(v82 + 80) <= 0
                  ? (v84 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v82 + 48LL))(v82))
                  : (v84 = *v83),
                    v84 == -1) )
              {
                *(_QWORD *)a3 = 0LL;
              }
              else
              {
                *(_BYTE *)(a3 + 9) = v84;
              }
              *(_BYTE *)(a3 + 8) = 1;
            }
            v85 = v148;
            v86 = v148[0];
            v87 = v149;
            if ( v149 >= 0x10 )
            {
              v85 = (void **)v148[0];
            }
            if ( *(_BYTE *)v85 == *(_BYTE *)(a3 + 9) )
            {
              v81 = 1;
            }
          }
          else
          {
            v87 = v149;
            v86 = v148[0];
          }
          if ( (v80 & 0x10) != 0 )
          {
            v80 &= ~0x10u;
            if ( v87 >= 0x10 )
            {
              operator delete((__int64)v86);
            }
            v149 = 15LL;
            v148[2] = 0LL;
            LOBYTE(v148[0]) = 0;
          }
          if ( (v80 & 8) != 0 )
          {
            v80 &= ~8u;
            if ( v138 >= 0x10 )
            {
              operator delete((__int64)v136[0]);
            }
          }
          if ( v81 )
          {
            std::istreambuf_iterator<char>::_Inc((__int64 *)a3);
            (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v12 + 64LL))(v12, v136);
            v16 = v80 | 0x8000;
            v122 = v16;
            std::string::operator=((const void **)v139, (const void **)v136);
            if ( v138 >= 0x10 )
            {
              operator delete((__int64)v136[0]);
            }
          }
          else
          {
            (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v12 + 56LL))(v12, v136);
            v16 = v80 | 0x10000;
            v122 = v16;
            v88 = v137;
            if ( v138 >= 0x10 )
            {
              operator delete((__int64)v136[0]);
            }
            if ( !v88 )
            {
              goto LABEL_101;
            }
            (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v12 + 64LL))(v12, v136);
            v16 |= 0x20000u;
            v122 = v16;
            v89 = v137;
            if ( v138 >= 0x10 )
            {
              operator delete((__int64)v136[0]);
            }
            if ( v89 )
            {
              goto LABEL_101;
            }
          }
          v120 = 1;
          goto LABEL_101;
        }
        std::istreambuf_iterator<char>::_Inc((__int64 *)a3);
        (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v12 + 56LL))(v12, v136);
        v16 = v71 | 0x2000;
        v122 = v16;
        std::string::operator=((const void **)v139, (const void **)v136);
        if ( v138 < 0x10 )
        {
          goto LABEL_101;
        }
        v79 = v136[0];
LABEL_195:
        operator delete((__int64)v79);
        goto LABEL_101;
    }
    if ( v22 != 118 )
    {
      if ( v22 != 120 )
      {
        goto LABEL_103;
      }
      goto LABEL_20;
    }
    v28 = 0;
    v127 = 0;
    v29 = (*(__int64 (__fastcall **)(struct std::_Facet_base *, unsigned __int8 *, __int64))(*(_QWORD *)v12 + 72LL))(
            v12,
            v19,
            v20);
    v126 = v29;
    v30 = v128;
    (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v128 + 40LL))(v128, v144);
    v16 |= 0x200u;
    v122 = v16;
    if ( !v144[2] )
    {
LABEL_108:
      if ( !std::istreambuf_iterator<char>::equal((__int64 *)a3, a4) )
      {
        v54 = v130;
        do
        {
          if ( !*(_BYTE *)(a3 + 8) )
          {
            v55 = *(_QWORD *)a3;
            if ( !*(_QWORD *)a3
              || ((v56 = **(unsigned __int8 ***)(v55 + 56)) == 0LL || **(int **)(v55 + 80) <= 0
                ? (v57 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v55 + 48LL))(v55))
                : (v57 = *v56),
                  v57 == -1) )
            {
              *(_QWORD *)a3 = 0LL;
            }
            else
            {
              *(_BYTE *)(a3 + 9) = v57;
            }
            *(_BYTE *)(a3 + 8) = 1;
          }
          v58 = v54;
          for ( i = *v54; i && i != *(_BYTE *)(a3 + 9); i = *v58 )
          {
            ++v58;
          }
          v60 = v58 - v54;
          if ( v60 >= 0xA )
          {
            break;
          }
          std::string::append(v9, 1uLL, `std::money_get<char,std::istreambuf_iterator<char>>::_Getmfld'::`2'::_Src[v60]);
          std::istreambuf_iterator<char>::_Inc((__int64 *)a3);
        }
        while ( !std::istreambuf_iterator<char>::equal((__int64 *)a3, a4) );
        goto LABEL_126;
      }
LABEL_127:
      v61 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v30 + 24LL))(v30);
      if ( !std::istreambuf_iterator<char>::equal((__int64 *)a3, a4) && v61 )
      {
        if ( !*(_BYTE *)(a3 + 8) )
        {
          v62 = *(_QWORD *)a3;
          if ( !*(_QWORD *)a3
            || ((v19 = **(unsigned __int8 ***)(v62 + 56)) == 0LL || **(int **)(v62 + 80) <= 0
              ? (v63 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v62 + 48LL))(v62))
              : (v63 = *v19),
                v63 == -1) )
          {
            *(_QWORD *)a3 = 0LL;
          }
          else
          {
            *(_BYTE *)(a3 + 9) = v63;
          }
          *(_BYTE *)(a3 + 8) = 1;
        }
        if ( *(_BYTE *)(a3 + 9) == v61 )
        {
          std::istreambuf_iterator<char>::_Inc((__int64 *)a3);
          for ( j = std::istreambuf_iterator<char>::equal((__int64 *)a3, a4);
                !j;
                j = std::istreambuf_iterator<char>::equal((__int64 *)a3, a4) )
          {
            if ( v28 >= v29 )
            {
              goto LABEL_161;
            }
            if ( !*(_BYTE *)(a3 + 8) )
            {
              v65 = *(_QWORD *)a3;
              if ( !*(_QWORD *)a3
                || ((v19 = **(unsigned __int8 ***)(v65 + 56)) == 0LL || **(int **)(v65 + 80) <= 0
                  ? (v66 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v65 + 48LL))(v65))
                  : (v66 = *v19),
                    v66 == -1) )
              {
                *(_QWORD *)a3 = 0LL;
              }
              else
              {
                *(_BYTE *)(a3 + 9) = v66;
              }
              *(_BYTE *)(a3 + 8) = 1;
            }
            v67 = v130;
            for ( k = *v130; k && k != *(_BYTE *)(a3 + 9); k = *v67 )
            {
              ++v67;
            }
            v69 = v67 - v130;
            if ( v69 >= 0xA )
            {
              goto LABEL_160;
            }
            std::string::append(
              v125,
              1uLL,
              `std::money_get<char,std::istreambuf_iterator<char>>::_Getmfld'::`2'::_Src[v69]);
            ++v28;
            std::istreambuf_iterator<char>::_Inc((__int64 *)a3);
          }
          if ( v28 >= v29 )
          {
            goto LABEL_161;
          }
LABEL_160:
          LOBYTE(v119) = 1;
        }
      }
LABEL_161:
      v9 = v125;
      if ( *(_QWORD *)(v125 + 16) )
      {
        if ( v28 < v29 )
        {
          v70 = (unsigned int)(v29 - v28);
          do
          {
            std::string::append(v9, 1uLL, 48);
            --v70;
          }
          while ( v70 );
        }
      }
      else
      {
        LOBYTE(v119) = 1;
      }
      if ( v145 >= 0x10 )
      {
        operator delete((__int64)v144[0]);
      }
      goto LABEL_100;
    }
    v31 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v30 + 32LL))(v30);
    if ( !v31 )
    {
      goto LABEL_107;
    }
    v32 = v144;
    if ( v145 >= 0x10 )
    {
      v32 = (void **)v144[0];
    }
    if ( *(_BYTE *)v32 >= 0x7Fu )
    {
LABEL_107:
      v9 = v125;
      goto LABEL_108;
    }
    v33 = 15LL;
    v143 = 15LL;
    LOWORD(v142[0]) = 0;
    v142[2] = (void *)1;
    v34 = 0LL;
    v35 = std::istreambuf_iterator<char>::equal((__int64 *)a3, a4);
    v36 = (void **)v142[0];
    if ( v35 )
    {
      goto LABEL_79;
    }
    v37 = v125;
    while ( 1 )
    {
      if ( !*(_BYTE *)(a3 + 8) )
      {
        v38 = *(_QWORD *)a3;
        if ( !*(_QWORD *)a3
          || ((v19 = **(unsigned __int8 ***)(v38 + 56)) == 0LL || **(int **)(v38 + 80) <= 0
            ? (v39 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v38 + 48LL))(v38))
            : (v39 = *v19),
              v39 == -1) )
        {
          *(_QWORD *)a3 = 0LL;
        }
        else
        {
          *(_BYTE *)(a3 + 9) = v39;
        }
        *(_BYTE *)(a3 + 8) = 1;
      }
      v40 = v130;
      for ( m = *v130; m && m != *(_BYTE *)(a3 + 9); m = *v40 )
      {
        ++v40;
      }
      v42 = v40 - v130;
      if ( v42 >= 0xA )
      {
        break;
      }
      std::string::append(v37, 1uLL, `std::money_get<char,std::istreambuf_iterator<char>>::_Getmfld'::`2'::_Src[v42]);
      v43 = v142;
      if ( v33 >= 0x10 )
      {
        v43 = v36;
      }
      if ( *((_BYTE *)v43 + v34) == 127 )
      {
        goto LABEL_72;
      }
      v44 = v142;
      if ( v33 >= 0x10 )
      {
        v44 = v36;
      }
      ++*((_BYTE *)v44 + v34);
LABEL_71:
      v36 = (void **)v142[0];
      v33 = v143;
LABEL_72:
      std::istreambuf_iterator<char>::_Inc((__int64 *)a3);
      if ( std::istreambuf_iterator<char>::equal((__int64 *)a3, a4) )
      {
        goto LABEL_73;
      }
    }
    v45 = v142;
    if ( v33 >= 0x10 )
    {
      v45 = v36;
    }
    if ( *((_BYTE *)v45 + v34) )
    {
      if ( !*(_BYTE *)(a3 + 8) )
      {
        v46 = *(_QWORD *)a3;
        if ( !*(_QWORD *)a3
          || ((v19 = **(unsigned __int8 ***)(v46 + 56)) == 0LL || **(int **)(v46 + 80) <= 0
            ? (v47 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v46 + 48LL))(v46))
            : (v47 = *v19),
              v47 == -1) )
        {
          *(_QWORD *)a3 = 0LL;
        }
        else
        {
          *(_BYTE *)(a3 + 9) = v47;
        }
        *(_BYTE *)(a3 + 8) = 1;
      }
      if ( *(_BYTE *)(a3 + 9) == v31 )
      {
        std::string::append((__int64)v142, 1uLL, 0);
        ++v34;
        goto LABEL_71;
      }
    }
LABEL_73:
    v16 = v122;
    if ( v34 )
    {
      v48 = v142;
      if ( v33 >= 0x10 )
      {
        v48 = v36;
      }
      if ( *((char *)v48 + v34) <= 0 )
      {
        LOBYTE(v119) = 1;
      }
      else
      {
        ++v34;
      }
    }
LABEL_79:
    v49 = v144;
    v50 = v144[0];
    v51 = v145;
    if ( v145 >= 0x10 )
    {
      v49 = (void **)v144[0];
    }
    if ( !(_BYTE)v119 )
    {
      while ( v34 )
      {
        LOBYTE(v19) = *(_BYTE *)v49;
        if ( *(_BYTE *)v49 == 127 )
        {
          break;
        }
        if ( --v34 )
        {
          v52 = v142;
          if ( v33 >= 0x10 )
          {
            v52 = v36;
          }
          if ( (_BYTE)v19 != *((_BYTE *)v52 + v34) )
          {
            goto LABEL_94;
          }
        }
        if ( !v34 )
        {
          v53 = v142;
          if ( v33 >= 0x10 )
          {
            v53 = v36;
          }
          if ( (char)v19 < *(char *)v53 )
          {
LABEL_94:
            LOBYTE(v119) = 1;
            goto LABEL_95;
          }
        }
        if ( *((char *)v49 + 1) > 0 )
        {
          v49 = (void **)((char *)v49 + 1);
        }
      }
      if ( v33 >= 0x10 )
      {
        operator delete((__int64)v36);
      }
LABEL_126:
      v29 = v126;
      v28 = v127;
      v30 = v128;
      goto LABEL_127;
    }
LABEL_95:
    if ( v33 >= 0x10 )
    {
      operator delete((__int64)v36);
      v51 = v145;
      v50 = v144[0];
    }
    if ( v51 >= 0x10 )
    {
      operator delete((__int64)v50);
    }
    v9 = v125;
LABEL_100:
    v7 = a4;
LABEL_101:
    v21 = v121;
LABEL_102:
    v20 = v119;
LABEL_103:
    v121 = ++v21;
    if ( !(_BYTE)v20 )
    {
      v12 = v128;
      continue;
    }
    break;
  }
  if ( *(_QWORD *)(v9 + 24) < 0x10uLL )
  {
    v117 = (_BYTE *)v9;
  }
  else
  {
    v117 = *(_BYTE **)v9;
  }
  *(_QWORD *)(v9 + 16) = 0LL;
  *v117 = 0;
LABEL_331:
  if ( v141 >= 0x10 )
  {
    operator delete((__int64)v139[0]);
  }
  return v9;
}
