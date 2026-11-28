/*
 * XREFs of ?SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x1801A92A0
 * Callers:
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1801A1600 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0NFA@re2@@QEAA@PEAVProg@1@@Z @ 0x1801A81A0 (--0NFA@re2@@QEAA@PEAVProg@1@@Z.c)
 *     ??1?$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAA@XZ @ 0x1801A83F0 (--1-$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAA@XZ.c)
 *     ??1?$deque@UThread@NFA@re2@@V?$allocator@UThread@NFA@re2@@@std@@@std@@QEAA@XZ @ 0x1801A8480 (--1-$deque@UThread@NFA@re2@@V-$allocator@UThread@NFA@re2@@@std@@@std@@QEAA@XZ.c)
 *     ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1801A8D50 (-Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall re2::Prog::SearchNFA(
        struct re2::Prog *a1,
        const struct re2::StringPiece *a2,
        __m128i *a3,
        int a4,
        int a5,
        struct re2::StringPiece *a6,
        int a7)
{
  int v11; // ecx
  const struct std::nothrow_t *v12; // rdx
  bool v13; // si
  const struct std::nothrow_t *v14; // rdx
  __int64 v15; // rbx
  __int64 i; // rdi
  _BYTE *v17; // rcx
  const struct std::nothrow_t *v18; // rdx
  _QWORD v20[2]; // [rsp+40h] [rbp-F8h] BYREF
  char *v21[5]; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v22[40]; // [rsp+78h] [rbp-C0h] BYREF
  _BYTE v23[40]; // [rsp+A0h] [rbp-98h] BYREF
  int v24; // [rsp+C8h] [rbp-70h]
  void *v25; // [rsp+D0h] [rbp-68h]
  _BYTE v26[8]; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v27; // [rsp+E0h] [rbp-58h]
  __int64 v28; // [rsp+E8h] [rbp-50h]
  __int64 v29; // [rsp+F0h] [rbp-48h]
  __int64 v30; // [rsp+F8h] [rbp-40h]
  void *v31; // [rsp+108h] [rbp-30h]

  re2::NFA::NFA((re2::NFA *)v21, a1);
  v20[0] = 0LL;
  v20[1] = 0LL;
  v11 = a7;
  if ( a5 == 2 )
  {
    a4 = 1;
    if ( !a7 )
    {
      a6 = (struct re2::StringPiece *)v20;
      v11 = 1;
    }
  }
  v13 = re2::NFA::Search(v21, a2, a3, a4 == 1, a5 != 0, a6, v11)
     && (a5 != 2 || *(_QWORD *)a6 + *((_QWORD *)a6 + 1) == *(_QWORD *)a2 + *((_QWORD *)a2 + 1));
  operator delete(v31, v12);
  v15 = v29;
  for ( i = v29 + v30; v15 != i; ++v15 )
    operator delete(*(void **)(*(_QWORD *)(v27 + 8 * (v15 & (v28 - 1))) + 8LL), v14);
  std::deque<re2::NFA::Thread>::~deque<re2::NFA::Thread>((__int64)v26);
  v17 = v25;
  if ( v25 )
  {
    v18 = (const struct std::nothrow_t *)(16LL * v24);
    if ( (unsigned __int64)v18 >= 0x1000 )
    {
      v18 = (const struct std::nothrow_t *)((char *)v18 + 39);
      v17 = (_BYTE *)*((_QWORD *)v25 - 1);
      if ( (unsigned __int64)((_BYTE *)v25 - v17 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v17, v18);
        __debugbreak();
      }
    }
    operator delete(v17, v18);
  }
  re2::SparseArray<re2::NFA::Thread *>::~SparseArray<re2::NFA::Thread *>((__int64)v23);
  re2::SparseArray<re2::NFA::Thread *>::~SparseArray<re2::NFA::Thread *>((__int64)v22);
  return v13;
}
