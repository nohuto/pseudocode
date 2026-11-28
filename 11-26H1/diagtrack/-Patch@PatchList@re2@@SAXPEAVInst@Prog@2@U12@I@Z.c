/*
 * XREFs of ?Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z @ 0x180223F50
 * Callers:
 *     ?Cat@Compiler@re2@@QEAA?AUFrag@2@U32@0@Z @ 0x180222F00 (-Cat@Compiler@re2@@QEAA-AUFrag@2@U32@0@Z.c)
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x180223070 (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1802240F0 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 *     ?Star@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x180224DB0 (-Star@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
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
