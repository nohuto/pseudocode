/*
 * XREFs of ?ComputeByteMap@Prog@re2@@QEAAXXZ @ 0x1801A4C50
 * Callers:
 *     ?Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z @ 0x1801BF970 (-Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ??$_Emplace_reallocate@AEAHAEAH@?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@AEAAPEAU?$pair@HH@1@QEAU21@AEAH1@Z @ 0x1801A3230 (--$_Emplace_reallocate@AEAHAEAH@-$vector@U-$pair@HH@std@@V-$allocator@U-$pair@HH@std@@@2@@std@@A.c)
 *     ?IsWordChar@Prog@re2@@SA_NE@Z @ 0x1801A6B80 (-IsWordChar@Prog@re2@@SA_NE@Z.c)
 *     ?Merge@ByteMapBuilder@re2@@QEAAXXZ @ 0x1801A7690 (-Merge@ByteMapBuilder@re2@@QEAAXXZ.c)
 *     ?FindNextSetBit@Bitmap256@re2@@QEBAHH@Z @ 0x1801C1F50 (-FindNextSetBit@Bitmap256@re2@@QEBAHH@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall re2::Prog::ComputeByteMap(re2::Prog *this)
{
  re2::Prog *v1; // rdx
  char v2; // r13
  char v3; // r12
  int v4; // ecx
  __int64 v5; // r14
  __int64 v6; // rsi
  __int64 v7; // r15
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edi
  int v11; // ebx
  int v12; // edi
  int *v13; // rbx
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // r14
  __int64 *v17; // r8
  __int64 v18; // rdx
  unsigned int v19; // ecx
  int v20; // eax
  __int64 *v21; // r8
  __int64 v22; // rdx
  __int64 NextSetBit; // rsi
  int v24; // r8d
  char *v25; // rcx
  char *v26; // r10
  int v27; // edi
  __int16 *v28; // r15
  __int64 v29; // r13
  char v30; // r14
  int v31; // edi
  int v32; // ebx
  char IsWordChar; // dl
  char v34; // al
  char v35; // al
  int *v36; // rbx
  __int64 v37; // rdi
  int v38; // eax
  __int64 v39; // r14
  __int64 *v40; // r8
  __int64 v41; // rdx
  unsigned int v42; // ecx
  int v43; // eax
  __int64 *v44; // r8
  __int64 v45; // rdx
  __int64 v46; // rsi
  int v47; // r8d
  char *v48; // rcx
  char *v49; // r10
  int v50; // edi
  int v51; // r15d
  __int64 v52; // r14
  __int64 v53; // rbx
  int v54; // r8d
  _BYTE *v55; // rsi
  char *v56; // r10
  char *v57; // rcx
  int v58; // edi
  re2::Prog *v59; // r13
  size_t v60; // rbx
  void *v61; // rcx
  const struct std::nothrow_t *v62; // rdx
  _BYTE *v63; // rax
  int v64; // [rsp+20h] [rbp-E0h] BYREF
  int v65; // [rsp+28h] [rbp-D8h] BYREF
  char v66; // [rsp+30h] [rbp-D0h]
  __int16 v67; // [rsp+34h] [rbp-CCh] BYREF
  char v68; // [rsp+36h] [rbp-CAh] BYREF
  int v69; // [rsp+38h] [rbp-C8h]
  re2::Prog *v70; // [rsp+40h] [rbp-C0h]
  __int64 v71; // [rsp+48h] [rbp-B8h]
  __int128 v72; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v73; // [rsp+60h] [rbp-A0h]
  _QWORD v74[128]; // [rsp+68h] [rbp-98h]
  int v75; // [rsp+46Ch] [rbp+36Ch]
  int v76; // [rsp+470h] [rbp+370h]
  void *v77; // [rsp+478h] [rbp+378h] BYREF
  char *v78; // [rsp+480h] [rbp+380h]
  char *v79; // [rsp+488h] [rbp+388h]
  __int128 v80; // [rsp+490h] [rbp+390h] BYREF
  __int64 v81; // [rsp+4A0h] [rbp+3A0h]

  v1 = this;
  v70 = this;
  v72 = 0LL;
  v73 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  v74[0] = _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0] | 0x8000000000000000uLL;
  v75 = 256;
  v76 = 257;
  v2 = 0;
  v66 = 0;
  v3 = 0;
  v4 = 0;
  v69 = 0;
  if ( *((int *)v1 + 4) > 0 )
  {
    v5 = 0LL;
    v71 = 0LL;
    v6 = *((_QWORD *)&v80 + 1);
    do
    {
      v7 = *((_QWORD *)v1 + 15) + 8 * v5;
      v8 = *(_DWORD *)v7 & 7;
      if ( v8 == 2 )
      {
        v9 = *(unsigned __int8 *)(v7 + 4);
        v10 = *(unsigned __int8 *)(v7 + 5);
        v64 = v10;
        v65 = v9;
        if ( v9 || v10 != 255 )
        {
          if ( v6 == v81 )
          {
            std::vector<std::pair<int,int>>::_Emplace_reallocate<int &,int &>(&v80, (char *)v6, &v65, &v64);
            v6 = *((_QWORD *)&v80 + 1);
          }
          else
          {
            *(_DWORD *)v6 = v9;
            *(_DWORD *)(v6 + 4) = v10;
            v6 = *((_QWORD *)&v80 + 1) + 8LL;
            *((_QWORD *)&v80 + 1) += 8LL;
          }
        }
        if ( (*(_BYTE *)(v7 + 6) & 1) != 0 && (unsigned __int8)v9 <= 0x7Au && (unsigned __int8)v10 >= 0x61u )
        {
          if ( (unsigned __int8)v9 < 0x61u )
            v9 = 97;
          if ( (unsigned __int8)v10 > 0x7Au )
            v10 = 122;
          if ( v9 <= v10 )
          {
            v11 = v9 - 32;
            v12 = v10 - 32;
            v65 = v12;
            v64 = v11;
            if ( v11 || v12 != 255 )
            {
              if ( v6 == v81 )
              {
                std::vector<std::pair<int,int>>::_Emplace_reallocate<int &,int &>(&v80, (char *)v6, &v64, &v65);
                v6 = *((_QWORD *)&v80 + 1);
              }
              else
              {
                *(_DWORD *)v6 = v11;
                *(_DWORD *)(v6 + 4) = v12;
                v6 = *((_QWORD *)&v80 + 1) + 8LL;
                *((_QWORD *)&v80 + 1) += 8LL;
              }
            }
          }
        }
        if ( (*(_DWORD *)v7 & 8) != 0
          || (*(_DWORD *)(*((_QWORD *)v70 + 15) + 8 * v5 + 8) & 7) != 2
          || ((*(_DWORD *)(*((_QWORD *)v70 + 15) + 8 * v5 + 8) ^ *(_DWORD *)v7) & 0xFFFFFFF0) != 0 )
        {
          re2::ByteMapBuilder::Merge((re2::ByteMapBuilder *)&v72);
          v6 = *((_QWORD *)&v80 + 1);
        }
      }
      else
      {
        if ( v8 != 4 )
          goto LABEL_115;
        if ( (*(_BYTE *)(v7 + 4) & 3) != 0 && !v2 )
        {
          v65 = 10;
          v64 = 10;
          if ( v6 == v81 )
          {
            std::vector<std::pair<int,int>>::_Emplace_reallocate<int &,int &>(&v80, (char *)v6, &v64, &v65);
            v6 = *((_QWORD *)&v80 + 1);
          }
          else
          {
            *(_DWORD *)v6 = 10;
            *(_DWORD *)(v6 + 4) = 10;
            v6 = *((_QWORD *)&v80 + 1) + 8LL;
            *((_QWORD *)&v80 + 1) += 8LL;
          }
          v13 = (int *)v80;
          if ( (_QWORD)v80 != v6 )
          {
            do
            {
              v14 = *v13;
              v15 = v14 - 1;
              v16 = v13[1];
              if ( (int)v14 - 1 >= 0 )
              {
                v17 = (__int64 *)&v72 + (v15 >> 6);
                v18 = *v17;
                if ( !_bittest64(&v18, v15 & 0x3F) )
                {
                  *v17 = v18 | (1LL << (v15 & 0x3F));
                  *((_DWORD *)v74 + v14 + 1) = *((_DWORD *)&v74[1]
                                               + (int)re2::Bitmap256::FindNextSetBit((re2::Bitmap256 *)&v72, v14));
                  v6 = *((_QWORD *)&v80 + 1);
                }
              }
              v19 = v16 & 0x3F;
              v20 = v16;
              if ( (int)v16 < 0 )
              {
                v20 = v16 + 63;
                v19 -= 64;
              }
              v21 = (__int64 *)&v72 + (v20 >> 6);
              v22 = *v21;
              if ( !_bittest64(&v22, v19) )
              {
                _bittestandset64(&v22, (int)v19);
                *v21 = v22;
                *((_DWORD *)&v74[1] + v16) = *((_DWORD *)&v74[1]
                                             + (int)re2::Bitmap256::FindNextSetBit((re2::Bitmap256 *)&v72, (int)v16 + 1));
                v6 = *((_QWORD *)&v80 + 1);
              }
              if ( (int)v14 < 256 )
              {
                do
                {
                  NextSetBit = (int)re2::Bitmap256::FindNextSetBit((re2::Bitmap256 *)&v72, v14);
                  v24 = *((_DWORD *)&v74[1] + NextSetBit);
                  v64 = v24;
                  v25 = (char *)v77;
                  v26 = v78;
                  if ( v77 == v78 )
                    goto LABEL_45;
                  while ( *(_DWORD *)v25 != v24 && *((_DWORD *)v25 + 1) != v24 )
                  {
                    v25 += 8;
                    if ( v25 == v78 )
                      goto LABEL_45;
                  }
                  if ( v25 == v78 )
                  {
LABEL_45:
                    v27 = v76;
                    v65 = v76++;
                    if ( v78 == v79 )
                    {
                      std::vector<std::pair<int,int>>::_Emplace_reallocate<int &,int &>(&v77, v78, &v64, &v65);
                    }
                    else
                    {
                      *(_DWORD *)v78 = v24;
                      *((_DWORD *)v26 + 1) = v27;
                      v78 += 8;
                    }
                  }
                  else
                  {
                    v27 = *((_DWORD *)v25 + 1);
                  }
                  *((_DWORD *)&v74[1] + NextSetBit) = v27;
                  if ( (_DWORD)NextSetBit == (_DWORD)v16 )
                    break;
                  LODWORD(v14) = NextSetBit + 1;
                }
                while ( (int)NextSetBit + 1 < 256 );
                v6 = *((_QWORD *)&v80 + 1);
              }
              v13 += 2;
            }
            while ( v13 != (int *)v6 );
            v13 = (int *)v80;
            v5 = v71;
          }
          if ( v77 != v78 )
            v78 = (char *)v77;
          if ( v13 != (int *)v6 )
          {
            v6 = (__int64)v13;
            *((_QWORD *)&v80 + 1) = v13;
          }
          v2 = 1;
          v66 = 1;
          v4 = v69;
          v1 = v70;
        }
        if ( (*(_BYTE *)(v7 + 4) & 0x30) == 0 || v3 )
          goto LABEL_115;
        v67 = 1;
        v28 = &v67;
        v29 = 0x87FFFFFE03FFLL;
        do
        {
          v30 = *(_BYTE *)v28;
          v31 = 0;
          do
          {
            v32 = v31 + 1;
            if ( v31 + 1 < 256 )
            {
              IsWordChar = re2::Prog::IsWordChar(v31);
              do
              {
                v34 = (unsigned __int8)(v32 - 48) <= 0x2Fu && _bittest64(&v29, (unsigned __int8)(v32 - 48))
                   || (unsigned __int8)(v32 - 97) <= 0x19u;
                if ( IsWordChar != v34 )
                  break;
                ++v32;
              }
              while ( v32 < 256 );
            }
            v35 = (unsigned __int8)(v31 - 48) <= 0x2Fu && _bittest64(&v29, (unsigned __int8)(v31 - 48))
               || (unsigned __int8)(v31 - 97) <= 0x19u;
            if ( v35 == v30 )
            {
              v65 = v32 - 1;
              v64 = v31;
              if ( v31 || v32 != 256 )
              {
                if ( v6 == v81 )
                {
                  std::vector<std::pair<int,int>>::_Emplace_reallocate<int &,int &>(&v80, (char *)v6, &v64, &v65);
                  v6 = *((_QWORD *)&v80 + 1);
                }
                else
                {
                  *(_DWORD *)v6 = v31;
                  *(_DWORD *)(v6 + 4) = v32 - 1;
                  v6 = *((_QWORD *)&v80 + 1) + 8LL;
                  *((_QWORD *)&v80 + 1) += 8LL;
                }
              }
            }
            v31 = v32;
          }
          while ( v32 < 256 );
          v36 = (int *)v80;
          if ( (_QWORD)v80 != v6 )
          {
            do
            {
              v37 = *v36;
              v38 = v37 - 1;
              v39 = v36[1];
              if ( (int)v37 - 1 >= 0 )
              {
                v40 = (__int64 *)&v72 + (v38 >> 6);
                v41 = *v40;
                if ( !_bittest64(&v41, v38 & 0x3F) )
                {
                  *v40 = v41 | (1LL << (v38 & 0x3F));
                  *((_DWORD *)v74 + v37 + 1) = *((_DWORD *)&v74[1]
                                               + (int)re2::Bitmap256::FindNextSetBit((re2::Bitmap256 *)&v72, v37));
                  v6 = *((_QWORD *)&v80 + 1);
                }
              }
              v42 = v39 & 0x3F;
              v43 = v39;
              if ( (int)v39 < 0 )
              {
                v43 = v39 + 63;
                v42 -= 64;
              }
              v44 = (__int64 *)&v72 + (v43 >> 6);
              v45 = *v44;
              if ( !_bittest64(&v45, v42) )
              {
                _bittestandset64(&v45, (int)v42);
                *v44 = v45;
                *((_DWORD *)&v74[1] + v39) = *((_DWORD *)&v74[1]
                                             + (int)re2::Bitmap256::FindNextSetBit((re2::Bitmap256 *)&v72, (int)v39 + 1));
                v6 = *((_QWORD *)&v80 + 1);
              }
              if ( (int)v37 < 256 )
              {
                do
                {
                  v46 = (int)re2::Bitmap256::FindNextSetBit((re2::Bitmap256 *)&v72, v37);
                  v47 = *((_DWORD *)&v74[1] + v46);
                  v64 = v47;
                  v48 = (char *)v77;
                  v49 = v78;
                  if ( v77 == v78 )
                    goto LABEL_98;
                  while ( *(_DWORD *)v48 != v47 && *((_DWORD *)v48 + 1) != v47 )
                  {
                    v48 += 8;
                    if ( v48 == v78 )
                      goto LABEL_98;
                  }
                  if ( v48 == v78 )
                  {
LABEL_98:
                    v50 = v76;
                    v65 = v76++;
                    if ( v78 == v79 )
                    {
                      std::vector<std::pair<int,int>>::_Emplace_reallocate<int &,int &>(&v77, v78, &v64, &v65);
                    }
                    else
                    {
                      *(_DWORD *)v78 = v47;
                      *((_DWORD *)v49 + 1) = v50;
                      v78 += 8;
                    }
                  }
                  else
                  {
                    v50 = *((_DWORD *)v48 + 1);
                  }
                  *((_DWORD *)&v74[1] + v46) = v50;
                  if ( (_DWORD)v46 == (_DWORD)v39 )
                    break;
                  LODWORD(v37) = v46 + 1;
                }
                while ( (int)v46 + 1 < 256 );
                v6 = *((_QWORD *)&v80 + 1);
              }
              v36 += 2;
            }
            while ( v36 != (int *)v6 );
            v36 = (int *)v80;
          }
          if ( v77 != v78 )
            v78 = (char *)v77;
          if ( v36 != (int *)v6 )
          {
            v6 = (__int64)v36;
            *((_QWORD *)&v80 + 1) = v36;
          }
          v28 = (__int16 *)((char *)v28 + 1);
        }
        while ( v28 != (__int16 *)&v68 );
        v3 = 1;
        v2 = v66;
        v5 = v71;
      }
      v4 = v69;
      v1 = v70;
LABEL_115:
      v69 = ++v4;
      v71 = ++v5;
    }
    while ( v4 < *((_DWORD *)v1 + 4) );
  }
  v76 = 0;
  v51 = 0;
  v52 = 0LL;
  do
  {
    v53 = (int)re2::Bitmap256::FindNextSetBit((re2::Bitmap256 *)&v72, v51);
    v54 = *((_DWORD *)&v74[1] + v53);
    v64 = v54;
    v55 = v77;
    v56 = v78;
    if ( v77 == v78 )
      goto LABEL_122;
    v57 = (char *)v77;
    while ( *(_DWORD *)v57 != v54 && *((_DWORD *)v57 + 1) != v54 )
    {
      v57 += 8;
      if ( v57 == v78 )
        goto LABEL_122;
    }
    if ( v57 == v78 )
    {
LABEL_122:
      v58 = v76;
      v65 = v76++;
      if ( v78 == v79 )
      {
        std::vector<std::pair<int,int>>::_Emplace_reallocate<int &,int &>(&v77, v78, &v64, &v65);
      }
      else
      {
        *(_DWORD *)v78 = v54;
        *((_DWORD *)v56 + 1) = v58;
        v78 += 8;
      }
      v55 = v77;
    }
    else
    {
      v58 = *((_DWORD *)v57 + 1);
    }
    v59 = v70;
    if ( v52 <= v53 )
    {
      v60 = v53 - v52 + 1;
      memset_0((char *)v70 + v52 + 168, (unsigned __int8)v58, v60);
      v51 += v60;
      v52 += v60;
    }
  }
  while ( v51 < 256 );
  *((_DWORD *)v59 + 5) = v76;
  v61 = (void *)v80;
  if ( (_QWORD)v80 )
  {
    v62 = (const struct std::nothrow_t *)((v81 - v80) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( (unsigned __int64)v62 >= 0x1000 )
    {
      v62 = (const struct std::nothrow_t *)((char *)v62 + 39);
      v61 = *(void **)(v80 - 8);
      if ( (unsigned __int64)(v80 - (_QWORD)v61 - 8) > 0x1F )
      {
LABEL_138:
        _o__invalid_parameter_noinfo_noreturn(v61, v62);
        __debugbreak();
      }
    }
    operator delete(v61, v62);
    v80 = 0LL;
    v81 = 0LL;
    v55 = v77;
  }
  if ( v55 )
  {
    v62 = (const struct std::nothrow_t *)((v79 - v55) & 0xFFFFFFFFFFFFFFF8uLL);
    v63 = v55;
    if ( (unsigned __int64)v62 >= 0x1000 )
    {
      v62 = (const struct std::nothrow_t *)((char *)v62 + 39);
      v55 = (_BYTE *)*((_QWORD *)v55 - 1);
      if ( (unsigned __int64)(v63 - v55 - 8) > 0x1F )
        goto LABEL_138;
    }
    operator delete(v55, v62);
  }
}
