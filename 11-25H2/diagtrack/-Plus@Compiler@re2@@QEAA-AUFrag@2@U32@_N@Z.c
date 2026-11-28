/*
 * XREFs of ?Plus@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x1801C0300
 * Callers:
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1801C0430 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 *     ?Star@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x1801C1160 (-Star@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 * Callees:
 *     ?InitAlt@Inst@Prog@re2@@QEAAXII@Z @ 0x1801A6930 (-InitAlt@Inst@Prog@re2@@QEAAXII@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1801BEBB0 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 */

__int64 __fastcall re2::Compiler::Plus(re2::Compiler *a1, __int64 a2, __int64 a3, char a4)
{
  int v8; // eax
  int v9; // r8d
  __int64 v10; // rsi
  int v11; // r12d
  __int64 v12; // rax
  int v13; // edx
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // r9
  _DWORD *v17; // r8
  char v18; // al

  v8 = re2::Compiler::AllocInst(a1, 1);
  v9 = 0;
  v10 = v8;
  if ( v8 >= 0 )
  {
    v11 = *(_DWORD *)a3;
    v12 = (unsigned int)(2 * v8);
    if ( a4 )
    {
      v13 = 0;
      v9 = *(_DWORD *)a3;
    }
    else
    {
      v12 |= 1uLL;
      v13 = *(_DWORD *)a3;
    }
    v14 = v12 | (v12 << 32);
    re2::Prog::Inst::InitAlt((re2::Prog::Inst *)(*((_QWORD *)a1 + 11) + 8 * v10), v13, v9);
    v15 = *(_QWORD *)(a3 + 4);
    v16 = *((_QWORD *)a1 + 11);
    while ( (_DWORD)v15 )
    {
      v17 = (_DWORD *)(v16 + 8 * ((unsigned __int64)(unsigned int)v15 >> 1));
      if ( (v15 & 1) != 0 )
      {
        LODWORD(v15) = v17[1];
        v17[1] = v10;
      }
      else
      {
        LODWORD(v15) = *v17 >> 4;
        *v17 = *v17 & 7 | (8 * ((2 * v10) | (*v17 >> 3) & 1));
      }
    }
    v18 = *(_BYTE *)(a3 + 12);
    *(_DWORD *)a2 = v11;
    *(_BYTE *)(a2 + 12) = v18;
    *(_QWORD *)(a2 + 4) = v14;
  }
  else
  {
    *(_QWORD *)(a2 + 4) = 0LL;
    *(_DWORD *)a2 = 0;
    *(_BYTE *)(a2 + 12) = 0;
  }
  return a2;
}
