/*
 * XREFs of ?SearchBitState@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x1801B2990
 * Callers:
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1801A1600 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1801B2520 (-Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall re2::Prog::SearchBitState(
        char *a1,
        const struct re2::StringPiece *a2,
        const struct re2::StringPiece *a3,
        int a4,
        int a5,
        struct re2::StringPiece *a6,
        int a7)
{
  int v8; // r10d
  struct re2::StringPiece *v9; // rbx
  bool v10; // bl
  _BYTE *v11; // rcx
  const struct std::nothrow_t *v12; // rdx
  char *v14[2]; // [rsp+40h] [rbp-51h] BYREF
  __int128 v15; // [rsp+50h] [rbp-41h]
  __int64 v16; // [rsp+60h] [rbp-31h]
  __int16 v17; // [rsp+68h] [rbp-29h]
  char v18; // [rsp+6Ah] [rbp-27h]
  __int64 v19; // [rsp+70h] [rbp-21h]
  int v20; // [rsp+78h] [rbp-19h]
  int v21; // [rsp+80h] [rbp-11h]
  void *v22; // [rsp+88h] [rbp-9h]
  int v23; // [rsp+90h] [rbp-1h]
  _BYTE *v24; // [rsp+98h] [rbp+7h]
  int v25; // [rsp+A0h] [rbp+Fh]
  _BYTE *v26; // [rsp+A8h] [rbp+17h]
  int v27; // [rsp+B0h] [rbp+1Fh]
  _QWORD v28[2]; // [rsp+C0h] [rbp+2Fh] BYREF

  v28[0] = 0LL;
  v28[1] = 0LL;
  v8 = a7;
  if ( a5 == 2 && (a4 = 1, a7 < 1) )
  {
    v9 = (struct re2::StringPiece *)v28;
    v8 = 1;
  }
  else
  {
    v9 = a6;
  }
  v14[0] = a1;
  v14[1] = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  v18 = 0;
  v19 = 0LL;
  v20 = 0;
  v21 = 0;
  v22 = 0LL;
  v23 = 0;
  v24 = 0LL;
  v25 = 0;
  v26 = 0LL;
  v27 = 0;
  v10 = re2::BitState::Search(v14, a2, a3, a4 == 1, a5 != 0, v9, v8)
     && (a5 != 2 || *(_QWORD *)v9 + *((_QWORD *)v9 + 1) == *(_QWORD *)a2 + *((_QWORD *)a2 + 1));
  v11 = v26;
  if ( v26 )
  {
    v12 = (const struct std::nothrow_t *)(16LL * v25);
    if ( (unsigned __int64)v12 >= 0x1000 )
    {
      v12 = (const struct std::nothrow_t *)((char *)v12 + 39);
      v11 = (_BYTE *)*((_QWORD *)v26 - 1);
      if ( (unsigned __int64)(v26 - v11 - 8) > 0x1F )
        goto LABEL_21;
    }
    operator delete(v11, v12);
  }
  v11 = v24;
  if ( !v24 )
    goto LABEL_18;
  v12 = (const struct std::nothrow_t *)(8LL * v23);
  if ( (unsigned __int64)v12 >= 0x1000 )
  {
    v12 = (const struct std::nothrow_t *)((char *)v12 + 39);
    v11 = (_BYTE *)*((_QWORD *)v24 - 1);
    if ( (unsigned __int64)(v24 - v11 - 8) > 0x1F )
    {
LABEL_21:
      _o__invalid_parameter_noinfo_noreturn(v11, v12);
      __debugbreak();
    }
  }
  operator delete(v11, v12);
LABEL_18:
  v11 = v22;
  if ( v22 )
  {
    v12 = (const struct std::nothrow_t *)(8LL * v21);
    if ( (unsigned __int64)v12 >= 0x1000 )
    {
      v12 = (const struct std::nothrow_t *)((char *)v12 + 39);
      v11 = (_BYTE *)*((_QWORD *)v22 - 1);
      if ( (unsigned __int64)((_BYTE *)v22 - v11 - 8) > 0x1F )
        goto LABEL_21;
    }
    operator delete(v11, v12);
  }
  return v10;
}
