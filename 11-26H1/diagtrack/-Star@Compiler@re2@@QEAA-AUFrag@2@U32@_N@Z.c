/*
 * XREFs of ?Star@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x180224DB0
 * Callers:
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1802240F0 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 * Callees:
 *     ?InitAlt@Inst@Prog@re2@@QEAAXII@Z @ 0x18020A740 (-InitAlt@Inst@Prog@re2@@QEAAXII@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x180222AC0 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 *     ?Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z @ 0x180223F50 (-Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z.c)
 *     ?Plus@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x180223FB0 (-Plus@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 *     ?Quest@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x180224BE0 (-Quest@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 */

__int64 __fastcall re2::Compiler::Star(__int64 *a1, __int64 a2, __int128 *a3, char a4)
{
  int v8; // eax
  int v9; // esi
  int v10; // r8d
  __int64 v11; // rcx
  unsigned __int64 v12; // rbx
  int v13; // edx
  __int128 v15; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v16[24]; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_BYTE *)a3 + 12) )
  {
    v15 = *a3;
    v15 = *(_OWORD *)re2::Compiler::Plus((re2::Compiler *)a1, (__int64)v16, (__int64)&v15, a4);
    re2::Compiler::Quest(a1, a2, (__int64)&v15, a4);
  }
  else
  {
    v8 = re2::Compiler::AllocInst((re2::Compiler *)a1, 1);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v10 = *(_DWORD *)a3;
      v11 = (unsigned int)(2 * v8);
      if ( a4 )
      {
        v12 = v11 | ((unsigned __int64)(unsigned int)v11 << 32);
        v13 = 0;
      }
      else
      {
        v13 = *(_DWORD *)a3;
        v12 = v11 | 1 | ((v11 | 1) << 32);
        v10 = 0;
      }
      re2::Prog::Inst::InitAlt((re2::Prog::Inst *)(8LL * v8 + a1[11]), v13, v10);
      re2::PatchList::Patch(a1[11], *(_QWORD *)((char *)a3 + 4), v9);
      *(_DWORD *)a2 = v9;
      *(_QWORD *)(a2 + 4) = v12;
      *(_BYTE *)(a2 + 12) = 1;
    }
    else
    {
      *(_QWORD *)(a2 + 4) = 0LL;
      *(_DWORD *)a2 = 0;
      *(_BYTE *)(a2 + 12) = 0;
    }
  }
  return a2;
}
