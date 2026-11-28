/*
 * XREFs of ?DotStar@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x1801BF4D0
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x1801BF180 (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 * Callees:
 *     ?InitAlt@Inst@Prog@re2@@QEAAXII@Z @ 0x1801A6930 (-InitAlt@Inst@Prog@re2@@QEAAXII@Z.c)
 *     ?InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z @ 0x1801A6960 (-InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1801BEBB0 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 *     ?Append@PatchList@re2@@SA?AU12@PEAVInst@Prog@2@U12@1@Z @ 0x1801BED70 (-Append@PatchList@re2@@SA-AU12@PEAVInst@Prog@2@U12@1@Z.c)
 *     ?Nop@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x1801C0220 (-Nop@Compiler@re2@@QEAA-AUFrag@2@XZ.c)
 *     ?Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z @ 0x1801C02A0 (-Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z.c)
 */

__int64 __fastcall re2::Compiler::DotStar(re2::Compiler *a1, __int64 a2)
{
  int v4; // eax
  int v5; // r14d
  _QWORD *v6; // r13
  __int64 v7; // rdi
  int v8; // eax
  unsigned int v9; // r15d
  __int64 v11; // [rsp+78h] [rbp+10h]

  v4 = re2::Compiler::AllocInst(a1, 1);
  v5 = v4;
  v6 = (_QWORD *)((char *)a1 + 88);
  if ( v4 >= 0 )
  {
    re2::Prog::Inst::InitByteRange((re2::Prog::Inst *)(*v6 + 8LL * v4), 0, 255, 0, 0);
    LODWORD(v11) = 2 * v5;
    HIDWORD(v11) = 2 * v5;
    v7 = v11;
  }
  else
  {
    v7 = 0LL;
    v5 = 0;
  }
  v8 = re2::Compiler::AllocInst(a1, 1);
  v9 = v8;
  if ( v8 < 0 )
  {
    *(_QWORD *)(a2 + 4) = 0LL;
    *(_DWORD *)a2 = 0;
    *(_BYTE *)(a2 + 12) = 0;
  }
  else
  {
    re2::Prog::Inst::InitAlt((re2::Prog::Inst *)(*v6 + 8LL * v8), 0, v5);
    re2::PatchList::Patch(*v6, v7, v9);
    *(_DWORD *)a2 = v9;
    *(_QWORD *)(a2 + 4) = (2 * v9) | ((unsigned __int64)(2 * v9) << 32);
    *(_BYTE *)(a2 + 12) = 1;
  }
  return a2;
}
