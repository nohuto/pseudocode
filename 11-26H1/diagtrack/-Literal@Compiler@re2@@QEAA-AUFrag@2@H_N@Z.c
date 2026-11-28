/*
 * XREFs of ?Literal@Compiler@re2@@QEAA?AUFrag@2@H_N@Z @ 0x180223C80
 * Callers:
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1802240F0 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 * Callees:
 *     ?runetochar@re2@@YAHPEADPEBH@Z @ 0x1802069E0 (-runetochar@re2@@YAHPEADPEBH@Z.c)
 *     ?InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z @ 0x18020A770 (-InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x180222AC0 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 *     ?ByteRange@Compiler@re2@@QEAA?AUFrag@2@HH_N@Z @ 0x180222CD0 (-ByteRange@Compiler@re2@@QEAA-AUFrag@2@HH_N@Z.c)
 *     ?Cat@Compiler@re2@@QEAA?AUFrag@2@U32@0@Z @ 0x180222F00 (-Cat@Compiler@re2@@QEAA-AUFrag@2@U32@0@Z.c)
 */

__int64 __fastcall re2::Compiler::Literal(__int64 a1, __int64 a2, const int *a3, char a4)
{
  int v6; // ecx
  __int64 result; // rax
  __int64 v8; // rbx
  __int128 v9; // xmm6
  __int64 v10; // r12
  __int64 v11; // r14
  char v12; // r15
  int v13; // eax
  int v14; // ebx
  unsigned __int64 v15; // rax
  __int128 v16; // [rsp+30h] [rbp-78h]
  __int128 v17; // [rsp+40h] [rbp-68h] BYREF
  __int128 v18; // [rsp+50h] [rbp-58h] BYREF
  char v19[16]; // [rsp+60h] [rbp-48h] BYREF
  char v20[8]; // [rsp+B0h] [rbp+8h] BYREF
  int v21; // [rsp+C0h] [rbp+18h] BYREF

  v21 = (int)a3;
  v6 = *(_DWORD *)(a1 + 68) - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
    {
      *(_QWORD *)(a2 + 4) = 0LL;
      result = a2;
      *(_DWORD *)a2 = 0;
      *(_BYTE *)(a2 + 12) = 0;
      return result;
    }
    goto LABEL_4;
  }
  if ( (int)a3 < 128 )
  {
LABEL_4:
    re2::Compiler::ByteRange((re2::Compiler *)a1, a2, (char)a3, (char)a3, a4);
    return a2;
  }
  v8 = (int)re2::runetochar((re2 *)v20, (char *)&v21, a3);
  re2::Compiler::ByteRange((re2::Compiler *)a1, (__int64)&v17, v20[0], v20[0], 0);
  v9 = v17;
  v10 = v8;
  if ( v8 > 1 )
  {
    v11 = 1LL;
    *(_WORD *)((char *)&v16 + 13) = *(_WORD *)((char *)&v17 + 13);
    HIBYTE(v16) = HIBYTE(v17);
    BYTE12(v16) = 0;
    do
    {
      v12 = v20[v11];
      v13 = re2::Compiler::AllocInst((re2::Compiler *)a1, 1);
      v14 = v13;
      if ( v13 >= 0 )
      {
        re2::Prog::Inst::InitByteRange((re2::Prog::Inst *)(*(_QWORD *)(a1 + 88) + 8LL * v13), v12, v12, 0, 0);
        LODWORD(v16) = v14;
        v15 = (unsigned int)(2 * v14) | ((unsigned __int64)(unsigned int)(2 * v14) << 32);
      }
      else
      {
        v15 = 0LL;
        LODWORD(v16) = 0;
      }
      *(_QWORD *)((char *)&v16 + 4) = v15;
      v17 = v16;
      v18 = v9;
      ++v11;
      v9 = *(_OWORD *)re2::Compiler::Cat(a1, (__int64)v19, (int *)&v18, (__int64)&v17);
    }
    while ( v11 < v10 );
  }
  result = a2;
  *(_OWORD *)a2 = v9;
  return result;
}
