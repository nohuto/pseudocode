/*
 * XREFs of ?Quest@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x180224BE0
 * Callers:
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1802240F0 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 *     ?Star@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x180224DB0 (-Star@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 * Callees:
 *     ?InitAlt@Inst@Prog@re2@@QEAAXII@Z @ 0x18020A740 (-InitAlt@Inst@Prog@re2@@QEAAXII@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x180222AC0 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 *     ?Append@PatchList@re2@@SA?AU12@PEAVInst@Prog@2@U12@1@Z @ 0x180222C50 (-Append@PatchList@re2@@SA-AU12@PEAVInst@Prog@2@U12@1@Z.c)
 *     ?Nop@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x180223ED0 (-Nop@Compiler@re2@@QEAA-AUFrag@2@XZ.c)
 */

__int64 __fastcall re2::Compiler::Quest(__int64 *a1, __int64 a2, __int64 a3, char a4)
{
  int v4; // ebp
  int v9; // eax
  int v10; // r14d
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rbx
  int v14; // edx

  v4 = *(_DWORD *)a3;
  if ( *(_DWORD *)a3 )
  {
    v9 = re2::Compiler::AllocInst((re2::Compiler *)a1, 1);
    v10 = v9;
    if ( v9 >= 0 )
    {
      v12 = (unsigned int)(2 * v9);
      if ( a4 )
      {
        v13 = v12 | ((unsigned __int64)(unsigned int)v12 << 32);
        v14 = 0;
      }
      else
      {
        v14 = v4;
        v13 = v12 | 1 | ((v12 | 1) << 32);
        v4 = 0;
      }
      re2::Prog::Inst::InitAlt((re2::Prog::Inst *)(8LL * v9 + a1[11]), v14, v4);
      v11 = re2::PatchList::Append(a1[11], v13, *(_QWORD *)(a3 + 4));
      *(_DWORD *)a2 = v10;
      *(_BYTE *)(a2 + 12) = 1;
    }
    else
    {
      v11 = 0LL;
      *(_DWORD *)a2 = 0;
      *(_BYTE *)(a2 + 12) = 0;
    }
    *(_QWORD *)(a2 + 4) = v11;
  }
  else
  {
    re2::Compiler::Nop((re2::Compiler *)a1, a2);
  }
  return a2;
}
