/*
 * XREFs of ?GetDFA@Prog@re2@@AEAAPEAVDFA@2@W4MatchKind@12@@Z @ 0x1801AF3D0
 * Callers:
 *     ?SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV?$SparseSetT@X@2@@Z @ 0x1801B01E0 (-SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV-$Spars.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z @ 0x1801AE540 (--0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z.c)
 *     __std_init_once_link_alternate_names_and_abort @ 0x1801C5C48 (__std_init_once_link_alternate_names_and_abort.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall re2::Prog::GetDFA(__int64 a1, int a2)
{
  _RTL_RUN_ONCE *v3; // rdi
  void *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  _RTL_RUN_ONCE *v8; // rdi
  void *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  _RTL_RUN_ONCE *v12; // rdi
  void *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF
  void *v17; // [rsp+50h] [rbp+18h]

  if ( !a2 )
  {
    v3 = (_RTL_RUN_ONCE *)(a1 + 424);
    if ( !__std_init_once_begin_initialize((LPINIT_ONCE)(a1 + 424), 0, &fPending, 0LL) )
      abort();
    if ( fPending )
    {
      v4 = operator new(0xD0uLL);
      v17 = v4;
      if ( v4 )
        v4 = (void *)re2::DFA::DFA((__int64)v4, a1, 0, *(_QWORD *)(a1 + 144) / 2LL);
      *(_QWORD *)(a1 + 152) = v4;
      if ( !InitOnceComplete(v3, 0, 0LL) )
        _std_init_once_link_alternate_names_and_abort(v6, v5);
    }
    return *(_QWORD *)(a1 + 152);
  }
  if ( a2 == 3 )
  {
    v8 = (_RTL_RUN_ONCE *)(a1 + 424);
    if ( !__std_init_once_begin_initialize((LPINIT_ONCE)(a1 + 424), 0, &fPending, 0LL) )
      abort();
    if ( fPending )
    {
      v9 = operator new(0xD0uLL);
      v17 = v9;
      if ( v9 )
        v9 = (void *)re2::DFA::DFA((__int64)v9, a1, 3, *(_QWORD *)(a1 + 144));
      *(_QWORD *)(a1 + 152) = v9;
      if ( !InitOnceComplete(v8, 0, 0LL) )
        _std_init_once_link_alternate_names_and_abort(v11, v10);
    }
    return *(_QWORD *)(a1 + 152);
  }
  v12 = (_RTL_RUN_ONCE *)(a1 + 432);
  if ( !__std_init_once_begin_initialize((LPINIT_ONCE)(a1 + 432), 0, &fPending, 0LL) )
    abort();
  if ( fPending )
  {
    if ( *(_BYTE *)(a1 + 2) )
    {
      v13 = operator new(0xD0uLL);
      v17 = v13;
      if ( v13 )
        v13 = (void *)re2::DFA::DFA((__int64)v13, a1, 1, *(_QWORD *)(a1 + 144));
    }
    else
    {
      v13 = operator new(0xD0uLL);
      v17 = v13;
      if ( v13 )
        v13 = (void *)re2::DFA::DFA((__int64)v13, a1, 1, *(_QWORD *)(a1 + 144) / 2LL);
    }
    *(_QWORD *)(a1 + 160) = v13;
    if ( !InitOnceComplete(v12, 0, 0LL) )
      _std_init_once_link_alternate_names_and_abort(v15, v14);
  }
  return *(_QWORD *)(a1 + 160);
}
