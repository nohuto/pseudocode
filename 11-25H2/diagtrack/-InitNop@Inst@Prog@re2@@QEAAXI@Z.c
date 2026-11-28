/*
 * XREFs of ?InitNop@Inst@Prog@re2@@QEAAXI@Z @ 0x1801A6A40
 * Callers:
 *     ?Nop@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x1801C0220 (-Nop@Compiler@re2@@QEAA-AUFrag@2@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall re2::Prog::Inst::InitNop(re2::Prog::Inst *this)
{
  *(_DWORD *)this = *(_DWORD *)this & 0xFFFFFFF8 | 6;
}
