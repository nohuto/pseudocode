/*
 * XREFs of ?ComputeByteMap@Prog@re2@@QEAAXXZ @ 0x180208570
 * Callers:
 *     ?Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z @ 0x180223650 (-Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ?_Xlength@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ @ 0x180206530 (-_Xlength@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ.c)
 *     ??$_Emplace_reallocate@AEAHAEAH@?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@AEAAPEAU?$pair@HH@1@QEAU21@AEAH1@Z @ 0x180206CA0 (--$_Emplace_reallocate@AEAHAEAH@-$vector@U-$pair@HH@std@@V-$allocator@U-$pair@HH@std@@@2@@std@@A.c)
 *     ??1?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@QEAA@XZ @ 0x180207DC0 (--1-$vector@U-$pair@HH@std@@V-$allocator@U-$pair@HH@std@@@2@@std@@QEAA@XZ.c)
 *     ?Merge@ByteMapBuilder@re2@@QEAAXXZ @ 0x18020B8C0 (-Merge@ByteMapBuilder@re2@@QEAAXXZ.c)
 *     ?FindNextSetBit@Bitmap256@re2@@QEBAHH@Z @ 0x180225B40 (-FindNextSetBit@Bitmap256@re2@@QEBAHH@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall re2::Prog::ComputeByteMap(re2::Prog *this)
{
  re2::Prog *v1; // r12
  int v2; // r14d
  char v3; // cl
  char v4; // dl
  int v5; // r8d
  __int64 v6; // rsi
  unsigned int *v7; // r13
  __int64 v8; // r15
  int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // edi
  unsigned int v12; // ebx
  unsigned int v13; // r14d
  __int64 v14; // rdi
  unsigned __int64 v15; // r12
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  __int64 v19; // r15
  char *v20; // rsi
  unsigned int *v21; // rdx
  char *v22; // rcx
  char *v23; // r8
  void *v24; // rcx
  const struct std::nothrow_t *v25; // rdx
  __int64 v26; // rbx
  unsigned __int64 v27; // rsi
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rax
  __int64 v31; // r14
  char *v32; // rdi
  unsigned int *v33; // rdx
  char *v34; // rcx
  char *v35; // r8
  void *v36; // rcx
  const struct std::nothrow_t *v37; // rdx
  unsigned int *v38; // rbx
  __int64 v39; // rdi
  int v40; // eax
  signed __int64 v41; // r14
  __int64 v42; // rdx
  unsigned int v43; // ecx
  int v44; // eax
  __int64 v45; // rdx
  signed int NextSetBit; // r8d
  int *v47; // r9
  int v48; // esi
  _DWORD *v49; // rcx
  char *v50; // rdi
  int v51; // r13d
  unsigned __int64 v52; // rcx
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // rax
  __int64 v55; // r12
  char *v56; // r15
  void *v57; // rdx
  char *v58; // rcx
  char *v59; // r8
  _BYTE *v60; // rcx
  const struct std::nothrow_t *v61; // rdx
  __int16 *v62; // rsi
  char v63; // di
  int v64; // ecx
  int i; // ebx
  char v66; // dl
  char v67; // al
  char v68; // al
  __int64 v69; // rsi
  __int64 v70; // rbx
  unsigned int v71; // ecx
  _DWORD *v72; // rax
  _DWORD *v73; // rdx
  int v74; // edi
  size_t v75; // rbx
  char v76; // [rsp+30h] [rbp-D0h]
  char v77; // [rsp+31h] [rbp-CFh]
  unsigned int v78; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v79; // [rsp+40h] [rbp-C0h] BYREF
  char v80; // [rsp+42h] [rbp-BEh] BYREF
  unsigned int v81; // [rsp+48h] [rbp-B8h] BYREF
  int v82; // [rsp+50h] [rbp-B0h]
  __int64 v83; // [rsp+58h] [rbp-A8h]
  __int64 v84; // [rsp+60h] [rbp-A0h]
  re2::Prog *v85; // [rsp+68h] [rbp-98h]
  int *v86; // [rsp+70h] [rbp-90h]
  __int128 v87; // [rsp+80h] [rbp-80h] BYREF
  __int64 v88; // [rsp+90h] [rbp-70h]
  _QWORD v89[128]; // [rsp+98h] [rbp-68h] BYREF
  int v90; // [rsp+49Ch] [rbp+39Ch]
  int v91; // [rsp+4A0h] [rbp+3A0h]
  void *v92; // [rsp+4A8h] [rbp+3A8h] BYREF
  void *v93[2]; // [rsp+4B0h] [rbp+3B0h]
  void *Src[2]; // [rsp+4C0h] [rbp+3C0h] BYREF
  unsigned int *v95; // [rsp+4D0h] [rbp+3D0h]

  v1 = this;
  v85 = this;
  v87 = 0LL;
  v88 = 0LL;
  v2 = 0;
  v92 = 0LL;
  *(_OWORD *)v93 = 0LL;
  *(_OWORD *)Src = 0LL;
  v95 = 0LL;
  v3 = 0;
  v89[0] = _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0] | 0x8000000000000000uLL;
  v90 = 256;
  v91 = 257;
  v4 = 0;
  v77 = 0;
  v76 = 0;
  v5 = 0;
  v82 = 0;
  if ( *((int *)v1 + 4) > 0 )
  {
    v6 = 0LL;
    v83 = 0LL;
    v7 = (unsigned int *)Src[1];
    while ( 1 )
    {
      v8 = *((_QWORD *)v1 + 15) + 8 * v6;
      v84 = v8;
      v9 = *(_DWORD *)v8 & 7;
      if ( v9 == 2 )
        break;
      if ( v9 == 4 )
      {
        if ( (*(_BYTE *)(v8 + 4) & 3) != 0 && !v4 )
        {
          if ( v7 == v95 )
          {
            v26 = ((char *)v7 - (char *)Src[0]) >> 3;
            if ( v26 == 0x1FFFFFFFFFFFFFFFLL )
LABEL_154:
              std::vector<re2::Prog::Inst>::_Xlength();
            v27 = v26 + 1;
            v28 = ((char *)v95 - (char *)Src[0]) >> 3;
            if ( v28 <= 0x1FFFFFFFFFFFFFFFLL - (v28 >> 1) )
            {
              v30 = v28 + (v28 >> 1);
              v29 = v26 + 1;
              if ( v30 >= v27 )
                v29 = v30;
              if ( v29 > 0x1FFFFFFFFFFFFFFFLL )
LABEL_155:
                std::_Throw_bad_array_new_length();
            }
            else
            {
              v29 = 0x1FFFFFFFFFFFFFFFLL;
            }
            v31 = 8 * v29;
            v32 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(8 * v29);
            *(_DWORD *)&v32[8 * v26] = 10;
            *(_DWORD *)&v32[8 * v26 + 4] = 10;
            v33 = (unsigned int *)Src[0];
            v34 = v32;
            if ( v7 == Src[1] )
            {
              v35 = (char *)((char *)Src[1] - (char *)Src[0]);
            }
            else
            {
              memmove_0(v32, Src[0], (char *)v7 - (char *)Src[0]);
              v35 = (char *)((char *)Src[1] - (char *)v7);
              v34 = &v32[8 * v26 + 8];
              v33 = v7;
            }
            memmove_0(v34, v33, (size_t)v35);
            v36 = Src[0];
            if ( Src[0] )
            {
              v37 = (const struct std::nothrow_t *)(((char *)v95 - (char *)Src[0]) & 0xFFFFFFFFFFFFFFF8uLL);
              if ( (unsigned __int64)v37 >= 0x1000 )
              {
                v37 = (const struct std::nothrow_t *)((char *)v37 + 39);
                v36 = (void *)*((_QWORD *)Src[0] - 1);
                if ( (unsigned __int64)((char *)Src[0] - (char *)v36 - 8) > 0x1F )
LABEL_139:
                  _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
              }
              operator delete(v36, v37);
            }
            Src[0] = v32;
            v7 = (unsigned int *)&v32[8 * v27];
            v95 = (unsigned int *)&v32[v31];
          }
          else
          {
            *v7 = 10;
            v7[1] = 10;
            v7 = (unsigned int *)((char *)Src[1] + 8);
          }
          Src[1] = v7;
          v38 = (unsigned int *)Src[0];
          if ( Src[0] != v7 )
          {
            do
            {
              v39 = (int)*v38;
              v40 = v39 - 1;
              v41 = (int)v38[1];
              v81 = v38[1];
              if ( (int)v39 - 1 >= 0 )
              {
                v42 = *((_QWORD *)&v87 + (v40 >> 6));
                if ( !_bittest64(&v42, v40 & 0x3F) )
                {
                  *((_QWORD *)&v87 + (v40 >> 6)) = v42 | (1LL << (v40 & 0x3F));
                  *((_DWORD *)v89 + v39 + 1) = *((_DWORD *)&v89[1]
                                               + (int)re2::Bitmap256::FindNextSetBit((re2::Bitmap256 *)&v87, v39));
                  v7 = (unsigned int *)Src[1];
                }
              }
              v43 = v41 & 0x3F;
              v44 = v41;
              if ( (int)v41 < 0 )
              {
                v44 = v41 + 63;
                v43 -= 64;
              }
              v45 = *((_QWORD *)&v87 + (v44 >> 6));
              if ( !_bittest64(&v45, v43) )
              {
                _bittestandset64(&v45, (int)v43);
                *((_QWORD *)&v87 + (v44 >> 6)) = v45;
                *((_DWORD *)&v89[1] + v41) = *((_DWORD *)&v89[1]
                                             + (int)re2::Bitmap256::FindNextSetBit((re2::Bitmap256 *)&v87, (int)v41 + 1));
                v7 = (unsigned int *)Src[1];
              }
              if ( (int)v39 < 256 )
              {
                do
                {
                  NextSetBit = re2::Bitmap256::FindNextSetBit((re2::Bitmap256 *)&v87, v39);
                  v78 = NextSetBit;
                  v47 = (int *)&v89[1] + NextSetBit;
                  v86 = v47;
                  v48 = *v47;
                  v49 = v92;
                  v50 = (char *)v93[0];
                  if ( v92 != v93[0] )
                  {
                    do
                    {
                      if ( *v49 == v48 )
                        break;
                      if ( v49[1] == v48 )
                        break;
                      v49 += 2;
                    }
                    while ( v49 != v93[0] );
                  }
                  if ( v49 == v93[0] )
                  {
                    v51 = v91++;
                    if ( v93[0] == v93[1] )
                    {
                      v41 = ((char *)v93[0] - (char *)v92) >> 3;
                      if ( v41 == 0x1FFFFFFFFFFFFFFFLL )
                        goto LABEL_154;
                      v52 = ((char *)v93[1] - (char *)v92) >> 3;
                      if ( v52 <= 0x1FFFFFFFFFFFFFFFLL - (v52 >> 1) )
                      {
                        v54 = v52 + (v52 >> 1);
                        v53 = v41 + 1;
                        if ( v54 >= v41 + 1 )
                          v53 = v54;
                        if ( v53 > 0x1FFFFFFFFFFFFFFFLL )
                          goto LABEL_155;
                      }
                      else
                      {
                        v53 = 0x1FFFFFFFFFFFFFFFLL;
                      }
                      v55 = 8 * v53;
                      v56 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(8 * v53);
                      *(_DWORD *)&v56[8 * v41] = v48;
                      *(_DWORD *)&v56[8 * v41 + 4] = v51;
                      v57 = v92;
                      v58 = v56;
                      if ( v50 == v93[0] )
                      {
                        v59 = (char *)((char *)v93[0] - (char *)v92);
                      }
                      else
                      {
                        memmove_0(v56, v92, v50 - (_BYTE *)v92);
                        v59 = (char *)((char *)v93[0] - (char *)v50);
                        v58 = &v56[8 * v41 + 8];
                        v57 = v50;
                      }
                      memmove_0(v58, v57, (size_t)v59);
                      v60 = v92;
                      if ( v92 )
                      {
                        v61 = (const struct std::nothrow_t *)(((char *)v93[1] - (char *)v92) & 0xFFFFFFFFFFFFFFF8uLL);
                        if ( (unsigned __int64)v61 >= 0x1000 )
                        {
                          v61 = (const struct std::nothrow_t *)((char *)v61 + 39);
                          v60 = (_BYTE *)*((_QWORD *)v92 - 1);
                          if ( (unsigned __int64)((_BYTE *)v92 - v60 - 8) > 0x1F )
                            goto LABEL_139;
                        }
                        operator delete(v60, v61);
                      }
                      v92 = v56;
                      v93[0] = &v56[8 * v41 + 8];
                      v93[1] = &v56[v55];
                      NextSetBit = v78;
                      v47 = v86;
                      LODWORD(v41) = v81;
                    }
                    else
                    {
                      *(_DWORD *)v93[0] = v48;
                      *((_DWORD *)v50 + 1) = v51;
                      v93[0] = (char *)v93[0] + 8;
                    }
                  }
                  else
                  {
                    v51 = v49[1];
                  }
                  *v47 = v51;
                  if ( NextSetBit == (_DWORD)v41 )
                    break;
                  LODWORD(v39) = NextSetBit + 1;
                }
                while ( NextSetBit + 1 < 256 );
                v7 = (unsigned int *)Src[1];
              }
              v38 += 2;
            }
            while ( v38 != v7 );
            v8 = v84;
            v1 = v85;
          }
          if ( v92 != v93[0] )
            v93[0] = v92;
          if ( Src[0] != v7 )
          {
            v7 = (unsigned int *)Src[0];
            Src[1] = Src[0];
          }
          v77 = 1;
          v3 = v76;
          v2 = 0;
          v5 = v82;
          v6 = v83;
        }
        if ( (*(_BYTE *)(v8 + 4) & 0x30) != 0 && !v3 )
        {
          v79 = 1;
          v62 = &v79;
          do
          {
            v63 = *(_BYTE *)v62;
            v64 = 0;
            do
            {
              for ( i = v64 + 1; i < 256; ++i )
              {
                v66 = (unsigned __int8)i >= 0x41u && (unsigned __int8)i <= 0x5Au
                   || (unsigned __int8)(i - 97) <= 0x19u
                   || (unsigned __int8)(i - 48) <= 9u
                   || (_BYTE)i == 95;
                v67 = (unsigned __int8)v64 >= 0x41u && (unsigned __int8)v64 <= 0x5Au
                   || (unsigned __int8)(v64 - 97) <= 0x19u
                   || (unsigned __int8)(v64 - 48) <= 9u
                   || (_BYTE)v64 == 95;
                if ( v67 != v66 )
                  break;
              }
              v68 = (unsigned __int8)v64 >= 0x41u && (unsigned __int8)v64 <= 0x5Au
                 || (unsigned __int8)(v64 - 97) <= 0x19u
                 || (unsigned __int8)(v64 - 48) <= 9u
                 || (_BYTE)v64 == 95;
              if ( v68 == v63 )
              {
                v78 = i - 1;
                v81 = v64;
                if ( v64 || i != 256 )
                {
                  if ( v7 == v95 )
                  {
                    std::vector<std::pair<int,int>>::_Emplace_reallocate<int &,int &>(Src, v7, &v81, &v78);
                    v7 = (unsigned int *)Src[1];
                  }
                  else
                  {
                    *v7 = v64;
                    v7[1] = i - 1;
                    v7 = (unsigned int *)((char *)Src[1] + 8);
                    Src[1] = (char *)Src[1] + 8;
                  }
                }
              }
              v64 = i;
            }
            while ( i < 256 );
            re2::ByteMapBuilder::Merge((re2::ByteMapBuilder *)&v87);
            v62 = (__int16 *)((char *)v62 + 1);
            v7 = (unsigned int *)Src[1];
          }
          while ( v62 != (__int16 *)&v80 );
          v3 = 1;
          v76 = 1;
          v6 = v83;
LABEL_39:
          v5 = v82;
        }
      }
      v82 = ++v5;
      v83 = ++v6;
      if ( v5 >= *((_DWORD *)v1 + 4) )
        goto LABEL_140;
      v4 = v77;
    }
    v10 = *(unsigned __int8 *)(v8 + 4);
    v11 = *(unsigned __int8 *)(v8 + 5);
    v81 = v11;
    v78 = v10;
    if ( v10 || v11 != 255 )
    {
      if ( v7 == v95 )
      {
        std::vector<std::pair<int,int>>::_Emplace_reallocate<int &,int &>(Src, v7, &v78, &v81);
        v7 = (unsigned int *)Src[1];
      }
      else
      {
        *v7 = v10;
        v7[1] = v11;
        v7 = (unsigned int *)((char *)Src[1] + 8);
        Src[1] = (char *)Src[1] + 8;
      }
    }
    if ( (*(_BYTE *)(v8 + 6) & 1) != 0 && v10 <= 0x7A && v11 >= 0x61 )
    {
      if ( v10 < 0x61 )
        v10 = 97;
      if ( v11 > 0x7A )
        v11 = 122;
      if ( v10 <= v11 )
      {
        v12 = v10 - 32;
        v13 = v11 - 32;
        if ( v7 == v95 )
        {
          v14 = ((char *)v7 - (char *)Src[0]) >> 3;
          if ( v14 == 0x1FFFFFFFFFFFFFFFLL )
            goto LABEL_154;
          v15 = v14 + 1;
          v16 = ((char *)v95 - (char *)Src[0]) >> 3;
          if ( v16 <= 0x1FFFFFFFFFFFFFFFLL - (v16 >> 1) )
          {
            v18 = (v16 >> 1) + v16;
            v17 = v14 + 1;
            if ( v18 >= v15 )
              v17 = v18;
            if ( v17 > 0x1FFFFFFFFFFFFFFFLL )
              goto LABEL_155;
          }
          else
          {
            v17 = 0x1FFFFFFFFFFFFFFFLL;
          }
          v19 = 8 * v17;
          v20 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(8 * v17);
          *(_DWORD *)&v20[8 * v14] = v12;
          *(_DWORD *)&v20[8 * v14 + 4] = v13;
          v21 = (unsigned int *)Src[0];
          v22 = v20;
          if ( v7 == Src[1] )
          {
            v23 = (char *)((char *)Src[1] - (char *)Src[0]);
          }
          else
          {
            memmove_0(v20, Src[0], (char *)v7 - (char *)Src[0]);
            v23 = (char *)((char *)Src[1] - (char *)v7);
            v22 = &v20[8 * v14 + 8];
            v21 = v7;
          }
          memmove_0(v22, v21, (size_t)v23);
          v24 = Src[0];
          if ( Src[0] )
          {
            v25 = (const struct std::nothrow_t *)(((char *)v95 - (char *)Src[0]) & 0xFFFFFFFFFFFFFFF8uLL);
            if ( (unsigned __int64)v25 >= 0x1000 )
            {
              v25 = (const struct std::nothrow_t *)((char *)v25 + 39);
              v24 = (void *)*((_QWORD *)Src[0] - 1);
              if ( (unsigned __int64)((char *)Src[0] - (char *)v24 - 8) > 0x1F )
                goto LABEL_139;
            }
            operator delete(v24, v25);
          }
          Src[0] = v20;
          v7 = (unsigned int *)&v20[8 * v15];
          v95 = (unsigned int *)&v20[v19];
          v8 = v84;
          v1 = v85;
          v6 = v83;
        }
        else
        {
          *v7 = v12;
          v7[1] = v13;
          v7 = (unsigned int *)((char *)Src[1] + 8);
        }
        Src[1] = v7;
        v2 = 0;
      }
    }
    if ( (*(_DWORD *)v8 & 8) != 0
      || (*(_DWORD *)(*((_QWORD *)v1 + 15) + 8 * v6 + 8) & 7) != 2
      || ((*(_DWORD *)(*((_QWORD *)v1 + 15) + 8 * v6 + 8) ^ *(_DWORD *)v8) & 0xFFFFFFF0) != 0 )
    {
      re2::ByteMapBuilder::Merge((re2::ByteMapBuilder *)&v87);
      v7 = (unsigned int *)Src[1];
    }
    v3 = v76;
    goto LABEL_39;
  }
LABEL_140:
  v91 = 0;
  v69 = 0LL;
  do
  {
    v70 = (int)re2::Bitmap256::FindNextSetBit((re2::Bitmap256 *)&v87, v2);
    v71 = *((_DWORD *)&v89[1] + v70);
    v81 = v71;
    v72 = v92;
    v73 = v93[0];
    if ( v92 == v93[0] )
      goto LABEL_147;
    do
    {
      if ( *v72 == v71 )
        break;
      if ( v72[1] == v71 )
        break;
      v72 += 2;
    }
    while ( v72 != v93[0] );
    if ( v72 == v93[0] )
    {
LABEL_147:
      v74 = v91;
      v78 = v91++;
      if ( v93[0] == v93[1] )
      {
        std::vector<std::pair<int,int>>::_Emplace_reallocate<int &,int &>(&v92, (_BYTE *)v93[0], &v81, &v78);
      }
      else
      {
        *(_DWORD *)v93[0] = v71;
        v73[1] = v74;
        v93[0] = (char *)v93[0] + 8;
      }
    }
    else
    {
      v74 = v72[1];
    }
    if ( v69 <= v70 )
    {
      v75 = v70 - v69 + 1;
      memset_0((char *)v1 + v69 + 168, (unsigned __int8)v74, v75);
      v2 += v75;
      v69 += v75;
    }
  }
  while ( v2 < 256 );
  *((_DWORD *)v1 + 5) = v91;
  std::vector<std::pair<int,int>>::~vector<std::pair<int,int>>((__int64)Src);
  std::vector<std::pair<int,int>>::~vector<std::pair<int,int>>((__int64)&v92);
}
