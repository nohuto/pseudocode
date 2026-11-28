/*
 * XREFs of ??R?$default_delete@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@@std@@QEBAXPEAV?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@1@@Z @ 0x18030DFD0
 * Callers:
 *     ??1?$unique_ptr@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@U?$default_delete@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18030DE90 (--1-$unique_ptr@V-$vector@UPendingThirdPartyEmit@@V-$allocator@UPendingThirdPartyEmit@@@std@@@st.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800E06E8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAXPEAUPendingThirdPartyEmit@@QEAU1@AEAV?$allocator@UPendingThirdPartyEmit@@@0@@Z @ 0x18030DA0C (--$_Destroy_range@V-$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAXPEAUPendingThirdPartyEmit@.c)
 */

void __fastcall std::default_delete<std::vector<PendingThirdPartyEmit>>::operator()(__int64 a1, __int64 a2)
{
  if ( a2 )
  {
    if ( *(_QWORD *)a2 )
    {
      std::_Destroy_range<std::allocator<PendingThirdPartyEmit>>(
        *(UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest **)a2,
        *(UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest **)(a2 + 8));
      std::_Deallocate<16,0>(
        *(char **)a2,
        (const struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a2 + 16) - *(_QWORD *)a2) >> 3)));
      *(_QWORD *)a2 = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
    }
    operator delete((void *)a2, (const struct std::nothrow_t *)0x18);
  }
}
