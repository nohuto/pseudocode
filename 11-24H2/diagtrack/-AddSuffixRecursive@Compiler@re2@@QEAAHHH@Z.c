/*
 * XREFs of ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x1801BE860
 * Callers:
 *     ?AddSuffix@Compiler@re2@@QEAAXH@Z @ 0x1801BE7A0 (-AddSuffix@Compiler@re2@@QEAAXH@Z.c)
 *     ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x1801BE860 (-AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z.c)
 * Callees:
 *     ?InitAlt@Inst@Prog@re2@@QEAAXII@Z @ 0x1801A6A90 (-InitAlt@Inst@Prog@re2@@QEAAXII@Z.c)
 *     ?InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z @ 0x1801A6AC0 (-InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z.c)
 *     ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x1801BE860 (-AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1801BED10 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 *     ?FindByteRange@Compiler@re2@@QEAA?AUFrag@2@HH@Z @ 0x1801BF8D0 (-FindByteRange@Compiler@re2@@QEAA-AUFrag@2@HH@Z.c)
 *     ?IsCachedRuneByteSuffix@Compiler@re2@@QEAA_NH@Z @ 0x1801C0020 (-IsCachedRuneByteSuffix@Compiler@re2@@QEAA_NH@Z.c)
 */

__int64 __fastcall re2::Compiler::AddSuffixRecursive(re2::Compiler *this, unsigned int a2, unsigned int a3)
{
  __int64 v3; // r13
  unsigned int v4; // r15d
  __int64 v6; // rbp
  int v7; // eax
  unsigned int v8; // ebx
  __int64 result; // rax
  int v10; // r12d
  int v11; // esi
  __int64 v12; // rsi
  int v13; // eax
  int v14; // r14d
  __int64 v15; // r11
  __int64 v16; // rcx
  __int64 v17; // rbp
  int v18; // r12d
  __int64 v19; // rsi
  int v20; // eax
  __int64 v21; // r8
  int v22; // edx
  int v23; // [rsp+30h] [rbp-38h] BYREF
  int v24; // [rsp+34h] [rbp-34h]

  v3 = (int)a3;
  v4 = a2;
  re2::Compiler::FindByteRange(this, &v23, a2, a3);
  v6 = v23;
  if ( !v23 )
  {
    v7 = re2::Compiler::AllocInst(this, 1);
    v8 = v7;
    if ( v7 >= 0 )
    {
      re2::Prog::Inst::InitAlt((re2::Prog::Inst *)(*((_QWORD *)this + 11) + 8LL * v7), v4, v3);
      return v8;
    }
    return 0LL;
  }
  v10 = v24;
  if ( v24 )
  {
    v12 = *((_QWORD *)this + 11);
    if ( (v24 & 1) != 0 )
      v11 = *(_DWORD *)(v12 + 8LL * v23 + 4);
    else
      v11 = *(_DWORD *)(v12 + 8LL * v23) >> 4;
  }
  else
  {
    v11 = v4;
  }
  if ( re2::Compiler::IsCachedRuneByteSuffix(this, v11) )
  {
    v13 = re2::Compiler::AllocInst(this, 1);
    v14 = v13;
    if ( v13 < 0 )
      return 0LL;
    v15 = *((_QWORD *)this + 11);
    re2::Prog::Inst::InitByteRange(
      (re2::Prog::Inst *)(v15 + 8LL * v13),
      *(_BYTE *)(v15 + 8LL * v11 + 4),
      *(_BYTE *)(v15 + 8LL * v11 + 5),
      *(_BYTE *)(v15 + 8LL * v11 + 6) & 1,
      *(_DWORD *)(v15 + 8LL * v11) >> 4);
    v11 = v14;
    if ( v10 )
    {
      v16 = *((_QWORD *)this + 11);
      if ( (v10 & 1) != 0 )
        *(_DWORD *)(v16 + 8 * v6 + 4) = v14;
      else
        *(_DWORD *)(v16 + 8 * v6) = *(_DWORD *)(v16 + 8 * v6) & 7 | (8
                                                                   * ((2 * v14) | (*(_DWORD *)(v16 + 8 * v6) >> 3) & 1));
    }
    else
    {
      v4 = v14;
    }
  }
  v17 = *((_QWORD *)this + 11);
  v18 = *(_DWORD *)(v17 + 8 * v3) >> 4;
  if ( !re2::Compiler::IsCachedRuneByteSuffix(this, v3) )
  {
    *(_DWORD *)(v17 + 8 * v3) = 0;
    *(_DWORD *)(*((_QWORD *)this + 11) + 8 * v3 + 4) = 0;
    --*((_DWORD *)this + 24);
  }
  v19 = 8LL * v11;
  v20 = re2::Compiler::AddSuffixRecursive(this, *(_DWORD *)(v19 + *((_QWORD *)this + 11)) >> 4, v18);
  if ( !v20 )
    return 0LL;
  v21 = *((_QWORD *)this + 11);
  v22 = (2 * v20) | (*(_DWORD *)(v21 + v19) >> 3) & 1;
  result = v4;
  *(_DWORD *)(v21 + v19) = *(_DWORD *)(v21 + v19) & 7 | (8 * v22);
  return result;
}
