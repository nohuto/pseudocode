/*
 * XREFs of ?SearchBitState@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x180216850
 * Callers:
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1802053A0 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1802164D0 (-Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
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
  _BYTE *v13; // rcx
  const struct std::nothrow_t *v14; // rdx
  _BYTE *v15; // rcx
  const struct std::nothrow_t *v16; // rdx
  char *v18[2]; // [rsp+40h] [rbp-51h] BYREF
  __int128 v19; // [rsp+50h] [rbp-41h]
  __int64 v20; // [rsp+60h] [rbp-31h]
  __int16 v21; // [rsp+68h] [rbp-29h]
  char v22; // [rsp+6Ah] [rbp-27h]
  __int64 v23; // [rsp+70h] [rbp-21h]
  int v24; // [rsp+78h] [rbp-19h]
  int v25; // [rsp+80h] [rbp-11h]
  void *v26; // [rsp+88h] [rbp-9h]
  int v27; // [rsp+90h] [rbp-1h]
  _BYTE *v28; // [rsp+98h] [rbp+7h]
  int v29; // [rsp+A0h] [rbp+Fh]
  _BYTE *v30; // [rsp+A8h] [rbp+17h]
  int v31; // [rsp+B0h] [rbp+1Fh]
  _QWORD v32[2]; // [rsp+C0h] [rbp+2Fh] BYREF

  v32[0] = 0LL;
  v32[1] = 0LL;
  v8 = a7;
  if ( a5 == 2 && (a4 = 1, a7 < 1) )
  {
    v9 = (struct re2::StringPiece *)v32;
    v8 = 1;
  }
  else
  {
    v9 = a6;
  }
  v18[0] = a1;
  v18[1] = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0;
  v22 = 0;
  v23 = 0LL;
  v24 = 0;
  v25 = 0;
  v26 = 0LL;
  v27 = 0;
  v28 = 0LL;
  v29 = 0;
  v30 = 0LL;
  v31 = 0;
  v10 = re2::BitState::Search(v18, a2, a3, a4 == 1, a5 != 0, v9, v8)
     && (a5 != 2 || *(_QWORD *)v9 + *((_QWORD *)v9 + 1) == *(_QWORD *)a2 + *((_QWORD *)a2 + 1));
  v11 = v30;
  if ( v30 )
  {
    v12 = (const struct std::nothrow_t *)(16LL * v29);
    if ( (unsigned __int64)v12 >= 0x1000 )
    {
      v12 = (const struct std::nothrow_t *)((char *)v12 + 39);
      v11 = (_BYTE *)*((_QWORD *)v30 - 1);
      if ( (unsigned __int64)(v30 - v11 - 8) > 0x1F )
        goto LABEL_21;
    }
    operator delete(v11, v12);
  }
  v13 = v28;
  if ( !v28 )
    goto LABEL_18;
  v14 = (const struct std::nothrow_t *)(8LL * v27);
  if ( (unsigned __int64)v14 >= 0x1000 )
  {
    v14 = (const struct std::nothrow_t *)((char *)v14 + 39);
    v13 = (_BYTE *)*((_QWORD *)v28 - 1);
    if ( (unsigned __int64)(v28 - v13 - 8) > 0x1F )
LABEL_21:
      _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
  }
  operator delete(v13, v14);
LABEL_18:
  v15 = v26;
  if ( v26 )
  {
    v16 = (const struct std::nothrow_t *)(8LL * v25);
    if ( (unsigned __int64)v16 >= 0x1000 )
    {
      v16 = (const struct std::nothrow_t *)((char *)v16 + 39);
      v15 = (_BYTE *)*((_QWORD *)v26 - 1);
      if ( (unsigned __int64)((_BYTE *)v26 - v15 - 8) > 0x1F )
        goto LABEL_21;
    }
    operator delete(v15, v16);
  }
  return v10;
}
