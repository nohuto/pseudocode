/*
 * XREFs of ?Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1801B2520
 * Callers:
 *     ?SearchBitState@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x1801B2990 (-SearchBitState@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198E78 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ?PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x1801A7C20 (-PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z.c)
 *     ?PrefixAccel_ShiftDFA@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x1801A7CC0 (-PrefixAccel_ShiftDFA@Prog@re2@@QEAAPEBXPEBX_K@Z.c)
 *     ??4?$PODArray@UJob@re2@@@re2@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801B21E0 (--4-$PODArray@UJob@re2@@@re2@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?TrySearch@BitState@re2@@AEAA_NHPEBD@Z @ 0x1801B2B30 (-TrySearch@BitState@re2@@AEAA_NHPEBD@Z.c)
 *     memchr_0 @ 0x1801C5D91 (memchr_0.c)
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
  char *v13; // rbx
  char v14; // al
  int v15; // edx
  __int64 v16; // rcx
  char *v17; // rax
  int v18; // eax
  __int64 v19; // rbp
  size_t v20; // rcx
  _BYTE *v21; // rax
  const struct std::nothrow_t *v22; // rdx
  _BYTE *v23; // rcx
  char *v24; // rax
  int *v25; // rsi
  char *v26; // rcx
  char *v27; // r8
  int v28; // ebp
  size_t v29; // rcx
  void *v30; // rax
  int *v31; // rsi
  char *v32; // rcx
  char *v33; // r8
  unsigned __int8 ***v34; // r15
  unsigned __int8 *v36; // rbx
  unsigned __int8 *v37; // rsi
  bool v38; // cf
  char *v39; // rax
  __int64 v40; // rcx
  unsigned __int64 v41; // r8
  unsigned __int8 *v42; // rax
  int v43; // [rsp+20h] [rbp-48h] BYREF
  _BYTE *v44; // [rsp+28h] [rbp-40h]
  char v45; // [rsp+30h] [rbp-38h] BYREF
  char v46; // [rsp+40h] [rbp-28h] BYREF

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
  v13 = 0LL;
  *((_BYTE *)this + 41) = v12;
  v14 = v9[1];
  v15 = 0;
  *((_BYTE *)this + 42) = v14;
  this[6] = (char *)a6;
  *((_DWORD *)this + 14) = a7;
  if ( a7 > 0 )
  {
    v16 = 0LL;
    do
    {
      v17 = this[6];
      v16 += 16LL;
      ++v15;
      *(_QWORD *)&v17[v16 - 16] = 0LL;
      *(_QWORD *)&v17[v16 - 8] = 0LL;
    }
    while ( v15 < *((_DWORD *)this + 14) );
  }
  v18 = (*((_DWORD *)*this + 12) * (*((_DWORD *)a2 + 2) + 1) + 63) / 64;
  v19 = v18;
  if ( (unsigned __int64)v18 > 0x1FFFFFFFFFFFFFFFLL )
    goto LABEL_82;
  v20 = 8LL * v18;
  if ( v20 < 0x1000 )
  {
    v24 = v20 ? (char *)operator new(v20) : 0LL;
  }
  else
  {
    if ( v20 + 39 < v20 )
      goto LABEL_82;
    v21 = operator new(v20 + 39);
    v23 = v21;
    if ( !v21 )
      goto LABEL_66;
    v24 = (char *)((unsigned __int64)(v21 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)v24 - 1) = v23;
  }
  v25 = (int *)(this + 8);
  if ( this + 8 == (char **)&v45 )
  {
    if ( v24 )
    {
      v22 = (const struct std::nothrow_t *)(8 * v19);
      if ( (unsigned __int64)(8 * v19) >= 0x1000 )
      {
        v23 = (_BYTE *)*((_QWORD *)v24 - 1);
        v22 = (const struct std::nothrow_t *)((char *)v22 + 39);
        if ( (unsigned __int64)(v24 - v23 - 8) > 0x1F )
          goto LABEL_66;
        v24 = (char *)*((_QWORD *)v24 - 1);
      }
      operator delete(v24, v22);
    }
  }
  else
  {
    v26 = this[9];
    this[9] = v24;
    if ( v26 )
    {
      v22 = (const struct std::nothrow_t *)(8LL * *v25);
      if ( (unsigned __int64)v22 >= 0x1000 )
      {
        v27 = (char *)*((_QWORD *)v26 - 1);
        v22 = (const struct std::nothrow_t *)((char *)v22 + 39);
        v23 = (_BYTE *)(v26 - v27);
        if ( (unsigned __int64)(v23 - 8) > 0x1F )
          goto LABEL_66;
        v26 = v27;
      }
      operator delete(v26, v22);
    }
    *v25 = v19;
  }
  memset_0(this[9], 0, 8 * v19);
  v28 = 2;
  if ( 2 * a7 >= 2 )
    v28 = 2 * a7;
  if ( (unsigned __int64)v28 > 0x1FFFFFFFFFFFFFFFLL )
    goto LABEL_82;
  v29 = 8LL * v28;
  if ( v29 < 0x1000 )
  {
    if ( v29 )
      v13 = (char *)operator new(v29);
    goto LABEL_47;
  }
  if ( v29 + 39 < v29 )
LABEL_82:
    std::_Throw_bad_array_new_length();
  v30 = operator new(v29 + 39);
  if ( !v30 )
    goto LABEL_66;
  v13 = (char *)(((unsigned __int64)v30 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *((_QWORD *)v13 - 1) = v30;
LABEL_47:
  v31 = (int *)(this + 10);
  if ( this + 10 == (char **)&v46 )
  {
    if ( v13 )
    {
      v22 = (const struct std::nothrow_t *)(8LL * v28);
      if ( (unsigned __int64)v22 >= 0x1000 )
      {
        v23 = (_BYTE *)*((_QWORD *)v13 - 1);
        v22 = (const struct std::nothrow_t *)((char *)v22 + 39);
        if ( (unsigned __int64)(v13 - v23 - 8) > 0x1F )
          goto LABEL_66;
        v13 = (char *)*((_QWORD *)v13 - 1);
      }
      operator delete(v13, v22);
    }
  }
  else
  {
    v32 = this[11];
    this[11] = v13;
    if ( v32 )
    {
      v22 = (const struct std::nothrow_t *)(8LL * *v31);
      if ( (unsigned __int64)v22 >= 0x1000 )
      {
        v33 = (char *)*((_QWORD *)v32 - 1);
        v22 = (const struct std::nothrow_t *)((char *)v22 + 39);
        v23 = (_BYTE *)(v32 - v33);
        if ( (unsigned __int64)(v23 - 8) > 0x1F )
          goto LABEL_66;
        v32 = v33;
      }
      operator delete(v32, v22);
    }
    *v31 = v28;
  }
  memset_0(this[11], 0, 8LL * v28);
  v43 = 64;
  v44 = operator new(0x400uLL);
  re2::PODArray<re2::Job>::operator=((int *)this + 24, &v43);
  v23 = v44;
  v34 = (unsigned __int8 ***)(this + 11);
  if ( !v44 )
    goto LABEL_64;
  v34 = (unsigned __int8 ***)(this + 11);
  v22 = (const struct std::nothrow_t *)(16LL * v43);
  if ( (unsigned __int64)v22 >= 0x1000 )
  {
    v23 = (_BYTE *)*((_QWORD *)v44 - 1);
    v22 = (const struct std::nothrow_t *)((char *)v22 + 39);
    if ( (unsigned __int64)(v44 - v23 - 8) <= 0x1F )
    {
      v34 = (unsigned __int8 ***)(this + 11);
      goto LABEL_63;
    }
LABEL_66:
    _o__invalid_parameter_noinfo_noreturn(v23, v22);
    __debugbreak();
  }
LABEL_63:
  operator delete(v23, v22);
LABEL_64:
  if ( *((_BYTE *)this + 40) )
  {
    *(_QWORD *)this[11] = *(_QWORD *)a2;
    return re2::BitState::TrySearch((re2::BitState *)this, *((_DWORD *)*this + 2), *(const char **)a2);
  }
  v36 = *(unsigned __int8 **)a2;
  v37 = (unsigned __int8 *)(*(_QWORD *)a2 + *((_QWORD *)a2 + 1));
  v38 = *(_QWORD *)a2 < (unsigned __int64)v37;
  if ( *(_QWORD *)a2 > (unsigned __int64)v37 )
    return 0;
  while ( 1 )
  {
    if ( v38 )
    {
      v39 = *this;
      v40 = *((_QWORD *)*this + 4);
      if ( v40 )
      {
        v41 = v37 - v36;
        if ( v39[24] )
        {
          v42 = (unsigned __int8 *)re2::Prog::PrefixAccel_ShiftDFA((re2::Prog *)*this, v36, v41);
        }
        else if ( v40 == 1 )
        {
          v42 = (unsigned __int8 *)memchr_0(v36, *((_DWORD *)v39 + 10), v41);
        }
        else
        {
          v42 = (unsigned __int8 *)re2::Prog::PrefixAccel_FrontAndBack((re2::Prog *)*this, v36, v41);
        }
        v36 = v42;
        if ( !v42 )
          v36 = v37;
      }
    }
    **v34 = v36;
    if ( re2::BitState::TrySearch((re2::BitState *)this, *((_DWORD *)*this + 2), (const char *)v36) )
      break;
    if ( v36 )
    {
      v38 = ++v36 < v37;
      if ( v36 <= v37 )
        continue;
    }
    return 0;
  }
  return 1;
}
