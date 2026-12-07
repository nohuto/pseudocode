/*
 * XREFs of VerifierInitSystem
 * Callers:
 *     InitBootProcessor
 *     Phase1InitializationDiscard
 * Callees:
 *     KeBugCheckEx
 *     VfFaultsInitPhase1
 *     VfIsRuleClassEnabled
 *     VfPendingInitPhase1
 *     VfPoolInitPhase1
 *     VfSettingsMiscellaneousChecksInitPhase1
 *     ViInitSystemPhase0
 */

void __fastcall VerifierInitSystem(__int64 a1)
{
  if ( (_DWORD)InitializationPhase )
  {
    if ( (_DWORD)InitializationPhase != 1 )
    {
      KeBugCheckEx(0x33u, 4uLL, (unsigned int)InitializationPhase, 0LL, 0LL);
    }
    if ( ViVerifierEnabled )
    {
      VfPoolInitPhase1();
      VfSettingsMiscellaneousChecksInitPhase1();
      VfPendingInitPhase1();
    }
    if ( VfIsRuleClassEnabled(2u) )
    {
      VfFaultsInitPhase1();
    }
    if ( ViImageExecutionOptions == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(MmWriteableSharedUserData + 928), 1u);
    }
  }
  else
  {
    ViInitSystemPhase0(a1);
  }
}
