/*
 * XREFs of IsNormalizedString @ 0x180103760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsNormalizedString(NORM_FORM NormForm, LPCWSTR lpString, int cwLength)
{
  int v3; // eax
  ULONG v5; // eax
  BOOLEAN Normalized; // [rsp+48h] [rbp+20h] BYREF

  Normalized = 0;
  v3 = RtlIsNormalizedString(NormForm, lpString, cwLength, &Normalized);
  if ( v3 >= 0 )
    return Normalized == 1;
  v5 = RtlNtStatusToDosError(v3);
  RtlSetLastWin32Error(v5);
  if ( NtCurrentTeb()->LastErrorValue == 2 )
    RtlSetLastWin32Error(0x57u);
  return 0;
}
