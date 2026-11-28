/*
 * XREFs of ?Optimize@Prog@re2@@QEAAXXZ @ 0x18020BA30
 * Callers:
 *     ?Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z @ 0x180223650 (-Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??1?$unique_ptr@$$BY0A@HUDeleter@?$PODArray@H@re2@@@std@@QEAA@XZ @ 0x180203AB0 (--1-$unique_ptr@$$BY0A@HUDeleter@-$PODArray@H@re2@@@std@@QEAA@XZ.c)
 *     re2::IsMatch @ 0x18020A870 (re2--IsMatch.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall re2::Prog::Optimize(re2::Prog *this)
{
  re2::Prog *v1; // rbp
  unsigned __int64 v2; // rbx
  int v3; // esi
  _DWORD *v4; // r15
  _DWORD *v5; // rdi
  int v6; // r8d
  int *v7; // rdx
  unsigned int v8; // ecx
  unsigned int v9; // eax
  int *v10; // r14
  __int64 v11; // r9
  unsigned int *v12; // r10
  __int64 i; // rcx
  unsigned int v14; // edx
  __int64 v15; // rdx
  int *v16; // rcx
  signed int v17; // eax
  __int64 v18; // r9
  unsigned int v19; // edx
  int *v20; // rdx
  __int64 v21; // rcx
  int *j; // r12
  __int64 v23; // r13
  unsigned int *v24; // r14
  __int64 v25; // rcx
  int *v26; // rdx
  __int64 v27; // rcx
  int *v28; // rdx
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rbp
  __int64 v32; // r15
  _DWORD *v33; // rdx
  bool v34; // zf
  int v35; // [rsp+28h] [rbp-60h] BYREF
  _DWORD *v36; // [rsp+30h] [rbp-58h]
  int v37; // [rsp+38h] [rbp-50h] BYREF
  _DWORD *v38; // [rsp+40h] [rbp-48h]
  _DWORD *v40; // [rsp+98h] [rbp+10h]

  v1 = this;
  v2 = *((int *)this + 4);
  v3 = 0;
  if ( v2 > 0x3FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v4 = std::_Allocate<16,std::_Default_allocate_traits>(4 * v2);
  v40 = v4;
  v35 = v2;
  v36 = v4;
  v5 = std::_Allocate<16,std::_Default_allocate_traits>(4 * v2);
  v37 = v2;
  v38 = v5;
  v6 = 0;
  v7 = (int *)((char *)v1 + 8);
  v8 = *((_DWORD *)v1 + 2);
  if ( v8 )
  {
    v9 = v2;
    if ( !v5 )
      v9 = 0;
    if ( v8 < v9 )
    {
      v4[v8] = 0;
      *v5 = v8;
      v6 = 1;
      v7 = (int *)((char *)v1 + 8);
    }
  }
  v10 = v5;
  if ( v5 != &v5[v6] )
  {
    do
    {
      v11 = *((_QWORD *)v1 + 15);
      v12 = (unsigned int *)(v11 + 8LL * *v10);
      for ( i = *v12 >> 4; (_DWORD)i; i = *(_DWORD *)(v11 + 8 * i) >> 4 )
      {
        if ( (*(_BYTE *)(v11 + 8 * i) & 7) != 6 )
          break;
      }
      v14 = *v12 & 7 | (8 * ((2 * i) | (*v12 >> 3) & 1));
      *v12 = v14;
      v15 = v14 >> 4;
      if ( (_DWORD)v15 )
      {
        if ( v5 )
        {
          if ( (unsigned int)v15 < (unsigned int)v2 )
          {
            v16 = &v4[v15];
            if ( *v16 >= (unsigned int)v6 || (_mm_lfence(), v5[*v16] != (_DWORD)v15) )
            {
              *v16 = v6;
              v5[v6++] = v15;
            }
          }
        }
      }
      if ( (*(_BYTE *)v12 & 7) == 0 )
      {
        v17 = v12[1];
        if ( v17 )
        {
          v18 = *((_QWORD *)v1 + 15);
          do
          {
            v19 = *(_DWORD *)(v18 + 8LL * v17);
            if ( (*(_BYTE *)(v18 + 8LL * v17) & 7) != 6 )
              break;
            v17 = v19 >> 4;
          }
          while ( v19 >> 4 );
        }
        v12[1] = v17;
        if ( v17 )
        {
          if ( v5 )
          {
            if ( v17 < (unsigned int)v2 )
            {
              v20 = &v4[v17];
              if ( *v20 >= (unsigned int)v6 || (_mm_lfence(), v5[*v20] != v17) )
              {
                *v20 = v6;
                v5[v6++] = v17;
              }
            }
          }
        }
      }
      ++v10;
    }
    while ( v10 != &v5[v6] );
    v7 = (int *)((char *)v1 + 8);
  }
  v21 = *v7;
  if ( (_DWORD)v21 && v5 && (unsigned int)v21 < (unsigned int)v2 )
  {
    v4[v21] = 0;
    *v5 = v21;
    v3 = 1;
  }
  for ( j = v5; j != &v5[v3]; ++j )
  {
    v23 = *j;
    v24 = (unsigned int *)(*((_QWORD *)v1 + 15) + 8 * v23);
    v25 = *v24 >> 4;
    if ( (_DWORD)v25 )
    {
      if ( v5 )
      {
        if ( (unsigned int)v25 < (unsigned int)v2 )
        {
          v26 = &v4[v25];
          if ( *v26 >= (unsigned int)v3 || (_mm_lfence(), v5[*v26] != (_DWORD)v25) )
          {
            *v26 = v3;
            v5[v3++] = v25;
          }
        }
      }
    }
    if ( (*(_BYTE *)v24 & 7) == 0 )
    {
      v27 = (int)v24[1];
      if ( (_DWORD)v27 )
      {
        if ( v5 )
        {
          if ( (unsigned int)v27 < (unsigned int)v2 )
          {
            v28 = &v4[v27];
            if ( *v28 >= (unsigned int)v3 || (_mm_lfence(), v5[*v28] != (_DWORD)v27) )
            {
              *v28 = v3;
              v5[v3++] = v27;
            }
          }
        }
      }
    }
    v29 = *v24;
    if ( (v29 & 7) != 0 )
      continue;
    v30 = *((_QWORD *)v1 + 15);
    v31 = v30 + 8 * (v29 >> 4);
    v32 = v30 + 8LL * (int)v24[1];
    if ( (*(_DWORD *)v31 & 7) == 2
      && *(_DWORD *)v31 >> 4 == (_DWORD)v23
      && !*(_BYTE *)(v31 + 4)
      && *(_BYTE *)(v31 + 5) == 0xFF
      && re2::IsMatch((__int64)this, (_DWORD *)v32) )
    {
      *v24 = *v24 & 0xFFFFFFF8 | 1;
      v1 = this;
    }
    else
    {
      v33 = (_DWORD *)v31;
      v1 = this;
      if ( re2::IsMatch((__int64)this, v33)
        && (*(_DWORD *)v32 & 7) == 2
        && *(_DWORD *)v32 >> 4 == (_DWORD)v23
        && !*(_BYTE *)(v32 + 4) )
      {
        v34 = *(_BYTE *)(v32 + 5) == 0xFF;
        v4 = v40;
        if ( v34 )
          *v24 = *v24 & 0xFFFFFFF8 | 1;
        continue;
      }
    }
    v4 = v40;
  }
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(&v37);
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(&v35);
}
