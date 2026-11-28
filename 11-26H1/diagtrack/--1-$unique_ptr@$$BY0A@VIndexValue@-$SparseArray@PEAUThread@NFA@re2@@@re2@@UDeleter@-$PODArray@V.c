/*
 * XREFs of ??1?$unique_ptr@$$BY0A@VIndexValue@?$SparseArray@PEAUThread@NFA@re2@@@re2@@UDeleter@?$PODArray@VIndexValue@?$SparseArray@PEAUThread@NFA@re2@@@re2@@@3@@std@@QEAA@XZ @ 0x18020C770
 * Callers:
 *     ??0NFA@re2@@QEAA@PEAVProg@1@@Z @ 0x18020C490 (--0NFA@re2@@QEAA@PEAVProg@1@@Z.c)
 *     ??1?$PODArray@UAddState@NFA@re2@@@re2@@QEAA@XZ @ 0x18020C640 (--1-$PODArray@UAddState@NFA@re2@@@re2@@QEAA@XZ.c)
 *     ??1?$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAA@XZ @ 0x18020C650 (--1-$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAA@XZ.c)
 *     ??1NFA@re2@@QEAA@XZ @ 0x18020C7E0 (--1NFA@re2@@QEAA@XZ.c)
 *     ?SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x18020D680 (-SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 *     ??1BitState@re2@@QEAA@XZ @ 0x1802161E0 (--1BitState@re2@@QEAA@XZ.c)
 *     ?Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1802164D0 (-Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>::~unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>(
        int *a1)
{
  _QWORD *v2; // rcx
  const struct std::nothrow_t *v3; // rdx

  v2 = (_QWORD *)*((_QWORD *)a1 + 1);
  if ( v2 )
  {
    v3 = (const struct std::nothrow_t *)(16LL * *a1);
    if ( (unsigned __int64)v3 >= 0x1000 )
    {
      v3 = (const struct std::nothrow_t *)((char *)v3 + 39);
      if ( (unsigned __int64)v2 - *(v2 - 1) - 8 > 0x1F )
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      v2 = (_QWORD *)*(v2 - 1);
    }
    operator delete(v2, v3);
  }
}
