/*
 * XREFs of ?Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1802164D0
 * Callers:
 *     ?SearchBitState@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x180216850 (-SearchBitState@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memchr_0 @ 0x1801FF93C (memchr_0.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x180203B20 (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     ?PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x18020BDB0 (-PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z.c)
 *     ?PrefixAccel_ShiftDFA@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x18020BE50 (-PrefixAccel_ShiftDFA@Prog@re2@@QEAAPEBXPEBX_K@Z.c)
 *     ??1?$unique_ptr@$$BY0A@VIndexValue@?$SparseArray@PEAUThread@NFA@re2@@@re2@@UDeleter@?$PODArray@VIndexValue@?$SparseArray@PEAUThread@NFA@re2@@@re2@@@3@@std@@QEAA@XZ @ 0x18020C770 (--1-$unique_ptr@$$BY0A@VIndexValue@-$SparseArray@PEAUThread@NFA@re2@@@re2@@UDeleter@-$PODArray@V.c)
 *     ??4?$PODArray@UJob@re2@@@re2@@QEAAAEAV01@$$QEAV01@@Z @ 0x180216210 (--4-$PODArray@UJob@re2@@@re2@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?TrySearch@BitState@re2@@AEAA_NHPEBD@Z @ 0x180216A10 (-TrySearch@BitState@re2@@AEAA_NHPEBD@Z.c)
 */

bool __fastcall re2::BitState::Search(
        char **this,
        const struct re2::StringPiece *a2,
        const struct re2::StringPiece *a3,
        char a4,
        bool a5,
        struct re2::StringPiece *a6,
        int a7)
{
  char *v9; // rdx
  char v10; // r8
  bool v11; // al
  bool v12; // al
  char v13; // al
  int v14; // edx
  __int64 v15; // rcx
  char *v16; // rax
  int v17; // eax
  __int64 v18; // rbp
  void *v19; // rax
  int *v20; // rbx
  char *v21; // rcx
  const struct std::nothrow_t *v22; // rdx
  int v23; // ebp
  void *v24; // rax
  int *v25; // rbx
  char *v26; // rcx
  const struct std::nothrow_t *v27; // rdx
  void *v28; // rax
  unsigned __int8 *v29; // rbx
  unsigned __int8 *v31; // rsi
  bool v32; // cf
  char *v33; // rax
  __int64 v34; // rcx
  unsigned __int64 v35; // r8
  unsigned __int8 *v36; // rax
  int v37; // [rsp+30h] [rbp-58h] BYREF
  void *v38; // [rsp+38h] [rbp-50h]
  int v39; // [rsp+40h] [rbp-48h] BYREF
  void *v40; // [rsp+48h] [rbp-40h]
  int v41; // [rsp+50h] [rbp-38h] BYREF
  void *v42; // [rsp+58h] [rbp-30h]

  *(_OWORD *)(this + 1) = *(_OWORD *)a2;
  *(_OWORD *)(this + 3) = *(_OWORD *)a3;
  if ( !this[3] )
    *(_OWORD *)(this + 3) = *(_OWORD *)a2;
  v9 = *this;
  v10 = **this;
  if ( v10 && this[3] != *(char **)a2
    || v9[1] && &this[4][(_QWORD)this[3]] != (char *)(*(_QWORD *)a2 + *((_QWORD *)a2 + 1)) )
  {
    return 0;
  }
  v11 = a4 || v10;
  *((_BYTE *)this + 40) = v11;
  v12 = a5 || v9[1];
  *((_BYTE *)this + 41) = v12;
  v13 = v9[1];
  v14 = 0;
  *((_BYTE *)this + 42) = v13;
  this[6] = (char *)a6;
  *((_DWORD *)this + 14) = a7;
  if ( a7 > 0 )
  {
    v15 = 0LL;
    do
    {
      v16 = this[6];
      v15 += 16LL;
      ++v14;
      *(_QWORD *)&v16[v15 - 16] = 0LL;
      *(_QWORD *)&v16[v15 - 8] = 0LL;
    }
    while ( v14 < *((_DWORD *)this + 14) );
  }
  v17 = (*((_DWORD *)*this + 12) * (*((_DWORD *)a2 + 2) + 1) + 63) / 64;
  v18 = v17;
  if ( (unsigned __int64)v17 > 0x1FFFFFFFFFFFFFFFLL )
    goto LABEL_54;
  v37 = (*((_DWORD *)*this + 12) * (*((_DWORD *)a2 + 2) + 1) + 63) / 64;
  v19 = std::_Allocate<16,std::_Default_allocate_traits>(8LL * v17);
  v38 = v19;
  v20 = (int *)(this + 8);
  if ( this + 8 != (char **)&v37 )
  {
    v21 = this[9];
    v38 = 0LL;
    this[9] = (char *)v19;
    if ( v21 )
    {
      v22 = (const struct std::nothrow_t *)(8LL * *v20);
      if ( (unsigned __int64)v22 >= 0x1000 )
      {
        v22 = (const struct std::nothrow_t *)((char *)v22 + 39);
        if ( (unsigned __int64)&v21[-*((_QWORD *)v21 - 1) - 8] > 0x1F )
          goto LABEL_38;
        v21 = (char *)*((_QWORD *)v21 - 1);
      }
      operator delete(v21, v22);
    }
    *v20 = v18;
  }
  std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(&v37);
  memset_0(this[9], 0, 8 * v18);
  v23 = 2;
  if ( 2 * a7 >= 2 )
    v23 = 2 * a7;
  if ( (unsigned __int64)v23 > 0x1FFFFFFFFFFFFFFFLL )
LABEL_54:
    std::_Throw_bad_array_new_length();
  v39 = v23;
  v24 = std::_Allocate<16,std::_Default_allocate_traits>(8LL * v23);
  v40 = v24;
  v25 = (int *)(this + 10);
  if ( this + 10 == (char **)&v39 )
    goto LABEL_36;
  v26 = this[11];
  v40 = 0LL;
  this[11] = (char *)v24;
  if ( v26 )
  {
    v27 = (const struct std::nothrow_t *)(8LL * *v25);
    if ( (unsigned __int64)v27 < 0x1000 )
    {
LABEL_34:
      operator delete(v26, v27);
      goto LABEL_35;
    }
    v27 = (const struct std::nothrow_t *)((char *)v27 + 39);
    if ( (unsigned __int64)&v26[-*((_QWORD *)v26 - 1) - 8] <= 0x1F )
    {
      v26 = (char *)*((_QWORD *)v26 - 1);
      goto LABEL_34;
    }
LABEL_38:
    _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
  }
LABEL_35:
  *v25 = v23;
LABEL_36:
  std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(&v39);
  memset_0(this[11], 0, 8LL * v23);
  v28 = operator new(0x400uLL);
  v41 = 64;
  v42 = v28;
  re2::PODArray<re2::Job>::operator=((int *)this + 24, &v41);
  std::unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>::~unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>(&v41);
  v29 = *(unsigned __int8 **)a2;
  if ( *((_BYTE *)this + 40) )
  {
    *(_QWORD *)this[11] = v29;
    return re2::BitState::TrySearch((re2::BitState *)this, *((_DWORD *)*this + 2), *(const char **)a2);
  }
  v31 = &v29[*((_QWORD *)a2 + 1)];
  v32 = v29 < v31;
  if ( v29 > v31 )
    return 0;
  while ( 1 )
  {
    if ( v32 )
    {
      v33 = *this;
      v34 = *((_QWORD *)*this + 4);
      if ( v34 )
      {
        v35 = v31 - v29;
        if ( v33[24] )
        {
          v36 = (unsigned __int8 *)re2::Prog::PrefixAccel_ShiftDFA((re2::Prog *)*this, v29, v35);
        }
        else if ( v34 == 1 )
        {
          v36 = (unsigned __int8 *)memchr_0(v29, *((_DWORD *)v33 + 10), v35);
        }
        else
        {
          v36 = (unsigned __int8 *)re2::Prog::PrefixAccel_FrontAndBack((re2::Prog *)*this, v29, v35);
        }
        v29 = v36;
        if ( !v36 )
          v29 = v31;
      }
    }
    *(_QWORD *)this[11] = v29;
    if ( re2::BitState::TrySearch((re2::BitState *)this, *((_DWORD *)*this + 2), (const char *)v29) )
      break;
    if ( v29 )
    {
      v32 = ++v29 < v31;
      if ( v29 <= v31 )
        continue;
    }
    return 0;
  }
  return 1;
}
