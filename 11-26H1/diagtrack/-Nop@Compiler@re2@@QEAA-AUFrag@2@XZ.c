/*
 * XREFs of ?Nop@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x180223ED0
 * Callers:
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1802240F0 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 *     ?Quest@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x180224BE0 (-Quest@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 * Callees:
 *     ?InitNop@Inst@Prog@re2@@QEAAXI@Z @ 0x18020A850 (-InitNop@Inst@Prog@re2@@QEAAXI@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x180222AC0 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 */

__int64 __fastcall re2::Compiler::Nop(re2::Compiler *a1, __int64 a2)
{
  int v4; // eax
  int v5; // edi
  unsigned __int64 v6; // rax

  v4 = re2::Compiler::AllocInst(a1, 1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    re2::Prog::Inst::InitNop((re2::Prog::Inst *)(*((_QWORD *)a1 + 11) + 8LL * v4));
    *(_DWORD *)a2 = v5;
    v6 = (unsigned int)(2 * v5) | ((unsigned __int64)(unsigned int)(2 * v5) << 32);
    *(_BYTE *)(a2 + 12) = 1;
  }
  else
  {
    v6 = 0LL;
    *(_DWORD *)a2 = 0;
    *(_BYTE *)(a2 + 12) = 0;
  }
  *(_QWORD *)(a2 + 4) = v6;
  return a2;
}
