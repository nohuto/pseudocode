/*
 * XREFs of ??_D?$basic_istringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x18003C8A0
 * Callers:
 *     ??_E?$basic_istringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAAPEAXI@Z @ 0x180162194 (--_E-$basic_istringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAAPEAXI@Z.c)
 *     ?splitDelimitedString@DataModel@SystemSettings@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@G@Z @ 0x180164634 (-splitDelimitedString@DataModel@SystemSettings@@YA-AV-$vector@V-$basic_string@GU-$char_traits@G@.c)
 *     ?RestoreSplitDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z @ 0x180166A40 (-RestoreSplitDelimitedString@@YA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     _RestoreSplitDelimitedString_::_1_::dtor$1 @ 0x1802D8C36 (_RestoreSplitDelimitedString_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::basic_istringstream<unsigned short>::`vbase destructor'(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbx
  bool v3; // zf
  __int64 v4; // rax
  __int64 v5; // rdi
  void *v6; // rax

  v1 = a1 + 144;
  v2 = a1 + 16;
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + v1 - 144) = &std::basic_istringstream<unsigned short>::`vftable';
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + v1 - 148) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 144;
  v3 = (*(_BYTE *)(a1 + 128) & 1) == 0;
  *(_QWORD *)(a1 + 16) = &std::basic_stringbuf<unsigned short>::`vftable';
  if ( !v3 )
  {
    if ( std::basic_streambuf<unsigned short>::pptr(v2) )
      v4 = std::basic_streambuf<unsigned short>::epptr(v2);
    else
      v4 = std::basic_streambuf<unsigned short>::egptr(v2);
    v5 = (v4 - std::basic_streambuf<unsigned short>::eback(v2)) >> 1;
    v6 = (void *)std::basic_streambuf<unsigned short>::eback(v2);
    std::_Deallocate<16,0>(v6, 2 * v5);
  }
  std::basic_streambuf<unsigned short>::setg(v2, 0LL, 0LL);
  std::basic_streambuf<unsigned short>::setp(v2, 0LL, 0LL);
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_DWORD *)(v2 + 112) &= ~1u;
  std::basic_streambuf<unsigned short>::~basic_streambuf<unsigned short,std::char_traits<unsigned short>>(v2);
  std::basic_istream<unsigned short>::~basic_istream<unsigned short,std::char_traits<unsigned short>>(v1 - 120);
  return std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(v1);
}
