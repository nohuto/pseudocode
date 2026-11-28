/*
 * XREFs of ?Match@Compiler@re2@@QEAA?AUFrag@2@H@Z @ 0x180223E50
 * Callers:
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1802240F0 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 * Callees:
 *     ?InitMatch@Inst@Prog@re2@@QEAAXH@Z @ 0x18020A830 (-InitMatch@Inst@Prog@re2@@QEAAXH@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x180222AC0 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 */

__int64 __fastcall re2::Compiler::Match(re2::Compiler *a1, __int64 a2, int a3)
{
  int v6; // eax
  int v7; // edi
  __int64 result; // rax

  v6 = re2::Compiler::AllocInst(a1, 1);
  v7 = v6;
  if ( v6 >= 0 )
  {
    re2::Prog::Inst::InitMatch((re2::Prog::Inst *)(*((_QWORD *)a1 + 11) + 8LL * v6), a3);
    *(_DWORD *)a2 = v7;
  }
  else
  {
    *(_DWORD *)a2 = 0;
  }
  *(_QWORD *)(a2 + 4) = 0LL;
  result = a2;
  *(_BYTE *)(a2 + 12) = 0;
  return result;
}
