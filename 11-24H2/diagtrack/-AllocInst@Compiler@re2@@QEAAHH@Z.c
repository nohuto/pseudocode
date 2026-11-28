/*
 * XREFs of ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1801BED10
 * Callers:
 *     ??0Compiler@re2@@QEAA@XZ @ 0x1801BDE80 (--0Compiler@re2@@QEAA@XZ.c)
 *     ?AddRuneRange@Compiler@re2@@QEAAXHH_N@Z @ 0x1801BE390 (-AddRuneRange@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x1801BE490 (-AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?AddSuffix@Compiler@re2@@QEAAXH@Z @ 0x1801BE7A0 (-AddSuffix@Compiler@re2@@QEAAXH@Z.c)
 *     ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x1801BE860 (-AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z.c)
 *     ?Add_80_10ffff@Compiler@re2@@QEAAXXZ @ 0x1801BEA40 (-Add_80_10ffff@Compiler@re2@@QEAAXXZ.c)
 *     ?ByteRange@Compiler@re2@@QEAA?AUFrag@2@HH_N@Z @ 0x1801BEF50 (-ByteRange@Compiler@re2@@QEAA-AUFrag@2@HH_N@Z.c)
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x1801BF2E0 (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 *     ?DotStar@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x1801BF630 (-DotStar@Compiler@re2@@QEAA-AUFrag@2@XZ.c)
 *     ?EmptyWidth@Compiler@re2@@QEAA?AUFrag@2@W4EmptyOp@2@@Z @ 0x1801BF840 (-EmptyWidth@Compiler@re2@@QEAA-AUFrag@2@W4EmptyOp@2@@Z.c)
 *     ?Literal@Compiler@re2@@QEAA?AUFrag@2@H_N@Z @ 0x1801C0140 (-Literal@Compiler@re2@@QEAA-AUFrag@2@H_N@Z.c)
 *     ?Match@Compiler@re2@@QEAA?AUFrag@2@H@Z @ 0x1801C0300 (-Match@Compiler@re2@@QEAA-AUFrag@2@H@Z.c)
 *     ?Nop@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x1801C0380 (-Nop@Compiler@re2@@QEAA-AUFrag@2@XZ.c)
 *     ?Plus@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x1801C0460 (-Plus@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 *     ?Quest@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x1801C10A0 (-Quest@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 *     ?Star@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x1801C12C0 (-Star@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 *     ?UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x1801C13D0 (-UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198FD8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

__int64 __fastcall re2::Compiler::AllocInst(re2::Compiler *this, int a2)
{
  int v4; // ecx
  int v5; // ebx
  char *v6; // r14
  const struct std::nothrow_t *v7; // rbp
  void *v8; // rax
  const struct std::nothrow_t *v9; // rdx
  char *v10; // rcx
  _QWORD *v11; // rdi
  const void *v12; // rdx
  char *v13; // rcx
  char *v14; // r8
  __int64 result; // rax
  char v16; // [rsp+20h] [rbp-28h] BYREF

  if ( !*((_BYTE *)this + 64) )
  {
    v4 = a2 + *((_DWORD *)this + 24);
    if ( v4 <= *((_DWORD *)this + 25) )
    {
      v5 = *((_DWORD *)this + 20);
      v6 = (char *)this + 80;
      if ( v4 <= v5 )
      {
LABEL_24:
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
      if ( (unsigned __int64)v5 <= 0x1FFFFFFFFFFFFFFFLL )
      {
        v7 = (const struct std::nothrow_t *)(8LL * v5);
        if ( (unsigned __int64)v7 < 0x1000 )
        {
          if ( v7 )
            v11 = operator new((size_t)v7);
          else
            v11 = 0LL;
          goto LABEL_15;
        }
        if ( (const struct std::nothrow_t *)((char *)v7 + 39) >= v7 )
        {
          v8 = operator new((size_t)v7 + 39);
          if ( !v8 )
            goto LABEL_30;
          v11 = (_QWORD *)(((unsigned __int64)v8 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
          *(v11 - 1) = v8;
LABEL_15:
          v12 = (const void *)*((_QWORD *)this + 11);
          if ( v12 )
            memmove_0(v11, v12, 8LL * *((int *)this + 24));
          memset_0(&v11[*((int *)this + 24)], 0, 8LL * (v5 - *((_DWORD *)this + 24)));
          if ( v6 != &v16 )
          {
            v13 = (char *)*((_QWORD *)this + 11);
            *((_QWORD *)this + 11) = v11;
            if ( !v13 )
            {
LABEL_23:
              *(_DWORD *)v6 = v5;
              goto LABEL_24;
            }
            v9 = (const struct std::nothrow_t *)(8LL * *(int *)v6);
            if ( (unsigned __int64)v9 < 0x1000 )
            {
LABEL_22:
              operator delete(v13, v9);
              goto LABEL_23;
            }
            v14 = (char *)*((_QWORD *)v13 - 1);
            v9 = (const struct std::nothrow_t *)((char *)v9 + 39);
            v10 = (char *)(v13 - v14);
            if ( (unsigned __int64)(v10 - 8) <= 0x1F )
            {
              v13 = v14;
              goto LABEL_22;
            }
LABEL_30:
            _o__invalid_parameter_noinfo_noreturn(v10, v9);
            __debugbreak();
          }
          if ( !v11 )
            goto LABEL_24;
          if ( (unsigned __int64)v7 >= 0x1000 )
          {
            v10 = (char *)*(v11 - 1);
            v7 = (const struct std::nothrow_t *)((char *)v7 + 39);
            if ( (unsigned __int64)((char *)v11 - v10 - 8) > 0x1F )
              goto LABEL_30;
            v11 = (_QWORD *)*(v11 - 1);
          }
          operator delete(v11, v7);
          goto LABEL_24;
        }
      }
      std::_Throw_bad_array_new_length();
    }
  }
  *((_BYTE *)this + 64) = 1;
  return 0xFFFFFFFFLL;
}
