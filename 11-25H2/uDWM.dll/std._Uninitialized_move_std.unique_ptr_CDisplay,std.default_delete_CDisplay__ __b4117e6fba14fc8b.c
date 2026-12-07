/*
 * XREFs of ??$_Uninitialized_move@PEAV?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@?$vector@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@AEAAPEAV?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@1@QEAV21@$$QEAV21@@Z
 *     ??$_Reallocate@$0A@@?$vector@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@AEAAXAEA_K@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@0@@Z
 */

void **__fastcall std::_Uninitialized_move<std::unique_ptr<CDisplay> *,std::allocator<std::unique_ptr<CDisplay>>>(
        void **a1,
        void **a2,
        void **a3)
{
  void *v4; // r8

  while ( a1 != a2 )
  {
    v4 = *a1;
    *a1 = 0LL;
    *a3++ = v4;
    ++a1;
  }
  std::_Destroy_range<std::allocator<std::unique_ptr<CDisplay>>>(a3, (const struct std::nothrow_t *)a3);
  return a3;
}
