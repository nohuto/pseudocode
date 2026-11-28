/*
 * XREFs of ?Add_80_10ffff@Compiler@re2@@QEAAXXZ @ 0x1802227E0
 * Callers:
 *     ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x180222210 (-AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z.c)
 * Callees:
 *     ?InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z @ 0x18020A770 (-InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z.c)
 *     ?AddSuffix@Compiler@re2@@QEAAXH@Z @ 0x180222540 (-AddSuffix@Compiler@re2@@QEAAXH@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x180222AC0 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 *     ?Append@PatchList@re2@@SA?AU12@PEAVInst@Prog@2@U12@1@Z @ 0x180222C50 (-Append@PatchList@re2@@SA-AU12@PEAVInst@Prog@2@U12@1@Z.c)
 *     ?UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x180224EC0 (-UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z.c)
 */

void __fastcall re2::Compiler::Add_80_10ffff(re2::Compiler *this)
{
  int v2; // eax
  int v3; // edi
  int v4; // r14d
  _QWORD *v5; // rsi
  unsigned __int64 v6; // r8
  int v7; // eax
  int v8; // eax
  int v9; // r14d
  unsigned __int64 v10; // r8
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // r14d
  unsigned __int64 v15; // r8
  int v16; // edi
  unsigned __int8 v17; // si
  unsigned __int8 v18; // bp
  int v19; // eax
  int v20; // edi
  int v21; // esi
  _QWORD *v22; // r14
  unsigned __int64 v23; // r8
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax

  if ( *((_BYTE *)this + 72) )
  {
    v2 = re2::Compiler::AllocInst(this, 1);
    v3 = 0;
    v4 = v2;
    v5 = (_QWORD *)((char *)this + 88);
    if ( v2 >= 0 )
    {
      re2::Prog::Inst::InitByteRange((re2::Prog::Inst *)(*v5 + 8LL * v2), 194, 223, 0, 0);
      v6 = (unsigned int)(2 * v4) | ((unsigned __int64)(unsigned int)(2 * v4) << 32);
    }
    else
    {
      v6 = 0LL;
      v4 = 0;
    }
    *(_QWORD *)((char *)this + 180) = re2::PatchList::Append(*v5, *(_QWORD *)((char *)this + 180), v6);
    v7 = re2::Compiler::UncachedRuneByteSuffix(this, 0x80u, 0xBFu, 0, v4);
    re2::Compiler::AddSuffix(this, v7);
    v8 = re2::Compiler::AllocInst(this, 1);
    v9 = v8;
    if ( v8 >= 0 )
    {
      re2::Prog::Inst::InitByteRange((re2::Prog::Inst *)(*v5 + 8LL * v8), 224, 239, 0, 0);
      v10 = (unsigned int)(2 * v9) | ((unsigned __int64)(unsigned int)(2 * v9) << 32);
    }
    else
    {
      v10 = 0LL;
      v9 = 0;
    }
    *(_QWORD *)((char *)this + 180) = re2::PatchList::Append(*v5, *(_QWORD *)((char *)this + 180), v10);
    v11 = re2::Compiler::UncachedRuneByteSuffix(this, 0x80u, 0xBFu, 0, v9);
    v12 = re2::Compiler::UncachedRuneByteSuffix(this, 0x80u, 0xBFu, 0, v11);
    re2::Compiler::AddSuffix(this, v12);
    v13 = re2::Compiler::AllocInst(this, 1);
    v14 = v13;
    if ( v13 >= 0 )
    {
      re2::Prog::Inst::InitByteRange((re2::Prog::Inst *)(*v5 + 8LL * v13), 240, 244, 0, 0);
      v3 = v14;
      v15 = (unsigned int)(2 * v14) | ((unsigned __int64)(unsigned int)(2 * v14) << 32);
    }
    else
    {
      v15 = 0LL;
    }
    *(_QWORD *)((char *)this + 180) = re2::PatchList::Append(*v5, *(_QWORD *)((char *)this + 180), v15);
    v16 = re2::Compiler::UncachedRuneByteSuffix(this, 0x80u, 0xBFu, 0, v3);
    v17 = 0x80;
    v18 = -65;
  }
  else
  {
    v19 = re2::Compiler::AllocInst(this, 1);
    v20 = 0;
    v21 = v19;
    v22 = (_QWORD *)((char *)this + 88);
    if ( v19 >= 0 )
    {
      re2::Prog::Inst::InitByteRange((re2::Prog::Inst *)(*v22 + 8LL * v19), 128, 191, 0, 0);
      v20 = v21;
      v23 = (unsigned int)(2 * v21) | ((unsigned __int64)(unsigned int)(2 * v21) << 32);
    }
    else
    {
      v23 = 0LL;
    }
    *(_QWORD *)((char *)this + 180) = re2::PatchList::Append(*v22, *(_QWORD *)((char *)this + 180), v23);
    v24 = re2::Compiler::UncachedRuneByteSuffix(this, 0xC2u, 0xDFu, 0, v20);
    re2::Compiler::AddSuffix(this, v24);
    v16 = re2::Compiler::UncachedRuneByteSuffix(this, 0x80u, 0xBFu, 0, v20);
    v25 = re2::Compiler::UncachedRuneByteSuffix(this, 0xE0u, 0xEFu, 0, v16);
    re2::Compiler::AddSuffix(this, v25);
    v17 = -16;
    v18 = -12;
  }
  v26 = re2::Compiler::UncachedRuneByteSuffix(this, 0x80u, 0xBFu, 0, v16);
  v27 = re2::Compiler::UncachedRuneByteSuffix(this, v17, v18, 0, v26);
  re2::Compiler::AddSuffix(this, v27);
}
