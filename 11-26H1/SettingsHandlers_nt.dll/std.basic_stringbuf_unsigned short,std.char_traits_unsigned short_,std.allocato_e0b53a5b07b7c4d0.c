/*
 * XREFs of ?_Init@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@IEAAXPEBG_KH@Z
 * Callers:
 *     ??0?$basic_istringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 * Callees:
 *     ??$_Allocate_at_least_helper@V?$allocator@G@std@@@std@@YAPEAGAEAV?$allocator@G@0@AEA_K@Z
 *     memcpy_0
 */

void __fastcall std::basic_stringbuf<unsigned short>::_Init(__int64 a1, const void *a2, unsigned __int64 a3, int a4)
{
  unsigned int v5; // edi
  size_t v8; // rbx
  char *v9; // rbp
  __int64 v10; // r8
  unsigned __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v5 = a4 & 0xFFFFFFDF;
  if ( a3 > 0x7FFFFFFF )
  {
    std::_Xbad_alloc();
    __debugbreak();
  }
  if ( !a3 || (v5 & 6) == 6 )
  {
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  else
  {
    v11 = a3;
    v8 = 2 * a3;
    v9 = (char *)std::_Allocate_at_least_helper<std::allocator<unsigned short>>(a1, &v11);
    memcpy_0(v9, a2, v8);
    *(_QWORD *)(a1 + 104) = &v9[v8];
    if ( (v5 & 4) == 0 )
    {
      std::basic_streambuf<unsigned short>::setg(a1, (__int64)v9, (__int64)v9, (__int64)&v9[v8]);
    }
    if ( (v5 & 2) == 0 )
    {
      v10 = (__int64)v9;
      if ( (v5 & 0x18) != 0 )
      {
        v10 = *(_QWORD *)(a1 + 104);
      }
      std::basic_streambuf<unsigned short>::setp(a1, (__int64)v9, v10, *(_QWORD *)(a1 + 104));
      if ( (v5 & 4) != 0 )
      {
        std::basic_streambuf<unsigned short>::setg(a1, (__int64)v9, (__int64)v9, (__int64)v9);
      }
    }
    v5 |= 1u;
  }
  *(_DWORD *)(a1 + 112) = v5;
}
