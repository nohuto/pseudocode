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
 *     ??D?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@QEBAAEBGXZ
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
  __int64 v7; // r15
  __int64 v9; // r13
  __int64 v10; // rbx
  int v11; // edi
  struct std::_Facet_base *v12; // r14
  void (__fastcall ***v13)(_QWORD, __int64); // rax
  void (__fastcall ***v14)(_QWORD, __int64); // rax
  __int64 v15; // rbx
  int v16; // edi
  const struct std::locale::facet *v17; // rcx
  void (__fastcall ***v18)(_QWORD, __int64); // rax
  unsigned __int64 v19; // rdx
  __int64 v20; // r8
  unsigned __int64 v21; // rbx
  char v22; // al
  char v23; // bl
  __int64 v24; // r13
  unsigned __int16 *v25; // rax
  char v26; // al
  int v27; // r15d
  int v28; // r14d
  struct std::_Facet_base *v29; // rbx
  __int16 v30; // r13
  void **v31; // rcx
  unsigned __int64 v32; // r15
  __int64 v33; // rbx
  char v34; // al
  void **v35; // r14
  __int64 v36; // rdi
  __int16 v37; // cx
  __int16 *v38; // r8
  __int16 i; // ax
  unsigned __int64 v40; // r8
  void **v41; // rax
  void **v42; // rax
  void **v43; // rax
  void **v44; // rax
  void **v45; // rcx
  void *v46; // r9
  unsigned __int64 v47; // r8
  void **v48; // rax
  void **v49; // rax
  __int16 *v50; // r14
  __int16 v51; // cx
  __int16 *v52; // r8
  __int16 j; // ax
  unsigned __int64 v54; // r8
  __int16 v55; // bx
  char k; // al
  __int16 v57; // cx
  __int16 *v58; // r8
  __int16 m; // ax
  unsigned __int64 v60; // r8
  __int64 v61; // rbx
  int v62; // edi
  void **v63; // rbx
  bool v64; // zf
  char v65; // bl
  _QWORD *v66; // rcx
  int v67; // edi
  void **v68; // rbx
  char v69; // bl
  __int64 v70; // rbx
  __int64 v71; // rbx
  _WORD *v72; // rbx
  _WORD *v73; // rax
  _WORD *v74; // rbx
  _WORD *v75; // rax
  _WORD *v76; // rbx
  _QWORD *v77; // rax
  __int64 v78; // r8
  _QWORD *v79; // rax
  _WORD *v80; // rax
  unsigned __int64 v81; // rcx
  void **v82; // rbx
  void **v83; // rax
  void **v84; // rax
  _BYTE *v85; // rax
  unsigned int v87; // [rsp+30h] [rbp-D0h]
  char v88; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v89; // [rsp+40h] [rbp-C0h]
  struct std::_Facet_base *v90; // [rsp+48h] [rbp-B8h]
  const struct std::locale::facet *v92; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v93; // [rsp+60h] [rbp-A0h]
  int v94; // [rsp+68h] [rbp-98h]
  int v95; // [rsp+6Ch] [rbp-94h]
  int v96; // [rsp+70h] [rbp-90h]
  _BYTE v97[4]; // [rsp+74h] [rbp-8Ch] BYREF
  __int16 *v98; // [rsp+78h] [rbp-88h]
  __int64 v99; // [rsp+80h] [rbp-80h]
  __int64 v100; // [rsp+88h] [rbp-78h]
  void *v101[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v102; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v103; // [rsp+A8h] [rbp-58h]
  _QWORD v104[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v105; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v106; // [rsp+C8h] [rbp-38h]
  void *v107[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v108; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v109; // [rsp+E8h] [rbp-18h]
  void *v110[3]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v111; // [rsp+108h] [rbp+8h]
  void *v112[3]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int64 v113; // [rsp+128h] [rbp+28h]
  void *v114[3]; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int64 v115; // [rsp+148h] [rbp+48h]
  void *v116[3]; // [rsp+150h] [rbp+50h] BYREF
  unsigned __int64 v117; // [rsp+168h] [rbp+68h]

  v99 = -2LL;
  v7 = a4;
  v9 = a2;
  v93 = a2;
  v100 = a2;
  v98 = a7;
  v10 = **(_QWORD **)(a6 + 64);
  if ( a5 )
  {
    v92 = **(const struct std::locale::facet ***)(a6 + 64);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    v11 = 256;
    v12 = std::use_facet<std::moneypunct<unsigned short,1>>((__int64 *)&v92);
    v90 = v12;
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
    v92 = **(const struct std::locale::facet ***)(a6 + 64);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    v11 = 128;
    v12 = std::use_facet<std::moneypunct<unsigned short,0>>((__int64 *)&v92);
    v90 = v12;
    if ( v10 )
    {
      v14 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      if ( v14 )
      {
        (**v14)(v14, 1LL);
      }
    }
  }
  LOBYTE(v87) = 0;
  v88 = 0;
  v103 = 7LL;
  v102 = 0LL;
  LOWORD(v101[0]) = 0;
  (*(void (__fastcall **)(struct std::_Facet_base *, _BYTE *))(*(_QWORD *)v12 + 88LL))(v12, v97);
  *(_QWORD *)(v9 + 24) = 15LL;
  *(_QWORD *)(v9 + 16) = 0LL;
  *(_BYTE *)v9 = 0;
  v15 = **(_QWORD **)(a6 + 64);
  v92 = (const struct std::locale::facet *)v15;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
  v16 = v11 | 0x21;
  v17 = std::use_facet<std::ctype<unsigned short>>((std::locale *)&v92);
  v92 = v17;
  if ( v15 )
  {
    v18 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    if ( v18 )
    {
      (**v18)(v18, 1LL);
    }
    v17 = v92;
  }
  (*(void (__fastcall **)(const struct std::locale::facet *, const char *, char *, __int16 *))(*(_QWORD *)v17 + 88LL))(
    v17,
    "0123456789-",
    "",
    v98);
  v89 = 0LL;
  v20 = v87;
  v21 = 0LL;
  while ( v21 < 4 )
  {
    v22 = v97[v21];
    switch ( v22 )
    {
      case ' ':
        goto LABEL_20;
      case '$':
        (*(void (__fastcall **)(struct std::_Facet_base *, _QWORD *, __int64))(*(_QWORD *)v12 + 48LL))(v12, v104, v20);
        v16 |= 0x40u;
        if ( (*(_BYTE *)(a6 + 24) & 8) != 0 || std::istreambuf_iterator<wchar_t>::equal(a3, v7) )
        {
          goto LABEL_177;
        }
        v72 = v104;
        if ( v106 >= 8 )
        {
          v72 = (_WORD *)v104[0];
        }
        if ( *(_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3) == *v72 )
        {
LABEL_177:
          if ( v89 == 3 && v102 <= 1 )
          {
            if ( std::istreambuf_iterator<wchar_t>::equal(a3, v7) )
            {
              goto LABEL_178;
            }
            v74 = v104;
            if ( v106 >= 8 )
            {
              v74 = (_WORD *)v104[0];
            }
            if ( *(_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3) != *v74 )
            {
LABEL_178:
              v75 = v104;
              if ( v106 >= 8 )
              {
                v75 = (_WORD *)v104[0];
              }
              v105 = 0LL;
              *v75 = 0;
            }
          }
        }
        else
        {
          v73 = v104;
          if ( v106 >= 8 )
          {
            v73 = (_WORD *)v104[0];
          }
          v105 = 0LL;
          *v73 = 0;
        }
        v76 = v104;
        if ( v106 >= 8 )
        {
          v76 = (_WORD *)v104[0];
        }
        while ( !std::istreambuf_iterator<wchar_t>::equal(a3, v7) )
        {
          v77 = v104;
          v66 = (_QWORD *)v104[0];
          v19 = v106;
          if ( v106 >= 8 )
          {
            v77 = (_QWORD *)v104[0];
          }
          v78 = v105;
          if ( v76 == (_WORD *)((char *)v77 + 2 * v105) )
          {
            goto LABEL_191;
          }
          if ( *(_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3) != *v76 )
          {
            break;
          }
          ++v76;
          std::istreambuf_iterator<unsigned short>::_Inc(a3);
        }
        v19 = v106;
        v78 = v105;
        v66 = (_QWORD *)v104[0];
LABEL_191:
        v79 = v104;
        if ( v19 >= 8 )
        {
          v79 = v66;
        }
        v80 = (_WORD *)v79 + v78;
        v20 = (unsigned __int8)v87;
        if ( v76 != v80 )
        {
          v20 = 1LL;
        }
        v87 = v20;
        if ( v19 >= 8 )
        {
          goto LABEL_138;
        }
        goto LABEL_78;
      case '+':
        if ( std::istreambuf_iterator<wchar_t>::equal(a3, v7) )
        {
          v20 = v87;
          break;
        }
        (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v12 + 56LL))(v12, v107);
        v62 = v16 | 0x402;
        if ( !v108 )
        {
          goto LABEL_125;
        }
        (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v12 + 56LL))(v12, v114);
        v62 |= 0x1004u;
        v63 = v114;
        if ( v115 >= 8 )
        {
          v63 = (void **)v114[0];
        }
        v64 = *(_WORD *)v63 == *(_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3);
        v65 = 1;
        if ( !v64 )
        {
LABEL_125:
          v65 = 0;
        }
        if ( (v62 & 4) != 0 )
        {
          v62 &= ~4u;
          if ( v115 >= 8 )
          {
            operator delete((__int64)v114[0]);
          }
          v115 = 7LL;
          v114[2] = 0LL;
          LOWORD(v114[0]) = 0;
        }
        if ( (v62 & 2) != 0 )
        {
          v62 &= ~2u;
          if ( v109 >= 8 )
          {
            operator delete((__int64)v107[0]);
          }
        }
        if ( v65 )
        {
          std::istreambuf_iterator<unsigned short>::_Inc(a3);
          (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v12 + 56LL))(v12, v107);
          v16 = v62 | 0x2000;
          if ( v103 >= 8 )
          {
            operator delete((__int64)v101[0]);
          }
          v103 = 7LL;
          v102 = 0LL;
          LOWORD(v101[0]) = 0;
          std::wstring::_Assign_rv(v101, v107);
          if ( v109 < 8 )
          {
            goto LABEL_77;
          }
          v66 = v107[0];
LABEL_138:
          operator delete((__int64)v66);
          goto LABEL_77;
        }
        (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v12 + 64LL))(v12, v107);
        v67 = v62 | 0x808;
        if ( !v108 )
        {
          goto LABEL_143;
        }
        (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v12 + 64LL))(v12, v116);
        v67 |= 0x4010u;
        v68 = v116;
        if ( v117 >= 8 )
        {
          v68 = (void **)v116[0];
        }
        v64 = *(_WORD *)v68 == *(_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3);
        v69 = 1;
        if ( !v64 )
        {
LABEL_143:
          v69 = 0;
        }
        if ( (v67 & 0x10) != 0 )
        {
          v67 &= ~0x10u;
          if ( v117 >= 8 )
          {
            operator delete((__int64)v116[0]);
          }
          v117 = 7LL;
          v116[2] = 0LL;
          LOWORD(v116[0]) = 0;
        }
        if ( (v67 & 8) != 0 )
        {
          v67 &= ~8u;
          if ( v109 >= 8 )
          {
            operator delete((__int64)v107[0]);
          }
        }
        if ( v69 )
        {
          std::istreambuf_iterator<unsigned short>::_Inc(a3);
          (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v12 + 64LL))(v12, v107);
          v16 = v67 | 0x8000;
          if ( v103 >= 8 )
          {
            operator delete((__int64)v101[0]);
          }
          v103 = 7LL;
          v102 = 0LL;
          LOWORD(v101[0]) = 0;
          std::wstring::_Assign_rv(v101, v107);
          if ( v109 >= 8 )
          {
            operator delete((__int64)v107[0]);
          }
          v88 = 1;
          goto LABEL_77;
        }
        (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v12 + 56LL))(v12, v107);
        v16 = v67 | 0x10000;
        v70 = v108;
        if ( v109 >= 8 )
        {
          operator delete((__int64)v107[0]);
        }
        if ( v70 )
        {
          (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v12 + 64LL))(v12, v107);
          v16 |= 0x20000u;
          v71 = v108;
          if ( v109 >= 8 )
          {
            operator delete((__int64)v107[0]);
          }
          v20 = v87;
          v64 = v71 == 0;
          v21 = v89;
          if ( v64 )
          {
            v88 = 1;
          }
          break;
        }
LABEL_77:
        v20 = v87;
        goto LABEL_78;
      case 'v':
        v27 = 0;
        v95 = 0;
        v28 = (*(__int64 (__fastcall **)(struct std::_Facet_base *, unsigned __int64, __int64))(*(_QWORD *)v12 + 72LL))(
                v12,
                v19,
                v20);
        v94 = v28;
        v29 = v90;
        (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v90 + 40LL))(v90, v112);
        v16 |= 0x200u;
        v96 = v16;
        if ( v112[2] )
        {
          v30 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v90 + 32LL))(v90);
          if ( v30 )
          {
            v31 = v112;
            if ( v113 >= 0x10 )
            {
              v31 = (void **)v112[0];
            }
            if ( *(_BYTE *)v31 < 0x7Fu )
            {
              v32 = 15LL;
              v111 = 15LL;
              LOWORD(v110[0]) = 0;
              v110[2] = (void *)1;
              v33 = 0LL;
              v34 = std::istreambuf_iterator<wchar_t>::equal(a3, a4);
              v35 = (void **)v110[0];
              if ( v34 )
              {
                goto LABEL_61;
              }
              v36 = v93;
              while ( 2 )
              {
                v37 = *(_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3);
                v19 = (unsigned __int64)v98;
                v38 = v98;
                for ( i = *v98; i && i != v37; i = *v38 )
                {
                  ++v38;
                }
                v40 = v38 - v98;
                if ( v40 >= 0xA )
                {
                  v43 = v110;
                  if ( v32 >= 0x10 )
                  {
                    v43 = v35;
                  }
                  if ( !*((_BYTE *)v43 + v33)
                    || *(_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3) != v30 )
                  {
LABEL_55:
                    v16 = v96;
                    if ( v33 )
                    {
                      v44 = v110;
                      if ( v32 >= 0x10 )
                      {
                        v44 = v35;
                      }
                      if ( *((char *)v44 + v33) <= 0 )
                      {
                        LOBYTE(v87) = 1;
                      }
                      else
                      {
                        ++v33;
                      }
                    }
LABEL_61:
                    v45 = v112;
                    v46 = v112[0];
                    v47 = v113;
                    if ( v113 >= 0x10 )
                    {
                      v45 = (void **)v112[0];
                    }
                    if ( !(_BYTE)v87 )
                    {
                      while ( v33 )
                      {
                        LOBYTE(v19) = *(_BYTE *)v45;
                        if ( *(_BYTE *)v45 == 127 )
                        {
                          break;
                        }
                        if ( --v33 )
                        {
                          v48 = v110;
                          if ( v32 >= 0x10 )
                          {
                            v48 = v35;
                          }
                          if ( (_BYTE)v19 != *((_BYTE *)v48 + v33) )
                          {
                            goto LABEL_70;
                          }
                        }
                        else
                        {
                          v49 = v110;
                          if ( v32 >= 0x10 )
                          {
                            v49 = v35;
                          }
                          if ( (char)v19 < *(char *)v49 )
                          {
LABEL_70:
                            LOBYTE(v87) = 1;
                            goto LABEL_71;
                          }
                        }
                        if ( *((char *)v45 + 1) > 0 )
                        {
                          v45 = (void **)((char *)v45 + 1);
                        }
                      }
                      if ( v32 >= 0x10 )
                      {
                        operator delete((__int64)v35);
                      }
LABEL_98:
                      v28 = v94;
                      v27 = v95;
                      v29 = v90;
                      goto LABEL_99;
                    }
LABEL_71:
                    if ( v32 >= 0x10 )
                    {
                      operator delete((__int64)v35);
                      v47 = v113;
                      v46 = v112[0];
                    }
                    if ( v47 >= 0x10 )
                    {
                      operator delete((__int64)v46);
                    }
                    v9 = v93;
LABEL_76:
                    v12 = v90;
                    v7 = a4;
                    goto LABEL_77;
                  }
                  std::string::append((__int64)v110, 1uLL, 0);
                  ++v33;
LABEL_53:
                  v35 = (void **)v110[0];
                  v32 = v111;
                }
                else
                {
                  std::string::append(
                    v36,
                    1uLL,
                    `std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getmfld'::`2'::_Src[v40]);
                  v41 = v110;
                  if ( v32 >= 0x10 )
                  {
                    v41 = v35;
                  }
                  if ( *((_BYTE *)v41 + v33) != 127 )
                  {
                    v42 = v110;
                    if ( v32 >= 0x10 )
                    {
                      v42 = v35;
                    }
                    ++*((_BYTE *)v42 + v33);
                    goto LABEL_53;
                  }
                }
                std::istreambuf_iterator<unsigned short>::_Inc(a3);
                if ( std::istreambuf_iterator<wchar_t>::equal(a3, a4) )
                {
                  goto LABEL_55;
                }
                continue;
              }
            }
          }
          v9 = v93;
        }
        if ( !std::istreambuf_iterator<wchar_t>::equal(a3, a4) )
        {
          v50 = v98;
          do
          {
            v51 = *(_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3);
            v52 = v50;
            for ( j = *v50; j && j != v51; j = *v52 )
            {
              ++v52;
            }
            v54 = v52 - v50;
            if ( v54 >= 0xA )
            {
              break;
            }
            std::string::append(
              v9,
              1uLL,
              `std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getmfld'::`2'::_Src[v54]);
            std::istreambuf_iterator<unsigned short>::_Inc(a3);
          }
          while ( !std::istreambuf_iterator<wchar_t>::equal(a3, a4) );
          v16 = v96;
          goto LABEL_98;
        }
LABEL_99:
        v55 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v29 + 24LL))(v29);
        if ( !std::istreambuf_iterator<wchar_t>::equal(a3, a4)
          && v55
          && *(_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3) == v55 )
        {
          std::istreambuf_iterator<unsigned short>::_Inc(a3);
          for ( k = std::istreambuf_iterator<wchar_t>::equal(a3, a4);
                !k;
                k = std::istreambuf_iterator<wchar_t>::equal(a3, a4) )
          {
            if ( v27 >= v28 )
            {
              goto LABEL_113;
            }
            v57 = *(_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3);
            v19 = (unsigned __int64)v98;
            v58 = v98;
            for ( m = *v98; m && m != v57; m = *v58 )
            {
              ++v58;
            }
            v60 = v58 - v98;
            if ( v60 >= 0xA )
            {
              goto LABEL_112;
            }
            std::string::append(
              v93,
              1uLL,
              `std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getmfld'::`2'::_Src[v60]);
            ++v27;
            std::istreambuf_iterator<unsigned short>::_Inc(a3);
          }
          if ( v27 >= v28 )
          {
            goto LABEL_113;
          }
LABEL_112:
          LOBYTE(v87) = 1;
        }
LABEL_113:
        v9 = v93;
        if ( *(_QWORD *)(v93 + 16) )
        {
          if ( v27 < v28 )
          {
            v61 = (unsigned int)(v28 - v27);
            do
            {
              std::string::append(v9, 1uLL, 48);
              --v61;
            }
            while ( v61 );
          }
        }
        else
        {
          LOBYTE(v87) = 1;
        }
        if ( v113 >= 0x10 )
        {
          operator delete((__int64)v112[0]);
        }
        goto LABEL_76;
      case 'x':
LABEL_20:
        if ( v21 != 3 )
        {
          v23 = 0;
          if ( !std::istreambuf_iterator<wchar_t>::equal(a3, v7) )
          {
            v24 = (__int64)v92;
            do
            {
              v25 = (unsigned __int16 *)std::istreambuf_iterator<unsigned short>::operator*(a3);
              if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v24 + 32LL))(
                      v24,
                      72LL,
                      *v25) )
              {
                break;
              }
              v23 = 1;
              std::istreambuf_iterator<unsigned short>::_Inc(a3);
            }
            while ( !std::istreambuf_iterator<wchar_t>::equal(a3, v7) );
            v9 = v93;
            v12 = v90;
          }
          if ( v97[v89] != 32 )
          {
            goto LABEL_77;
          }
          v26 = v87;
          v20 = 0LL;
          if ( !v23 )
          {
            v26 = 1;
          }
          LOBYTE(v20) = v26;
          v87 = v20;
LABEL_78:
          v21 = v89;
        }
        break;
    }
    v89 = ++v21;
    if ( (_BYTE)v20 )
    {
      goto LABEL_211;
    }
  }
  v81 = v102;
  if ( v102 <= 1 )
  {
    goto LABEL_215;
  }
  v82 = v101;
  if ( v103 >= 8 )
  {
    v82 = (void **)v101[0];
  }
  while ( 1 )
  {
    v82 = (void **)((char *)v82 + 2);
    v83 = v101;
    if ( v103 >= 8 )
    {
      v83 = (void **)v101[0];
    }
    if ( v82 == (void **)((char *)v83 + 2 * v81) )
    {
      break;
    }
    if ( std::istreambuf_iterator<wchar_t>::equal(a3, v7)
      || *(_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3) != *(_WORD *)v82 )
    {
      v81 = v102;
      break;
    }
    std::istreambuf_iterator<unsigned short>::_Inc(a3);
    v81 = v102;
  }
  v84 = v101;
  if ( v103 >= 8 )
  {
    v84 = (void **)v101[0];
  }
  if ( v82 == (void **)((char *)v84 + 2 * v81) )
  {
LABEL_215:
    if ( v88 )
    {
      std::string::insert((char *)v9, 0LL, 1uLL, 45);
    }
  }
  else
  {
LABEL_211:
    if ( *(_QWORD *)(v9 + 24) < 0x10uLL )
    {
      v85 = (_BYTE *)v9;
    }
    else
    {
      v85 = *(_BYTE **)v9;
    }
    *(_QWORD *)(v9 + 16) = 0LL;
    *v85 = 0;
  }
  if ( v103 >= 8 )
  {
    operator delete((__int64)v101[0]);
  }
  return v9;
}
