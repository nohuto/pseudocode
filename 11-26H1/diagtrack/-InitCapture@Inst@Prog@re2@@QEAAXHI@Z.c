/*
 * XREFs of ?InitCapture@Inst@Prog@re2@@QEAAXHI@Z @ 0x18020A7B0
 * Callers:
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1802240F0 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall re2::Prog::Inst::InitCapture(re2::Prog::Inst *this, int a2, int a3)
{
  int v3; // r9d

  v3 = (*(_DWORD *)this >> 3) & 1;
  *((_DWORD *)this + 1) = a2;
  *(_DWORD *)this = (8 * ((2 * a3) | v3)) | 3;
}
