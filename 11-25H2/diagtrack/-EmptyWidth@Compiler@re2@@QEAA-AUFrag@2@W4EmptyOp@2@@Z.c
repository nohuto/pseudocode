/*
 * XREFs of ?EmptyWidth@Compiler@re2@@QEAA?AUFrag@2@W4EmptyOp@2@@Z @ 0x1801BF6E0
 * Callers:
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1801C0430 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 * Callees:
 *     ?InitEmptyWidth@Inst@Prog@re2@@QEAAXW4EmptyOp@3@I@Z @ 0x1801A69D0 (-InitEmptyWidth@Inst@Prog@re2@@QEAAXW4EmptyOp@3@I@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1801BEBB0 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 */

__int64 __fastcall re2::Compiler::EmptyWidth(re2::Compiler *a1, __int64 a2, int a3)
{
  int v6; // eax
  int v7; // edi
  __int64 v8; // rax
  __int64 v10; // [rsp+48h] [rbp+20h]

  v6 = re2::Compiler::AllocInst(a1, 1);
  v7 = v6;
  if ( v6 >= 0 )
  {
    re2::Prog::Inst::InitEmptyWidth((_DWORD *)(*((_QWORD *)a1 + 11) + 8LL * v6), a3, 0);
    *(_DWORD *)a2 = v7;
    LODWORD(v10) = 2 * v7;
    HIDWORD(v10) = 2 * v7;
    v8 = v10;
    *(_BYTE *)(a2 + 12) = 1;
  }
  else
  {
    v8 = 0LL;
    *(_DWORD *)a2 = 0;
    *(_BYTE *)(a2 + 12) = 0;
  }
  *(_QWORD *)(a2 + 4) = v8;
  return a2;
}
