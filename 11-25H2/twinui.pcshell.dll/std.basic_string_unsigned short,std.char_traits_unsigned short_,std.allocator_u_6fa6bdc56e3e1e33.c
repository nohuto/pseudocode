/*
 * XREFs of ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z
 * Callers:
 *     ??_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z
 *     ?TrimWhitespaceAndLimit@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@_K@Z
 *     _anonymous_namespace_::TruncateDisplayName
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 */

void __fastcall std::wstring::push_back(void **Src, __int16 a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v4; // r14
  void **v5; // rbx
  __int64 v6; // rdi
  void *v7; // r12
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  __int64 size_of; // rax
  char *v11; // rax
  size_t v12; // rsi
  char *v13; // rbp
  void *v14; // rdi
  const struct std::nothrow_t *v15; // rdx
  unsigned __int64 v16; // [rsp+50h] [rbp+8h] BYREF
  void *v17; // [rsp+60h] [rbp+18h] BYREF

  v2 = (unsigned __int64)Src[2];
  v4 = (unsigned __int64)Src[3];
  v5 = Src;
  if ( v2 >= v4 )
  {
    v6 = 0x7FFFFFFFFFFFFFFELL;
    if ( v2 == 0x7FFFFFFFFFFFFFFELL )
    {
      std::_Xlen_string();
    }
    v7 = (void *)(v2 + 1);
    v8 = (v2 + 1) | 7;
    if ( v8 <= 0x7FFFFFFFFFFFFFFELL )
    {
      v9 = v4 >> 1;
      if ( v4 <= 0x7FFFFFFFFFFFFFFELL - (v4 >> 1) )
      {
        v6 = v9 + v4;
        if ( v8 >= v9 + v4 )
        {
          v6 = (v2 + 1) | 7;
        }
      }
    }
    size_of = std::_Get_size_of_n<2>(v6 + 1);
    v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v12 = 2 * v2;
    v5[2] = v7;
    v5[3] = (void *)v6;
    v13 = v11;
    if ( v4 > 7 )
    {
      v14 = *v5;
      memcpy_0(v11, *v5, v12);
      *(_WORD *)&v13[v12] = a2;
      v15 = (const struct std::nothrow_t *)(2 * v4 + 2);
      *(_WORD *)&v13[v12 + 2] = 0;
      v16 = (unsigned __int64)v15;
      v17 = v14;
      if ( (unsigned __int64)v15 >= 0x1000 )
      {
        std::_Adjust_manually_vector_aligned(&v17, &v16);
        v15 = (const struct std::nothrow_t *)v16;
        v14 = v17;
      }
      operator delete(v14, v15);
    }
    else
    {
      memcpy_0(v11, v5, v12);
      *(_WORD *)&v13[v12] = a2;
      *(_WORD *)&v13[v12 + 2] = 0;
    }
    *v5 = v13;
  }
  else
  {
    Src[2] = (void *)(v2 + 1);
    if ( v4 > 7 )
    {
      v5 = (void **)*Src;
    }
    *((_WORD *)v5 + v2) = a2;
    *((_WORD *)v5 + v2 + 1) = 0;
  }
}
