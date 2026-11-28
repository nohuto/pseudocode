/*
 * XREFs of ?_Do_capture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C40A8
 * Callers:
 *     ?_Wrapped_disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800C4000 (-_Wrapped_disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800BF66C (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C2DB8 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_End_group@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x1800C4718 (-_End_group@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXPEAV_Node_base@2@@Z.c)
 *     ?_Begin_capture_group@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@I@Z @ 0x18015BE98 (-_Begin_capture_group@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@I@Z.c)
 */

int __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_capture_group(__int64 a1)
{
  unsigned int v2; // edx
  __int64 v3; // rdi
  char v4; // r8
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  char v7; // r8
  int result; // eax

  v2 = *(_DWORD *)(a1 + 24) + 1;
  *(_DWORD *)(a1 + 24) = v2;
  if ( v2 >= 0x3E8 )
  {
    std::_Xregex_error(12LL);
    __debugbreak();
  }
  v3 = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Begin_capture_group(a1 + 64);
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Disjunction(a1);
  std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_End_group(a1 + 64, v3);
  std::vector<bool>::resize((unsigned __int64 *)(a1 + 32), (unsigned int)(*(_DWORD *)(a1 + 24) + 1), v4);
  v5 = *(_QWORD *)(a1 + 32);
  v6 = *(unsigned int *)(v3 + 32);
  v7 = v6 & 0x1F;
  v6 >>= 5;
  result = *(_DWORD *)(v5 + 4 * v6) | (1 << v7);
  *(_DWORD *)(v5 + 4 * v6) = result;
  return result;
}
