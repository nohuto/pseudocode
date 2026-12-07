/*
 * XREFs of HalpMiscInitDiscard
 * Callers:
 *     HalpMiscInitSystem
 * Callees:
 *     KeBugCheckEx
 *     KeRegisterBugCheckReasonCallback
 */

__int64 HalpMiscInitDiscard()
{
  unsigned int MajorVersion; // ecx

  MajorVersion = KeGetCurrentPrcb()->MajorVersion;
  if ( (_WORD)MajorVersion != 1 )
  {
    KeBugCheckEx(0x79u, 1uLL, MajorVersion, 1uLL, 0LL);
  }
  HalpMiscCallbackRecord.State = 0;
  off_140E00638[0] = (__int64 (__fastcall *)())&HaliQuerySystemInformation;
  off_140E00640[0] = (__int64 (__fastcall *)())HalpSetSystemInformation;
  KeRegisterBugCheckReasonCallback(
    &HalpMiscCallbackRecord,
    (PKBUGCHECK_REASON_CALLBACK_ROUTINE)HalpMiscBugCheckCallback,
    KbCallbackReserved3,
    (PUCHAR)"HAL");
  if ( HalpMiscDebugBreakRequested )
  {
    __debugbreak();
  }
  return 0LL;
}
