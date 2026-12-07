/*
 * XREFs of KeProfileInterruptWithSource
 * Callers:
 *     Amd64OverflowHandlerInternal
 *     DefaultOverflowHandler
 *     EmonOverflowHandlerInternalV1Enhanced
 *     EmonOverflowHandlerInternalV1Original
 *     EmonOverflowHandlerInternalV2Enhanced
 *     EmonOverflowHandlerInternalV2Original
 *     HalpTimerProfileInterrupt
 * Callees:
 *     KiProcessProfileList
 */

unsigned __int64 __fastcall KeProfileInterruptWithSource(__int64 a1, int a2)
{
  KiProcessProfileList(a1, a2, (unsigned __int16 *)&KeGetCurrentThread()->ApcState.Process->ProfileListHead);
  return KiProcessProfileList(a1, a2, (unsigned __int16 *)&KiProfileListHead);
}
