/*
 * XREFs of ?InitFail@Inst@Prog@re2@@QEAAXXZ @ 0x18020A810
 * Callers:
 *     ??0Compiler@re2@@QEAA@XZ @ 0x180221BB0 (--0Compiler@re2@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall re2::Prog::Inst::InitFail(re2::Prog::Inst *this)
{
  *(_DWORD *)this = *(_DWORD *)this & 0xFFFFFFF8 | 7;
}
