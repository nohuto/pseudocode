/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@AEAAXAEA_K@Z
 * Callers:
 *     ?SnapshotDisplaySet@CDisplayChange@@CAXAEBVCDWMDisplaySet@@AEAV?$vector@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@PEAPEBVCDisplay@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAV?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@0@@Z
 *     ?_Change_array@?$vector@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@2@_K1@Z
 */

__int64 __fastcall std::vector<std::unique_ptr<CDisplay>>::_Reallocate<0>(void ***a1, unsigned __int64 *a2)
{
  __int64 v4; // rdi
  unsigned __int64 size_of; // rax
  const struct std::nothrow_t *v6; // rdx
  void **v7; // rbx

  v4 = a1[1] - *a1;
  size_of = std::_Get_size_of_n<8>(*a2);
  v7 = (void **)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of, v6);
  std::_Uninitialized_move<std::unique_ptr<CDisplay> *,std::allocator<std::unique_ptr<CDisplay>>>(*a1, a1[1], v7);
  return std::vector<std::unique_ptr<CDisplay>>::_Change_array((__int64)a1, (__int64)v7, v4, *a2);
}
