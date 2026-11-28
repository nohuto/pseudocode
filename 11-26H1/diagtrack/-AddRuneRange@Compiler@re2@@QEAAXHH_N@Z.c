/*
 * XREFs of ?AddRuneRange@Compiler@re2@@QEAAXHH_N@Z @ 0x180222100
 * Callers:
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1802240F0 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 * Callees:
 *     ?InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z @ 0x18020A770 (-InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z.c)
 *     ?AddSuffix@Compiler@re2@@QEAAXH@Z @ 0x180222540 (-AddSuffix@Compiler@re2@@QEAAXH@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x180222AC0 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 *     ?Append@PatchList@re2@@SA?AU12@PEAVInst@Prog@2@U12@1@Z @ 0x180222C50 (-Append@PatchList@re2@@SA-AU12@PEAVInst@Prog@2@U12@1@Z.c)
 */

void __fastcall re2::Compiler::AddRuneRange(re2::Compiler *this, int a2, int a3, char a4)
{
  char v7; // di
  char v8; // bp
  int v9; // eax
  int v10; // r14d
  _QWORD *v11; // r15
  unsigned __int64 v12; // r8
  int v13; // edi

  v7 = a2;
  if ( *((_DWORD *)this + 17) == 2 )
  {
    if ( a2 <= a3 )
    {
      v8 = -1;
      if ( a2 <= 255 )
      {
        v9 = re2::Compiler::AllocInst(this, 1);
        v10 = v9;
        v11 = (_QWORD *)((char *)this + 88);
        if ( v9 >= 0 )
        {
          if ( a3 <= 255 )
            v8 = a3;
          re2::Prog::Inst::InitByteRange((re2::Prog::Inst *)(*v11 + 8LL * v9), v7, v8, a4, 0);
          v13 = v10;
          v12 = (unsigned int)(2 * v10) | ((unsigned __int64)(unsigned int)(2 * v10) << 32);
        }
        else
        {
          v12 = 0LL;
          v13 = 0;
        }
        *(_QWORD *)((char *)this + 180) = re2::PatchList::Append(*v11, *(_QWORD *)((char *)this + 180), v12);
        re2::Compiler::AddSuffix(this, v13);
      }
    }
  }
  else
  {
    re2::Compiler::AddRuneRangeUTF8(this, a2, a3, a4);
  }
}
