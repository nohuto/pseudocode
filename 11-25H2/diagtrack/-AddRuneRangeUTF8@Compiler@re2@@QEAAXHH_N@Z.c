/*
 * XREFs of ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x1801BE330
 * Callers:
 *     ?AddRuneRange@Compiler@re2@@QEAAXHH_N@Z @ 0x1801BE230 (-AddRuneRange@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x1801BE330 (-AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z.c)
 * Callees:
 *     ?runetochar@re2@@YAHPEADPEBH@Z @ 0x1801A2CA0 (-runetochar@re2@@YAHPEADPEBH@Z.c)
 *     ?InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z @ 0x1801A6960 (-InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z.c)
 *     ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x1801BE330 (-AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?AddSuffix@Compiler@re2@@QEAAXH@Z @ 0x1801BE640 (-AddSuffix@Compiler@re2@@QEAAXH@Z.c)
 *     ?Add_80_10ffff@Compiler@re2@@QEAAXXZ @ 0x1801BE8E0 (-Add_80_10ffff@Compiler@re2@@QEAAXXZ.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1801BEBB0 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 *     ?Append@PatchList@re2@@SA?AU12@PEAVInst@Prog@2@U12@1@Z @ 0x1801BED70 (-Append@PatchList@re2@@SA-AU12@PEAVInst@Prog@2@U12@1@Z.c)
 *     ?CachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x1801BEEA0 (-CachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z.c)
 *     ?UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x1801C1270 (-UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z.c)
 */

void __fastcall re2::Compiler::AddRuneRangeUTF8(re2::Compiler *this, int a2, int a3, char a4)
{
  char v6; // bp
  int i; // eax
  char v9; // cl
  int v10; // ebx
  int v11; // r8d
  int v12; // eax
  int v13; // edi
  int v14; // ebx
  unsigned __int64 v15; // r8
  int j; // ecx
  int v17; // ebx
  const int *v18; // r8
  __int64 v19; // r15
  const int *v20; // r8
  int v21; // ebp
  __int64 k; // rbx
  unsigned __int8 v23; // cl
  unsigned __int8 v24; // r10
  int v25; // eax
  int v26; // ebp
  __int64 m; // rbx
  unsigned __int8 v28; // al
  unsigned __int8 v29; // cl
  int v30; // eax
  _BYTE v31[4]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v32[12]; // [rsp+34h] [rbp-34h] BYREF
  int v33; // [rsp+78h] [rbp+10h] BYREF
  int v34; // [rsp+80h] [rbp+18h] BYREF

  if ( a2 <= a3 )
  {
    v34 = a3;
    v33 = a2;
    v6 = a2;
    if ( a2 == 128 && a3 == 1114111 )
    {
      re2::Compiler::Add_80_10ffff(this);
    }
    else
    {
      for ( i = 1; i < 4; ++i )
      {
        if ( i == 1 )
          v9 = 7;
        else
          v9 = i + 4 * i + 1;
        v10 = 1 << v9;
        v11 = (1 << v9) - 1;
        if ( a2 <= v11 && v11 < a3 )
        {
          re2::Compiler::AddRuneRangeUTF8(this, a2, v11, a4);
          re2::Compiler::AddRuneRangeUTF8(this, v10, v34, a4);
          return;
        }
      }
      if ( a3 >= 128 )
      {
        for ( j = 6; j < 24; j += 6 )
        {
          v17 = (1 << j) - 1;
          v18 = (const int *)(a3 & (unsigned int)~v17);
          if ( (a2 & ~v17) != (_DWORD)v18 )
          {
            if ( (v17 & a2) != 0 )
            {
              re2::Compiler::AddRuneRangeUTF8(this, a2, a2 | v17, a4);
              re2::Compiler::AddRuneRangeUTF8(this, (v33 | v17) + 1, v34, a4);
              return;
            }
            if ( (a3 & v17) != v17 )
            {
              re2::Compiler::AddRuneRangeUTF8(this, a2, (_DWORD)v18 - 1, a4);
              re2::Compiler::AddRuneRangeUTF8(this, v34 & ~v17, v34, a4);
              return;
            }
          }
        }
        v19 = (int)re2::runetochar((re2 *)v32, (char *)&v33, v18);
        re2::runetochar((re2 *)v31, (char *)&v34, v20);
        v13 = 0;
        if ( *((_BYTE *)this + 72) )
        {
          v21 = 0;
          if ( (int)v19 > 0 )
          {
            for ( k = 0LL; k < v19; ++k )
            {
              if ( k && ((v23 = v32[k], v24 = v31[k], v23 != v24) || v21 == (_DWORD)v19 - 1) )
                v25 = re2::Compiler::UncachedRuneByteSuffix(this, v23, v24, 0, v13);
              else
                v25 = re2::Compiler::CachedRuneByteSuffix(this, v32[k], v31[k], 0, v13);
              ++v21;
              v13 = v25;
            }
          }
        }
        else
        {
          v26 = v19 - 1;
          for ( m = (int)v19 - 1; m >= 0; --m )
          {
            if ( v26 == (_DWORD)v19 - 1 || (v28 = v32[m], v29 = v31[m], v28 < v29) && m )
              v30 = re2::Compiler::CachedRuneByteSuffix(this, v32[m], v31[m], 0, v13);
            else
              v30 = re2::Compiler::UncachedRuneByteSuffix(this, v28, v29, 0, v13);
            --v26;
            v13 = v30;
          }
        }
      }
      else
      {
        v12 = re2::Compiler::AllocInst(this, 1);
        v13 = 0;
        v14 = v12;
        if ( v12 >= 0 )
        {
          re2::Prog::Inst::InitByteRange((re2::Prog::Inst *)(*((_QWORD *)this + 11) + 8LL * v12), v6, a3, a4, 0);
          v13 = v14;
          v15 = (unsigned int)(2 * v14) | ((unsigned __int64)(unsigned int)(2 * v14) << 32);
        }
        else
        {
          v15 = 0LL;
        }
        *(_QWORD *)((char *)this + 180) = re2::PatchList::Append(
                                            *((_QWORD *)this + 11),
                                            *(_QWORD *)((char *)this + 180),
                                            v15);
      }
      re2::Compiler::AddSuffix(this, v13);
    }
  }
}
