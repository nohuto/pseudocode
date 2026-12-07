/*
 * XREFs of HalpMiscBugCheckCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HalpMiscBugCheckCallback(
        KBUGCHECK_CALLBACK_REASON Reason,
        PKBUGCHECK_REASON_CALLBACK_RECORD Record,
        PVOID ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  HalpDoingCrashDump = 1;
}
