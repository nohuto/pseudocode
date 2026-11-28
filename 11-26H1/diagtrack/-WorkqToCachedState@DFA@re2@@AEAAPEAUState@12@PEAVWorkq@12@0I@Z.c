/*
 * XREFs of ?WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z @ 0x180214620
 * Callers:
 *     ?AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z @ 0x180213090 (-AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z.c)
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1802138C0 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??1?$unique_ptr@$$BY0A@HUDeleter@?$PODArray@H@re2@@@std@@QEAA@XZ @ 0x180203AB0 (--1-$unique_ptr@$$BY0A@HUDeleter@-$PODArray@H@re2@@@std@@QEAA@XZ.c)
 *     ??$_Sort_unchecked@PEAHU?$less@X@std@@@std@@YAXPEAH0_JU?$less@X@0@@Z @ 0x180211EE0 (--$_Sort_unchecked@PEAHU-$less@X@std@@@std@@YAXPEAH0_JU-$less@X@0@@Z.c)
 *     ?CachedState@DFA@re2@@AEAAPEAUState@12@PEAHHI@Z @ 0x180213160 (-CachedState@DFA@re2@@AEAAPEAUState@12@PEAHHI@Z.c)
 */

// Hidden C++ exception states: #wind=1
struct re2::DFA::State *__fastcall re2::DFA::WorkqToCachedState(
        re2::DFA *this,
        struct re2::DFA::Workq *a2,
        struct re2::DFA::Workq *a3,
        int a4)
{
  struct re2::DFA::Workq *v4; // r15
  int v7; // ebx
  int *v8; // r14
  int v9; // esi
  int v10; // r13d
  char v11; // bp
  int *v12; // r8
  __int64 v13; // rbx
  __int64 v14; // rdx
  int *v15; // r10
  __int64 v16; // r9
  __int64 v17; // r11
  unsigned int *v18; // r15
  unsigned int v19; // ebx
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // ebp
  int *v24; // rcx
  int *v25; // rdi
  int *v26; // rbx
  int *v27; // r8
  int *v28; // r10
  __int64 v29; // rdx
  __int64 v30; // rcx
  char v32; // [rsp+20h] [rbp-58h]
  int v35; // [rsp+30h] [rbp-48h] BYREF
  int *v36; // [rsp+38h] [rbp-40h]

  v4 = a3;
  v7 = *((_DWORD *)a2 + 10) + *((_DWORD *)a2 + 11);
  if ( (unsigned __int64)v7 > 0x3FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v8 = (int *)std::_Allocate<16,std::_Default_allocate_traits>(4LL * v7);
  v35 = v7;
  v36 = v8;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v32 = 0;
  v12 = (int *)*((_QWORD *)a2 + 4);
  v13 = 1LL;
  if ( v12 == &v12[*(int *)a2] )
  {
LABEL_32:
    v23 = a4 & 0x100;
    goto LABEL_39;
  }
  v14 = 0LL;
  v15 = (int *)*((_QWORD *)a2 + 4);
  while ( 1 )
  {
    v16 = *v12;
    if ( v11 )
      break;
    if ( (int)v16 >= *((_DWORD *)a2 + 10) )
    {
      if ( v14 > 0 && v8[v14 - 1] != -1 )
      {
        v32 = 1;
        v8[v14] = -1;
        ++v9;
        ++v14;
      }
      goto LABEL_27;
    }
LABEL_7:
    v17 = *(_QWORD *)(*(_QWORD *)this + 120LL);
    v18 = (unsigned int *)(v17 + 8 * v16);
    v19 = *v18;
    if ( (*v18 & 7) == 1 )
    {
      v20 = *((_DWORD *)this + 2);
      if ( v20 != 3 )
      {
        if ( v20 )
        {
          if ( v20 == 1 && v32 )
            goto LABEL_22;
        }
        else
        {
          if ( v12 != v15 )
            goto LABEL_22;
          v21 = *(_DWORD *)(v17 + 8 * ((unsigned __int64)v19 >> 4)) & 7;
          if ( v21 != 2
            && (v21 != 6
             || (*(_DWORD *)(v17 + 8
                                 * ((unsigned __int64)*(unsigned int *)(v17 + 8 * ((unsigned __int64)v19 >> 4)) >> 4)) & 7) != 2) )
          {
            goto LABEL_22;
          }
        }
        if ( (a4 & 0x100) != 0 )
        {
          v13 = 2LL;
          goto LABEL_58;
        }
      }
    }
LABEL_22:
    if ( (*(_BYTE *)(v17 + 8 * v16 - 8) & 8) != 0 )
    {
      v8[v14] = v16;
      ++v9;
      ++v14;
    }
    v22 = *v18 & 7;
    if ( v22 == 4 )
    {
      v10 |= v18[1];
    }
    else if ( v22 == 5 )
    {
      v13 = 1LL;
      if ( !*(_BYTE *)(*(_QWORD *)this + 1LL) )
        v11 = 1;
      goto LABEL_27;
    }
    v13 = 1LL;
LABEL_27:
    ++v12;
    v15 = (int *)*((_QWORD *)a2 + 4);
    if ( v12 == &v15[*(int *)a2] )
      goto LABEL_28;
  }
  if ( *((_DWORD *)this + 2) && (int)v16 < *((_DWORD *)a2 + 10) )
    goto LABEL_7;
LABEL_28:
  if ( v9 > 0 && v8[v9 - 1] == -1 )
    --v9;
  v4 = a3;
  if ( !v10 )
    goto LABEL_32;
  v23 = a4;
LABEL_39:
  if ( v9 || v23 )
  {
    if ( *((_DWORD *)this + 2) == 1 )
    {
      v24 = v8;
      v25 = &v8[v9];
      if ( v8 < v25 )
      {
        do
        {
          v26 = v24;
          do
          {
            if ( *v26 == -1 )
              break;
            ++v26;
          }
          while ( v26 < v25 );
          std::_Sort_unchecked<int *,std::less<void>>(v24, v26, v26 - v24, 0);
          v24 = v26 + 1;
          if ( v26 >= v25 )
            v24 = v26;
        }
        while ( v24 < v25 );
      }
    }
    if ( *((_DWORD *)this + 2) == 3 )
      std::_Sort_unchecked<int *,std::less<void>>(v8, &v8[v9], v9, 0);
    if ( v4 )
    {
      v8[v9++] = -2;
      v27 = (int *)*((_QWORD *)v4 + 4);
      if ( v27 != &v27[*(int *)v4] )
      {
        v28 = &v8[v9];
        do
        {
          v29 = *v27;
          v30 = *(_QWORD *)(*(_QWORD *)this + 120LL);
          if ( (*(_BYTE *)(v30 + 8 * v29) & 7) == 5 )
          {
            *v28 = *(_DWORD *)(v30 + 8 * v29 + 4);
            ++v9;
            ++v28;
          }
          ++v27;
        }
        while ( v27 != (int *)(*((_QWORD *)v4 + 4) + 4LL * *(int *)v4) );
      }
    }
    v13 = (__int64)re2::DFA::CachedState(this, v8, v9, v23 | (unsigned int)(v10 << 16));
  }
LABEL_58:
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(&v35);
  return (struct re2::DFA::State *)v13;
}
