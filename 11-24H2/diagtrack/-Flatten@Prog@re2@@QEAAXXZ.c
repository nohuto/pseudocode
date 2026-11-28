/*
 * XREFs of ?Flatten@Prog@re2@@QEAAXXZ @ 0x1801A6090
 * Callers:
 *     ?Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z @ 0x1801BFAD0 (-Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198FD8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ??0?$PODArray@H@re2@@QEAA@H@Z @ 0x18019F9D0 (--0-$PODArray@H@re2@@QEAA@H@Z.c)
 *     ??0?$PODArray@PEAVRegexp@re2@@@re2@@QEAA@H@Z @ 0x18019FA60 (--0-$PODArray@PEAVRegexp@re2@@@re2@@QEAA@H@Z.c)
 *     ?_Xlength@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ @ 0x1801A27D0 (-_Xlength@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@std@@@std@@YAXPEAV?$vector@HV?$allocator@H@std@@@0@QEAV10@AEAV?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@0@@Z @ 0x1801A2EB0 (--$_Destroy_range@V-$allocator@V-$vector@HV-$allocator@H@std@@@std@@@std@@@std@@YAXPEAV-$vector@.c)
 *     ??$_Reallocate@$0A@@?$vector@HV?$allocator@H@std@@@std@@AEAAXAEA_K@Z @ 0x1801A3AE0 (--$_Reallocate@$0A@@-$vector@HV-$allocator@H@std@@@std@@AEAAXAEA_K@Z.c)
 *     ??$_Reallocate@$0A@@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@AEAAXAEA_K@Z @ 0x1801A3B50 (--$_Reallocate@$0A@@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@AEAAXAEA_K.c)
 *     ??$_Sort_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@0_JP6A_NAEBV123@2@Z@Z @ 0x1801A3FC0 (--$_Sort_unchecked@PEAVIndexValue@-$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@-.c)
 *     ?ComputeHints@Prog@re2@@QEAAXPEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@HH@Z @ 0x1801A5720 (-ComputeHints@Prog@re2@@QEAAXPEAV-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@st.c)
 *     ?EmitList@Prog@re2@@QEAAXHPEAV?$SparseArray@H@2@PEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x1801A5A90 (-EmitList@Prog@re2@@QEAAXHPEAV-$SparseArray@H@2@PEAV-$vector@VInst@Prog@re2@@V-$allocator@VInst@.c)
 *     ?MarkDominator@Prog@re2@@QEAAXHPEAV?$SparseArray@H@2@0PEAV?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x1801A6D10 (-MarkDominator@Prog@re2@@QEAAXHPEAV-$SparseArray@H@2@0PEAV-$vector@V-$vector@HV-$allocator@H@std.c)
 *     ?MarkSuccessors@Prog@re2@@QEAAXPEAV?$SparseArray@H@2@0PEAV?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x1801A71A0 (-MarkSuccessors@Prog@re2@@QEAAXPEAV-$SparseArray@H@2@0PEAV-$vector@V-$vector@HV-$allocator@H@std.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=12
void __fastcall re2::Prog::Flatten(re2::Prog *this)
{
  int v2; // ebx
  int v3; // esi
  unsigned __int64 v4; // rax
  int v5; // ebx
  int v6; // ebx
  int v7; // edx
  int *v8; // r12
  __int64 v9; // rbx
  int v10; // edx
  __int64 *v11; // r15
  __int64 v12; // rbx
  unsigned __int64 v13; // rdx
  __int64 *v14; // rbx
  char *v15; // r14
  size_t v16; // r13
  void *v17; // rax
  const struct std::nothrow_t *v18; // rdx
  unsigned __int64 v19; // rcx
  char *v20; // rbx
  char *v21; // r13
  unsigned __int64 v22; // rax
  int *v23; // r15
  void *v24; // r9
  __int64 v25; // r13
  int v26; // r9d
  unsigned int *v27; // r8
  signed __int64 v28; // r12
  unsigned int v29; // ecx
  int v30; // eax
  bool v31; // zf
  int v32; // eax
  const struct std::nothrow_t *v33; // r14
  char *v34; // rax
  char *v35; // rcx
  char *v36; // rax
  char *v37; // rcx
  char *v38; // r8
  unsigned __int64 v39; // rax
  const struct std::nothrow_t *v40; // r14
  char *v41; // rax
  char *v42; // rax
  int *v43; // r12
  char *v44; // rcx
  char *v45; // r8
  const struct std::nothrow_t *v46; // rdx
  __int64 v47; // rax
  char *v48; // rax
  const struct std::nothrow_t *v49; // rdx
  __int64 *v50; // rax
  char *v51; // rbx
  __int64 v52; // rcx
  unsigned __int64 v53; // rdx
  char *v54; // rax
  _BYTE *v55; // rcx
  const struct std::nothrow_t *v56; // rdx
  _BYTE *v57; // rcx
  const struct std::nothrow_t *v58; // rdx
  void *v59; // rcx
  const struct std::nothrow_t *v60; // rdx
  _BYTE *v61; // rcx
  const struct std::nothrow_t *v62; // rdx
  void *v63[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v64; // [rsp+50h] [rbp-B0h]
  int v65; // [rsp+58h] [rbp-A8h] BYREF
  int v66; // [rsp+60h] [rbp-A0h] BYREF
  void *Src; // [rsp+68h] [rbp-98h]
  int v68; // [rsp+70h] [rbp-90h] BYREF
  void *v69; // [rsp+78h] [rbp-88h]
  __int128 v70; // [rsp+80h] [rbp-80h]
  char *v71; // [rsp+90h] [rbp-70h]
  void *v72[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v73; // [rsp+A8h] [rbp-58h]
  void *v74[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v75; // [rsp+C0h] [rbp-40h]
  int v76; // [rsp+C8h] [rbp-38h]
  int v77; // [rsp+D0h] [rbp-30h] BYREF
  void *v78; // [rsp+D8h] [rbp-28h]
  int v79; // [rsp+E0h] [rbp-20h] BYREF
  void *v80; // [rsp+E8h] [rbp-18h]
  int v81; // [rsp+F0h] [rbp-10h] BYREF
  int v82; // [rsp+F8h] [rbp-8h] BYREF
  void *v83; // [rsp+100h] [rbp+0h]
  int v84; // [rsp+108h] [rbp+8h] BYREF
  _BYTE *v85; // [rsp+110h] [rbp+10h]
  int v86; // [rsp+118h] [rbp+18h] BYREF
  int v87; // [rsp+120h] [rbp+20h] BYREF
  void *v88; // [rsp+128h] [rbp+28h]
  int v89; // [rsp+130h] [rbp+30h] BYREF
  _BYTE *v90; // [rsp+138h] [rbp+38h]
  char v91; // [rsp+140h] [rbp+40h] BYREF
  char v92; // [rsp+150h] [rbp+50h] BYREF
  unsigned __int64 v93; // [rsp+190h] [rbp+90h] BYREF

  if ( *((_BYTE *)this + 3) )
    return;
  *((_BYTE *)this + 3) = 1;
  v2 = *((_DWORD *)this + 4);
  v3 = 0;
  v81 = 0;
  re2::PODArray<int>::PODArray<int>((__int64)&v82, v2);
  re2::PODArray<int>::PODArray<int>((__int64)&v84, v2);
  *(_OWORD *)v74 = 0LL;
  v75 = 0LL;
  v4 = *((int *)this + 4);
  v93 = v4;
  if ( v4 )
  {
    if ( v4 > 0x3FFFFFFFFFFFFFFFLL )
      std::vector<re2::Prog::Inst>::_Xlength();
    std::vector<int>::_Reallocate<0>((__int64)v74, &v93);
  }
  v5 = *((_DWORD *)this + 4);
  v65 = 0;
  re2::PODArray<int>::PODArray<int>((__int64)&v66, v5);
  re2::PODArray<re2::Regexp *>::PODArray<re2::Regexp *>((__int64)&v68, v5);
  v6 = *((_DWORD *)this + 4);
  v86 = 0;
  re2::PODArray<int>::PODArray<int>((__int64)&v87, v6);
  re2::PODArray<re2::Regexp *>::PODArray<re2::Regexp *>((__int64)&v89, v6);
  *(_OWORD *)v72 = 0LL;
  v73 = 0LL;
  re2::Prog::MarkSuccessors(
    (_DWORD)this,
    (unsigned int)&v65,
    (unsigned int)&v86,
    (unsigned int)v72,
    (__int64)&v81,
    (__int64)v74);
  v76 = v65;
  v7 = 0;
  v8 = (int *)v69;
  v9 = v68;
  if ( v69 )
    v7 = v68;
  re2::PODArray<int>::PODArray<int>((__int64)&v77, v7);
  v10 = 0;
  if ( v8 )
    v10 = v9;
  re2::PODArray<re2::Regexp *>::PODArray<re2::Regexp *>((__int64)&v79, v10);
  if ( v8 && (int)v9 > 0 )
    memmove_0(v78, Src, 4 * v9);
  v11 = (__int64 *)v80;
  if ( v8 && (int)v9 > 0 )
    memmove_0(v80, v8, 8 * v9);
  v12 = (__int64)&v11[v76];
  std::_Sort_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
    v11,
    v12,
    v76,
    (unsigned __int8 (__fastcall *)(__int64 *, __int64 *))re2::SparseArray<int>::less);
  v14 = (__int64 *)(v12 - 8);
  if ( v14 != v11 )
  {
    do
    {
      v13 = *(unsigned int *)v14;
      if ( (_DWORD)v13 != *((_DWORD *)this + 3) && (_DWORD)v13 != *((_DWORD *)this + 2) )
        re2::Prog::MarkDominator(
          (_DWORD)this,
          v13,
          (unsigned int)&v65,
          (unsigned int)&v86,
          (__int64)v72,
          (__int64)&v81,
          (__int64)v74);
      --v14;
    }
    while ( v14 != v11 );
    v8 = (int *)v69;
  }
  v70 = 0LL;
  v71 = 0LL;
  v15 = 0LL;
  if ( v65 )
  {
    if ( (unsigned __int64)v65 > 0x3FFFFFFFFFFFFFFFLL )
      std::vector<re2::Prog::Inst>::_Xlength();
    v16 = 4LL * v65;
    if ( v16 < 0x1000 )
    {
      if ( v16 )
        v15 = (char *)operator new(4LL * v65);
      else
        v15 = 0LL;
    }
    else
    {
      if ( v16 + 39 < v16 )
        std::_Throw_bad_array_new_length();
      v17 = operator new(v16 + 39);
      if ( !v17 )
      {
LABEL_100:
        _o__invalid_parameter_noinfo_noreturn(v19, v18);
        __debugbreak();
      }
      v15 = (char *)(((unsigned __int64)v17 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v15 - 1) = v17;
    }
    v20 = v15;
    *(_QWORD *)&v70 = v15;
    v71 = &v15[v16];
    memset_0(v15, 0, v16);
    v21 = v71;
    *((_QWORD *)&v70 + 1) = v71;
  }
  else
  {
    v21 = (char *)*((_QWORD *)&v70 + 1);
    v20 = (char *)v70;
  }
  *(_OWORD *)v63 = 0LL;
  v64 = 0LL;
  v22 = *((int *)this + 4);
  v93 = v22;
  if ( v22 )
  {
    if ( v22 > 0x1FFFFFFFFFFFFFFFLL )
      std::vector<re2::Prog::Inst>::_Xlength();
    std::vector<re2::Prog::Inst>::_Reallocate<0>((__int64)v63, &v93);
  }
  if ( v8 != &v8[2 * v65] )
  {
    v23 = &v8[2 * v65];
    do
    {
      *(_DWORD *)&v15[4 * v8[1]] = ((char *)v63[1] - (char *)v63[0]) >> 3;
      re2::Prog::EmitList((__int64)this, *v8, (__int64)&v65, (__int64)v63, (__int64)&v81, v74);
      v24 = v63[1];
      *((_DWORD *)v63[1] - 2) = *((_DWORD *)v63[1] - 2) & 7 | *((_DWORD *)v63[1] - 2) & 0xFFFFFFF0 | 8;
      re2::Prog::ComputeHints(
        (__int64)this,
        (__int64 *)v63,
        *(_DWORD *)&v15[4 * v8[1]],
        (signed __int64)((__int64)v24 - (unsigned __int64)v63[0]) >> 3);
      v8 += 2;
    }
    while ( v8 != v23 );
    v11 = (__int64 *)v80;
  }
  v25 = (v21 - v20) >> 2;
  *((_DWORD *)this + 12) = v25;
  *(_QWORD *)((char *)this + 52) = 0LL;
  *(_QWORD *)((char *)this + 60) = 0LL;
  *(_QWORD *)((char *)this + 68) = 0LL;
  *(_QWORD *)((char *)this + 76) = 0LL;
  v26 = 0;
  v27 = (unsigned int *)v63[0];
  v28 = ((char *)v63[1] - (char *)v63[0]) >> 3;
  if ( (int)v28 > 0 )
  {
    do
    {
      v29 = *v27;
      v13 = *v27 & 7;
      if ( (_DWORD)v13 != 1 )
      {
        v29 = v13 | (8 * ((2 * *(_DWORD *)&v20[4 * ((unsigned __int64)v29 >> 4)]) | (v29 >> 3) & 1));
        *v27 = v29;
      }
      ++*((_DWORD *)this + (v29 & 7) + 13);
      ++v26;
      v27 += 2;
    }
    while ( v26 < (int)v28 );
  }
  v30 = *((_DWORD *)this + 3);
  if ( v30 )
  {
    v31 = v30 == *((_DWORD *)this + 2);
    *((_DWORD *)this + 3) = *((_DWORD *)v20 + 1);
    if ( v31 )
      v32 = *((_DWORD *)v20 + 1);
    else
      v32 = *((_DWORD *)v20 + 2);
    *((_DWORD *)this + 2) = v32;
  }
  *((_DWORD *)this + 4) = v28;
  if ( (unsigned __int64)(int)v28 > 0x1FFFFFFFFFFFFFFFLL )
    goto LABEL_150;
  v33 = (const struct std::nothrow_t *)(8LL * (int)v28);
  if ( (unsigned __int64)v33 < 0x1000 )
  {
    if ( v33 )
      v36 = (char *)operator new((size_t)v33);
    else
      v36 = 0LL;
  }
  else
  {
    if ( (const struct std::nothrow_t *)((char *)v33 + 39) < v33 )
      goto LABEL_150;
    v34 = (char *)operator new((size_t)v33 + 39);
    v35 = v34;
    if ( !v34 )
      goto LABEL_95;
    v36 = (char *)((unsigned __int64)(v34 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)v36 - 1) = v35;
  }
  v25 = (__int64)this + 112;
  if ( (char *)this + 112 == &v91 )
  {
    if ( v36 )
    {
      if ( (unsigned __int64)v33 >= 0x1000 )
      {
        v33 = (const struct std::nothrow_t *)((char *)v33 + 39);
        v35 = (char *)*((_QWORD *)v36 - 1);
        if ( (unsigned __int64)(v36 - v35 - 8) > 0x1F )
          goto LABEL_95;
        v36 = (char *)*((_QWORD *)v36 - 1);
      }
      operator delete(v36, v33);
    }
  }
  else
  {
    v37 = (char *)*((_QWORD *)this + 15);
    *((_QWORD *)this + 15) = v36;
    if ( v37 )
    {
      v13 = 8LL * *(int *)v25;
      if ( v13 >= 0x1000 )
      {
        v13 += 39LL;
        v38 = (char *)*((_QWORD *)v37 - 1);
        v35 = (char *)(v37 - v38);
        if ( (unsigned __int64)(v35 - 8) > 0x1F )
          goto LABEL_95;
        v37 = v38;
      }
      operator delete(v37, (const struct std::nothrow_t *)v13);
    }
    *(_DWORD *)v25 = v28;
  }
  v25 = (__int64)v63[0];
  memmove_0(*((void **)this + 15), v63[0], 8LL * *((int *)this + 4));
  v39 = *((int *)this + 4);
  LODWORD(v93) = v39;
  if ( (int)v39 <= 512 )
  {
    if ( v39 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v40 = (const struct std::nothrow_t *)(2 * v39);
      if ( 2 * v39 < 0x1000 )
      {
        if ( v40 )
          v42 = (char *)operator new((size_t)v40);
        else
          v42 = 0LL;
LABEL_77:
        v43 = (int *)((char *)this + 88);
        if ( (char *)this + 88 == &v92 )
        {
          if ( v42 )
          {
            if ( (unsigned __int64)v40 >= 0x1000 )
            {
              v40 = (const struct std::nothrow_t *)((char *)v40 + 39);
              v35 = (char *)*((_QWORD *)v42 - 1);
              if ( (unsigned __int64)(v42 - v35 - 8) > 0x1F )
                goto LABEL_95;
              v42 = (char *)*((_QWORD *)v42 - 1);
            }
            operator delete(v42, v40);
          }
        }
        else
        {
          v44 = (char *)*((_QWORD *)this + 12);
          *((_QWORD *)this + 12) = v42;
          if ( v44 )
          {
            v13 = 2LL * *v43;
            if ( v13 >= 0x1000 )
            {
              v13 += 39LL;
              v45 = (char *)*((_QWORD *)v44 - 1);
              v35 = (char *)(v44 - v45);
              if ( (unsigned __int64)(v35 - 8) > 0x1F )
                goto LABEL_95;
              v44 = v45;
            }
            operator delete(v44, (const struct std::nothrow_t *)v13);
          }
          *v43 = v93;
        }
        memset_0(*((void **)this + 12), 255, 2LL * *((int *)this + 4));
        if ( *((int *)this + 12) > 0 )
        {
          do
          {
            *(_WORD *)(*((_QWORD *)this + 12) + 2LL * *(int *)&v20[4 * v3]) = v3;
            ++v3;
          }
          while ( v3 < *((_DWORD *)this + 12) );
        }
        goto LABEL_91;
      }
      if ( (const struct std::nothrow_t *)((char *)v40 + 39) >= v40 )
      {
        v41 = (char *)operator new((size_t)v40 + 39);
        v35 = v41;
        if ( !v41 )
          goto LABEL_95;
        v42 = (char *)((unsigned __int64)(v41 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *((_QWORD *)v42 - 1) = v35;
        goto LABEL_77;
      }
    }
LABEL_150:
    std::_Throw_bad_array_new_length();
  }
LABEL_91:
  v19 = *((int *)this + 12);
  *((_QWORD *)this + 13) = 0x40000 / v19 - 1;
  if ( v25 )
  {
    v46 = (const struct std::nothrow_t *)(8 * ((v64 - v25) >> 3));
    v47 = v25;
    if ( (unsigned __int64)v46 < 0x1000 )
      goto LABEL_96;
    v46 = (const struct std::nothrow_t *)((char *)v46 + 39);
    v25 = *(_QWORD *)(v25 - 8);
    if ( (unsigned __int64)(v47 - v25 - 8) <= 0x1F )
      goto LABEL_96;
    _o__invalid_parameter_noinfo_noreturn(v19, v46);
LABEL_95:
    _o__invalid_parameter_noinfo_noreturn(v35, v13);
LABEL_96:
    operator delete((void *)v25, v46);
  }
  if ( v20 )
  {
    v18 = (const struct std::nothrow_t *)(4 * ((v71 - v20) >> 2));
    v48 = v20;
    if ( (unsigned __int64)v18 >= 0x1000 )
    {
      v18 = (const struct std::nothrow_t *)((char *)v18 + 39);
      v20 = (char *)*((_QWORD *)v20 - 1);
      if ( (unsigned __int64)(v48 - v20 - 8) > 0x1F )
        goto LABEL_100;
    }
    operator delete(v20, v18);
  }
  if ( v11 )
  {
    v49 = (const struct std::nothrow_t *)(8LL * v79);
    v50 = v11;
    if ( (unsigned __int64)v49 >= 0x1000 )
    {
      v49 = (const struct std::nothrow_t *)((char *)v49 + 39);
      v11 = (__int64 *)*(v11 - 1);
      if ( (unsigned __int64)((char *)v50 - (char *)v11 - 8) > 0x1F )
      {
LABEL_109:
        _o__invalid_parameter_noinfo_noreturn(v19, v49);
        __debugbreak();
      }
    }
    operator delete(v11, v49);
  }
  v19 = (unsigned __int64)v78;
  if ( v78 )
  {
    v49 = (const struct std::nothrow_t *)(4LL * v77);
    if ( (unsigned __int64)v49 >= 0x1000 )
    {
      v49 = (const struct std::nothrow_t *)((char *)v49 + 39);
      v19 = *((_QWORD *)v78 - 1);
      if ( (unsigned __int64)v78 - v19 - 8 > 0x1F )
        goto LABEL_109;
    }
    operator delete((void *)v19, v49);
  }
  v51 = (char *)v72[0];
  if ( v72[0] )
  {
    std::_Destroy_range<std::allocator<std::vector<int>>>((__int64)v72[0], (__int64)v72[1]);
    v52 = v73 - (_QWORD)v51;
    v53 = 24 * ((v73 - (__int64)v51) / 24);
    v54 = v51;
    if ( v53 >= 0x1000 )
    {
      v53 += 39LL;
      v51 = (char *)*((_QWORD *)v51 - 1);
      if ( (unsigned __int64)(v54 - v51 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v52, v53);
        __debugbreak();
      }
    }
    operator delete(v51, (const struct std::nothrow_t *)v53);
  }
  v55 = v90;
  if ( v90 )
  {
    v56 = (const struct std::nothrow_t *)(8LL * v89);
    if ( (unsigned __int64)v56 >= 0x1000 )
    {
      v56 = (const struct std::nothrow_t *)((char *)v56 + 39);
      v55 = (_BYTE *)*((_QWORD *)v90 - 1);
      if ( (unsigned __int64)(v90 - v55 - 8) > 0x1F )
      {
LABEL_123:
        _o__invalid_parameter_noinfo_noreturn(v55, v56);
        __debugbreak();
      }
    }
    operator delete(v55, v56);
  }
  v55 = v88;
  if ( v88 )
  {
    v56 = (const struct std::nothrow_t *)(4LL * v87);
    if ( (unsigned __int64)v56 >= 0x1000 )
    {
      v56 = (const struct std::nothrow_t *)((char *)v56 + 39);
      v55 = (_BYTE *)*((_QWORD *)v88 - 1);
      if ( (unsigned __int64)((_BYTE *)v88 - v55 - 8) > 0x1F )
        goto LABEL_123;
    }
    operator delete(v55, v56);
  }
  v57 = v69;
  if ( v69 )
  {
    v58 = (const struct std::nothrow_t *)(8LL * v68);
    if ( (unsigned __int64)v58 >= 0x1000 )
    {
      v58 = (const struct std::nothrow_t *)((char *)v58 + 39);
      v57 = (_BYTE *)*((_QWORD *)v69 - 1);
      if ( (unsigned __int64)((_BYTE *)v69 - v57 - 8) > 0x1F )
      {
LABEL_132:
        _o__invalid_parameter_noinfo_noreturn(v57, v58);
        __debugbreak();
      }
    }
    operator delete(v57, v58);
  }
  v57 = Src;
  if ( Src )
  {
    v58 = (const struct std::nothrow_t *)(4LL * v66);
    if ( (unsigned __int64)v58 >= 0x1000 )
    {
      v58 = (const struct std::nothrow_t *)((char *)v58 + 39);
      v57 = (_BYTE *)*((_QWORD *)Src - 1);
      if ( (unsigned __int64)((_BYTE *)Src - v57 - 8) > 0x1F )
        goto LABEL_132;
    }
    operator delete(v57, v58);
  }
  v59 = v74[0];
  if ( v74[0] )
  {
    v60 = (const struct std::nothrow_t *)(4 * ((signed __int64)(v75 - (unsigned __int64)v74[0]) >> 2));
    if ( (unsigned __int64)v60 >= 0x1000 )
    {
      v60 = (const struct std::nothrow_t *)((char *)v60 + 39);
      v59 = (void *)*((_QWORD *)v74[0] - 1);
      if ( (unsigned __int64)((char *)v74[0] - (char *)v59 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v59, v60);
        __debugbreak();
      }
    }
    operator delete(v59, v60);
  }
  v61 = v85;
  if ( v85 )
  {
    v62 = (const struct std::nothrow_t *)(4LL * v84);
    if ( (unsigned __int64)v62 >= 0x1000 )
    {
      v62 = (const struct std::nothrow_t *)((char *)v62 + 39);
      v61 = (_BYTE *)*((_QWORD *)v85 - 1);
      if ( (unsigned __int64)(v85 - v61 - 8) > 0x1F )
      {
LABEL_146:
        _o__invalid_parameter_noinfo_noreturn(v61, v62);
        __debugbreak();
      }
    }
    operator delete(v61, v62);
  }
  v61 = v83;
  if ( v83 )
  {
    v62 = (const struct std::nothrow_t *)(4LL * v82);
    if ( (unsigned __int64)v62 >= 0x1000 )
    {
      v62 = (const struct std::nothrow_t *)((char *)v62 + 39);
      v61 = (_BYTE *)*((_QWORD *)v83 - 1);
      if ( (unsigned __int64)((_BYTE *)v83 - v61 - 8) > 0x1F )
        goto LABEL_146;
    }
    operator delete(v61, v62);
  }
}
