/*
 * XREFs of ?Quest@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x1801C0F40
 * Callers:
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1801C0430 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 *     ?Star@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x1801C1160 (-Star@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 * Callees:
 *     ?InitAlt@Inst@Prog@re2@@QEAAXII@Z @ 0x1801A6930 (-InitAlt@Inst@Prog@re2@@QEAAXII@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1801BEBB0 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 *     ?Append@PatchList@re2@@SA?AU12@PEAVInst@Prog@2@U12@1@Z @ 0x1801BED70 (-Append@PatchList@re2@@SA-AU12@PEAVInst@Prog@2@U12@1@Z.c)
 *     ?Nop@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x1801C0220 (-Nop@Compiler@re2@@QEAA-AUFrag@2@XZ.c)
 */

__int64 __fastcall re2::Compiler::Quest(__int64 *a1, __int64 a2, __int64 a3, char a4)
{
  int v8; // eax
  int v9; // esi
  unsigned __int64 v10; // rax
  int v11; // r8d
  __int64 v12; // rcx
  int v13; // edx
  unsigned __int64 v14; // rbx

  if ( *(_DWORD *)a3 )
  {
    v8 = re2::Compiler::AllocInst((re2::Compiler *)a1, 1);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v11 = *(_DWORD *)a3;
      v12 = (unsigned int)(2 * v8);
      if ( a4 )
      {
        v13 = 0;
      }
      else
      {
        v12 |= 1uLL;
        v13 = *(_DWORD *)a3;
        v11 = 0;
      }
      v14 = v12 | (v12 << 32);
      re2::Prog::Inst::InitAlt((re2::Prog::Inst *)(8LL * v8 + a1[11]), v13, v11);
      v10 = re2::PatchList::Append(a1[11], v14, *(_QWORD *)(a3 + 4));
      *(_DWORD *)a2 = v9;
      *(_BYTE *)(a2 + 12) = 1;
    }
    else
    {
      v10 = 0LL;
      *(_DWORD *)a2 = 0;
      *(_BYTE *)(a2 + 12) = 0;
    }
    *(_QWORD *)(a2 + 4) = v10;
  }
  else
  {
    re2::Compiler::Nop((re2::Compiler *)a1, a2);
  }
  return a2;
}
