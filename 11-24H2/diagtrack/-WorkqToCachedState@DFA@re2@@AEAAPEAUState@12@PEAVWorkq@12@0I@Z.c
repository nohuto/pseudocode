/*
 * XREFs of ?WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z @ 0x1801B06C0
 * Callers:
 *     ?AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z @ 0x1801AF100 (-AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z.c)
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1801AF910 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198FD8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$_Sort_unchecked@PEAHU?$less@X@std@@@std@@YAXPEAH0_JU?$less@X@0@@Z @ 0x1801ADF30 (--$_Sort_unchecked@PEAHU-$less@X@std@@@std@@YAXPEAH0_JU-$less@X@0@@Z.c)
 *     ?CachedState@DFA@re2@@AEAAPEAUState@12@PEAHHI@Z @ 0x1801AF1C0 (-CachedState@DFA@re2@@AEAAPEAUState@12@PEAHHI@Z.c)
 */

// Hidden C++ exception states: #wind=1
struct re2::DFA::State *__fastcall re2::DFA::WorkqToCachedState(
        re2::DFA *this,
        struct re2::DFA::Workq *a2,
        struct re2::DFA::Workq *a3,
        int a4)
{
  int v6; // ebx
  size_t v7; // rcx
  int v8; // esi
  void *v9; // rax
  const struct std::nothrow_t *v10; // rdx
  __int64 v11; // rcx
  int *v12; // r14
  int v13; // r11d
  char v14; // r15
  char v15; // r13
  int *v16; // r9
  __int64 v17; // rbx
  __int64 v18; // rdx
  int *v19; // r10
  __int64 v20; // r8
  __int64 v21; // rbx
  unsigned int *v22; // rdi
  unsigned int v23; // r11d
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // ebp
  int *v28; // rcx
  int *v29; // rdi
  int *v30; // rbx
  int *v31; // r10
  int *v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v36; // [rsp+20h] [rbp-68h]
  int v38; // [rsp+28h] [rbp-60h]

  v6 = *((_DWORD *)a2 + 10) + *((_DWORD *)a2 + 11);
  v38 = v6;
  if ( (unsigned __int64)v6 > 0x3FFFFFFFFFFFFFFFLL )
    goto LABEL_72;
  v7 = 4LL * v6;
  v8 = 0;
  if ( v7 < 0x1000 )
  {
    if ( v7 )
      v12 = (int *)operator new(v7);
    else
      v12 = 0LL;
    goto LABEL_9;
  }
  if ( v7 + 39 < v7 )
LABEL_72:
    std::_Throw_bad_array_new_length();
  v9 = operator new(v7 + 39);
  if ( !v9 )
    goto LABEL_71;
  v12 = (int *)(((unsigned __int64)v9 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *((_QWORD *)v12 - 1) = v9;
LABEL_9:
  v13 = 0;
  v36 = 0;
  v14 = 0;
  v15 = 0;
  v16 = (int *)*((_QWORD *)a2 + 4);
  v17 = 1LL;
  if ( v16 == &v16[*(int *)a2] )
    goto LABEL_39;
  v18 = 0LL;
  v19 = (int *)*((_QWORD *)a2 + 4);
  while ( 1 )
  {
    v20 = *v16;
    if ( v14 )
      break;
    if ( (int)v20 >= *((_DWORD *)a2 + 10) )
    {
      if ( v18 > 0 && v12[v18 - 1] != -1 )
      {
        v15 = 1;
        v12[v18] = -1;
        ++v8;
        ++v18;
      }
      goto LABEL_34;
    }
LABEL_14:
    v21 = *(_QWORD *)(*(_QWORD *)this + 120LL);
    v22 = (unsigned int *)(v21 + 8 * v20);
    v23 = *v22;
    if ( (*v22 & 7) == 1 )
    {
      v24 = *((_DWORD *)this + 2);
      if ( v24 != 3 )
      {
        if ( v24 )
        {
          if ( v24 == 1 && v15 )
            goto LABEL_29;
        }
        else
        {
          if ( v16 != v19 )
            goto LABEL_29;
          v25 = *(_DWORD *)(v21 + 8 * ((unsigned __int64)v23 >> 4)) & 7;
          if ( v25 != 2
            && (v25 != 6
             || (*(_DWORD *)(v21 + 8
                                 * ((unsigned __int64)*(unsigned int *)(v21 + 8 * ((unsigned __int64)v23 >> 4)) >> 4)) & 7) != 2) )
          {
            goto LABEL_29;
          }
        }
        if ( (a4 & 0x100) != 0 )
        {
          v17 = 2LL;
          goto LABEL_65;
        }
      }
    }
LABEL_29:
    if ( (*(_BYTE *)(v21 + 8 * v20 - 8) & 8) != 0 )
    {
      v12[v18] = v20;
      ++v8;
      ++v18;
    }
    v26 = *v22 & 7;
    v13 = v36;
    if ( v26 == 4 )
    {
      v13 = v22[1] | v36;
      v36 = v13;
    }
    else if ( v26 == 5 )
    {
      v17 = 1LL;
      if ( !*(_BYTE *)(*(_QWORD *)this + 1LL) )
        v14 = 1;
      goto LABEL_34;
    }
    v17 = 1LL;
LABEL_34:
    ++v16;
    v19 = (int *)*((_QWORD *)a2 + 4);
    if ( v16 == &v19[*(int *)a2] )
      goto LABEL_35;
  }
  if ( *((_DWORD *)this + 2) && (int)v20 < *((_DWORD *)a2 + 10) )
    goto LABEL_14;
LABEL_35:
  if ( v8 > 0 && v12[v8 - 1] == -1 )
    --v8;
  if ( v13 )
    v27 = a4;
  else
LABEL_39:
    v27 = a4 & 0x100;
  if ( v8 || v27 )
  {
    if ( *((_DWORD *)this + 2) == 1 )
    {
      v28 = v12;
      v29 = &v12[v8];
      if ( v12 < v29 )
      {
        do
        {
          v30 = v28;
          do
          {
            if ( *v30 == -1 )
              break;
            ++v30;
          }
          while ( v30 < v29 );
          std::_Sort_unchecked<int *,std::less<void>>(v28, v30, v30 - v28, 0);
          v28 = v30 + 1;
          if ( v30 >= v29 )
            v28 = v30;
        }
        while ( v28 < v29 );
      }
    }
    if ( *((_DWORD *)this + 2) == 3 )
      std::_Sort_unchecked<int *,std::less<void>>(v12, &v12[v8], v8, 0);
    if ( a3 )
    {
      v12[v8++] = -2;
      v31 = (int *)*((_QWORD *)a3 + 4);
      if ( v31 != &v31[*(int *)a3] )
      {
        v32 = &v12[v8];
        do
        {
          v33 = *v31;
          v34 = *(_QWORD *)(*(_QWORD *)this + 120LL);
          if ( (*(_BYTE *)(v34 + 8 * v33) & 7) == 5 )
          {
            *v32 = *(_DWORD *)(v34 + 8 * v33 + 4);
            ++v8;
            ++v32;
          }
          ++v31;
        }
        while ( v31 != (int *)(*((_QWORD *)a3 + 4) + 4LL * *(int *)a3) );
      }
    }
    v17 = (__int64)re2::DFA::CachedState(this, v12, v8, v27 | (unsigned int)(v36 << 16));
  }
LABEL_65:
  if ( !v12 )
    return (struct re2::DFA::State *)v17;
  v10 = (const struct std::nothrow_t *)(4LL * v38);
  if ( (unsigned __int64)v10 < 0x1000 )
    goto LABEL_69;
  v10 = (const struct std::nothrow_t *)((char *)v10 + 39);
  v11 = *((_QWORD *)v12 - 1);
  if ( (unsigned __int64)v12 - v11 - 8 > 0x1F )
  {
LABEL_71:
    _o__invalid_parameter_noinfo_noreturn(v11, v10);
    __debugbreak();
  }
  v12 = (int *)*((_QWORD *)v12 - 1);
LABEL_69:
  operator delete(v12, v10);
  return (struct re2::DFA::State *)v17;
}
