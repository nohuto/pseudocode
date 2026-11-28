/*
 * XREFs of ??$_Destroy_range@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAXPEAUPendingThirdPartyEmit@@QEAU1@AEAV?$allocator@UPendingThirdPartyEmit@@@0@@Z @ 0x180314A2C
 * Callers:
 *     ??$_Emplace_reallocate@UPendingThirdPartyEmit@@@?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@AEAAPEAUPendingThirdPartyEmit@@QEAU2@$$QEAU2@@Z @ 0x180314A64 (--$_Emplace_reallocate@UPendingThirdPartyEmit@@@-$vector@UPendingThirdPartyEmit@@V-$allocator@UP.c)
 *     ??$_Uninitialized_move@PEAUPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAPEAUPendingThirdPartyEmit@@QEAU1@0PEAU1@AEAV?$allocator@UPendingThirdPartyEmit@@@0@@Z @ 0x180314C20 (--$_Uninitialized_move@PEAUPendingThirdPartyEmit@@V-$allocator@UPendingThirdPartyEmit@@@std@@@st.c)
 *     ??R?$default_delete@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@@std@@QEBAXPEAV?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@1@@Z @ 0x180314F9C (--R-$default_delete@V-$vector@UPendingThirdPartyEmit@@V-$allocator@UPendingThirdPartyEmit@@@std@.c)
 *     _std::vector_PendingThirdPartyEmit_std::allocator_PendingThirdPartyEmit___::_Emplace_reallocate_PendingThirdPartyEmit__::_1_::catch$3 @ 0x18060664C (_std--vector_PendingThirdPartyEmit_std--allocator_PendingThirdPartyEmit___--_Emplace_reallocate_.c)
 * Callees:
 *     ??1_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@QEAA@XZ @ 0x1802DAEB8 (--1_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<PendingThirdPartyEmit>>(
        void **this,
        UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest *a2)
{
  void **v3; // rbx

  if ( this != (void **)a2 )
  {
    v3 = this;
    do
    {
      UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest::~_tip_HashRotationQueryTipTest(v3);
      v3 += 9;
    }
    while ( v3 != (void **)a2 );
  }
}
