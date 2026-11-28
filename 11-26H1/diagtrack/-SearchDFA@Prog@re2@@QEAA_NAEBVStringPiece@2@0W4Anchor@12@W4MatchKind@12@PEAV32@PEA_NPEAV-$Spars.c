/*
 * XREFs of ?SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV?$SparseSetT@X@2@@Z @ 0x1802142B0
 * Callers:
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1802053A0 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 * Callees:
 *     ?GetDFASearchFailureHook@hooks@re2@@YAP6AXAEBUDFASearchFailure@12@@ZXZ @ 0x1802045D0 (-GetDFASearchFailureHook@hooks@re2@@YAP6AXAEBUDFASearchFailure@12@@ZXZ.c)
 *     ?AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x180212E70 (-AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     ?GetDFA@Prog@re2@@AEAAPEAVDFA@2@W4MatchKind@12@@Z @ 0x1802134E0 (-GetDFA@Prog@re2@@AEAAPEAVDFA@2@W4MatchKind@12@@Z.c)
 *     ?SearchFFF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1802145A0 (-SearchFFF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     ?SearchFFT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1802145B0 (-SearchFFT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     ?SearchFTF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1802145C0 (-SearchFTF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     ?SearchFTT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1802145D0 (-SearchFTT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     ?SearchTFF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1802145E0 (-SearchTFF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     ?SearchTFT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1802145F0 (-SearchTFT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     ?SearchTTF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x180214600 (-SearchTTF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     ?SearchTTT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x180214610 (-SearchTTT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::Prog::SearchDFA(
        _BYTE *a1,
        __m128i *a2,
        __m128i *a3,
        int a4,
        int a5,
        __int64 *a6,
        _BYTE *a7,
        __int64 a8)
{
  int v11; // r10d
  __int64 v12; // rbx
  __m128i v13; // xmm0
  __int64 v14; // r8
  char v15; // r9
  char v16; // r11
  char v17; // cl
  char v18; // dl
  char v19; // al
  char v20; // al
  char v21; // si
  __int64 DFA; // rax
  re2::hooks *v23; // rcx
  re2::DFA *v24; // r15
  unsigned __int8 v25; // r12
  bool v26; // si
  __int64 (__fastcall *DFASearchFailureHook)(); // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  char v32; // [rsp+20h] [rbp-89h] BYREF
  char v33; // [rsp+21h] [rbp-88h]
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-81h] BYREF
  char v35; // [rsp+30h] [rbp-79h]
  _BYTE *v36; // [rsp+38h] [rbp-71h]
  __int64 v37; // [rsp+48h] [rbp-61h]
  _OWORD v38[2]; // [rsp+50h] [rbp-59h] BYREF
  char v39; // [rsp+70h] [rbp-39h]
  unsigned __int8 v40; // [rsp+71h] [rbp-38h]
  unsigned __int8 v41; // [rsp+72h] [rbp-37h]
  unsigned __int8 v42; // [rsp+73h] [rbp-36h]
  __int64 v43; // [rsp+78h] [rbp-31h]
  PSRWLOCK *p_SRWLock; // [rsp+80h] [rbp-29h]
  char v45; // [rsp+88h] [rbp-21h]
  __int64 v46; // [rsp+90h] [rbp-19h]
  __int64 v47; // [rsp+98h] [rbp-11h]
  __m128i v48; // [rsp+A0h] [rbp-9h]

  v36 = a1;
  v11 = a5;
  v37 = a8;
  v12 = 0LL;
  *a7 = 0;
  v13 = *a3;
  v48 = v13;
  v14 = v13.m128i_i64[0];
  if ( !v13.m128i_i64[0] )
  {
    v13 = *a2;
    v48 = v13;
    v14 = v13.m128i_i64[0];
  }
  v15 = *a1;
  v16 = a1[1];
  v17 = a1[2];
  v18 = v15;
  if ( !v17 )
    v18 = v16;
  v19 = v16;
  if ( !v17 )
    v19 = v15;
  if ( v19 && v14 != a2->m128i_i64[0]
    || v18 && v14 + _mm_srli_si128(v13, 8).m128i_u64[0] != a2->m128i_i64[0] + a2->m128i_i64[1] )
  {
    return 0;
  }
  if ( a4 == 1 || v15 || (v33 = 0, a5 == 2) )
    v33 = 1;
  v20 = 0;
  v32 = 0;
  if ( a5 != 3 && (a5 == 2 || v16) )
  {
    v20 = 1;
    v32 = 1;
    v21 = 0;
    v11 = 1;
  }
  else
  {
    v21 = 0;
    if ( a5 == 3 )
    {
      v21 = a8 == 0;
      goto LABEL_22;
    }
  }
  if ( !a6 && !v20 )
  {
    v21 = 1;
    v11 = 1;
  }
LABEL_22:
  DFA = re2::Prog::GetDFA((__int64)a1, v11);
  v24 = (re2::DFA *)DFA;
  v25 = a1[2] == 0;
  if ( *(_BYTE *)(DFA + 12) )
  {
    *a7 = 1;
    v26 = 0;
    goto LABEL_44;
  }
  *a7 = 0;
  SRWLock = (PSRWLOCK)(DFA + 56);
  v35 = 0;
  AcquireSRWLockShared((PSRWLOCK)(DFA + 56));
  v38[0] = *a2;
  v38[1] = v48;
  v40 = 0;
  v43 = 0LL;
  p_SRWLock = &SRWLock;
  v45 = 0;
  v46 = 0LL;
  v39 = v33;
  v41 = v21;
  v42 = v25;
  v47 = v37;
  if ( !re2::DFA::AnalyzeSearch(v24, (struct re2::DFA::SearchParams *)v38) )
  {
LABEL_27:
    *a7 = 1;
LABEL_28:
    if ( v35 )
      ReleaseSRWLockExclusive(SRWLock);
    else
      ReleaseSRWLockShared(SRWLock);
    v26 = 0;
    goto LABEL_44;
  }
  if ( v43 == 1 )
    goto LABEL_28;
  if ( v43 != 2 )
  {
    v26 = (*(&funcs_1802144DC[4 * (unsigned int)v40] + 2 * v41 + v42))(v24, (struct re2::DFA::SearchParams *)v38);
    if ( !v45 )
    {
      v12 = v46;
      if ( v35 )
        ReleaseSRWLockExclusive(SRWLock);
      else
        ReleaseSRWLockShared(SRWLock);
      goto LABEL_44;
    }
    goto LABEL_27;
  }
  v12 = a2->m128i_i64[0];
  if ( v25 != v21 )
    v12 += a2->m128i_i64[1];
  if ( v35 )
    ReleaseSRWLockExclusive(SRWLock);
  else
    ReleaseSRWLockShared(SRWLock);
  v26 = 1;
LABEL_44:
  if ( *a7 )
  {
    v32 = 0;
    DFASearchFailureHook = re2::hooks::GetDFASearchFailureHook(v23);
    ((void (__fastcall *)(char *))DFASearchFailureHook)(&v32);
    return 0;
  }
  if ( !v26 )
    return 0;
  if ( v32 )
  {
    v29 = a2->m128i_i64[0];
    if ( !v36[2] )
      v29 += a2->m128i_i64[1];
    if ( v12 != v29 )
      return 0;
  }
  if ( a6 )
  {
    if ( v36[2] )
    {
      v30 = a2->m128i_i64[0] + a2->m128i_i64[1] - v12;
      *a6 = v12;
      a6[1] = v30;
      return 1;
    }
    v31 = a2->m128i_i64[0];
    *a6 = a2->m128i_i64[0];
    a6[1] = v12 - v31;
  }
  return 1;
}
