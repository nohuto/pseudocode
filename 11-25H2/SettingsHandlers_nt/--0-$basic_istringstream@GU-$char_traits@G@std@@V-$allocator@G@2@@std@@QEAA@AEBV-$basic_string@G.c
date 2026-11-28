/*
 * XREFs of ??0?$basic_istringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x18003B190
 * Callers:
 *     ?splitDelimitedString@DataModel@SystemSettings@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@G@Z @ 0x180164634 (-splitDelimitedString@DataModel@SystemSettings@@YA-AV-$vector@V-$basic_string@GU-$char_traits@G@.c)
 *     ?RestoreSplitDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z @ 0x180166A40 (-RestoreSplitDelimitedString@@YA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002C250 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x180037E30 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     memcpy_0 @ 0x1802C7D78 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::basic_istringstream<unsigned short>::basic_istringstream<unsigned short>(
        __int64 a1,
        _QWORD *a2)
{
  unsigned __int64 v4; // rbx
  int v5; // eax
  size_t size_of; // rax
  _QWORD *v7; // rdi
  size_t v8; // rbx

  *(_QWORD *)a1 = &std::basic_istringstream<unsigned short>::`vbtable';
  std::basic_ios<unsigned short>::basic_ios<unsigned short>(a1 + 144);
  std::basic_istream<unsigned short>::basic_istream<unsigned short>(a1, a1 + 16, 0LL, 0LL);
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::basic_istringstream<unsigned short>::`vftable';
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 144;
  std::basic_streambuf<unsigned short>::basic_streambuf<unsigned short>(a1 + 16);
  *(_QWORD *)(a1 + 16) = &std::basic_stringbuf<unsigned short>::`vftable';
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
    v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v8 = 2 * v4;
    memcpy_0(v7, a2, v8);
    *(_QWORD *)(a1 + 120) = (char *)v7 + v8;
    std::basic_streambuf<unsigned short>::setg(a1 + 16, v7, v7);
    v5 = 3;
  }
  else
  {
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  *(_DWORD *)(a1 + 128) = v5;
  return a1;
}
