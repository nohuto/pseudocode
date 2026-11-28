/*
 * XREFs of ?Flatten@Prog@re2@@QEAAXXZ @ 0x180209D70
 * Callers:
 *     ?Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z @ 0x180223650 (-Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??1?$unique_ptr@$$BY0A@HUDeleter@?$PODArray@H@re2@@@std@@QEAA@XZ @ 0x180203AB0 (--1-$unique_ptr@$$BY0A@HUDeleter@-$PODArray@H@re2@@@std@@QEAA@XZ.c)
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x180203B20 (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     ?_Xlength@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ @ 0x180206530 (-_Xlength@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ.c)
 *     ??$_Sort_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@0_JP6A_NAEBV123@2@Z@Z @ 0x1802077E0 (--$_Sort_unchecked@PEAVIndexValue@-$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@-.c)
 *     ?ComputeHints@Prog@re2@@QEAAXPEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@HH@Z @ 0x180208FF0 (-ComputeHints@Prog@re2@@QEAAXPEAV-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@st.c)
 *     ?EmitList@Prog@re2@@QEAAXHPEAV?$SparseArray@H@2@PEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x180209360 (-EmitList@Prog@re2@@QEAAXHPEAV-$SparseArray@H@2@PEAV-$vector@VInst@Prog@re2@@V-$allocator@VInst@.c)
 *     ?MarkDominator@Prog@re2@@QEAAXHPEAV?$SparseArray@H@2@0PEAV?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x18020A930 (-MarkDominator@Prog@re2@@QEAAXHPEAV-$SparseArray@H@2@0PEAV-$vector@V-$vector@HV-$allocator@H@std.c)
 *     ?MarkSuccessors@Prog@re2@@QEAAXPEAV?$SparseArray@H@2@0PEAV?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x18020AFB0 (-MarkSuccessors@Prog@re2@@QEAAXPEAV-$SparseArray@H@2@0PEAV-$vector@V-$vector@HV-$allocator@H@std.c)
 *     ?_Tidy@?$vector@HV?$allocator@H@std@@@std@@AEAAXXZ @ 0x18020C240 (-_Tidy@-$vector@HV-$allocator@H@std@@@std@@AEAAXXZ.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=12
void __fastcall re2::Prog::Flatten(re2::Prog *this)
{
  unsigned __int64 v2; // rsi
  int v3; // r14d
  unsigned __int64 v4; // rax
  __int64 v5; // rsi
  char *v6; // rbx
  void *v7; // rcx
  const struct std::nothrow_t *v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rsi
  __int64 v11; // r15
  int v12; // esi
  __int64 v13; // rbx
  int *v14; // r12
  void *v15; // r13
  char *v16; // rsi
  char *v17; // rbx
  int v18; // edx
  unsigned __int64 v19; // rax
  char *v20; // r15
  size_t v21; // rbx
  _DWORD *v22; // r14
  _DWORD *v23; // r13
  unsigned __int64 v24; // rax
  char *v25; // rsi
  void *v26; // rcx
  const struct std::nothrow_t *v27; // rdx
  _BYTE *v28; // rbx
  int *v29; // r15
  int v30; // r10d
  __int64 v31; // r9
  unsigned int v32; // edx
  int v33; // eax
  bool v34; // zf
  int v35; // eax
  __int64 v36; // rbx
  void *v37; // rax
  int *v38; // rsi
  _QWORD *v39; // rcx
  const struct std::nothrow_t *v40; // rdx
  unsigned __int64 v41; // r12
  const struct std::nothrow_t *v42; // rbx
  _QWORD *v43; // rax
  int *v44; // rsi
  void *v45; // rcx
  const struct std::nothrow_t *v46; // rdx
  int i; // edx
  void *v48; // rcx
  const struct std::nothrow_t *v49; // rdx
  const struct std::nothrow_t *v50; // r15
  char *v51; // rax
  char *v52; // rbx
  char *v53; // rdi
  unsigned __int64 v54; // rdx
  char *v55; // rax
  void *v56; // rcx
  const struct std::nothrow_t *v57; // rdx
  void *v58[2]; // [rsp+40h] [rbp-C0h] BYREF
  char *v59; // [rsp+50h] [rbp-B0h]
  void *Src[2]; // [rsp+58h] [rbp-A8h] BYREF
  char *v61; // [rsp+68h] [rbp-98h]
  int v62; // [rsp+70h] [rbp-90h] BYREF
  int v63; // [rsp+78h] [rbp-88h] BYREF
  void *v64; // [rsp+80h] [rbp-80h]
  int v65; // [rsp+88h] [rbp-78h] BYREF
  void *v66; // [rsp+90h] [rbp-70h]
  void *v67[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v68; // [rsp+A8h] [rbp-58h]
  __int128 v69; // [rsp+B0h] [rbp-50h]
  char *v70; // [rsp+C0h] [rbp-40h]
  int v71; // [rsp+C8h] [rbp-38h] BYREF
  void *v72; // [rsp+D0h] [rbp-30h]
  int v73; // [rsp+D8h] [rbp-28h] BYREF
  int v74; // [rsp+E0h] [rbp-20h] BYREF
  void *v75; // [rsp+E8h] [rbp-18h]
  int v76; // [rsp+F0h] [rbp-10h] BYREF
  void *v77; // [rsp+F8h] [rbp-8h]
  int v78; // [rsp+100h] [rbp+0h] BYREF
  int v79; // [rsp+108h] [rbp+8h] BYREF
  void *v80; // [rsp+110h] [rbp+10h]
  int v81; // [rsp+118h] [rbp+18h] BYREF
  void *v82; // [rsp+120h] [rbp+20h]
  int v83; // [rsp+128h] [rbp+28h]
  int v84; // [rsp+130h] [rbp+30h] BYREF
  void *v85; // [rsp+138h] [rbp+38h]
  int v86; // [rsp+140h] [rbp+40h] BYREF
  char *v87; // [rsp+148h] [rbp+48h]
  char v88; // [rsp+150h] [rbp+50h] BYREF
  __int64 v89; // [rsp+190h] [rbp+90h]

  if ( *((_BYTE *)this + 3) )
    return;
  *((_BYTE *)this + 3) = 1;
  v2 = *((int *)this + 4);
  v3 = 0;
  v73 = 0;
  if ( v2 > 0x3FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v74 = v2;
  v75 = std::_Allocate<16,std::_Default_allocate_traits>(4 * v2);
  v76 = v2;
  v77 = std::_Allocate<16,std::_Default_allocate_traits>(4 * v2);
  *(_OWORD *)Src = 0LL;
  v61 = 0LL;
  v4 = *((int *)this + 4);
  if ( *((_DWORD *)this + 4) )
  {
    if ( v4 > 0x3FFFFFFFFFFFFFFFLL )
      std::vector<re2::Prog::Inst>::_Xlength();
    v5 = 4 * v4;
    v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(4 * v4);
    memmove_0(v6, Src[0], (char *)Src[1] - (char *)Src[0]);
    v7 = Src[0];
    if ( Src[0] )
    {
      v8 = (const struct std::nothrow_t *)((v61 - (char *)Src[0]) & 0xFFFFFFFFFFFFFFFCuLL);
      if ( (unsigned __int64)v8 >= 0x1000 )
      {
        v8 = (const struct std::nothrow_t *)((char *)v8 + 39);
        v7 = (void *)*((_QWORD *)Src[0] - 1);
        if ( (unsigned __int64)((char *)Src[0] - (char *)v7 - 8) > 0x1F )
          _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      }
      operator delete(v7, v8);
    }
    Src[0] = v6;
    Src[1] = v6;
    v61 = &v6[v5];
  }
  v9 = *((int *)this + 4);
  v62 = 0;
  if ( v9 > 0x3FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v63 = v9;
  v64 = std::_Allocate<16,std::_Default_allocate_traits>(4 * v9);
  v65 = v9;
  v66 = std::_Allocate<16,std::_Default_allocate_traits>(8 * v9);
  v10 = *((int *)this + 4);
  v78 = 0;
  if ( v10 > 0x3FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v79 = v10;
  v80 = std::_Allocate<16,std::_Default_allocate_traits>(4 * v10);
  v81 = v10;
  v82 = std::_Allocate<16,std::_Default_allocate_traits>(8 * v10);
  *(_OWORD *)v67 = 0LL;
  v68 = 0LL;
  re2::Prog::MarkSuccessors(
    (_DWORD)this,
    (unsigned int)&v62,
    (unsigned int)&v78,
    (unsigned int)v67,
    (__int64)&v73,
    (__int64)Src);
  v11 = v62;
  v83 = v62;
  v12 = 0;
  v13 = v65;
  v14 = (int *)v66;
  if ( v66 )
    v12 = v65;
  if ( (unsigned __int64)v12 > 0x3FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v15 = std::_Allocate<16,std::_Default_allocate_traits>(4LL * v12);
  v84 = v12;
  v85 = v15;
  if ( v14 )
    v3 = v13;
  if ( (unsigned __int64)v3 > 0x1FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v16 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(8LL * v3);
  v86 = v3;
  v87 = v16;
  if ( v14 && (int)v13 > 0 )
  {
    memmove_0(v15, v64, 4 * v13);
    memmove_0(v16, v14, 8 * v13);
  }
  std::_Sort_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
    (__int64 *)v16,
    (__int64)&v16[8 * v11],
    v11,
    (unsigned __int8 (__fastcall *)(__int64 *, __int64 *))re2::SparseArray<int>::less);
  v17 = &v16[8 * v11 - 8];
  if ( v17 != v16 )
  {
    do
    {
      v18 = *(_DWORD *)v17;
      if ( *(_DWORD *)v17 != *((_DWORD *)this + 3) && v18 != *((_DWORD *)this + 2) )
        re2::Prog::MarkDominator(
          (_DWORD)this,
          v18,
          (unsigned int)&v62,
          (unsigned int)&v78,
          (__int64)v67,
          (__int64)&v73,
          (__int64)Src);
      v17 -= 8;
    }
    while ( v17 != v16 );
    v14 = (int *)v66;
    LODWORD(v11) = v62;
  }
  v19 = (int)v11;
  v69 = 0LL;
  v20 = 0LL;
  v70 = 0LL;
  if ( v19 )
  {
    if ( v19 > 0x3FFFFFFFFFFFFFFFLL )
      std::vector<re2::Prog::Inst>::_Xlength();
    v21 = v19;
    v22 = std::_Allocate<16,std::_Default_allocate_traits>(4 * v19);
    *(_QWORD *)&v69 = v22;
    v20 = (char *)&v22[v21];
    v70 = (char *)&v22[v21];
    memset_0(v22, 0, v21 * 4);
    v23 = &v22[v21];
    *((_QWORD *)&v69 + 1) = &v22[v21];
  }
  else
  {
    v23 = (_DWORD *)*((_QWORD *)&v69 + 1);
    v22 = (_DWORD *)v69;
  }
  *(_OWORD *)v58 = 0LL;
  v59 = 0LL;
  v24 = *((int *)this + 4);
  if ( *((_DWORD *)this + 4) )
  {
    if ( v24 > 0x1FFFFFFFFFFFFFFFLL )
      std::vector<re2::Prog::Inst>::_Xlength();
    v89 = 8 * v24;
    v25 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(8 * v24);
    memmove_0(v25, v58[0], (char *)v58[1] - (char *)v58[0]);
    v26 = v58[0];
    if ( v58[0] )
    {
      v27 = (const struct std::nothrow_t *)((v59 - (char *)v58[0]) & 0xFFFFFFFFFFFFFFF8uLL);
      if ( (unsigned __int64)v27 >= 0x1000 )
      {
        v27 = (const struct std::nothrow_t *)((char *)v27 + 39);
        v26 = (void *)*((_QWORD *)v58[0] - 1);
        if ( (unsigned __int64)((char *)v58[0] - (char *)v26 - 8) > 0x1F )
          goto LABEL_82;
      }
      operator delete(v26, v27);
    }
    v58[0] = v25;
    v28 = v25;
    v58[1] = v25;
    v59 = &v25[v89];
  }
  else
  {
    v28 = v58[1];
    v25 = (char *)v58[0];
  }
  if ( v14 != &v14[2 * v62] )
  {
    v29 = &v14[2 * v62];
    do
    {
      v22[v14[1]] = (v28 - v25) >> 3;
      re2::Prog::EmitList((__int64)this, *v14, (__int64)&v62, (__int64)v58, &v73, Src);
      *((_DWORD *)v58[1] - 2) = *((_DWORD *)v58[1] - 2) & 7 | *((_DWORD *)v58[1] - 2) & 0xFFFFFFF0 | 8;
      re2::Prog::ComputeHints((__int64)this, (__int64 *)v58, v22[v14[1]], ((char *)v58[1] - (char *)v58[0]) >> 3);
      v14 += 2;
      v28 = v58[1];
      v25 = (char *)v58[0];
    }
    while ( v14 != v29 );
    v20 = v70;
  }
  *((_DWORD *)this + 12) = v23 - v22;
  *(_QWORD *)((char *)this + 52) = 0LL;
  *(_QWORD *)((char *)this + 60) = 0LL;
  *(_QWORD *)((char *)this + 68) = 0LL;
  *(_QWORD *)((char *)this + 76) = 0LL;
  v30 = 0;
  if ( (int)((v28 - v25) >> 3) > 0 )
  {
    v31 = 0LL;
    do
    {
      v32 = *(_DWORD *)&v25[v31];
      if ( (v32 & 7) != 1 )
      {
        v32 = v32 & 7 | (8 * (((v32 & 8) != 0) | (2 * v22[(unsigned __int64)v32 >> 4])));
        *(_DWORD *)&v25[v31] = v32;
      }
      ++*((_DWORD *)this + (v32 & 7) + 13);
      ++v30;
      v31 += 8LL;
      v28 = v58[1];
      v25 = (char *)v58[0];
    }
    while ( v30 < (int)(((char *)v58[1] - (char *)v58[0]) >> 3) );
  }
  v33 = *((_DWORD *)this + 3);
  if ( v33 )
  {
    v34 = v33 == *((_DWORD *)this + 2);
    *((_DWORD *)this + 3) = v22[1];
    if ( v34 )
      v35 = v22[1];
    else
      v35 = v22[2];
    *((_DWORD *)this + 2) = v35;
  }
  v36 = (v28 - v25) >> 3;
  *((_DWORD *)this + 4) = v36;
  if ( (unsigned __int64)(int)v36 > 0x1FFFFFFFFFFFFFFFLL )
LABEL_105:
    std::_Throw_bad_array_new_length();
  v37 = std::_Allocate<16,std::_Default_allocate_traits>(8LL * (int)v36);
  v71 = v36;
  v72 = v37;
  v38 = (int *)((char *)this + 112);
  if ( (int *)((char *)this + 112) != &v71 )
  {
    v72 = 0LL;
    v39 = (_QWORD *)*((_QWORD *)this + 15);
    *((_QWORD *)this + 15) = v37;
    if ( v39 )
    {
      v40 = (const struct std::nothrow_t *)(8LL * *v38);
      if ( (unsigned __int64)v40 >= 0x1000 )
      {
        v40 = (const struct std::nothrow_t *)((char *)v40 + 39);
        if ( (unsigned __int64)v39 - *(v39 - 1) - 8 > 0x1F )
          goto LABEL_82;
        v39 = (_QWORD *)*(v39 - 1);
      }
      operator delete(v39, v40);
    }
    *v38 = v36;
  }
  std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(&v71);
  memmove_0(*((void **)this + 15), v58[0], 8LL * *((int *)this + 4));
  v41 = *((int *)this + 4);
  if ( (int)v41 <= 512 )
  {
    if ( v41 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v42 = (const struct std::nothrow_t *)(2 * v41);
      v43 = std::_Allocate<16,std::_Default_allocate_traits>(2 * v41);
      v44 = (int *)((char *)this + 88);
      if ( (char *)this + 88 == &v88 )
      {
        if ( v43 )
        {
          if ( (unsigned __int64)v42 >= 0x1000 )
          {
            v42 = (const struct std::nothrow_t *)((char *)v42 + 39);
            if ( (unsigned __int64)v43 - *(v43 - 1) - 8 > 0x1F )
              goto LABEL_82;
            v43 = (_QWORD *)*(v43 - 1);
          }
          operator delete(v43, v42);
        }
LABEL_76:
        memset_0(*((void **)this + 12), 255, 2LL * *((int *)this + 4));
        for ( i = 0; i < *((_DWORD *)this + 12); ++i )
          *(_WORD *)(*((_QWORD *)this + 12) + 2LL * (int)v22[i]) = i;
        goto LABEL_78;
      }
      v45 = (void *)*((_QWORD *)this + 12);
      *((_QWORD *)this + 12) = v43;
      if ( !v45 )
      {
LABEL_70:
        *v44 = v41;
        goto LABEL_76;
      }
      v46 = (const struct std::nothrow_t *)(2LL * *v44);
      if ( (unsigned __int64)v46 < 0x1000 )
      {
LABEL_69:
        operator delete(v45, v46);
        goto LABEL_70;
      }
      v46 = (const struct std::nothrow_t *)((char *)v46 + 39);
      if ( (unsigned __int64)v45 - *((_QWORD *)v45 - 1) - 8 <= 0x1F )
      {
        v45 = (void *)*((_QWORD *)v45 - 1);
        goto LABEL_69;
      }
LABEL_82:
      _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
    }
    goto LABEL_105;
  }
LABEL_78:
  *((_QWORD *)this + 13) = 0x40000uLL / *((int *)this + 12) - 1;
  v48 = v58[0];
  if ( v58[0] )
  {
    v49 = (const struct std::nothrow_t *)((v59 - (char *)v58[0]) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( (unsigned __int64)v49 >= 0x1000 )
    {
      v49 = (const struct std::nothrow_t *)((char *)v49 + 39);
      v48 = (void *)*((_QWORD *)v58[0] - 1);
      if ( (unsigned __int64)((char *)v58[0] - (char *)v48 - 8) > 0x1F )
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
    }
    operator delete(v48, v49);
    *(_OWORD *)v58 = 0LL;
    v59 = 0LL;
  }
  if ( v22 )
  {
    v50 = (const struct std::nothrow_t *)((v20 - (char *)v22) & 0xFFFFFFFFFFFFFFFCuLL);
    v51 = (char *)v22;
    if ( (unsigned __int64)v50 >= 0x1000 )
    {
      v50 = (const struct std::nothrow_t *)((char *)v50 + 39);
      v22 = (_DWORD *)*((_QWORD *)v22 - 1);
      if ( (unsigned __int64)(v51 - (char *)v22 - 8) > 0x1F )
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
    }
    operator delete(v22, v50);
  }
  std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(&v86);
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(&v84);
  v52 = (char *)v67[0];
  if ( v67[0] )
  {
    v53 = (char *)v67[1];
    if ( v67[0] != v67[1] )
    {
      do
      {
        std::vector<int>::_Tidy(v52);
        v52 += 24;
      }
      while ( v52 != v53 );
      v52 = (char *)v67[0];
    }
    v54 = 24 * ((v68 - (__int64)v52) / 24);
    v55 = v52;
    if ( v54 >= 0x1000 )
    {
      v54 += 39LL;
      v52 = (char *)*((_QWORD *)v52 - 1);
      if ( (unsigned __int64)(v55 - v52 - 8) > 0x1F )
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
    }
    operator delete(v52, (const struct std::nothrow_t *)v54);
    *(_OWORD *)v67 = 0LL;
    v68 = 0LL;
  }
  std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(&v81);
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(&v79);
  std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(&v65);
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(&v63);
  v56 = Src[0];
  if ( Src[0] )
  {
    v57 = (const struct std::nothrow_t *)((v61 - (char *)Src[0]) & 0xFFFFFFFFFFFFFFFCuLL);
    if ( (unsigned __int64)v57 >= 0x1000 )
    {
      v57 = (const struct std::nothrow_t *)((char *)v57 + 39);
      v56 = (void *)*((_QWORD *)Src[0] - 1);
      if ( (unsigned __int64)((char *)Src[0] - (char *)v56 - 8) > 0x1F )
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
    }
    operator delete(v56, v57);
    *(_OWORD *)Src = 0LL;
    v61 = 0LL;
  }
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(&v76);
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(&v74);
}
