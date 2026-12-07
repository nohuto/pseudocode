/*
 * XREFs of HvlAddSecureSkPagesCallbackRoutine
 * Callers:
 *     <none>
 * Callees:
 *     HvlAddSecurePagesCallbackRoutine
 *     IoIsPartialDumpRetry
 */

void __fastcall HvlAddSecureSkPagesCallbackRoutine(
        KBUGCHECK_CALLBACK_REASON Reason,
        PKBUGCHECK_REASON_CALLBACK_RECORD Record,
        _DWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  int v4; // ecx

  v4 = 1;
  if ( (HvlpForceAllPages & 1) != 0 || ReasonSpecificData[3] == 395 && !IoIsPartialDumpRetry() )
  {
    HvlpAllSkPages = v4;
  }
  else
  {
    HvlpAllSkPages = 0;
    v4 = 16;
  }
  HvlAddSecurePagesCallbackRoutine(v4, (int)Record, (__int64)ReasonSpecificData, (__int64)ReasonSpecificData);
}
