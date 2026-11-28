/*
 * XREFs of ?SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x18020D680
 * Callers:
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1802053A0 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@HUDeleter@?$PODArray@H@re2@@@std@@QEAA@XZ @ 0x180203AB0 (--1-$unique_ptr@$$BY0A@HUDeleter@-$PODArray@H@re2@@@std@@QEAA@XZ.c)
 *     ??0NFA@re2@@QEAA@PEAVProg@1@@Z @ 0x18020C490 (--0NFA@re2@@QEAA@PEAVProg@1@@Z.c)
 *     ??1?$deque@UThread@NFA@re2@@V?$allocator@UThread@NFA@re2@@@std@@@std@@QEAA@XZ @ 0x18020C680 (--1-$deque@UThread@NFA@re2@@V-$allocator@UThread@NFA@re2@@@std@@@std@@QEAA@XZ.c)
 *     ??1?$unique_ptr@$$BY0A@VIndexValue@?$SparseArray@PEAUThread@NFA@re2@@@re2@@UDeleter@?$PODArray@VIndexValue@?$SparseArray@PEAUThread@NFA@re2@@@re2@@@3@@std@@QEAA@XZ @ 0x18020C770 (--1-$unique_ptr@$$BY0A@VIndexValue@-$SparseArray@PEAUThread@NFA@re2@@@re2@@UDeleter@-$PODArray@V.c)
 *     ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x18020D120 (-Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall re2::Prog::SearchNFA(
        struct re2::Prog *a1,
        __m128i *a2,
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
  _QWORD v18[2]; // [rsp+40h] [rbp-F8h] BYREF
  char *v19[6]; // [rsp+50h] [rbp-E8h] BYREF
  int v20[4]; // [rsp+80h] [rbp-B8h] BYREF
  int v21[6]; // [rsp+90h] [rbp-A8h] BYREF
  int v22[4]; // [rsp+A8h] [rbp-90h] BYREF
  int v23[4]; // [rsp+B8h] [rbp-80h] BYREF
  int v24[4]; // [rsp+C8h] [rbp-70h] BYREF
  _BYTE v25[8]; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v26; // [rsp+E0h] [rbp-58h]
  __int64 v27; // [rsp+E8h] [rbp-50h]
  __int64 v28; // [rsp+F0h] [rbp-48h]
  __int64 v29; // [rsp+F8h] [rbp-40h]
  void *v30; // [rsp+108h] [rbp-30h]

  re2::NFA::NFA((re2::NFA *)v19, a1);
  v18[0] = 0LL;
  v18[1] = 0LL;
  v11 = a7;
  if ( a5 == 2 )
  {
    a4 = 1;
    if ( !a7 )
    {
      a6 = (struct re2::StringPiece *)v18;
      v11 = 1;
    }
  }
  v13 = re2::NFA::Search(v19, a2, a3, a4 == 1, a5 != 0, a6, v11)
     && (a5 != 2 || *(_QWORD *)a6 + *((_QWORD *)a6 + 1) == a2->m128i_i64[0] + a2->m128i_i64[1]);
  operator delete(v30, v12);
  v15 = v28;
  for ( i = v28 + v29; v15 != i; ++v15 )
    operator delete(*(void **)(*(_QWORD *)(v26 + 8 * (v15 & (v27 - 1))) + 8LL), v14);
  std::deque<re2::NFA::Thread>::~deque<re2::NFA::Thread>((__int64)v25);
  std::unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>::~unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>(v24);
  std::unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>::~unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>(v23);
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(v22);
  std::unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>::~unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>(v21);
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(v20);
  return v13;
}
