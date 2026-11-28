/*
 * XREFs of ?InitAlt@Inst@Prog@re2@@QEAAXII@Z @ 0x18020A740
 * Callers:
 *     ?AddSuffix@Compiler@re2@@QEAAXH@Z @ 0x180222540 (-AddSuffix@Compiler@re2@@QEAAXH@Z.c)
 *     ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x180222600 (-AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z.c)
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x180223070 (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 *     ?Plus@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x180223FB0 (-Plus@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1802240F0 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 *     ?Quest@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x180224BE0 (-Quest@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 *     ?Star@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x180224DB0 (-Star@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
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
