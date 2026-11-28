/*
 * XREFs of ??1?$unique_ptr@$$BY0A@HUDeleter@?$PODArray@H@re2@@@std@@QEAA@XZ @ 0x180203AB0
 * Callers:
 *     ??1?$PODArray@H@re2@@QEAA@XZ @ 0x180203A40 (--1-$PODArray@H@re2@@QEAA@XZ.c)
 *     ??1?$SparseArray@H@re2@@QEAA@XZ @ 0x180203A50 (--1-$SparseArray@H@re2@@QEAA@XZ.c)
 *     ??1?$SparseSetT@X@re2@@QEAA@XZ @ 0x180207D80 (--1-$SparseSetT@X@re2@@QEAA@XZ.c)
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x180209D70 (-Flatten@Prog@re2@@QEAAXXZ.c)
 *     ?Optimize@Prog@re2@@QEAAXXZ @ 0x18020BA30 (-Optimize@Prog@re2@@QEAAXXZ.c)
 *     ??1?$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAA@XZ @ 0x18020C650 (--1-$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAA@XZ.c)
 *     ??1NFA@re2@@QEAA@XZ @ 0x18020C7E0 (--1NFA@re2@@QEAA@XZ.c)
 *     ?SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x18020D680 (-SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 *     ??0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z @ 0x180212630 (--0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z.c)
 *     ?DeleteDFA@Prog@re2@@AEAAXPEAVDFA@2@@Z @ 0x180213400 (-DeleteDFA@Prog@re2@@AEAAXPEAVDFA@2@@Z.c)
 *     ?WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z @ 0x180214620 (-WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z.c)
 *     ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x180214E20 (-IsOnePass@Prog@re2@@QEAA_NXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(
        int *a1)
{
  _QWORD *v2; // rcx
  const struct std::nothrow_t *v3; // rdx

  v2 = (_QWORD *)*((_QWORD *)a1 + 1);
  if ( v2 )
  {
    v3 = (const struct std::nothrow_t *)(4LL * *a1);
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
