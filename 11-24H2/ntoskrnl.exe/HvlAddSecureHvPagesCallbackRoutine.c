/*
 * XREFs of HvlAddSecureHvPagesCallbackRoutine
 * Callers:
 *     <none>
 * Callees:
 *     HvlAddSecurePagesCallbackRoutine
 *     IoIsPartialDumpRetry
 */

void __fastcall HvlAddSecureHvPagesCallbackRoutine(
        KBUGCHECK_CALLBACK_REASON Reason,
        PKBUGCHECK_REASON_CALLBACK_RECORD Record,
        _DWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  int v4; // eax
  int v5; // ecx

  if ( (HvlpForceAllPages & 1) != 0
    || ((v4 = ReasonSpecificData[3], v4 == 131073) || v4 == 395) && !IoIsPartialDumpRetry() )
  {
    HvlpAllPages = 1;
    v5 = 2;
  }
  else
  {
    HvlpAllPages = 0;
    v5 = 8;
  }
  HvlAddSecurePagesCallbackRoutine(v5, (int)Record, (__int64)ReasonSpecificData, (__int64)ReasonSpecificData);
}
