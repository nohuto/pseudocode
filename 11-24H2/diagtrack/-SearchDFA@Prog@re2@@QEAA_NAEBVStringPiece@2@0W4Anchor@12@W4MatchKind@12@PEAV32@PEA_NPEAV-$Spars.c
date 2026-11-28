/*
 * XREFs of ?SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV?$SparseSetT@X@2@@Z @ 0x1801B0340
 * Callers:
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1801A1760 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 * Callees:
 *     ?GetDFASearchFailureHook@hooks@re2@@YAP6AXAEBUDFASearchFailure@12@@ZXZ @ 0x1801A0940 (-GetDFASearchFailureHook@hooks@re2@@YAP6AXAEBUDFASearchFailure@12@@ZXZ.c)
 *     ?AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1801AEEE0 (-AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     ?GetDFA@Prog@re2@@AEAAPEAVDFA@2@W4MatchKind@12@@Z @ 0x1801AF530 (-GetDFA@Prog@re2@@AEAAPEAVDFA@2@W4MatchKind@12@@Z.c)
 *     ?SearchFFF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1801B0640 (-SearchFFF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     ?SearchFFT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1801B0650 (-SearchFFT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     ?SearchFTF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1801B0660 (-SearchFTF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     ?SearchFTT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1801B0670 (-SearchFTT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     ?SearchTFF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1801B0680 (-SearchTFF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     ?SearchTFT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1801B0690 (-SearchTFT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     ?SearchTTF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1801B06A0 (-SearchTTF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     ?SearchTTT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1801B06B0 (-SearchTTT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  char v15; // r11
  char v16; // si
  char v17; // dl
  char v18; // r9
  char v19; // cl
  char v20; // al
  char v21; // si
  __int64 DFA; // rax
  re2::hooks *v23; // rcx
  re2::DFA *v24; // r15
  unsigned __int8 v25; // r12
  bool v26; // si
  __int64 (__fastcall *DFASearchFailureHook)(); // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  char v33; // [rsp+20h] [rbp-89h] BYREF
  char v34; // [rsp+21h] [rbp-88h]
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-81h] BYREF
  char v36; // [rsp+30h] [rbp-79h]
  __int64 v37; // [rsp+38h] [rbp-71h]
  _BYTE *v38; // [rsp+40h] [rbp-69h]
  _OWORD v39[2]; // [rsp+50h] [rbp-59h] BYREF
  char v40; // [rsp+70h] [rbp-39h]
  unsigned __int8 v41; // [rsp+71h] [rbp-38h]
  unsigned __int8 v42; // [rsp+72h] [rbp-37h]
  unsigned __int8 v43; // [rsp+73h] [rbp-36h]
  __int64 v44; // [rsp+78h] [rbp-31h]
  PSRWLOCK *p_SRWLock; // [rsp+80h] [rbp-29h]
  char v46; // [rsp+88h] [rbp-21h]
  __int64 v47; // [rsp+90h] [rbp-19h]
  __int64 v48; // [rsp+98h] [rbp-11h]
  __m128i v49; // [rsp+A0h] [rbp-9h]

  v38 = a1;
  v11 = a5;
  v37 = a8;
  v12 = 0LL;
  *a7 = 0;
  v13 = *a3;
  v49 = v13;
  v14 = v13.m128i_i64[0];
  if ( !v13.m128i_i64[0] )
  {
    v13 = *a2;
    v49 = v13;
    v14 = v13.m128i_i64[0];
  }
  v15 = *a1;
  v16 = a1[1];
  v17 = a1[2];
  v18 = *a1;
  if ( !v17 )
    v18 = a1[1];
  v19 = a1[1];
  if ( !v17 )
    v19 = v15;
  if ( v19 && v14 != a2->m128i_i64[0]
    || v18 && v14 + _mm_srli_si128(v13, 8).m128i_u64[0] != a2->m128i_i64[0] + a2->m128i_i64[1] )
  {
    return 0;
  }
  if ( a4 == 1 || v15 || (v34 = 0, a5 == 2) )
    v34 = 1;
  v20 = 0;
  v33 = 0;
  if ( a5 != 3 && (a5 == 2 || v16) )
  {
    v20 = 1;
    v33 = 1;
    v21 = 0;
    v11 = 1;
  }
  else
  {
    v21 = 0;
    if ( a5 == 3 )
    {
      v21 = v37 == 0;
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
    goto LABEL_45;
  }
  *a7 = 0;
  SRWLock = (PSRWLOCK)(DFA + 56);
  v36 = 0;
  AcquireSRWLockShared((PSRWLOCK)(DFA + 56));
  v39[0] = *a2;
  v39[1] = v49;
  v41 = 0;
  v44 = 0LL;
  p_SRWLock = &SRWLock;
  v46 = 0;
  v47 = 0LL;
  v40 = v34;
  v42 = v21;
  v43 = v25;
  v48 = v37;
  if ( !re2::DFA::AnalyzeSearch(v24, (struct re2::DFA::SearchParams *)v39) )
  {
LABEL_27:
    *a7 = 1;
LABEL_28:
    if ( v36 )
      ReleaseSRWLockExclusive(SRWLock);
    else
      ReleaseSRWLockShared(SRWLock);
    v26 = 0;
    goto LABEL_45;
  }
  if ( v44 == 1 )
    goto LABEL_28;
  if ( v44 != 2 )
  {
    v26 = (*(&funcs_1801B0572[4 * (unsigned int)v41] + 2 * v42 + v43))(v24, (struct re2::DFA::SearchParams *)v39);
    if ( !v46 )
    {
      v12 = v47;
      if ( v36 )
        ReleaseSRWLockExclusive(SRWLock);
      else
        ReleaseSRWLockShared(SRWLock);
      goto LABEL_45;
    }
    goto LABEL_27;
  }
  if ( v25 == v21 )
    v12 = a2->m128i_i64[0];
  else
    v12 = a2->m128i_i64[0] + a2->m128i_i64[1];
  if ( v36 )
    ReleaseSRWLockExclusive(SRWLock);
  else
    ReleaseSRWLockShared(SRWLock);
  v26 = 1;
LABEL_45:
  if ( *a7 )
  {
    v33 = 0;
    DFASearchFailureHook = re2::hooks::GetDFASearchFailureHook(v23);
    ((void (__fastcall *)(char *))DFASearchFailureHook)(&v33);
    return 0;
  }
  if ( !v26 )
    return 0;
  if ( v33 )
  {
    v29 = v38[2] ? a2->m128i_i64[0] : a2->m128i_i64[0] + a2->m128i_i64[1];
    if ( v12 != v29 )
      return 0;
  }
  if ( a6 )
  {
    if ( v38[2] )
    {
      v30 = a2->m128i_i64[1];
      v31 = a2->m128i_i64[0];
      *a6 = v12;
      a6[1] = v30 + v31 - v12;
      return 1;
    }
    v32 = a2->m128i_i64[0];
    *a6 = a2->m128i_i64[0];
    a6[1] = v12 - v32;
  }
  return 1;
}
