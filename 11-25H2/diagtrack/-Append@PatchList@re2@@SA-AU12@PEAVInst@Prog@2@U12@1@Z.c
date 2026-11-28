/*
 * XREFs of ?Append@PatchList@re2@@SA?AU12@PEAVInst@Prog@2@U12@1@Z @ 0x1801BED70
 * Callers:
 *     ?AddRuneRange@Compiler@re2@@QEAAXHH_N@Z @ 0x1801BE230 (-AddRuneRange@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x1801BE330 (-AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?Add_80_10ffff@Compiler@re2@@QEAAXXZ @ 0x1801BE8E0 (-Add_80_10ffff@Compiler@re2@@QEAAXXZ.c)
 *     ?DotStar@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x1801BF4D0 (-DotStar@Compiler@re2@@QEAA-AUFrag@2@XZ.c)
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1801C0430 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 *     ?Quest@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x1801C0F40 (-Quest@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 *     ?UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x1801C1270 (-UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall re2::PatchList::Append(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 result; // rax
  _DWORD *v4; // r10

  if ( !(_DWORD)a2 )
    return a3;
  result = a2;
  if ( (_DWORD)a3 )
  {
    v4 = (_DWORD *)(a1 + 8 * (a2 >> 33));
    if ( (a2 & 0x100000000LL) != 0 )
      v4[1] = a3;
    else
      *v4 = *v4 & 7 | (8 * ((2 * a3) | (*v4 >> 3) & 1));
    return a3 & 0xFFFFFFFF00000000uLL | (unsigned int)a2;
  }
  return result;
}
