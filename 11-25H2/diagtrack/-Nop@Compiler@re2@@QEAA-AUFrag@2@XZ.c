/*
 * XREFs of ?Nop@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x1801C0220
 * Callers:
 *     ?DotStar@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x1801BF4D0 (-DotStar@Compiler@re2@@QEAA-AUFrag@2@XZ.c)
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1801C0430 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 *     ?Quest@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x1801C0F40 (-Quest@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 * Callees:
 *     ?InitNop@Inst@Prog@re2@@QEAAXI@Z @ 0x1801A6A40 (-InitNop@Inst@Prog@re2@@QEAAXI@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1801BEBB0 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 */

__int64 __fastcall re2::Compiler::Nop(re2::Compiler *a1, __int64 a2)
{
  int v4; // eax
  int v5; // edi
  __int64 v6; // rax
  __int64 v8; // [rsp+40h] [rbp+18h]

  v4 = re2::Compiler::AllocInst(a1, 1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    re2::Prog::Inst::InitNop((re2::Prog::Inst *)(*((_QWORD *)a1 + 11) + 8LL * v4));
    *(_DWORD *)a2 = v5;
    LODWORD(v8) = 2 * v5;
    HIDWORD(v8) = 2 * v5;
    v6 = v8;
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
