/*
 * XREFs of KiInitiateUserApc
 * Callers:
 *     KiApcInterrupt
 *     KiBoundFault
 *     KiChainedDispatch
 *     KiControlProtectionFault
 *     KiDpcInterrupt
 *     KiExceptionDispatch
 *     KiFastFailDispatch
 *     KiHvInterruptDispatch
 *     KiInterruptDispatch
 *     KiInterruptDispatchNoEOI
 *     KiInterruptDispatchNoLock
 *     KiInterruptDispatchNoLockNoEtw
 *     KiInvalidOpcodeFault
 *     KiIpiInterrupt
 *     KiPageFault
 *     KiSpuriousDispatchNoEOI
 *     KiSwInterrupt
 *     KiSystemCall64
 *     KiVirtualizationException
 *     KiVmbusInterruptDispatch
 *     KxIsrLinkage
 *     KxMcheckAlternateReturn
 *     KxStartUserThread
 *     NtCallEnclave
 *     NtContinueEx
 *     NtRaiseException
 * Callees:
 *     KiDeliverApc
 */

void __fastcall KiInitiateUserApc()
{
  __int64 v0; // rbp
  struct _LIST_ENTRY v1; // [rsp+0h] [rbp-138h] BYREF

  KiDeliverApc(1, &v1, v0 - 128);
}
