/*
 * XREFs of ?make@?$string_maker@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@QEAAJPEBG_K@Z
 * Callers:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0BAA@@wil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z
 *     ??$str_build_nothrow@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEBG_K@Z
 *     ??$str_vprintf_nothrow@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGAEAPEAD@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?_Xlen_string@std@@YAXXZ
 *     __security_check_cookie
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::string_maker<std::wstring>::make(void **a1, void *Src, unsigned __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  void **v8; // rdi
  char v9; // bl
  __int64 size_of; // rax
  size_t v12; // rbx
  __int128 v13; // [rsp+28h] [rbp-70h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp-60h]
  __int64 v15; // [rsp+40h] [rbp-58h]
  void *v16[4]; // [rsp+48h] [rbp-50h] BYREF

  if ( Src )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v6 = 0x7FFFFFFFFFFFFFFELL;
    if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    {
      std::_Xlen_string();
    }
    v15 = 7LL;
    if ( a3 > 7 )
    {
      if ( (a3 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        v6 = a3 | 7;
        if ( (a3 | 7) < 0xA )
        {
          v6 = 10LL;
        }
      }
      size_of = std::_Get_size_of_n<2>(v6 + 1);
      *(_QWORD *)&v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      v14 = a3;
      v15 = v6;
      v12 = 2 * a3;
      memcpy_0((void *)v13, Src, v12);
      *(_WORD *)(v12 + v13) = 0;
    }
    else
    {
      v14 = a3;
      v7 = 2 * a3;
      memcpy_0(&v13, Src, 2 * a3);
      *(_WORD *)((char *)&v13 + v7) = 0;
    }
    v8 = (void **)&v13;
    v9 = 1;
  }
  else
  {
    v8 = (void **)std::wstring::wstring((__int64)v16, a3, 0);
    v9 = 2;
  }
  if ( a1 != v8 )
  {
    std::wstring::_Tidy_deallocate(a1);
    *(_OWORD *)a1 = *(_OWORD *)v8;
    *((_OWORD *)a1 + 1) = *((_OWORD *)v8 + 1);
    v8[2] = 0LL;
    v8[3] = (void *)7;
    *(_WORD *)v8 = 0;
  }
  if ( (v9 & 2) != 0 )
  {
    try
    {
      v9 &= ~2u;
      std::wstring::_Tidy_deallocate(v16);
    }
    catch ( ... )
    {
      return 2147942414LL;
    }
  }
  if ( (v9 & 1) != 0 )
  {
    std::wstring::_Tidy_deallocate((void **)&v13);
  }
  return 0LL;
}
