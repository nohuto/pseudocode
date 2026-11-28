/*
 * XREFs of ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x180203B20
 * Callers:
 *     ??1?$SparseArray@H@re2@@QEAA@XZ @ 0x180203A50 (--1-$SparseArray@H@re2@@QEAA@XZ.c)
 *     ??1?$PODArray@UInstCond@re2@@@re2@@QEAA@XZ @ 0x180207D70 (--1-$PODArray@UInstCond@re2@@@re2@@QEAA@XZ.c)
 *     ??1Prog@re2@@QEAA@XZ @ 0x180207F40 (--1Prog@re2@@QEAA@XZ.c)
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x180209D70 (-Flatten@Prog@re2@@QEAAXXZ.c)
 *     ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x180214E20 (-IsOnePass@Prog@re2@@QEAA_NXZ.c)
 *     ??1BitState@re2@@QEAA@XZ @ 0x1802161E0 (--1BitState@re2@@QEAA@XZ.c)
 *     ?Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1802164D0 (-Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x180217AD0 (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x18021CB50 (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 *     ??1Compiler@re2@@UEAA@XZ @ 0x180221FB0 (--1Compiler@re2@@UEAA@XZ.c)
 *     re2::IsAnchorEnd @ 0x1802237E0 (re2--IsAnchorEnd.c)
 *     re2::IsAnchorStart @ 0x1802239A0 (re2--IsAnchorStart.c)
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x180227E00 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(
        int *a1)
{
  _QWORD *v2; // rcx
  const struct std::nothrow_t *v3; // rdx

  v2 = (_QWORD *)*((_QWORD *)a1 + 1);
  if ( v2 )
  {
    v3 = (const struct std::nothrow_t *)(8LL * *a1);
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
