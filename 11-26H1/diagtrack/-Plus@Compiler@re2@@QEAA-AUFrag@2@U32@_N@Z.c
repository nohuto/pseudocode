/*
 * XREFs of ?Plus@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x180223FB0
 * Callers:
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1802240F0 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 *     ?Star@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x180224DB0 (-Star@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 * Callees:
 *     ?InitAlt@Inst@Prog@re2@@QEAAXII@Z @ 0x18020A740 (-InitAlt@Inst@Prog@re2@@QEAAXII@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x180222AC0 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 */

__int64 __fastcall re2::Compiler::Plus(re2::Compiler *a1, __int64 a2, __int64 a3, char a4)
{
  int v8; // eax
  int v9; // esi
  __int64 v10; // rcx
  int v11; // r12d
  int v12; // r14d
  __int64 v13; // rax
  unsigned __int64 v14; // rbx
  int v15; // edx
  int v16; // r8d
  __int64 v17; // r9
  unsigned int v18; // edx
  int *v19; // r8
  char v20; // al

  v8 = re2::Compiler::AllocInst(a1, 1);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = 8LL * v8;
    v11 = *(_DWORD *)a3;
    v12 = 2 * v8;
    v13 = (unsigned int)(2 * v8);
    if ( a4 )
    {
      v14 = v13 | ((unsigned __int64)(unsigned int)v13 << 32);
      v15 = 0;
      v16 = *(_DWORD *)a3;
    }
    else
    {
      v15 = *(_DWORD *)a3;
      v14 = v13 | 1 | ((v13 | 1) << 32);
      v16 = 0;
    }
    re2::Prog::Inst::InitAlt((re2::Prog::Inst *)(*((_QWORD *)a1 + 11) + v10), v15, v16);
    v17 = *((_QWORD *)a1 + 11);
    if ( (unsigned int)*(_QWORD *)(a3 + 4) )
    {
      v18 = *(_QWORD *)(a3 + 4);
      do
      {
        v19 = (int *)(v17 + 8 * ((unsigned __int64)v18 >> 1));
        if ( (v18 & 1) != 0 )
        {
          v18 = v19[1];
          v19[1] = v9;
        }
        else
        {
          v18 = (unsigned int)*v19 >> 4;
          *v19 = *v19 & 7 | (8 * (v12 | ((unsigned int)*v19 >> 3) & 1));
        }
      }
      while ( v18 );
    }
    v20 = *(_BYTE *)(a3 + 12);
    *(_DWORD *)a2 = v11;
    *(_BYTE *)(a2 + 12) = v20;
    *(_QWORD *)(a2 + 4) = v14;
  }
  else
  {
    *(_DWORD *)a2 = 0;
    *(_QWORD *)(a2 + 4) = 0LL;
    *(_BYTE *)(a2 + 12) = 0;
  }
  return a2;
}
