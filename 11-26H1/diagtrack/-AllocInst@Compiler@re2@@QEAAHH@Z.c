/*
 * XREFs of ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x180222AC0
 * Callers:
 *     ??0Compiler@re2@@QEAA@XZ @ 0x180221BB0 (--0Compiler@re2@@QEAA@XZ.c)
 *     ?AddRuneRange@Compiler@re2@@QEAAXHH_N@Z @ 0x180222100 (-AddRuneRange@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x180222210 (-AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?AddSuffix@Compiler@re2@@QEAAXH@Z @ 0x180222540 (-AddSuffix@Compiler@re2@@QEAAXH@Z.c)
 *     ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x180222600 (-AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z.c)
 *     ?Add_80_10ffff@Compiler@re2@@QEAAXXZ @ 0x1802227E0 (-Add_80_10ffff@Compiler@re2@@QEAAXXZ.c)
 *     ?ByteRange@Compiler@re2@@QEAA?AUFrag@2@HH_N@Z @ 0x180222CD0 (-ByteRange@Compiler@re2@@QEAA-AUFrag@2@HH_N@Z.c)
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x180223070 (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 *     ?EmptyWidth@Compiler@re2@@QEAA?AUFrag@2@W4EmptyOp@2@@Z @ 0x180223430 (-EmptyWidth@Compiler@re2@@QEAA-AUFrag@2@W4EmptyOp@2@@Z.c)
 *     ?Literal@Compiler@re2@@QEAA?AUFrag@2@H_N@Z @ 0x180223C80 (-Literal@Compiler@re2@@QEAA-AUFrag@2@H_N@Z.c)
 *     ?Match@Compiler@re2@@QEAA?AUFrag@2@H@Z @ 0x180223E50 (-Match@Compiler@re2@@QEAA-AUFrag@2@H@Z.c)
 *     ?Nop@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x180223ED0 (-Nop@Compiler@re2@@QEAA-AUFrag@2@XZ.c)
 *     ?Plus@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x180223FB0 (-Plus@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 *     ?Quest@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x180224BE0 (-Quest@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 *     ?Star@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x180224DB0 (-Star@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 *     ?UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x180224EC0 (-UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

__int64 __fastcall re2::Compiler::AllocInst(re2::Compiler *this, int a2)
{
  int v4; // ecx
  int v5; // ebx
  char *v6; // r14
  const struct std::nothrow_t *v7; // rbp
  _QWORD *v8; // rax
  const void *v9; // rdx
  _QWORD *v10; // rdi
  void *v11; // rcx
  const struct std::nothrow_t *v12; // rdx
  __int64 result; // rax
  char v14; // [rsp+30h] [rbp-28h] BYREF

  if ( !*((_BYTE *)this + 64) )
  {
    v4 = a2 + *((_DWORD *)this + 24);
    if ( v4 <= *((_DWORD *)this + 25) )
    {
      v5 = *((_DWORD *)this + 20);
      v6 = (char *)this + 80;
      if ( v4 <= v5 )
      {
LABEL_22:
        result = *((unsigned int *)this + 24);
        *((_DWORD *)this + 24) = result + a2;
        return result;
      }
      if ( v5 || (v5 = 8, v4 > 8) )
      {
        do
          v5 *= 2;
        while ( v4 > v5 );
      }
      if ( (unsigned __int64)v5 > 0x1FFFFFFFFFFFFFFFLL )
        std::_Throw_bad_array_new_length();
      v7 = (const struct std::nothrow_t *)(8LL * v5);
      v8 = std::_Allocate<16,std::_Default_allocate_traits>((unsigned __int64)v7);
      v9 = (const void *)*((_QWORD *)this + 11);
      v10 = v8;
      if ( v9 )
        memmove_0(v8, v9, 8LL * *((int *)this + 24));
      memset_0(&v10[*((int *)this + 24)], 0, 8LL * (v5 - *((_DWORD *)this + 24)));
      if ( v6 != &v14 )
      {
        v11 = (void *)*((_QWORD *)this + 11);
        *((_QWORD *)this + 11) = v10;
        if ( !v11 )
        {
LABEL_16:
          *(_DWORD *)v6 = v5;
          goto LABEL_22;
        }
        v12 = (const struct std::nothrow_t *)(8LL * *(int *)v6);
        if ( (unsigned __int64)v12 < 0x1000 )
        {
LABEL_15:
          operator delete(v11, v12);
          goto LABEL_16;
        }
        v12 = (const struct std::nothrow_t *)((char *)v12 + 39);
        if ( (unsigned __int64)v11 - *((_QWORD *)v11 - 1) - 8 <= 0x1F )
        {
          v11 = (void *)*((_QWORD *)v11 - 1);
          goto LABEL_15;
        }
LABEL_23:
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      }
      if ( !v10 )
        goto LABEL_22;
      if ( (unsigned __int64)v7 >= 0x1000 )
      {
        v7 = (const struct std::nothrow_t *)((char *)v7 + 39);
        if ( (unsigned __int64)v10 - *(v10 - 1) - 8 > 0x1F )
          goto LABEL_23;
        v10 = (_QWORD *)*(v10 - 1);
      }
      operator delete(v10, v7);
      goto LABEL_22;
    }
  }
  *((_BYTE *)this + 64) = 1;
  return 0xFFFFFFFFLL;
}
