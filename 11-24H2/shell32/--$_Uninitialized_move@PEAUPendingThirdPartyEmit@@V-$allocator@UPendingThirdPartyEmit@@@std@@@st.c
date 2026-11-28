/*
 * XREFs of ??$_Uninitialized_move@PEAUPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAPEAUPendingThirdPartyEmit@@QEAU1@0PEAU1@AEAV?$allocator@UPendingThirdPartyEmit@@@0@@Z @ 0x18030DC00
 * Callers:
 *     ??$_Emplace_reallocate@UPendingThirdPartyEmit@@@?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@AEAAPEAUPendingThirdPartyEmit@@QEAU2@$$QEAU2@@Z @ 0x18030DA44 (--$_Emplace_reallocate@UPendingThirdPartyEmit@@@-$vector@UPendingThirdPartyEmit@@V-$allocator@UP.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAXPEAUPendingThirdPartyEmit@@QEAU1@AEAV?$allocator@UPendingThirdPartyEmit@@@0@@Z @ 0x18030DA0C (--$_Destroy_range@V-$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAXPEAUPendingThirdPartyEmit@.c)
 */

UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest *__fastcall std::_Uninitialized_move<PendingThirdPartyEmit *>(
        __int64 a1,
        __int64 a2,
        UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest *a3)
{
  __int64 v4; // r8
  char *v5; // r9
  __int128 v6; // xmm0

  if ( a1 != a2 )
  {
    v4 = a1 + 24;
    v5 = (char *)a3 - a1;
    do
    {
      *(_OWORD *)a3 = *(_OWORD *)(v4 - 24);
      a3 = (UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest *)((char *)a3 + 72);
      *(_QWORD *)&v5[v4 - 8] = *(_QWORD *)(v4 - 8);
      *(_QWORD *)(v4 - 8) = 0LL;
      *(_QWORD *)&v5[v4] = *(_QWORD *)v4;
      *(_QWORD *)v4 = 0LL;
      *(_DWORD *)&v5[v4 + 8] = *(_DWORD *)(v4 + 8);
      v6 = *(_OWORD *)(v4 + 12);
      v4 += 72LL;
      *(_OWORD *)&v5[v4 - 60] = v6;
      *(_OWORD *)&v5[v4 - 44] = *(_OWORD *)(v4 - 44);
    }
    while ( v4 - 24 != a2 );
  }
  std::_Destroy_range<std::allocator<PendingThirdPartyEmit>>(a3, a3);
  return a3;
}
