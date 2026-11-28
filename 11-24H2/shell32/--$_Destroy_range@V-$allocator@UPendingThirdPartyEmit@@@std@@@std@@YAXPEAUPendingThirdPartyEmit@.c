/*
 * XREFs of ??$_Destroy_range@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAXPEAUPendingThirdPartyEmit@@QEAU1@AEAV?$allocator@UPendingThirdPartyEmit@@@0@@Z @ 0x18030DA0C
 * Callers:
 *     ??$_Emplace_reallocate@UPendingThirdPartyEmit@@@?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@AEAAPEAUPendingThirdPartyEmit@@QEAU2@$$QEAU2@@Z @ 0x18030DA44 (--$_Emplace_reallocate@UPendingThirdPartyEmit@@@-$vector@UPendingThirdPartyEmit@@V-$allocator@UP.c)
 *     ??$_Uninitialized_move@PEAUPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAPEAUPendingThirdPartyEmit@@QEAU1@0PEAU1@AEAV?$allocator@UPendingThirdPartyEmit@@@0@@Z @ 0x18030DC00 (--$_Uninitialized_move@PEAUPendingThirdPartyEmit@@V-$allocator@UPendingThirdPartyEmit@@@std@@@st.c)
 *     ??R?$default_delete@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@@std@@QEBAXPEAV?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@1@@Z @ 0x18030DFD0 (--R-$default_delete@V-$vector@UPendingThirdPartyEmit@@V-$allocator@UPendingThirdPartyEmit@@@std@.c)
 *     _std::vector_PendingThirdPartyEmit_std::allocator_PendingThirdPartyEmit___::_Emplace_reallocate_PendingThirdPartyEmit__::_1_::catch$3 @ 0x1805EF7D5 (_std--vector_PendingThirdPartyEmit_std--allocator_PendingThirdPartyEmit___--_Emplace_reallocate_.c)
 * Callees:
 *     ??1_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@QEAA@XZ @ 0x18030DEB0 (--1_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<PendingThirdPartyEmit>>(
        UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest *this,
        UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest *a2)
{
  UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest::~_tip_HashRotationQueryTipTest(v3);
      v3 = (UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest *)((char *)v3 + 72);
    }
    while ( v3 != a2 );
  }
}
