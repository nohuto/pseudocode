/*
 * XREFs of ?ByteRange@Compiler@re2@@QEAA?AUFrag@2@HH_N@Z @ 0x1801BEDF0
 * Callers:
 *     ?Literal@Compiler@re2@@QEAA?AUFrag@2@H_N@Z @ 0x1801BFFE0 (-Literal@Compiler@re2@@QEAA-AUFrag@2@H_N@Z.c)
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1801C0430 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 * Callees:
 *     ?InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z @ 0x1801A6960 (-InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1801BEBB0 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 */

__int64 __fastcall re2::Compiler::ByteRange(re2::Compiler *a1, __int64 a2, char a3, char a4, char a5)
{
  int v9; // eax
  int v10; // edi
  __int64 v11; // rax
  __int64 result; // rax
  __int64 v13; // [rsp+30h] [rbp-18h]

  v9 = re2::Compiler::AllocInst(a1, 1);
  v10 = v9;
  if ( v9 >= 0 )
  {
    re2::Prog::Inst::InitByteRange((re2::Prog::Inst *)(*((_QWORD *)a1 + 11) + 8LL * v9), a3, a4, a5, 0);
    *(_DWORD *)a2 = v10;
    LODWORD(v13) = 2 * v10;
    HIDWORD(v13) = 2 * v10;
    v11 = v13;
  }
  else
  {
    v11 = 0LL;
    *(_DWORD *)a2 = 0;
  }
  *(_QWORD *)(a2 + 4) = v11;
  result = a2;
  *(_BYTE *)(a2 + 12) = 0;
  return result;
}
