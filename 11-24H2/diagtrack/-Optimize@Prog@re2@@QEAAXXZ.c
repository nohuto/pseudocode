/*
 * XREFs of ?Optimize@Prog@re2@@QEAAXXZ @ 0x1801A7960
 * Callers:
 *     ?Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z @ 0x1801BFAD0 (-Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0?$PODArray@H@re2@@QEAA@H@Z @ 0x18019F9D0 (--0-$PODArray@H@re2@@QEAA@H@Z.c)
 *     re2::IsMatch @ 0x1801A6BC0 (re2--IsMatch.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall re2::Prog::Optimize(re2::Prog *this)
{
  __int64 v1; // r12
  re2::Prog *v2; // r15
  int v3; // ebx
  int v4; // edi
  int v5; // edx
  __int64 v6; // rcx
  char *v7; // rsi
  unsigned int *v8; // rbx
  unsigned int *i; // r14
  __int64 v10; // r9
  unsigned int *v11; // r10
  __int64 j; // rcx
  unsigned int v13; // r8d
  __int64 v14; // r8
  __int64 v15; // rcx
  signed int v16; // eax
  __int64 v17; // r9
  unsigned int v18; // r8d
  __int64 v19; // r8
  __int64 v20; // rcx
  int *v21; // r13
  int *v22; // rcx
  int v23; // r8d
  __int64 v24; // rcx
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  const struct std::nothrow_t *v28; // rdx
  char *v29; // rax
  char *v30; // rax
  bool v31; // zf
  int v32; // [rsp+20h] [rbp-30h]
  int v33; // [rsp+20h] [rbp-30h]
  int v34; // [rsp+28h] [rbp-28h] BYREF
  void *v35; // [rsp+30h] [rbp-20h]
  unsigned int v36; // [rsp+38h] [rbp-18h] BYREF
  void *v37; // [rsp+40h] [rbp-10h]
  int v39; // [rsp+98h] [rbp+48h]

  v2 = this;
  v3 = *((_DWORD *)this + 4);
  v4 = 0;
  re2::PODArray<int>::PODArray<int>((__int64)&v34, v3);
  re2::PODArray<int>::PODArray<int>((__int64)&v36, v3);
  v5 = 0;
  v32 = 0;
  v6 = *((int *)v2 + 2);
  v7 = (char *)v35;
  v8 = (unsigned int *)v37;
  if ( (_DWORD)v6 && v37 && (unsigned int)v6 < v36 )
  {
    *((_DWORD *)v35 + v6) = 0;
    *v8 = v6;
    v5 = 1;
    v32 = 1;
  }
  for ( i = v8; i != &v8[v5]; ++i )
  {
    v10 = *((_QWORD *)v2 + 15);
    v11 = (unsigned int *)(v10 + 8LL * (int)*i);
    for ( j = *v11 >> 4; (_DWORD)j; j = *(_DWORD *)(v10 + 8 * j) >> 4 )
    {
      if ( (*(_BYTE *)(v10 + 8 * j) & 7) != 6 )
        break;
    }
    v13 = *v11 & 7 | (8 * ((2 * j) | (*v11 >> 3) & 1));
    *v11 = v13;
    v14 = v13 >> 4;
    if ( (_DWORD)v14 )
    {
      if ( v8 )
      {
        if ( (unsigned int)v14 < v36 )
        {
          v15 = 4 * v14;
          if ( *(_DWORD *)&v7[4 * v14] >= (unsigned int)v5
            || (_mm_lfence(),
                v7 = (char *)v35,
                v8 = (unsigned int *)v37,
                v5 = v32,
                *((_DWORD *)v37 + *(int *)((char *)v35 + v15)) != (_DWORD)v14) )
          {
            *(_DWORD *)&v7[v15] = v5;
            v8[v5++] = v14;
            v32 = v5;
          }
        }
      }
    }
    if ( (*(_BYTE *)v11 & 7) == 0 )
    {
      v16 = v11[1];
      if ( v16 )
      {
        v17 = *((_QWORD *)v2 + 15);
        do
        {
          v18 = *(_DWORD *)(v17 + 8LL * v16);
          if ( (*(_BYTE *)(v17 + 8LL * v16) & 7) != 6 )
            break;
          v16 = v18 >> 4;
        }
        while ( v18 >> 4 );
      }
      v11[1] = v16;
      if ( v16 )
      {
        if ( v8 )
        {
          if ( v16 < v36 )
          {
            v19 = 4LL * v16;
            if ( *(_DWORD *)&v7[v19] >= (unsigned int)v5
              || (_mm_lfence(),
                  v7 = (char *)v35,
                  v8 = (unsigned int *)v37,
                  v5 = v32,
                  *((_DWORD *)v37 + *(int *)((char *)v35 + v19)) != v16) )
            {
              *(_DWORD *)&v7[v19] = v5;
              v8[v5++] = v16;
              v32 = v5;
            }
          }
        }
      }
    }
  }
  v33 = 0;
  v20 = *((int *)v2 + 2);
  if ( (_DWORD)v20 && v8 && (unsigned int)v20 < v36 )
  {
    *(_DWORD *)&v7[4 * v20] = 0;
    *v8 = v20;
    v4 = 1;
    v33 = 1;
  }
  v21 = (int *)v8;
  v22 = (int *)&v8[v4];
  if ( v8 != (unsigned int *)v22 )
    goto LABEL_32;
  while ( 1 )
  {
    if ( v8 )
    {
      v28 = (const struct std::nothrow_t *)(4LL * (int)v36);
      v29 = (char *)v8;
      if ( (unsigned __int64)v28 >= 0x1000 )
      {
        v28 = (const struct std::nothrow_t *)((char *)v28 + 39);
        v8 = (unsigned int *)*((_QWORD *)v8 - 1);
        if ( (unsigned __int64)(v29 - (char *)v8 - 8) > 0x1F )
          goto LABEL_61;
      }
      operator delete(v8, v28);
    }
    if ( !v7 )
      return;
    v28 = (const struct std::nothrow_t *)(4LL * v34);
    v30 = v7;
    if ( (unsigned __int64)v28 < 0x1000 )
      break;
    v28 = (const struct std::nothrow_t *)((char *)v28 + 39);
    v7 = (char *)*((_QWORD *)v7 - 1);
    if ( (unsigned __int64)(v30 - v7 - 8) <= 0x1F )
      break;
LABEL_61:
    _o__invalid_parameter_noinfo_noreturn(v22, v28);
LABEL_62:
    if ( re2::IsMatch((__int64)this, (unsigned int *)v1)
      && (*(_DWORD *)v2 & 7) == 2
      && *(_DWORD *)v2 >> 4 == v39
      && !*((_BYTE *)v2 + 4) )
    {
      v31 = *((_BYTE *)v2 + 5) == 0xFF;
      v2 = this;
      if ( v31 )
        *i = *i & 0xFFFFFFF8 | 1;
      goto LABEL_53;
    }
LABEL_52:
    v2 = this;
LABEL_53:
    while ( 1 )
    {
      ++v21;
      v22 = (int *)&v8[v4];
      if ( v21 == v22 )
        break;
LABEL_32:
      v39 = *v21;
      v23 = *v21;
      i = (unsigned int *)(*((_QWORD *)v2 + 15) + 8LL * *v21);
      v24 = *i >> 4;
      if ( (_DWORD)v24 )
      {
        if ( v8 )
        {
          if ( (unsigned int)v24 < v36 )
          {
            if ( *(_DWORD *)&v7[4 * v24] >= (unsigned int)v4
              || (_mm_lfence(),
                  v7 = (char *)v35,
                  v8 = (unsigned int *)v37,
                  v4 = v33,
                  *((_DWORD *)v37 + *((int *)v35 + v24)) != (_DWORD)v24) )
            {
              *(_DWORD *)&v7[4 * v24] = v4;
              v8[v4++] = v24;
              v33 = v4;
            }
          }
        }
      }
      if ( (*(_BYTE *)i & 7) == 0 )
      {
        v25 = (int)i[1];
        if ( (_DWORD)v25 )
        {
          if ( v8 )
          {
            if ( (unsigned int)v25 < v36 )
            {
              if ( *(_DWORD *)&v7[4 * v25] >= (unsigned int)v4
                || (_mm_lfence(),
                    v7 = (char *)v35,
                    v8 = (unsigned int *)v37,
                    v4 = v33,
                    *((_DWORD *)v37 + *((int *)v35 + v25)) != (_DWORD)v25) )
              {
                *(_DWORD *)&v7[4 * v25] = v4;
                v8[v4++] = v25;
                v33 = v4;
              }
            }
          }
        }
      }
      v26 = *i;
      if ( (v26 & 7) == 0 )
      {
        v27 = *((_QWORD *)v2 + 15);
        v1 = v27 + 8 * (v26 >> 4);
        v2 = (re2::Prog *)(v27 + 8LL * (int)i[1]);
        if ( (*(_DWORD *)v1 & 7) == 2
          && *(_DWORD *)v1 >> 4 == v23
          && !*(_BYTE *)(v1 + 4)
          && *(_BYTE *)(v1 + 5) == 0xFF
          && re2::IsMatch((__int64)this, (unsigned int *)v2) )
        {
          *i = *i & 0xFFFFFFF8 | 1;
          goto LABEL_52;
        }
        goto LABEL_62;
      }
    }
  }
  operator delete(v7, v28);
}
