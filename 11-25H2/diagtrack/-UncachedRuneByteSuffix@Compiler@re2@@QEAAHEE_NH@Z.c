/*
 * XREFs of ?UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x1801C1270
 * Callers:
 *     ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x1801BE330 (-AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?Add_80_10ffff@Compiler@re2@@QEAAXXZ @ 0x1801BE8E0 (-Add_80_10ffff@Compiler@re2@@QEAAXXZ.c)
 *     ?CachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x1801BEEA0 (-CachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z.c)
 * Callees:
 *     ?InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z @ 0x1801A6960 (-InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1801BEBB0 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 *     ?Append@PatchList@re2@@SA?AU12@PEAVInst@Prog@2@U12@1@Z @ 0x1801BED70 (-Append@PatchList@re2@@SA-AU12@PEAVInst@Prog@2@U12@1@Z.c)
 */

__int64 __fastcall re2::Compiler::UncachedRuneByteSuffix(re2::Compiler *this, char a2, char a3, char a4, int a5)
{
  int v9; // eax
  int v10; // r14d
  unsigned __int64 v11; // r8
  unsigned int v12; // ebx
  __int64 v13; // r11
  unsigned int v14; // eax
  int *v15; // r9

  v9 = re2::Compiler::AllocInst(this, 1);
  v10 = v9;
  if ( v9 >= 0 )
  {
    re2::Prog::Inst::InitByteRange((re2::Prog::Inst *)(*((_QWORD *)this + 11) + 8LL * v9), a2, a3, a4, 0);
    v12 = v10;
    v11 = (unsigned int)(2 * v10) | ((unsigned __int64)(unsigned int)(2 * v10) << 32);
  }
  else
  {
    v11 = 0LL;
    v12 = 0;
  }
  v13 = *((_QWORD *)this + 11);
  if ( a5 )
  {
    if ( (_DWORD)v11 )
    {
      v14 = v11;
      do
      {
        v15 = (int *)(v13 + 8 * ((unsigned __int64)v14 >> 1));
        if ( (v14 & 1) != 0 )
        {
          v14 = v15[1];
          v15[1] = a5;
        }
        else
        {
          v14 = (unsigned int)*v15 >> 4;
          *v15 = *v15 & 7 | (8 * ((2 * a5) | ((unsigned int)*v15 >> 3) & 1));
        }
      }
      while ( v14 );
    }
  }
  else
  {
    *(_QWORD *)((char *)this + 180) = re2::PatchList::Append(v13, *(_QWORD *)((char *)this + 180), v11);
  }
  return v12;
}
