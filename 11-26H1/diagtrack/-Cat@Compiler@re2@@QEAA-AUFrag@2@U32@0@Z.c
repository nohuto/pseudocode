/*
 * XREFs of ?Cat@Compiler@re2@@QEAA?AUFrag@2@U32@0@Z @ 0x180222F00
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x180223070 (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 *     ?Literal@Compiler@re2@@QEAA?AUFrag@2@H_N@Z @ 0x180223C80 (-Literal@Compiler@re2@@QEAA-AUFrag@2@H_N@Z.c)
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1802240F0 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 * Callees:
 *     ?Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z @ 0x180223F50 (-Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z.c)
 */

__int64 __fastcall re2::Compiler::Cat(__int64 a1, __int64 a2, int *a3, __int64 a4)
{
  __int64 v4; // r15
  unsigned int v8; // edi
  __int64 v9; // r10
  unsigned int v10; // r8d
  int *v11; // r9
  bool v12; // zf
  __int64 v13; // rcx

  v4 = *a3;
  if ( (_DWORD)v4 && (v8 = *(_DWORD *)a4) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 88);
    if ( (*(_BYTE *)(v9 + 8 * v4) & 7) == 6 && a3[1] == 2 * (_DWORD)v4 && *(_DWORD *)(v9 + 8 * v4) < 0x10u )
    {
      if ( (unsigned int)*(_QWORD *)(a3 + 1) )
      {
        v10 = *(_QWORD *)(a3 + 1);
        do
        {
          v11 = (int *)(v9 + 8 * ((unsigned __int64)v10 >> 1));
          if ( (v10 & 1) != 0 )
          {
            v10 = v11[1];
            v11[1] = v8;
          }
          else
          {
            v10 = (unsigned int)*v11 >> 4;
            *v11 = *v11 & 7 | (8 * ((2 * v8) | ((unsigned int)*v11 >> 3) & 1));
          }
        }
        while ( v10 );
      }
      *(_OWORD *)a2 = *(_OWORD *)a4;
    }
    else
    {
      v12 = *(_BYTE *)(a1 + 72) == 0;
      v13 = *(_QWORD *)(a1 + 88);
      if ( v12 )
      {
        re2::PatchList::Patch(v13, *(_QWORD *)(a3 + 1), v8);
        if ( *((_BYTE *)a3 + 12) && *(_BYTE *)(a4 + 12) )
        {
          *(_QWORD *)(a2 + 4) = *(_QWORD *)(a4 + 4);
          *(_BYTE *)(a2 + 12) = 1;
          *(_DWORD *)a2 = v4;
        }
        else
        {
          *(_QWORD *)(a2 + 4) = *(_QWORD *)(a4 + 4);
          *(_BYTE *)(a2 + 12) = 0;
          *(_DWORD *)a2 = v4;
        }
      }
      else
      {
        re2::PatchList::Patch(v13, *(_QWORD *)(a4 + 4), (unsigned int)v4);
        if ( *(_BYTE *)(a4 + 12) && *((_BYTE *)a3 + 12) )
        {
          *(_QWORD *)(a2 + 4) = *(_QWORD *)(a3 + 1);
          *(_BYTE *)(a2 + 12) = 1;
          *(_DWORD *)a2 = v8;
        }
        else
        {
          *(_QWORD *)(a2 + 4) = *(_QWORD *)(a3 + 1);
          *(_BYTE *)(a2 + 12) = 0;
          *(_DWORD *)a2 = v8;
        }
      }
    }
  }
  else
  {
    *(_QWORD *)(a2 + 4) = 0LL;
    *(_DWORD *)a2 = 0;
    *(_BYTE *)(a2 + 12) = 0;
  }
  return a2;
}
