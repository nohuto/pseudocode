/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAV?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@0@@Z
 *     ??1?$vector@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@QEAA@XZ
 *     ??1CDisplayChange@@QEAA@XZ
 *     ?_Change_array@?$vector@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@2@_K1@Z
 *     ?SnapshotDisplaySet@CDisplayChange@@CAXAEBVCDWMDisplaySet@@AEAV?$vector@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@PEAPEBVCDisplay@@@Z
 * Callees:
 *     ??1?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@QEAA@XZ
 */

void __fastcall std::_Destroy_range<std::allocator<std::unique_ptr<CDisplay>>>(
        void **a1,
        const struct std::nothrow_t *a2)
{
  void **v3; // rbx

  if ( a1 != (void **)a2 )
  {
    v3 = a1;
    do
    {
      std::unique_ptr<CDisplay>::~unique_ptr<CDisplay>(v3++, a2);
    }
    while ( v3 != (void **)a2 );
  }
}
