/*
 * XREFs of ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x180222210
 * Callers:
 *     ?AddRuneRange@Compiler@re2@@QEAAXHH_N@Z @ 0x180222100 (-AddRuneRange@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x180222210 (-AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z.c)
 * Callees:
 *     ?runetochar@re2@@YAHPEADPEBH@Z @ 0x1802069E0 (-runetochar@re2@@YAHPEADPEBH@Z.c)
 *     ?InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z @ 0x18020A770 (-InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z.c)
 *     ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x180222210 (-AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?AddSuffix@Compiler@re2@@QEAAXH@Z @ 0x180222540 (-AddSuffix@Compiler@re2@@QEAAXH@Z.c)
 *     ?Add_80_10ffff@Compiler@re2@@QEAAXXZ @ 0x1802227E0 (-Add_80_10ffff@Compiler@re2@@QEAAXXZ.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x180222AC0 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 *     ?Append@PatchList@re2@@SA?AU12@PEAVInst@Prog@2@U12@1@Z @ 0x180222C50 (-Append@PatchList@re2@@SA-AU12@PEAVInst@Prog@2@U12@1@Z.c)
 *     ?CachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x180222D80 (-CachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z.c)
 *     ?UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x180224EC0 (-UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z.c)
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
  int v14; // r15d
  _QWORD *v15; // rbx
  unsigned __int64 v16; // r8
  int j; // ecx
  int v18; // ebx
  const int *v19; // r8
  __int64 v20; // r15
  const int *v21; // r8
  int v22; // ebp
  __int64 k; // rbx
  unsigned __int8 v24; // cl
  unsigned __int8 v25; // r10
  int v26; // eax
  int v27; // ebp
  __int64 m; // rbx
  unsigned __int8 v29; // al
  unsigned __int8 v30; // cl
  int v31; // eax
  _BYTE v32[4]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v33[12]; // [rsp+34h] [rbp-34h] BYREF
  int v34; // [rsp+78h] [rbp+10h] BYREF
  int v35; // [rsp+80h] [rbp+18h] BYREF

  if ( a2 <= a3 )
  {
    v35 = a3;
    v34 = a2;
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
          re2::Compiler::AddRuneRangeUTF8(this, v10, v35, a4);
          return;
        }
      }
      if ( a3 >= 128 )
      {
        for ( j = 6; j < 24; j += 6 )
        {
          v18 = (1 << j) - 1;
          v19 = (const int *)(a3 & (unsigned int)~v18);
          if ( (a2 & ~v18) != (_DWORD)v19 )
          {
            if ( (v18 & a2) != 0 )
            {
              re2::Compiler::AddRuneRangeUTF8(this, a2, a2 | v18, a4);
              re2::Compiler::AddRuneRangeUTF8(this, (v34 | v18) + 1, v35, a4);
              return;
            }
            if ( (a3 & v18) != v18 )
            {
              re2::Compiler::AddRuneRangeUTF8(this, a2, (_DWORD)v19 - 1, a4);
              re2::Compiler::AddRuneRangeUTF8(this, v35 & ~v18, v35, a4);
              return;
            }
          }
        }
        v20 = (int)re2::runetochar((re2 *)v33, (char *)&v34, v19);
        re2::runetochar((re2 *)v32, (char *)&v35, v21);
        v13 = 0;
        if ( *((_BYTE *)this + 72) )
        {
          v22 = 0;
          if ( (int)v20 > 0 )
          {
            for ( k = 0LL; k < v20; ++k )
            {
              if ( k && ((v24 = v33[k], v25 = v32[k], v24 != v25) || v22 == (_DWORD)v20 - 1) )
                v26 = re2::Compiler::UncachedRuneByteSuffix(this, v24, v25, 0, v13);
              else
                v26 = re2::Compiler::CachedRuneByteSuffix(this, v33[k], v32[k], 0, v13);
              ++v22;
              v13 = v26;
            }
          }
        }
        else
        {
          v27 = v20 - 1;
          for ( m = (int)v20 - 1; m >= 0; --m )
          {
            if ( v27 == (_DWORD)v20 - 1 || (v29 = v33[m], v30 = v32[m], v29 < v30) && m )
              v31 = re2::Compiler::CachedRuneByteSuffix(this, v33[m], v32[m], 0, v13);
            else
              v31 = re2::Compiler::UncachedRuneByteSuffix(this, v29, v30, 0, v13);
            --v27;
            v13 = v31;
          }
        }
      }
      else
      {
        v12 = re2::Compiler::AllocInst(this, 1);
        v13 = 0;
        v14 = v12;
        v15 = (_QWORD *)((char *)this + 88);
        if ( v12 >= 0 )
        {
          re2::Prog::Inst::InitByteRange((re2::Prog::Inst *)(*v15 + 8LL * v12), v6, a3, a4, 0);
          v13 = v14;
          v16 = (unsigned int)(2 * v14) | ((unsigned __int64)(unsigned int)(2 * v14) << 32);
        }
        else
        {
          v16 = 0LL;
        }
        *(_QWORD *)((char *)this + 180) = re2::PatchList::Append(*v15, *(_QWORD *)((char *)this + 180), v16);
      }
      re2::Compiler::AddSuffix(this, v13);
    }
  }
}
