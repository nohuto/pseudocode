/*
 * XREFs of ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x1801B0DD0
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1801A0C60 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198E78 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ??0?$PODArray@H@re2@@QEAA@H@Z @ 0x18019F870 (--0-$PODArray@H@re2@@QEAA@H@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     re2::AddQ @ 0x1801B0D30 (re2--AddQ.c)
 *     ?insert@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@_KAEBE@Z @ 0x1801B1E50 (-insert@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=34
bool __fastcall re2::Prog::IsOnePass(re2::Prog *this)
{
  int v3; // ecx
  int v4; // eax
  __int64 v5; // rsi
  int v6; // eax
  int v7; // ebx
  unsigned __int64 v8; // rcx
  _DWORD *v9; // r15
  __int64 v10; // rbx
  _DWORD *v11; // rdi
  int v12; // r13d
  char *v13; // rdi
  char *v14; // rdx
  char *v15; // r12
  _DWORD *v16; // r11
  __int64 v17; // r8
  int *v18; // r13
  __int64 v19; // rcx
  _DWORD *v20; // rax
  unsigned int v21; // esi
  char v22; // dl
  __int64 v23; // rdi
  signed int v24; // ebx
  int v25; // r9d
  unsigned int *v26; // r15
  unsigned int v27; // eax
  __int64 v28; // rdx
  _DWORD *v29; // rdi
  int v30; // ebx
  int v31; // r13d
  int v32; // edx
  char v33; // di
  __int64 v34; // rax
  int v35; // r10d
  __int64 i; // rcx
  __int64 v37; // r8
  int v38; // r9d
  unsigned int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // r10
  int v42; // ebx
  int v43; // r9d
  __int64 v44; // rcx
  _BYTE *v45; // rax
  signed int v46; // ebx
  __int64 v47; // rdx
  __int64 v48; // rdx
  unsigned int v49; // edx
  int v50; // eax
  int v51; // r9d
  __int64 v52; // rdx
  __int64 v53; // rcx
  char v54; // al
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rax
  unsigned int v58; // ebx
  __int64 v59; // rax
  void *v60; // r15
  int v61; // ebx
  char *v62; // rax
  unsigned __int64 v63; // rdx
  char *v64; // rcx
  char *v65; // rax
  int *v66; // rsi
  char *v67; // rcx
  char *v68; // r8
  const struct std::nothrow_t *v69; // rdx
  char *v70; // rax
  _BYTE *v71; // rax
  const struct std::nothrow_t *v72; // rdx
  char *v73; // rax
  void *v74; // rcx
  const struct std::nothrow_t *v75; // rdx
  _BYTE *v76; // rdi
  const struct std::nothrow_t *v77; // rdx
  _BYTE *v78; // rcx
  const struct std::nothrow_t *v79; // rdx
  char *v80; // [rsp+20h] [rbp-E0h]
  char v81; // [rsp+30h] [rbp-D0h] BYREF
  char v82; // [rsp+31h] [rbp-CFh] BYREF
  int v83; // [rsp+34h] [rbp-CCh]
  unsigned int v84; // [rsp+38h] [rbp-C8h] BYREF
  int v85; // [rsp+40h] [rbp-C0h] BYREF
  void *v86; // [rsp+48h] [rbp-B8h]
  unsigned int v87; // [rsp+50h] [rbp-B0h] BYREF
  void *v88; // [rsp+58h] [rbp-A8h]
  int v89; // [rsp+60h] [rbp-A0h]
  int v90; // [rsp+64h] [rbp-9Ch]
  signed int v91; // [rsp+68h] [rbp-98h]
  int v92; // [rsp+70h] [rbp-90h]
  void **v93; // [rsp+78h] [rbp-88h]
  void *Src[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v95; // [rsp+90h] [rbp-70h]
  int v96; // [rsp+98h] [rbp-68h]
  char *v97; // [rsp+A0h] [rbp-60h]
  __int64 v98; // [rsp+A8h] [rbp-58h] BYREF
  int v99; // [rsp+B0h] [rbp-50h] BYREF
  void *v100; // [rsp+B8h] [rbp-48h]
  int v101; // [rsp+C0h] [rbp-40h]
  void *v102; // [rsp+C8h] [rbp-38h]
  int v103; // [rsp+D0h] [rbp-30h] BYREF
  int v104; // [rsp+D8h] [rbp-28h] BYREF
  void *v105; // [rsp+E0h] [rbp-20h]
  int v106; // [rsp+E8h] [rbp-18h] BYREF
  void *v107; // [rsp+F0h] [rbp-10h]
  _DWORD *v108; // [rsp+F8h] [rbp-8h]
  char v109[8]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v110[8]; // [rsp+108h] [rbp+8h] BYREF
  int *v111; // [rsp+110h] [rbp+10h] BYREF
  void **v112; // [rsp+118h] [rbp+18h] BYREF
  char v113[96]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v114; // [rsp+180h] [rbp+80h]
  int v115; // [rsp+188h] [rbp+88h]
  _BYTE v116[96]; // [rsp+198h] [rbp+98h] BYREF
  char v117; // [rsp+1F8h] [rbp+F8h] BYREF

  v92 = 0;
  if ( *((_BYTE *)this + 4) )
    return *((_QWORD *)this + 17) != 0LL;
  *((_BYTE *)this + 4) = 1;
  if ( !*((_DWORD *)this + 2) )
    return 0;
  v3 = *((_DWORD *)this + 15) + 2;
  v96 = v3;
  v4 = 4 * *((_DWORD *)this + 5) + 4;
  v89 = v4;
  if ( v3 >= 65000 )
    return 0;
  v5 = v4;
  if ( *((_QWORD *)this + 18) / 4LL / v4 < v3 )
    return 0;
  v6 = *((_DWORD *)this + 17) + *((_DWORD *)this + 19) + *((_DWORD *)this + 16);
  v7 = v6 + 1;
  v8 = v6 + 1LL;
  if ( v8 > 0x1FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(8 * v8);
  v108 = v9;
  v101 = v7;
  v102 = v9;
  v10 = *((int *)this + 4);
  re2::PODArray<int>::PODArray<int>((__int64)&v99, *((_DWORD *)this + 4));
  v11 = v100;
  memset_0(v100, 255, 4 * v10);
  *(_OWORD *)Src = 0LL;
  v95 = 0LL;
  v103 = 0;
  re2::PODArray<int>::PODArray<int>((__int64)&v104, v10);
  re2::PODArray<int>::PODArray<int>((__int64)&v106, v10);
  v84 = 0;
  re2::PODArray<int>::PODArray<int>((__int64)&v85, v10);
  re2::PODArray<int>::PODArray<int>((__int64)&v87, v10);
  re2::AddQ((__int64)&v103, *((_DWORD *)this + 2));
  v11[*((int *)this + 2)] = 0;
  v12 = 1;
  v90 = 1;
  v81 = 0;
  v80 = &v81;
  std::vector<unsigned char>::insert(Src, &v98, Src[1], v5);
  v13 = (char *)v107;
  v14 = (char *)v107;
  v97 = (char *)v107;
  v15 = (char *)v88;
  if ( v107 != (char *)v107 + 4 * v103 )
  {
    while ( 2 )
    {
      v16 = v86;
      v17 = *(int *)v14;
      v98 = v89 * *((_DWORD *)v100 + v17);
      v18 = (int *)((char *)Src[0] + v98);
      v19 = 0LL;
      if ( *((int *)this + 5) > 0 )
      {
        v20 = v18 + 1;
        do
        {
          *v20 = 48;
          v19 = (unsigned int)(v19 + 1);
          ++v20;
        }
        while ( (int)v19 < *((_DWORD *)this + 5) );
      }
      *v18 = 48;
      v21 = 0;
      v84 = 0;
      v22 = 0;
      v81 = 0;
      *v9 = v17;
      v9[1] = 0;
      v23 = 1LL;
      do
      {
        v93 = (void **)--v23;
        v91 = *((_DWORD *)v102 + 2 * v23);
        v24 = v91;
        v25 = *((_DWORD *)v102 + 2 * v23 + 1);
        v83 = v25;
        v26 = (unsigned int *)(*((_QWORD *)this + 15) + 8LL * v91);
        v27 = (*v26 & 7) - 1;
        do
        {
          switch ( v27 )
          {
            case 0u:
              v19 = (unsigned int)(v24 + 1);
              v24 = v19;
              v91 = v19;
              if ( !(_DWORD)v19 )
                goto LABEL_103;
              if ( v15 && (unsigned int)v19 < v87 )
              {
                v28 = (int)v19;
                if ( v16[(int)v19] < v21 )
                {
                  _mm_lfence();
                  v16 = v86;
                  v15 = (char *)v88;
                  if ( *((_DWORD *)v88 + *((int *)v86 + (int)v19)) == (_DWORD)v19 )
                    goto LABEL_112;
                  v21 = v84;
                }
              }
              else
              {
                v28 = (int)v19;
              }
              if ( v15 )
              {
                if ( (unsigned int)v19 < v87 )
                {
                  if ( v16[v28] >= v21
                    || (_mm_lfence(),
                        v16 = v86,
                        v15 = (char *)v88,
                        v21 = v84,
                        *((_DWORD *)v88 + *((int *)v86 + v28)) != (_DWORD)v19) )
                  {
                    v16[v28] = v21;
                    *(_DWORD *)&v15[4 * v21++] = v19;
                    v84 = v21;
                  }
                }
              }
              goto LABEL_103;
            case 1u:
              v29 = v100;
              v30 = *((_DWORD *)v100 + (*v26 >> 4));
              if ( v30 != -1 )
                goto LABEL_29;
              v31 = v90;
              if ( v90 >= v96 )
                goto LABEL_112;
              v30 = v90;
              re2::AddQ((__int64)&v103, *v26 >> 4);
              v29[(unsigned __int64)*v26 >> 4] = v31;
              v90 = v31 + 1;
              v82 = 0;
              v80 = &v82;
              std::vector<unsigned char>::insert(Src, v109, Src[1], v89);
              v18 = (int *)((char *)Src[0] + v98);
              v16 = v86;
              v25 = v83;
LABEL_29:
              v32 = *((unsigned __int8 *)v26 + 4);
              v19 = *((unsigned __int8 *)v26 + 5);
              v33 = v81;
              if ( v32 > (unsigned int)v19 )
                goto LABEL_39;
              v34 = *((unsigned __int8 *)v26 + 4);
              v35 = v25 | (v30 << 16) | 0x40;
              if ( !v81 )
                v35 = v25 | (v30 << 16);
              break;
            case 2u:
            case 3u:
            case 5u:
              if ( (*(_BYTE *)v26 & 8) != 0 )
                goto LABEL_81;
              v19 = (unsigned int)(v24 + 1);
              if ( v24 == -1 || !v15 )
                goto LABEL_80;
              if ( (unsigned int)v19 >= v87 || v16[v24 + 1] >= v21 )
                goto LABEL_75;
              _mm_lfence();
              v16 = v86;
              v15 = (char *)v88;
              if ( *((_DWORD *)v88 + *((int *)v86 + v24 + 1)) == (_DWORD)v19 )
                goto LABEL_112;
              v21 = v84;
LABEL_75:
              if ( v15 )
              {
                if ( (unsigned int)v19 < v87 )
                {
                  v48 = 4LL * v24 + 4;
                  if ( *(_DWORD *)((char *)v16 + v48) >= v21
                    || (_mm_lfence(),
                        v16 = v86,
                        v15 = (char *)v88,
                        v21 = v84,
                        *((_DWORD *)v88 + *(int *)((char *)v86 + v48)) != (_DWORD)v19) )
                  {
                    *(_DWORD *)((char *)v16 + v48) = v21;
                    *(_DWORD *)&v15[4 * v21++] = v19;
                    v84 = v21;
                  }
                }
              }
LABEL_80:
              v19 = (__int64)v102 + 8 * v23;
              *(_DWORD *)v19 = v24 + 1;
              *(_DWORD *)(v19 + 4) = v25;
              v93 = (void **)++v23;
LABEL_81:
              v49 = *v26;
              v50 = *v26 & 7;
              if ( v50 == 3 )
              {
                v19 = v26[1];
                if ( (int)v19 >= 10 )
                  goto LABEL_87;
                v51 = (32 << v19) | v25;
              }
              else
              {
                v83 = v25;
                if ( v50 != 4 )
                  goto LABEL_87;
                v51 = v26[1] | v25;
              }
              v83 = v51;
LABEL_87:
              v52 = v49 >> 4;
              if ( !(_DWORD)v52 || !v15 )
                goto LABEL_98;
              if ( (unsigned int)v52 >= v87 || v16[v52] >= v21 )
                goto LABEL_93;
              _mm_lfence();
              v16 = v86;
              v15 = (char *)v88;
              if ( *((_DWORD *)v88 + *((int *)v86 + v52)) == (_DWORD)v52 )
                goto LABEL_112;
              v21 = v84;
LABEL_93:
              if ( v15 )
              {
                if ( (unsigned int)v52 < v87 )
                {
                  v53 = v52;
                  if ( v16[v52] >= v21
                    || (_mm_lfence(),
                        v16 = v86,
                        v15 = (char *)v88,
                        v21 = v84,
                        *((_DWORD *)v88 + *(int *)((char *)v86 + v53 * 4)) != (_DWORD)v52) )
                  {
                    v16[v53] = v21;
                    *(_DWORD *)&v15[4 * v21++] = v52;
                    v84 = v21;
                  }
                }
              }
LABEL_98:
              v24 = *v26 >> 4;
              v91 = v24;
              goto LABEL_103;
            case 4u:
              if ( v22 )
                goto LABEL_112;
              v22 = 1;
              v81 = 1;
              *v18 = v25;
              if ( (*(_BYTE *)v26 & 8) != 0 )
                goto LABEL_108;
              v91 = ++v24;
              v54 = re2::AddQ((__int64)&v84, v24);
              v15 = (char *)v88;
              if ( !v54 )
                goto LABEL_112;
              v16 = v86;
              v21 = v84;
              goto LABEL_103;
            case 6u:
              goto LABEL_108;
            default:
              goto LABEL_104;
          }
          do
          {
            for ( i = *((unsigned __int8 *)this + v34 + 168); v34 < 255; ++v34 )
            {
              if ( *((_BYTE *)this + v34 + 169) != (_BYTE)i )
                break;
              ++v32;
            }
            v37 = i;
            v38 = v18[i + 1];
            v19 = v38 & 0x30;
            if ( (v38 & 0x30) == 0x30 )
            {
              v18[v37 + 1] = v35;
            }
            else if ( v38 != v35 )
            {
              goto LABEL_112;
            }
            ++v32;
            ++v34;
            v19 = *((unsigned __int8 *)v26 + 5);
          }
          while ( v32 <= (int)v19 );
LABEL_39:
          if ( (*((_BYTE *)v26 + 6) & 1) != 0 )
          {
            v39 = *((unsigned __int8 *)v26 + 4);
            v19 = (unsigned __int8)v19;
            if ( v39 < 0x61 )
              v39 = 97;
            v40 = v39 - 32LL;
            if ( (unsigned __int8)v19 > 0x7Au )
              v19 = 122LL;
            v41 = (unsigned int)v19 - 32LL;
            if ( v40 <= v41 )
            {
              v42 = v83 | (v30 << 16);
              v43 = v42 | 0x40;
              if ( !v33 )
                v43 = v42;
              do
              {
                v44 = *((unsigned __int8 *)this + v40 + 168);
                if ( v40 < 255 )
                {
                  v45 = (char *)this + v40 + 169;
                  do
                  {
                    if ( *v45 != (_BYTE)v44 )
                      break;
                    ++v40;
                    ++v45;
                  }
                  while ( v40 < 255 );
                }
                v19 = 4 * v44;
                if ( (*((_BYTE *)v18 + v19 + 4) & 0x30) == 0x30 )
                {
                  *(int *)((char *)v18 + v19 + 4) = v43;
                }
                else if ( *(int *)((char *)v18 + v19 + 4) != v43 )
                {
                  goto LABEL_112;
                }
                ++v40;
              }
              while ( v40 <= v41 );
            }
          }
          if ( (*(_BYTE *)v26 & 8) != 0 )
          {
            v23 = (__int64)v93;
            goto LABEL_107;
          }
          v46 = v91;
          v19 = (unsigned int)(v91 + 1);
          if ( v91 != -1 && v15 )
          {
            if ( (unsigned int)v19 < v87 && v16[v91 + 1] < v21 )
            {
              _mm_lfence();
              v16 = v86;
              v15 = (char *)v88;
              if ( *((_DWORD *)v88 + *((int *)v86 + v91 + 1)) == (_DWORD)v19 )
              {
LABEL_112:
                v60 = v86;
                LOBYTE(v61) = 0;
                v13 = (char *)v107;
                goto LABEL_134;
              }
              v21 = v84;
            }
            if ( v15 )
            {
              if ( (unsigned int)v19 < v87 )
              {
                v47 = 4LL * v91 + 4;
                if ( *(_DWORD *)((char *)v16 + v47) >= v21
                  || (_mm_lfence(),
                      v16 = v86,
                      v15 = (char *)v88,
                      v21 = v84,
                      *((_DWORD *)v88 + *(int *)((char *)v86 + v47)) != (_DWORD)v19) )
                {
                  *(_DWORD *)((char *)v16 + v47) = v21;
                  *(_DWORD *)&v15[4 * v21++] = v19;
                  v84 = v21;
                }
              }
            }
          }
          v24 = v46 + 1;
          v91 = v24;
          v23 = (__int64)v93;
LABEL_103:
          v19 = v24;
          v26 = (unsigned int *)(*((_QWORD *)this + 15) + 8LL * v24);
          v27 = (*v26 & 7) - 1;
          v25 = v83;
          v22 = v81;
        }
        while ( v27 <= 6 );
LABEL_104:
        v110[0] = 0;
        v93 = (void **)&v111;
        v111 = (int *)&std::ostringstream::`vbtable';
        std::ios::ios(v116);
        v92 |= 1u;
        std::ostream::ostream(&v111, &v112, 0LL, 0LL, v80);
        *(int **)((char *)&v111 + v111[1]) = (int *)&std::ostringstream::`vftable';
        *(_DWORD *)&v110[v111[1] + 4] = v111[1] - 136;
        std::streambuf::streambuf(&v112);
        v112 = &std::stringbuf::`vftable';
        v114 = 0LL;
        v115 = 4;
        v55 = std::operator<<<std::char_traits<char>>(
                (__int64)&v111,
                (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\"
                         "vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\onepass.cc");
        v56 = std::operator<<<std::char_traits<char>>(v55, (__int64)":");
        v57 = std::ostream::operator<<(v56, 447LL);
        std::operator<<<std::char_traits<char>>(v57, (__int64)": ");
        v58 = *v26 & 7;
        v59 = std::operator<<<std::char_traits<char>>((__int64)&v111, (__int64)"unhandled opcode: ");
        std::ostream::operator<<(v59, v58);
        if ( !v110[0] )
          LogMessage::Flush((LogMessage *)v110);
        *(int **)((char *)&v111 + v111[1]) = (int *)&std::ostringstream::`vftable';
        *(_DWORD *)&v110[v111[1] + 4] = v111[1] - 136;
        std::stringbuf::~stringbuf(&v112);
        std::ostream::~ostream<char,std::char_traits<char>>(v113);
        std::ios::~ios<char,std::char_traits<char>>(v116);
LABEL_107:
        v22 = v81;
LABEL_108:
        v16 = v86;
      }
      while ( v23 > 0 );
      v14 = v97 + 4;
      v97 = v14;
      v13 = (char *)v107;
      if ( v14 != (char *)v107 + 4 * v103 )
      {
        v9 = v108;
        continue;
      }
      break;
    }
    v12 = v90;
  }
  v60 = v86;
  v61 = v89 * v12;
  *((_QWORD *)this + 18) -= v89 * v12;
  if ( (unsigned __int64)v61 < 0x1000 )
  {
    if ( v61 )
      v65 = (char *)operator new(v61);
    else
      v65 = 0LL;
  }
  else
  {
    if ( v61 + 39LL < (unsigned __int64)v61 )
      std::_Throw_bad_array_new_length();
    v62 = (char *)operator new(v61 + 39LL);
    v64 = v62;
    if ( !v62 )
      goto LABEL_142;
    v65 = (char *)((unsigned __int64)(v62 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)v65 - 1) = v64;
  }
  v66 = (int *)((char *)this + 128);
  if ( (char *)this + 128 == &v117 )
  {
    if ( !v65 )
      goto LABEL_133;
    v63 = v61;
    if ( (unsigned __int64)v61 >= 0x1000 )
    {
      v63 = v61 + 39LL;
      v64 = (char *)*((_QWORD *)v65 - 1);
      if ( (unsigned __int64)(v65 - v64 - 8) > 0x1F )
        goto LABEL_142;
      v65 = (char *)*((_QWORD *)v65 - 1);
    }
    operator delete(v65, (const struct std::nothrow_t *)v63);
    goto LABEL_133;
  }
  v67 = (char *)*((_QWORD *)this + 17);
  *((_QWORD *)this + 17) = v65;
  if ( v67 )
  {
    v63 = *v66;
    if ( v63 < 0x1000 )
    {
LABEL_126:
      operator delete(v67, (const struct std::nothrow_t *)v63);
      goto LABEL_127;
    }
    v63 += 39LL;
    v68 = (char *)*((_QWORD *)v67 - 1);
    v64 = (char *)(v67 - v68);
    if ( (unsigned __int64)(v64 - 8) <= 0x1F )
    {
      v67 = v68;
      goto LABEL_126;
    }
LABEL_142:
    _o__invalid_parameter_noinfo_noreturn(v64, v63);
LABEL_143:
    operator delete(v60, v69);
    goto LABEL_144;
  }
LABEL_127:
  *v66 = v61;
LABEL_133:
  memmove_0(*((void **)this + 17), Src[0], v89 * v12);
  LOBYTE(v61) = 1;
LABEL_134:
  if ( v15 )
  {
    v69 = (const struct std::nothrow_t *)(4LL * (int)v87);
    v70 = v15;
    if ( (unsigned __int64)v69 >= 0x1000 )
    {
      v69 = (const struct std::nothrow_t *)((char *)v69 + 39);
      v15 = (char *)*((_QWORD *)v15 - 1);
      if ( (unsigned __int64)(v70 - v15 - 8) > 0x1F )
      {
LABEL_141:
        _o__invalid_parameter_noinfo_noreturn(v19, v69);
        goto LABEL_142;
      }
    }
    operator delete(v15, v69);
  }
  if ( v60 )
  {
    v69 = (const struct std::nothrow_t *)(4LL * v85);
    v71 = v60;
    if ( (unsigned __int64)v69 < 0x1000 )
      goto LABEL_143;
    v69 = (const struct std::nothrow_t *)((char *)v69 + 39);
    v60 = (void *)*((_QWORD *)v60 - 1);
    if ( (unsigned __int64)(v71 - (_BYTE *)v60 - 8) <= 0x1F )
      goto LABEL_143;
    goto LABEL_141;
  }
LABEL_144:
  if ( v13 )
  {
    v72 = (const struct std::nothrow_t *)(4LL * v106);
    v73 = v13;
    if ( (unsigned __int64)v72 >= 0x1000 )
    {
      v72 = (const struct std::nothrow_t *)((char *)v72 + 39);
      v13 = (char *)*((_QWORD *)v13 - 1);
      if ( (unsigned __int64)(v73 - v13 - 8) > 0x1F )
      {
LABEL_151:
        _o__invalid_parameter_noinfo_noreturn(v19, v72);
        __debugbreak();
      }
    }
    operator delete(v13, v72);
  }
  v19 = (__int64)v105;
  if ( v105 )
  {
    v72 = (const struct std::nothrow_t *)(4LL * v104);
    if ( (unsigned __int64)v72 >= 0x1000 )
    {
      v72 = (const struct std::nothrow_t *)((char *)v72 + 39);
      v19 = *((_QWORD *)v105 - 1);
      if ( (unsigned __int64)v105 - v19 - 8 > 0x1F )
        goto LABEL_151;
    }
    operator delete((void *)v19, v72);
  }
  v74 = Src[0];
  if ( Src[0] )
  {
    v75 = (const struct std::nothrow_t *)(v95 - (unsigned __int64)Src[0]);
    if ( v95 - (unsigned __int64)Src[0] >= 0x1000 )
    {
      v75 = (const struct std::nothrow_t *)((char *)v75 + 39);
      v74 = (void *)*((_QWORD *)Src[0] - 1);
      if ( (unsigned __int64)((char *)Src[0] - (char *)v74 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v74, v75);
        __debugbreak();
      }
    }
    operator delete(v74, v75);
    *(_OWORD *)Src = 0LL;
    v95 = 0LL;
  }
  v76 = v100;
  if ( v100 )
  {
    v77 = (const struct std::nothrow_t *)(4LL * v99);
    if ( (unsigned __int64)v77 >= 0x1000 )
    {
      v77 = (const struct std::nothrow_t *)((char *)v77 + 39);
      v76 = (_BYTE *)*((_QWORD *)v100 - 1);
      if ( (unsigned __int64)((_BYTE *)v100 - v76 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v74, v77);
        __debugbreak();
      }
    }
    operator delete(v76, v77);
  }
  v78 = v102;
  if ( v102 )
  {
    v79 = (const struct std::nothrow_t *)(8LL * v101);
    if ( (unsigned __int64)v79 >= 0x1000 )
    {
      v79 = (const struct std::nothrow_t *)((char *)v79 + 39);
      v78 = (_BYTE *)*((_QWORD *)v102 - 1);
      if ( (unsigned __int64)((_BYTE *)v102 - v78 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v78, v79);
        __debugbreak();
      }
    }
    operator delete(v78, v79);
  }
  return v61;
}
