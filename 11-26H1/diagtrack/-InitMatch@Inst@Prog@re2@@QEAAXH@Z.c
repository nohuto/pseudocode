/*
 * XREFs of ?InitMatch@Inst@Prog@re2@@QEAAXH@Z @ 0x18020A830
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x180223070 (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 *     ?Match@Compiler@re2@@QEAA?AUFrag@2@H@Z @ 0x180223E50 (-Match@Compiler@re2@@QEAA-AUFrag@2@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall re2::Prog::Inst::InitMatch(re2::Prog::Inst *this, int a2)
{
  unsigned int v2; // eax

  v2 = *(_DWORD *)this & 0xFFFFFFF8;
  *((_DWORD *)this + 1) = a2;
  *(_DWORD *)this = v2 | 5;
}
