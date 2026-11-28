/*
 * XREFs of ?Cat@Compiler@re2@@QEAA?AUFrag@2@U32@0@Z @ 0x1801BF170
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x1801BF2E0 (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 *     ?Literal@Compiler@re2@@QEAA?AUFrag@2@H_N@Z @ 0x1801C0140 (-Literal@Compiler@re2@@QEAA-AUFrag@2@H_N@Z.c)
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1801C0590 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 * Callees:
 *     ?Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z @ 0x1801C0400 (-Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z.c)
 */

__int64 __fastcall re2::Compiler::Cat(__int64 a1, __int64 a2, int *a3, unsigned int *a4)
{
  __int64 v7; // r11
  __int64 v8; // r14
  int v9; // r10d
  unsigned int v10; // r8d
  int *v11; // r9
  bool v12; // cl
  __int64 v13; // rax
  __int64 result; // rax

  if ( *a3 && *a4 )
  {
    v7 = *(_QWORD *)(a1 + 88);
    v8 = *a3;
    if ( (*(_BYTE *)(v7 + 8 * v8) & 7) == 6 && a3[1] == 2 * (_DWORD)v8 && *(_DWORD *)(v7 + 8 * v8) < 0x10u )
    {
      v9 = *a4;
      if ( (unsigned int)*(_QWORD *)(a3 + 1) )
      {
        v10 = *(_QWORD *)(a3 + 1);
        do
        {
          v11 = (int *)(v7 + 8 * ((unsigned __int64)v10 >> 1));
          if ( (v10 & 1) != 0 )
          {
            v10 = v11[1];
            v11[1] = v9;
          }
          else
          {
            v10 = (unsigned int)*v11 >> 4;
            *v11 = *v11 & 7 | (8 * ((2 * v9) | ((unsigned int)*v11 >> 3) & 1));
          }
        }
        while ( v10 );
      }
      *(_OWORD *)a2 = *(_OWORD *)a4;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 72) )
      {
        re2::PatchList::Patch(v7, *(_QWORD *)(a4 + 1), (unsigned int)v8);
        v12 = *((_BYTE *)a4 + 12) && *((_BYTE *)a3 + 12);
        *(_DWORD *)a2 = *a4;
        v13 = *(_QWORD *)(a3 + 1);
      }
      else
      {
        re2::PatchList::Patch(v7, *(_QWORD *)(a3 + 1), *a4);
        if ( *((_BYTE *)a3 + 12) && *((_BYTE *)a4 + 12) )
        {
          v13 = *(_QWORD *)(a4 + 1);
          v12 = 1;
          *(_DWORD *)a2 = v8;
        }
        else
        {
          v13 = *(_QWORD *)(a4 + 1);
          v12 = 0;
          *(_DWORD *)a2 = v8;
        }
      }
      *(_QWORD *)(a2 + 4) = v13;
      *(_BYTE *)(a2 + 12) = v12;
    }
    return a2;
  }
  else
  {
    *(_QWORD *)(a2 + 4) = 0LL;
    result = a2;
    *(_DWORD *)a2 = 0;
    *(_BYTE *)(a2 + 12) = 0;
  }
  return result;
}
