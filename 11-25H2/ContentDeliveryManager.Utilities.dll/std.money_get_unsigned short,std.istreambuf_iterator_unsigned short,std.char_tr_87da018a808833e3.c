/*
 * XREFs of ?_Getmfld@?$money_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@0_NAEAVios_base@2@PEAG@Z
 * Callers:
 *     ?do_get@?$money_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0_NAEAVios_base@2@AEAHAEAO@Z
 *     ?do_get@?$money_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0_NAEAVios_base@2@AEAHAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 * Callees:
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z
 *     ??$use_facet@V?$moneypunct@G$00@std@@@std@@YAAEBV?$moneypunct@G$00@0@AEBVlocale@0@@Z
 *     ??$use_facet@V?$moneypunct@G$0A@@std@@@std@@YAAEBV?$moneypunct@G$0A@@0@AEBVlocale@0@@Z
 *     ??3@YAXPEAX@Z_0
 *     ?_Assign_rv@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX$$QEAV12@@Z
 *     ?_Inc@?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@AEAAXXZ
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z
 *     ?equal@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getmfld(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int16 *a7)
{
  __int64 v7; // r14
  __int64 v9; // r15
  __int64 *v10; // rbx
  __int64 v11; // rbx
  int v12; // r12d
  struct std::_Facet_base *v13; // rsi
  void (__fastcall ***v14)(_QWORD, __int64); // rax
  __int64 v15; // rbx
  void (__fastcall ***v16)(_QWORD, __int64); // rax
  __int64 v17; // rbx
  int v18; // r12d
  const struct std::locale::facet *v19; // rcx
  void (__fastcall ***v20)(_QWORD, __int64); // rax
  unsigned __int64 v21; // rax
  char v22; // al
  char v23; // bl
  __int64 v24; // r15
  __int64 v25; // rcx
  __int16 *v26; // rdx
  __int16 v27; // ax
  int v28; // r14d
  int v29; // esi
  struct std::_Facet_base *v30; // rbx
  __int16 v31; // r15
  void **v32; // rcx
  unsigned __int64 v33; // r14
  __int64 v34; // rbx
  char v35; // al
  __int16 *v36; // rdx
  void **v37; // rsi
  __int64 v38; // r12
  __int64 v39; // rcx
  __int16 v40; // ax
  __int16 *v41; // r8
  __int16 i; // ax
  unsigned __int64 v43; // r8
  void **v44; // rax
  void **v45; // rax
  void **v46; // rax
  __int64 v47; // rcx
  __int16 v48; // ax
  void **v49; // rax
  void **v50; // rcx
  void *v51; // r9
  unsigned __int64 v52; // r8
  void **v53; // rax
  void **v54; // rax
  char v55; // al
  bool v56; // zf
  char v57; // al
  __int16 *v58; // rsi
  __int64 v59; // rcx
  __int16 v60; // ax
  __int16 *v61; // r8
  __int16 j; // ax
  char v63; // al
  __int16 v64; // bx
  __int64 v65; // rcx
  __int16 *v66; // rdx
  __int16 v67; // ax
  char k; // al
  __int64 v69; // rcx
  __int16 *v70; // rdx
  __int16 v71; // ax
  __int16 *v72; // r8
  __int16 m; // ax
  unsigned __int64 v74; // r8
  __int64 v75; // rbx
  int v76; // r12d
  char v77; // bl
  __int64 v78; // rcx
  __int16 *v79; // rdx
  __int16 v80; // ax
  void **v81; // rcx
  void *v82; // r8
  unsigned __int64 v83; // rdx
  void *v84; // rcx
  int v85; // r12d
  char v86; // bl
  __int64 v87; // rcx
  __int16 *v88; // rdx
  __int16 v89; // ax
  void **v90; // rcx
  void *v91; // r8
  unsigned __int64 v92; // rdx
  bool v93; // bl
  bool v94; // bl
  __int64 v95; // rcx
  __int16 *v96; // rdx
  __int16 v97; // ax
  _WORD *v98; // rax
  _WORD *v99; // rbx
  __int64 v100; // rcx
  __int16 *v101; // rdx
  __int16 v102; // ax
  _WORD *v103; // rax
  _WORD *v104; // rbx
  _QWORD *v105; // rcx
  __int64 v106; // rcx
  __int16 *v107; // rdx
  __int16 v108; // ax
  unsigned __int64 v109; // r9
  _QWORD *v110; // r8
  char v111; // al
  _QWORD *v112; // rdx
  unsigned __int64 v113; // rcx
  void **v114; // rbx
  void **v115; // rax
  __int64 v116; // rcx
  __int16 *v117; // rdx
  __int16 v118; // ax
  void **v119; // rax
  _BYTE *v120; // rax
  char v122; // [rsp+30h] [rbp-D0h]
  char v123; // [rsp+34h] [rbp-CCh]
  struct std::_Facet_base *v124; // [rsp+40h] [rbp-C0h]
  const struct std::locale::facet *v126; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v127; // [rsp+58h] [rbp-A8h]
  int v128; // [rsp+60h] [rbp-A0h]
  int v129; // [rsp+64h] [rbp-9Ch]
  unsigned __int64 v130; // [rsp+68h] [rbp-98h]
  int v131; // [rsp+70h] [rbp-90h]
  _BYTE v132[4]; // [rsp+74h] [rbp-8Ch] BYREF
  __int16 *v133; // [rsp+78h] [rbp-88h]
  __int64 v134; // [rsp+80h] [rbp-80h]
  __int64 v135; // [rsp+88h] [rbp-78h]
  void *v136[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v137; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v138; // [rsp+A8h] [rbp-58h]
  _QWORD v139[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v140; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v141; // [rsp+C8h] [rbp-38h]
  void *v142[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v143; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v144; // [rsp+E8h] [rbp-18h]
  void *v145[3]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v146; // [rsp+108h] [rbp+8h]
  void *v147[3]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int64 v148; // [rsp+128h] [rbp+28h]
  void *v149[3]; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int64 v150; // [rsp+148h] [rbp+48h]
  void *v151[3]; // [rsp+150h] [rbp+50h] BYREF
  unsigned __int64 v152; // [rsp+168h] [rbp+68h]

  v134 = -2LL;
  v7 = a4;
  v9 = a2;
  v127 = a2;
  v135 = a2;
  v133 = a7;
  v10 = *(__int64 **)(a6 + 64);
  if ( a5 )
  {
    v11 = *v10;
    v126 = (const struct std::locale::facet *)v11;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v12 = 256;
    v13 = std::use_facet<std::moneypunct<unsigned short,1>>((__int64 *)&v126);
    v124 = v13;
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
    v126 = (const struct std::locale::facet *)v15;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    v12 = 128;
    v13 = std::use_facet<std::moneypunct<unsigned short,0>>((__int64 *)&v126);
    v124 = v13;
    if ( v15 )
    {
      v16 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      if ( v16 )
      {
        (**v16)(v16, 1LL);
      }
    }
  }
  v122 = 0;
  v123 = 0;
  v138 = 7LL;
  v137 = 0LL;
  LOWORD(v136[0]) = 0;
  (*(void (__fastcall **)(struct std::_Facet_base *, _BYTE *))(*(_QWORD *)v13 + 88LL))(v13, v132);
  *(_QWORD *)(v9 + 24) = 15LL;
  *(_QWORD *)(v9 + 16) = 0LL;
  *(_BYTE *)v9 = 0;
  v17 = **(_QWORD **)(a6 + 64);
  v126 = (const struct std::locale::facet *)v17;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
  v18 = v12 | 0x21;
  v19 = std::use_facet<std::ctype<unsigned short>>((std::locale *)&v126);
  v126 = v19;
  if ( v17 )
  {
    v20 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    if ( v20 )
    {
      (**v20)(v20, 1LL);
    }
    v19 = v126;
  }
  (*(void (__fastcall **)(const struct std::locale::facet *, const char *, char *, __int16 *))(*(_QWORD *)v19 + 88LL))(
    v19,
    "0123456789-",
    "",
    v133);
  v21 = 0LL;
  v130 = 0LL;
  while ( v21 < 4 )
  {
    v22 = v132[v21];
    if ( v22 == 32 )
    {
      goto LABEL_20;
    }
    if ( v22 == 36 )
    {
      (*(void (__fastcall **)(struct std::_Facet_base *, _QWORD *))(*(_QWORD *)v13 + 48LL))(v13, v139);
      v18 |= 0x40u;
      if ( (*(_BYTE *)(a6 + 24) & 8) == 0 && !std::istreambuf_iterator<wchar_t>::equal(a3, v7) )
      {
        if ( !*(_BYTE *)(a3 + 8) )
        {
          v95 = *(_QWORD *)a3;
          if ( !*(_QWORD *)a3
            || ((v96 = **(__int16 ***)(v95 + 56)) == 0LL || **(int **)(v95 + 80) <= 0
              ? (v97 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v95 + 48LL))(v95))
              : (v97 = *v96),
                v97 == -1) )
          {
            *(_QWORD *)a3 = 0LL;
          }
          else
          {
            *(_WORD *)(a3 + 10) = v97;
          }
          *(_BYTE *)(a3 + 8) = 1;
        }
        v98 = v139;
        if ( v141 >= 8 )
        {
          v98 = (_WORD *)v139[0];
        }
        if ( *(_WORD *)(a3 + 10) != *v98 )
        {
          goto LABEL_264;
        }
      }
      if ( v130 == 3 && v137 <= 1 )
      {
        if ( std::istreambuf_iterator<wchar_t>::equal(a3, v7) )
        {
          goto LABEL_264;
        }
        v99 = v139;
        if ( v141 >= 8 )
        {
          v99 = (_WORD *)v139[0];
        }
        if ( !*(_BYTE *)(a3 + 8) )
        {
          v100 = *(_QWORD *)a3;
          if ( !*(_QWORD *)a3
            || ((v101 = **(__int16 ***)(v100 + 56)) == 0LL || **(int **)(v100 + 80) <= 0
              ? (v102 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v100 + 48LL))(v100))
              : (v102 = *v101),
                v102 == -1) )
          {
            *(_QWORD *)a3 = 0LL;
          }
          else
          {
            *(_WORD *)(a3 + 10) = v102;
          }
          *(_BYTE *)(a3 + 8) = 1;
        }
        if ( *(_WORD *)(a3 + 10) != *v99 )
        {
LABEL_264:
          v103 = v139;
          v140 = 0LL;
          if ( v141 >= 8 )
          {
            v103 = (_WORD *)v139[0];
          }
          *v103 = 0;
        }
      }
      v104 = v139;
      if ( v141 >= 8 )
      {
        v104 = (_WORD *)v139[0];
      }
      while ( 1 )
      {
        v111 = std::istreambuf_iterator<wchar_t>::equal(a3, v7);
        v109 = v141;
        v110 = (_QWORD *)v139[0];
        if ( v111 )
        {
          break;
        }
        v105 = v139;
        if ( v141 >= 8 )
        {
          v105 = (_QWORD *)v139[0];
        }
        if ( v104 == (_WORD *)((char *)v105 + 2 * v140) )
        {
          break;
        }
        if ( !*(_BYTE *)(a3 + 8) )
        {
          v106 = *(_QWORD *)a3;
          if ( !*(_QWORD *)a3
            || ((v107 = **(__int16 ***)(v106 + 56)) == 0LL || **(int **)(v106 + 80) <= 0
              ? (v108 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v106 + 48LL))(v106),
                 v109 = v141,
                 v110 = (_QWORD *)v139[0])
              : (_QWORD *)(v108 = *v107),
                v108 == -1) )
          {
            *(_QWORD *)a3 = 0LL;
          }
          else
          {
            *(_WORD *)(a3 + 10) = v108;
          }
          *(_BYTE *)(a3 + 8) = 1;
        }
        if ( *(_WORD *)(a3 + 10) != *v104 )
        {
          break;
        }
        ++v104;
        std::istreambuf_iterator<unsigned short>::_Inc(a3);
      }
      v112 = v139;
      if ( v109 >= 8 )
      {
        v112 = v110;
      }
      v55 = v122;
      if ( v104 != (_WORD *)((char *)v112 + 2 * v140) )
      {
        v55 = 1;
      }
      v122 = v55;
      if ( v109 >= 8 )
      {
        v84 = v110;
        goto LABEL_196;
      }
    }
    else
    {
      switch ( v22 )
      {
        case '+':
          if ( std::istreambuf_iterator<wchar_t>::equal(a3, v7) )
          {
            break;
          }
          (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 56LL))(v13, v142);
          v76 = v18 | 0x402;
          v77 = 0;
          if ( v143 )
          {
            (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 56LL))(v13, v149);
            v76 |= 0x1004u;
            if ( !*(_BYTE *)(a3 + 8) )
            {
              v78 = *(_QWORD *)a3;
              if ( !*(_QWORD *)a3
                || ((v79 = **(__int16 ***)(v78 + 56)) == 0LL || **(int **)(v78 + 80) <= 0
                  ? (v80 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v78 + 48LL))(v78))
                  : (v80 = *v79),
                    v80 == -1) )
              {
                *(_QWORD *)a3 = 0LL;
              }
              else
              {
                *(_WORD *)(a3 + 10) = v80;
              }
              *(_BYTE *)(a3 + 8) = 1;
            }
            v81 = v149;
            v82 = v149[0];
            v83 = v150;
            if ( v150 >= 8 )
            {
              v81 = (void **)v149[0];
            }
            if ( *(_WORD *)v81 == *(_WORD *)(a3 + 10) )
            {
              v77 = 1;
            }
          }
          else
          {
            v83 = v150;
            v82 = v149[0];
          }
          if ( (v76 & 4) != 0 )
          {
            v76 &= ~4u;
            if ( v83 >= 8 )
            {
              operator delete((__int64)v82);
            }
            v150 = 7LL;
            v149[2] = 0LL;
            LOWORD(v149[0]) = 0;
          }
          if ( (v76 & 2) != 0 )
          {
            v76 &= ~2u;
            if ( v144 >= 8 )
            {
              operator delete((__int64)v142[0]);
            }
          }
          if ( v77 )
          {
            std::istreambuf_iterator<unsigned short>::_Inc(a3);
            (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 56LL))(v13, v142);
            v18 = v76 | 0x2000;
            if ( v138 >= 8 )
            {
              operator delete((__int64)v136[0]);
            }
            v138 = 7LL;
            v137 = 0LL;
            LOWORD(v136[0]) = 0;
            std::wstring::_Assign_rv(v136, v142);
            if ( v144 < 8 )
            {
              break;
            }
            v84 = v142[0];
LABEL_196:
            operator delete((__int64)v84);
            break;
          }
          (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 64LL))(v13, v142);
          v85 = v76 | 0x808;
          v86 = 0;
          if ( v143 )
          {
            (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 64LL))(v13, v151);
            v85 |= 0x4010u;
            if ( !*(_BYTE *)(a3 + 8) )
            {
              v87 = *(_QWORD *)a3;
              if ( !*(_QWORD *)a3
                || ((v88 = **(__int16 ***)(v87 + 56)) == 0LL || **(int **)(v87 + 80) <= 0
                  ? (v89 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v87 + 48LL))(v87))
                  : (v89 = *v88),
                    v89 == -1) )
              {
                *(_QWORD *)a3 = 0LL;
              }
              else
              {
                *(_WORD *)(a3 + 10) = v89;
              }
              *(_BYTE *)(a3 + 8) = 1;
            }
            v90 = v151;
            v91 = v151[0];
            v92 = v152;
            if ( v152 >= 8 )
            {
              v90 = (void **)v151[0];
            }
            if ( *(_WORD *)v90 == *(_WORD *)(a3 + 10) )
            {
              v86 = 1;
            }
          }
          else
          {
            v92 = v152;
            v91 = v151[0];
          }
          if ( (v85 & 0x10) != 0 )
          {
            v85 &= ~0x10u;
            if ( v92 >= 8 )
            {
              operator delete((__int64)v91);
            }
            v152 = 7LL;
            v151[2] = 0LL;
            LOWORD(v151[0]) = 0;
          }
          if ( (v85 & 8) != 0 )
          {
            v85 &= ~8u;
            if ( v144 >= 8 )
            {
              operator delete((__int64)v142[0]);
            }
          }
          if ( v86 )
          {
            std::istreambuf_iterator<unsigned short>::_Inc(a3);
            (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 64LL))(v13, v142);
            v18 = v85 | 0x8000;
            if ( v138 >= 8 )
            {
              operator delete((__int64)v136[0]);
            }
            v138 = 7LL;
            v137 = 0LL;
            LOWORD(v136[0]) = 0;
            std::wstring::_Assign_rv(v136, v142);
            if ( v144 >= 8 )
            {
              operator delete((__int64)v142[0]);
            }
            v123 = 1;
            break;
          }
          (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 56LL))(v13, v142);
          v18 = v85 | 0x10000;
          v93 = v143 == 0;
          if ( v144 >= 8 )
          {
            operator delete((__int64)v142[0]);
          }
          if ( !v93 )
          {
            (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 64LL))(v13, v142);
            v18 |= 0x20000u;
            v94 = v143 == 0;
            if ( v144 >= 8 )
            {
              operator delete((__int64)v142[0]);
            }
            v55 = v122;
            if ( v94 )
            {
              v123 = 1;
            }
            goto LABEL_101;
          }
          break;
        case 'v':
          v28 = 0;
          v129 = 0;
          v29 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v13 + 72LL))(v13);
          v128 = v29;
          v30 = v124;
          (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v124 + 40LL))(v124, v147);
          v18 |= 0x200u;
          v131 = v18;
          if ( v147[2] )
          {
            v31 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v124 + 32LL))(v124);
            if ( v31 )
            {
              v32 = v147;
              if ( v148 >= 0x10 )
              {
                v32 = (void **)v147[0];
              }
              if ( *(_BYTE *)v32 < 0x7Fu )
              {
                v33 = 15LL;
                v146 = 15LL;
                LOWORD(v145[0]) = 0;
                v145[2] = (void *)1;
                v34 = 0LL;
                v35 = std::istreambuf_iterator<wchar_t>::equal(a3, a4);
                v37 = (void **)v145[0];
                if ( v35 )
                {
                  goto LABEL_79;
                }
                v38 = v127;
LABEL_35:
                if ( !*(_BYTE *)(a3 + 8) )
                {
                  v39 = *(_QWORD *)a3;
                  if ( !*(_QWORD *)a3
                    || ((v36 = **(__int16 ***)(v39 + 56)) == 0LL || **(int **)(v39 + 80) <= 0
                      ? (v40 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v39 + 48LL))(v39))
                      : (v40 = *v36),
                        v40 == -1) )
                  {
                    *(_QWORD *)a3 = 0LL;
                  }
                  else
                  {
                    *(_WORD *)(a3 + 10) = v40;
                  }
                  *(_BYTE *)(a3 + 8) = 1;
                }
                v41 = v133;
                for ( i = *v133; i && i != *(_WORD *)(a3 + 10); i = *v41 )
                {
                  ++v41;
                }
                v43 = v41 - v133;
                if ( v43 >= 0xA )
                {
                  v46 = v145;
                  if ( v33 >= 0x10 )
                  {
                    v46 = v37;
                  }
                  if ( !*((_BYTE *)v46 + v34) )
                  {
                    goto LABEL_73;
                  }
                  if ( !*(_BYTE *)(a3 + 8) )
                  {
                    v47 = *(_QWORD *)a3;
                    if ( !*(_QWORD *)a3
                      || ((v36 = **(__int16 ***)(v47 + 56)) == 0LL || **(int **)(v47 + 80) <= 0
                        ? (v48 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v47 + 48LL))(v47))
                        : (v48 = *v36),
                          v48 == -1) )
                    {
                      *(_QWORD *)a3 = 0LL;
                    }
                    else
                    {
                      *(_WORD *)(a3 + 10) = v48;
                    }
                    *(_BYTE *)(a3 + 8) = 1;
                  }
                  if ( *(_WORD *)(a3 + 10) != v31 )
                  {
LABEL_73:
                    v18 = v131;
                    if ( v34 )
                    {
                      v49 = v145;
                      if ( v33 >= 0x10 )
                      {
                        v49 = v37;
                      }
                      if ( *((char *)v49 + v34) <= 0 )
                      {
                        v122 = 1;
                      }
                      else
                      {
                        ++v34;
                      }
                    }
LABEL_79:
                    v50 = v147;
                    v51 = v147[0];
                    v52 = v148;
                    if ( v148 >= 0x10 )
                    {
                      v50 = (void **)v147[0];
                    }
                    if ( !v122 )
                    {
                      while ( v34 )
                      {
                        LOBYTE(v36) = *(_BYTE *)v50;
                        if ( *(_BYTE *)v50 == 127 )
                        {
                          break;
                        }
                        if ( --v34 )
                        {
                          v53 = v145;
                          if ( v33 >= 0x10 )
                          {
                            v53 = v37;
                          }
                          if ( (_BYTE)v36 != *((_BYTE *)v53 + v34) )
                          {
                            goto LABEL_94;
                          }
                        }
                        if ( !v34 )
                        {
                          v54 = v145;
                          if ( v33 >= 0x10 )
                          {
                            v54 = v37;
                          }
                          if ( (char)v36 < *(char *)v54 )
                          {
LABEL_94:
                            v122 = 1;
                            goto LABEL_95;
                          }
                        }
                        if ( *((char *)v50 + 1) > 0 )
                        {
                          v50 = (void **)((char *)v50 + 1);
                        }
                      }
                      if ( v33 >= 0x10 )
                      {
                        operator delete((__int64)v37);
                      }
LABEL_125:
                      v29 = v128;
                      v28 = v129;
                      v30 = v124;
                      goto LABEL_126;
                    }
LABEL_95:
                    if ( v33 >= 0x10 )
                    {
                      operator delete((__int64)v37);
                      v52 = v148;
                      v51 = v147[0];
                    }
                    if ( v52 >= 0x10 )
                    {
                      operator delete((__int64)v51);
                      v9 = v127;
                      goto LABEL_99;
                    }
                    v9 = v127;
LABEL_305:
                    v13 = v124;
                    v7 = a4;
                    break;
                  }
                  std::string::append((__int64)v145, 1uLL, 0);
                  ++v34;
LABEL_71:
                  v37 = (void **)v145[0];
                  v33 = v146;
                }
                else
                {
                  std::string::append(
                    v38,
                    1uLL,
                    `std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getmfld'::`2'::_Src[v43]);
                  v44 = v145;
                  if ( v33 >= 0x10 )
                  {
                    v44 = v37;
                  }
                  if ( *((_BYTE *)v44 + v34) != 127 )
                  {
                    v45 = v145;
                    if ( v33 >= 0x10 )
                    {
                      v45 = v37;
                    }
                    ++*((_BYTE *)v45 + v34);
                    goto LABEL_71;
                  }
                }
                std::istreambuf_iterator<unsigned short>::_Inc(a3);
                if ( std::istreambuf_iterator<wchar_t>::equal(a3, a4) )
                {
                  goto LABEL_73;
                }
                goto LABEL_35;
              }
            }
            v9 = v127;
          }
          v57 = std::istreambuf_iterator<wchar_t>::equal(a3, a4);
          v51 = 0LL;
          if ( !v57 )
          {
            v58 = v133;
            do
            {
              if ( !*(_BYTE *)(a3 + 8) )
              {
                v59 = *(_QWORD *)a3;
                if ( !*(_QWORD *)a3
                  || ((v36 = **(__int16 ***)(v59 + 56)) == 0LL || **(int **)(v59 + 80) <= 0
                    ? (v60 = (*(__int64 (__fastcall **)(__int64, __int16 *, unsigned __int64, _QWORD))(*(_QWORD *)v59 + 48LL))(
                               v59,
                               v36,
                               v52,
                               0LL),
                       v51 = 0LL)
                    : (void *)(v60 = *v36),
                      v60 == -1) )
                {
                  *(_QWORD *)a3 = 0LL;
                }
                else
                {
                  *(_WORD *)(a3 + 10) = v60;
                }
                *(_BYTE *)(a3 + 8) = 1;
              }
              v61 = v58;
              for ( j = *v58; j && j != *(_WORD *)(a3 + 10); j = *v61 )
              {
                ++v61;
              }
              v52 = v61 - v58;
              if ( v52 >= 0xA )
              {
                break;
              }
              std::string::append(
                v9,
                1uLL,
                `std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getmfld'::`2'::_Src[v52]);
              std::istreambuf_iterator<unsigned short>::_Inc(a3);
              v63 = std::istreambuf_iterator<wchar_t>::equal(a3, a4);
              v51 = 0LL;
            }
            while ( !v63 );
            v18 = v131;
            goto LABEL_125;
          }
LABEL_126:
          v64 = (*(__int64 (__fastcall **)(struct std::_Facet_base *, __int16 *, unsigned __int64, void *))(*(_QWORD *)v30 + 24LL))(
                  v30,
                  v36,
                  v52,
                  v51);
          if ( !std::istreambuf_iterator<wchar_t>::equal(a3, a4) && v64 )
          {
            if ( !*(_BYTE *)(a3 + 8) )
            {
              v65 = *(_QWORD *)a3;
              if ( !*(_QWORD *)a3
                || ((v66 = **(__int16 ***)(v65 + 56)) == 0LL || **(int **)(v65 + 80) <= 0
                  ? (v67 = (*(__int64 (__fastcall **)(__int64, __int16 *, _QWORD))(*(_QWORD *)v65 + 48LL))(
                             v65,
                             v66,
                             0LL))
                  : (v67 = *v66),
                    v67 == -1) )
              {
                *(_QWORD *)a3 = 0LL;
              }
              else
              {
                *(_WORD *)(a3 + 10) = v67;
              }
              *(_BYTE *)(a3 + 8) = 1;
            }
            if ( *(_WORD *)(a3 + 10) == v64 )
            {
              std::istreambuf_iterator<unsigned short>::_Inc(a3);
              for ( k = std::istreambuf_iterator<wchar_t>::equal(a3, a4);
                    !k;
                    k = std::istreambuf_iterator<wchar_t>::equal(a3, a4) )
              {
                if ( v28 >= v29 )
                {
                  goto LABEL_160;
                }
                if ( !*(_BYTE *)(a3 + 8) )
                {
                  v69 = *(_QWORD *)a3;
                  if ( !*(_QWORD *)a3
                    || ((v70 = **(__int16 ***)(v69 + 56)) == 0LL || **(int **)(v69 + 80) <= 0
                      ? (v71 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v69 + 48LL))(v69))
                      : (v71 = *v70),
                        v71 == -1) )
                  {
                    *(_QWORD *)a3 = 0LL;
                  }
                  else
                  {
                    *(_WORD *)(a3 + 10) = v71;
                  }
                  *(_BYTE *)(a3 + 8) = 1;
                }
                v72 = v133;
                for ( m = *v133; m && m != *(_WORD *)(a3 + 10); m = *v72 )
                {
                  ++v72;
                }
                v74 = v72 - v133;
                if ( v74 >= 0xA )
                {
                  goto LABEL_159;
                }
                std::string::append(
                  v127,
                  1uLL,
                  `std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getmfld'::`2'::_Src[v74]);
                ++v28;
                std::istreambuf_iterator<unsigned short>::_Inc(a3);
              }
              if ( v28 >= v29 )
              {
                goto LABEL_160;
              }
LABEL_159:
              v122 = 1;
            }
          }
LABEL_160:
          v9 = v127;
          if ( *(_QWORD *)(v127 + 16) )
          {
            if ( v28 < v29 )
            {
              v75 = (unsigned int)(v29 - v28);
              do
              {
                std::string::append(v9, 1uLL, 48);
                --v75;
              }
              while ( v75 );
            }
          }
          else
          {
            v122 = 1;
          }
          if ( v148 < 0x10 )
          {
            goto LABEL_305;
          }
          operator delete((__int64)v147[0]);
LABEL_99:
          v13 = v124;
          v7 = a4;
          break;
        case 'x':
LABEL_20:
          if ( v130 == 3 )
          {
            break;
          }
          v23 = 0;
          if ( !std::istreambuf_iterator<wchar_t>::equal(a3, v7) )
          {
            v24 = (__int64)v126;
            do
            {
              if ( !*(_BYTE *)(a3 + 8) )
              {
                v25 = *(_QWORD *)a3;
                if ( !*(_QWORD *)a3
                  || ((v26 = **(__int16 ***)(v25 + 56)) == 0LL || **(int **)(v25 + 80) <= 0
                    ? (v27 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 48LL))(v25))
                    : (v27 = *v26),
                      v27 == -1) )
                {
                  *(_QWORD *)a3 = 0LL;
                }
                else
                {
                  *(_WORD *)(a3 + 10) = v27;
                }
                *(_BYTE *)(a3 + 8) = 1;
              }
              if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v24 + 32LL))(
                      v24,
                      72LL,
                      *(unsigned __int16 *)(a3 + 10)) )
              {
                break;
              }
              v23 = 1;
              std::istreambuf_iterator<unsigned short>::_Inc(a3);
            }
            while ( !std::istreambuf_iterator<wchar_t>::equal(a3, v7) );
            v9 = v127;
            v13 = v124;
          }
          if ( v132[v130] != 32 )
          {
            break;
          }
          v55 = v122;
          if ( !v23 )
          {
            v55 = 1;
          }
          v122 = v55;
          goto LABEL_101;
        default:
          break;
      }
      v55 = v122;
    }
LABEL_101:
    ++v130;
    v56 = v55 == 0;
    v21 = v130;
    if ( !v56 )
    {
      goto LABEL_329;
    }
  }
  v113 = v137;
  if ( v137 <= 1 )
  {
    goto LABEL_333;
  }
  v114 = v136;
  if ( v138 >= 8 )
  {
    v114 = (void **)v136[0];
  }
  while ( 1 )
  {
    v114 = (void **)((char *)v114 + 2);
    v115 = v136;
    if ( v138 >= 8 )
    {
      v115 = (void **)v136[0];
    }
    if ( v114 == (void **)((char *)v115 + 2 * v113) )
    {
      break;
    }
    if ( std::istreambuf_iterator<wchar_t>::equal(a3, v7) )
    {
      goto LABEL_325;
    }
    if ( !*(_BYTE *)(a3 + 8) )
    {
      v116 = *(_QWORD *)a3;
      if ( !*(_QWORD *)a3
        || ((v117 = **(__int16 ***)(v116 + 56)) == 0LL || **(int **)(v116 + 80) <= 0
          ? (v118 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v116 + 48LL))(v116))
          : (v118 = *v117),
            v118 == -1) )
      {
        *(_QWORD *)a3 = 0LL;
      }
      else
      {
        *(_WORD *)(a3 + 10) = v118;
      }
      *(_BYTE *)(a3 + 8) = 1;
    }
    if ( *(_WORD *)(a3 + 10) != *(_WORD *)v114 )
    {
LABEL_325:
      v113 = v137;
      break;
    }
    std::istreambuf_iterator<unsigned short>::_Inc(a3);
    v113 = v137;
  }
  v119 = v136;
  if ( v138 >= 8 )
  {
    v119 = (void **)v136[0];
  }
  if ( v114 == (void **)((char *)v119 + 2 * v113) )
  {
LABEL_333:
    if ( v123 )
    {
      std::string::insert((char *)v9, 0LL, 1uLL, 45);
    }
  }
  else
  {
LABEL_329:
    if ( *(_QWORD *)(v9 + 24) < 0x10uLL )
    {
      v120 = (_BYTE *)v9;
    }
    else
    {
      v120 = *(_BYTE **)v9;
    }
    *(_QWORD *)(v9 + 16) = 0LL;
    *v120 = 0;
  }
  if ( v138 >= 8 )
  {
    operator delete((__int64)v136[0]);
  }
  return v9;
}
