/*
 * XREFs of ?InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z @ 0x1801A6AC0
 * Callers:
 *     ?AddRuneRange@Compiler@re2@@QEAAXHH_N@Z @ 0x1801BE390 (-AddRuneRange@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x1801BE490 (-AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x1801BE860 (-AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z.c)
 *     ?Add_80_10ffff@Compiler@re2@@QEAAXXZ @ 0x1801BEA40 (-Add_80_10ffff@Compiler@re2@@QEAAXXZ.c)
 *     ?ByteRange@Compiler@re2@@QEAA?AUFrag@2@HH_N@Z @ 0x1801BEF50 (-ByteRange@Compiler@re2@@QEAA-AUFrag@2@HH_N@Z.c)
 *     ?DotStar@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x1801BF630 (-DotStar@Compiler@re2@@QEAA-AUFrag@2@XZ.c)
 *     ?Literal@Compiler@re2@@QEAA?AUFrag@2@H_N@Z @ 0x1801C0140 (-Literal@Compiler@re2@@QEAA-AUFrag@2@H_N@Z.c)
 *     ?UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x1801C13D0 (-UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall re2::Prog::Inst::InitByteRange(re2::Prog::Inst *this, char a2, char a3, char a4, unsigned int a5)
{
  int v5; // r10d

  v5 = (*(_DWORD *)this >> 3) & 1;
  *((_BYTE *)this + 4) = a2;
  *((_BYTE *)this + 5) = a3;
  *((_WORD *)this + 3) = a4 & 1;
  *(_DWORD *)this = (8 * ((2 * a5) | v5)) | 2;
}
