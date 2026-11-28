/*
 * XREFs of ?InitEmptyWidth@Inst@Prog@re2@@QEAAXW4EmptyOp@3@I@Z @ 0x1801A69D0
 * Callers:
 *     ?EmptyWidth@Compiler@re2@@QEAA?AUFrag@2@W4EmptyOp@2@@Z @ 0x1801BF6E0 (-EmptyWidth@Compiler@re2@@QEAA-AUFrag@2@W4EmptyOp@2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::Prog::Inst::InitEmptyWidth(_DWORD *a1, int a2, int a3)
{
  __int64 result; // rax
  int v4; // r9d

  result = (unsigned int)(2 * a3);
  v4 = (*a1 >> 3) & 1;
  a1[1] = a2;
  *a1 = (8 * (result | v4)) | 4;
  return result;
}
