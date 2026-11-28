/*
 * XREFs of ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x180222600
 * Callers:
 *     ?AddSuffix@Compiler@re2@@QEAAXH@Z @ 0x180222540 (-AddSuffix@Compiler@re2@@QEAAXH@Z.c)
 *     ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x180222600 (-AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z.c)
 * Callees:
 *     ?InitAlt@Inst@Prog@re2@@QEAAXII@Z @ 0x18020A740 (-InitAlt@Inst@Prog@re2@@QEAAXII@Z.c)
 *     ?InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z @ 0x18020A770 (-InitByteRange@Inst@Prog@re2@@QEAAXHHHI@Z.c)
 *     ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x180222600 (-AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x180222AC0 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 *     ?FindByteRange@Compiler@re2@@QEAA?AUFrag@2@HH@Z @ 0x1802234C0 (-FindByteRange@Compiler@re2@@QEAA-AUFrag@2@HH@Z.c)
 *     ?IsCachedRuneByteSuffix@Compiler@re2@@QEAA_NH@Z @ 0x180223B60 (-IsCachedRuneByteSuffix@Compiler@re2@@QEAA_NH@Z.c)
 */

__int64 __fastcall re2::Compiler::AddSuffixRecursive(re2::Compiler *this, unsigned int a2, unsigned int a3)
{
  __int64 v3; // r13
  unsigned int v4; // r15d
  __int64 v6; // r12
  int v7; // eax
  unsigned int v8; // edi
  __int64 result; // rax
  int v10; // ebp
  int v11; // esi
  __int64 v12; // rsi
  __int64 *v13; // rdi
  int v14; // eax
  int v15; // r14d
  __int64 v16; // rcx
  __int64 v17; // r14
  int v18; // ebp
  __int64 v19; // rsi
  int v20; // eax
  int v21; // edx
  int v22; // [rsp+30h] [rbp-38h] BYREF
  int v23; // [rsp+34h] [rbp-34h]

  v3 = (int)a3;
  v4 = a2;
  re2::Compiler::FindByteRange(this, &v22, a2, a3);
  v6 = v22;
  if ( !v22 )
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
  v10 = v23;
  if ( v23 )
  {
    v12 = *((_QWORD *)this + 11);
    if ( (v23 & 1) != 0 )
      v11 = *(_DWORD *)(v12 + 8LL * v22 + 4);
    else
      v11 = *(_DWORD *)(v12 + 8LL * v22) >> 4;
  }
  else
  {
    v11 = v4;
  }
  v13 = (__int64 *)((char *)this + 88);
  if ( re2::Compiler::IsCachedRuneByteSuffix(this, v11) )
  {
    v14 = re2::Compiler::AllocInst(this, 1);
    v15 = v14;
    if ( v14 < 0 )
      return 0LL;
    re2::Prog::Inst::InitByteRange(
      (re2::Prog::Inst *)(*v13 + 8LL * v14),
      *(_BYTE *)(*v13 + 8LL * v11 + 4),
      *(_BYTE *)(*v13 + 8LL * v11 + 5),
      *(_BYTE *)(*v13 + 8LL * v11 + 6) & 1,
      *(_DWORD *)(*v13 + 8LL * v11) >> 4);
    v11 = v15;
    if ( v10 )
    {
      v16 = *v13;
      if ( (v10 & 1) != 0 )
        *(_DWORD *)(v16 + 8 * v6 + 4) = v15;
      else
        *(_DWORD *)(v16 + 8 * v6) = *(_DWORD *)(v16 + 8 * v6) & 7 | (8
                                                                   * ((2 * v15) | (*(_DWORD *)(v16 + 8 * v6) >> 3) & 1));
    }
    else
    {
      v4 = v15;
    }
  }
  v17 = 8 * v3;
  v18 = *(_DWORD *)(8 * v3 + *v13) >> 4;
  if ( !re2::Compiler::IsCachedRuneByteSuffix(this, v3) )
  {
    *(_DWORD *)(v17 + *v13) = 0;
    *(_DWORD *)(v17 + *v13 + 4) = 0;
    --*((_DWORD *)this + 24);
  }
  v19 = 8LL * v11;
  v20 = re2::Compiler::AddSuffixRecursive(this, *(_DWORD *)(v19 + *v13) >> 4, v18);
  if ( !v20 )
    return 0LL;
  v21 = (2 * v20) | (*(_DWORD *)(*v13 + v19) >> 3) & 1;
  result = v4;
  *(_DWORD *)(*v13 + v19) = *(_DWORD *)(*v13 + v19) & 7 | (8 * v21);
  return result;
}
