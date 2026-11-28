/*
 * XREFs of ??1?$unique_ptr@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@U?$default_delete@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18030DE90
 * Callers:
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x18030E234 (-DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@.c)
 *     ?s_EmitThirdPartyTabBatchThreadProc@@YAKPEAX@Z @ 0x18030F350 (-s_EmitThirdPartyTabBatchThreadProc@@YAKPEAX@Z.c)
 *     _DCA_AppendClassSheetInfo_::_1_::dtor$0 @ 0x1805EF817 (_DCA_AppendClassSheetInfo_--_1_--dtor$0.c)
 *     _s_EmitThirdPartyTabBatchThreadProc_::_1_::dtor$0 @ 0x1805EF84D (_s_EmitThirdPartyTabBatchThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     ??R?$default_delete@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@@std@@QEBAXPEAV?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@1@@Z @ 0x18030DFD0 (--R-$default_delete@V-$vector@UPendingThirdPartyEmit@@V-$allocator@UPendingThirdPartyEmit@@@std@.c)
 */

__int64 __fastcall std::unique_ptr<std::vector<PendingThirdPartyEmit>>::~unique_ptr<std::vector<PendingThirdPartyEmit>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<std::vector<PendingThirdPartyEmit>>::operator()();
  return result;
}
