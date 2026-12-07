/*
 * XREFs of PopRecorderInit
 * Callers:
 *     PoInitSystem
 * Callees:
 *     KeRegisterBugCheckReasonCallback
 */

BOOLEAN PopRecorderInit()
{
  unsigned __int64 i; // rbx
  BOOLEAN result; // al

  PopBlackBoxLock = 0LL;
  PopBootStatLock = 0LL;
  for ( i = 0LL; i < 338; i += 13LL )
  {
    byte_140E07844[i * 8] = 0;
    result = KeRegisterBugCheckReasonCallback(
               (PKBUGCHECK_REASON_CALLBACK_RECORD)((char *)&unk_140E07818 + i * 8),
               (PKBUGCHECK_REASON_CALLBACK_ROUTINE)PopBlackBoxBugcheckCallback,
               KbCallbackSecondaryDumpData,
               (PUCHAR)(&off_140E07808)[i]);
  }
  return result;
}
