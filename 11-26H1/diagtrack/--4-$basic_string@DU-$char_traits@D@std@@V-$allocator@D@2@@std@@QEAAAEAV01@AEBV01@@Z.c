/*
 * XREFs of ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180099710
 * Callers:
 *     ??$_Assign_counted_range@PEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXPEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@_K@Z @ 0x180099618 (--$_Assign_counted_range@PEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$vec.c)
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x180099810 (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 *     ?GetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800D66D0 (-GetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_str.c)
 *     ?GetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800D6AC8 (-GetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_str.c)
 *     ?Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ @ 0x180103D20 (-Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?CreateLineNumberToBlameReasonMap@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA?AV?$map@KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@Z @ 0x18023D670 (-CreateLineNumberToBlameReasonMap@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA-AV-$map@KV-$bas.c)
 *     ?LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@KK@Z @ 0x18023D930 (-LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vve.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

_QWORD *__fastcall std::string::operator=(_QWORD *a1, _QWORD *Src)
{
  _QWORD *v2; // rdi
  size_t v4; // r14
  unsigned __int64 v5; // r15
  void *v6; // rsi
  __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  _BYTE *v10; // rax
  _BYTE *v11; // rbp

  v2 = Src;
  if ( a1 != Src )
  {
    v4 = Src[2];
    if ( Src[3] > 0xFuLL )
      v2 = (_QWORD *)*Src;
    v5 = a1[3];
    if ( v4 > v5 )
    {
      v8 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlen_string();
      if ( (v4 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v9 = v5 >> 1;
        if ( v5 <= 0x7FFFFFFFFFFFFFFFLL - (v5 >> 1) )
        {
          v8 = v5 + v9;
          if ( (v4 | 0xF) >= v5 + v9 )
            v8 = v4 | 0xF;
        }
      }
      v10 = (_BYTE *)std::_Allocate<16,std::_Default_allocate_traits>(v8 + 1);
      a1[2] = v4;
      a1[3] = v8;
      v11 = v10;
      memcpy_0(v10, v2, v4);
      v11[v4] = 0;
      if ( v5 > 0xF )
        std::_Deallocate<16>(*a1, v5 + 1);
      *a1 = v11;
    }
    else
    {
      v6 = a1;
      if ( v5 > 0xF )
        v6 = (void *)*a1;
      a1[2] = v4;
      memmove_0(v6, v2, v4);
      *((_BYTE *)v6 + v4) = 0;
    }
  }
  return a1;
}
