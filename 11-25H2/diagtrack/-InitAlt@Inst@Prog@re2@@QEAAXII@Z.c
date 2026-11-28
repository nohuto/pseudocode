/*
 * XREFs of ?InitAlt@Inst@Prog@re2@@QEAAXII@Z @ 0x1801A6930
 * Callers:
 *     ?AddSuffix@Compiler@re2@@QEAAXH@Z @ 0x1801BE640 (-AddSuffix@Compiler@re2@@QEAAXH@Z.c)
 *     ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x1801BE700 (-AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z.c)
 *     ?DotStar@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x1801BF4D0 (-DotStar@Compiler@re2@@QEAA-AUFrag@2@XZ.c)
 *     ?Plus@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x1801C0300 (-Plus@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1801C0430 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 *     ?Quest@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x1801C0F40 (-Quest@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 *     ?Star@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x1801C1160 (-Star@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall re2::Prog::Inst::InitAlt(re2::Prog::Inst *this, int a2, int a3)
{
  int v3; // r9d

  v3 = (*(_DWORD *)this >> 3) & 1;
  *((_DWORD *)this + 1) = a3;
  *(_DWORD *)this = 8 * ((2 * a2) | v3);
}
