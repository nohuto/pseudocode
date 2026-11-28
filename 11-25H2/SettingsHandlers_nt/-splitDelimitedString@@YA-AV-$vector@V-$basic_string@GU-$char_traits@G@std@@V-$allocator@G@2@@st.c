/*
 * XREFs of ?splitDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z @ 0x180024BC0
 * Callers:
 *     ?LoadFromRegistry@ThemeMRU@@AEAAXXZ @ 0x1800248D0 (-LoadFromRegistry@ThemeMRU@@AEAAXXZ.c)
 * Callees:
 *     ??$getline@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@YAAEAV?$basic_istream@GU?$char_traits@G@std@@@0@$$QEAV10@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G@Z @ 0x180024EE0 (--$getline@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@YAAEAV-$basic_istream@GU-$char_traits@G.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002C250 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x180037E30 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Emplace_one_at_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x180058158 (--$_Emplace_one_at_back@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vect.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802C7D78 (memcpy_0.c)
 */

_QWORD *__fastcall splitDelimitedString(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rbx
  int v5; // eax
  __int64 size_of; // rax
  char *v7; // rdi
  size_t v8; // rbx
  unsigned int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rax
  int v16; // [rsp+2Ch] [rbp-D4h]
  _QWORD v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  void **v18; // [rsp+40h] [rbp-C0h] BYREF
  char v19[96]; // [rsp+48h] [rbp-B8h] BYREF
  char *v20; // [rsp+A8h] [rbp-58h]
  int v21; // [rsp+B0h] [rbp-50h]
  _BYTE v22[96]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v23; // [rsp+120h] [rbp+20h] BYREF
  __int64 v24; // [rsp+130h] [rbp+30h]
  unsigned __int64 v25; // [rsp+138h] [rbp+38h]

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v17[0] = &std::basic_istringstream<unsigned short>::`vbtable';
  std::basic_ios<unsigned short>::basic_ios<unsigned short>(v22);
  std::basic_istream<unsigned short>::basic_istream<unsigned short>(v17, &v18, 0LL, 0LL);
  *(_QWORD *)((char *)v17 + *(int *)(v17[0] + 4LL)) = &std::basic_istringstream<unsigned short>::`vftable';
  *(int *)((char *)&v16 + *(int *)(v17[0] + 4LL)) = *(_DWORD *)(v17[0] + 4LL) - 144;
  std::basic_streambuf<unsigned short>::basic_streambuf<unsigned short>(&v18);
  v18 = &std::basic_stringbuf<unsigned short>::`vftable';
  v4 = a2[2];
  if ( a2[3] > 7uLL )
    a2 = (_QWORD *)*a2;
  v5 = 2;
  if ( v4 > 0x7FFFFFFF )
  {
    std::_Xbad_alloc();
    __debugbreak();
  }
  if ( v4 )
  {
    size_of = std::_Get_size_of_n<2>(v4);
    v7 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v8 = 2 * v4;
    memcpy_0(v7, a2, v8);
    v20 = &v7[v8];
    std::basic_streambuf<unsigned short>::setg(&v18, v7, v7);
    v5 = 3;
  }
  else
  {
    v20 = 0LL;
  }
  v21 = v5;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 7LL;
  LOWORD(v23) = 0;
  v9 = 0;
  v10 = std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v17, &v23, 59LL);
  if ( (unsigned __int8)std::ios_base::operator bool(v10 + *(int *)(*(_QWORD *)v10 + 4LL)) )
  {
    do
    {
      if ( v9 >= 6 )
        break;
      if ( v24 )
      {
        std::vector<std::wstring>::_Emplace_one_at_back<std::wstring const &>(a1, &v23);
        ++v9;
      }
      v11 = std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
              v17,
              &v23,
              59LL);
    }
    while ( (unsigned __int8)std::ios_base::operator bool(v11 + *(int *)(*(_QWORD *)v11 + 4LL)) );
  }
  if ( v25 > 7 )
    std::_Deallocate<16,0>(v23, 2 * v25 + 2);
  *(_QWORD *)((char *)v17 + *(int *)(v17[0] + 4LL)) = &std::basic_istringstream<unsigned short>::`vftable';
  *(int *)((char *)&v16 + *(int *)(v17[0] + 4LL)) = *(_DWORD *)(v17[0] + 4LL) - 144;
  v18 = &std::basic_stringbuf<unsigned short>::`vftable';
  if ( (v21 & 1) != 0 )
  {
    if ( std::basic_streambuf<unsigned short>::pptr(&v18) )
      v12 = std::basic_streambuf<unsigned short>::epptr(&v18);
    else
      v12 = std::basic_streambuf<unsigned short>::egptr(&v18);
    v13 = (v12 - std::basic_streambuf<unsigned short>::eback(&v18)) >> 1;
    v14 = std::basic_streambuf<unsigned short>::eback(&v18);
    std::_Deallocate<16,0>(v14, 2 * v13);
  }
  std::basic_streambuf<unsigned short>::setg(&v18, 0LL, 0LL);
  std::basic_streambuf<unsigned short>::setp(&v18, 0LL, 0LL);
  v20 = 0LL;
  v21 &= ~1u;
  std::basic_streambuf<unsigned short>::~basic_streambuf<unsigned short,std::char_traits<unsigned short>>(&v18);
  std::basic_istream<unsigned short>::~basic_istream<unsigned short,std::char_traits<unsigned short>>(v19);
  std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(v22);
  return a1;
}
