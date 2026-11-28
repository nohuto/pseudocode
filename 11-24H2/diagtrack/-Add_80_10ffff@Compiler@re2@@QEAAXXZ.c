/*
 * XREFs of ?Add_80_10ffff@Compiler@re2@@QEAAXXZ @ 0x1801BEA40
 * Callers:
 *     ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x1801BE490 (-AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z.c)
 * Callees:
 *     ?InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z @ 0x1801A6AC0 (-InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z.c)
 *     ?AddSuffix@Compiler@re2@@QEAAXH@Z @ 0x1801BE7A0 (-AddSuffix@Compiler@re2@@QEAAXH@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1801BED10 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 *     ?Append@PatchList@re2@@SA?AU12@PEAVInst@Prog@2@U12@1@Z @ 0x1801BEED0 (-Append@PatchList@re2@@SA-AU12@PEAVInst@Prog@2@U12@1@Z.c)
 *     ?UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x1801C13D0 (-UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z.c)
 */

void __fastcall re2::Compiler::Add_80_10ffff(re2::Compiler *this)
{
  int v2; // eax
  int v3; // edi
  int v4; // esi
  unsigned __int64 v5; // r8
  int v6; // eax
  int v7; // eax
  int v8; // esi
  unsigned __int64 v9; // r8
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // esi
  unsigned __int64 v14; // r8
  int v15; // edi
  unsigned __int8 v16; // bp
  unsigned __int8 v17; // r14
  int v18; // eax
  int v19; // edi
  int v20; // esi
  unsigned __int64 v21; // r8
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax

  if ( *((_BYTE *)this + 72) )
  {
    v2 = re2::Compiler::AllocInst(this, 1);
    v3 = 0;
    v4 = v2;
    if ( v2 >= 0 )
    {
      re2::Prog::Inst::InitByteRange((re2::Prog::Inst *)(*((_QWORD *)this + 11) + 8LL * v2), 194, 223, 0, 0);
      v5 = (unsigned int)(2 * v4) | ((unsigned __int64)(unsigned int)(2 * v4) << 32);
    }
    else
    {
      v5 = 0LL;
      v4 = 0;
    }
    *(_QWORD *)((char *)this + 180) = re2::PatchList::Append(
                                        *((_QWORD *)this + 11),
                                        *(_QWORD *)((char *)this + 180),
                                        v5);
    v6 = re2::Compiler::UncachedRuneByteSuffix(this, 0x80u, 0xBFu, 0, v4);
    re2::Compiler::AddSuffix(this, v6);
    v7 = re2::Compiler::AllocInst(this, 1);
    v8 = v7;
    if ( v7 >= 0 )
    {
      re2::Prog::Inst::InitByteRange((re2::Prog::Inst *)(*((_QWORD *)this + 11) + 8LL * v7), 224, 239, 0, 0);
      v9 = (unsigned int)(2 * v8) | ((unsigned __int64)(unsigned int)(2 * v8) << 32);
    }
    else
    {
      v9 = 0LL;
      v8 = 0;
    }
    *(_QWORD *)((char *)this + 180) = re2::PatchList::Append(
                                        *((_QWORD *)this + 11),
                                        *(_QWORD *)((char *)this + 180),
                                        v9);
    v10 = re2::Compiler::UncachedRuneByteSuffix(this, 0x80u, 0xBFu, 0, v8);
    v11 = re2::Compiler::UncachedRuneByteSuffix(this, 0x80u, 0xBFu, 0, v10);
    re2::Compiler::AddSuffix(this, v11);
    v12 = re2::Compiler::AllocInst(this, 1);
    v13 = v12;
    if ( v12 >= 0 )
    {
      re2::Prog::Inst::InitByteRange((re2::Prog::Inst *)(*((_QWORD *)this + 11) + 8LL * v12), 240, 244, 0, 0);
      v3 = v13;
      v14 = (unsigned int)(2 * v13) | ((unsigned __int64)(unsigned int)(2 * v13) << 32);
    }
    else
    {
      v14 = 0LL;
    }
    *(_QWORD *)((char *)this + 180) = re2::PatchList::Append(
                                        *((_QWORD *)this + 11),
                                        *(_QWORD *)((char *)this + 180),
                                        v14);
    v15 = re2::Compiler::UncachedRuneByteSuffix(this, 0x80u, 0xBFu, 0, v3);
    v16 = 0x80;
    v17 = -65;
  }
  else
  {
    v18 = re2::Compiler::AllocInst(this, 1);
    v19 = 0;
    v20 = v18;
    if ( v18 >= 0 )
    {
      re2::Prog::Inst::InitByteRange((re2::Prog::Inst *)(*((_QWORD *)this + 11) + 8LL * v18), 128, 191, 0, 0);
      v19 = v20;
      v21 = (unsigned int)(2 * v20) | ((unsigned __int64)(unsigned int)(2 * v20) << 32);
    }
    else
    {
      v21 = 0LL;
    }
    *(_QWORD *)((char *)this + 180) = re2::PatchList::Append(
                                        *((_QWORD *)this + 11),
                                        *(_QWORD *)((char *)this + 180),
                                        v21);
    v22 = re2::Compiler::UncachedRuneByteSuffix(this, 0xC2u, 0xDFu, 0, v19);
    re2::Compiler::AddSuffix(this, v22);
    v15 = re2::Compiler::UncachedRuneByteSuffix(this, 0x80u, 0xBFu, 0, v19);
    v23 = re2::Compiler::UncachedRuneByteSuffix(this, 0xE0u, 0xEFu, 0, v15);
    re2::Compiler::AddSuffix(this, v23);
    v16 = -16;
    v17 = -12;
  }
  v24 = re2::Compiler::UncachedRuneByteSuffix(this, 0x80u, 0xBFu, 0, v15);
  v25 = re2::Compiler::UncachedRuneByteSuffix(this, v16, v17, 0, v24);
  re2::Compiler::AddSuffix(this, v25);
}
