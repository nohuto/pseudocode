/*
 * XREFs of ?Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z @ 0x1801C0400
 * Callers:
 *     ?Cat@Compiler@re2@@QEAA?AUFrag@2@U32@0@Z @ 0x1801BF170 (-Cat@Compiler@re2@@QEAA-AUFrag@2@U32@0@Z.c)
 *     ?DotStar@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x1801BF630 (-DotStar@Compiler@re2@@QEAA-AUFrag@2@XZ.c)
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1801C0590 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 *     ?Star@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x1801C12C0 (-Star@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::PatchList::Patch(__int64 a1, unsigned int a2, int a3)
{
  __int64 result; // rax
  int *v4; // r9

  result = a2;
  if ( a2 )
  {
    do
    {
      v4 = (int *)(a1 + 8 * ((unsigned __int64)(unsigned int)result >> 1));
      if ( (result & 1) != 0 )
      {
        result = (unsigned int)v4[1];
        v4[1] = a3;
      }
      else
      {
        result = (unsigned int)*v4 >> 4;
        *v4 = *v4 & 7 | (8 * ((2 * a3) | ((unsigned int)*v4 >> 3) & 1));
      }
    }
    while ( (_DWORD)result );
  }
  return result;
}
