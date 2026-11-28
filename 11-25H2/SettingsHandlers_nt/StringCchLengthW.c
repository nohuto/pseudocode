/*
 * XREFs of StringCchLengthW @ 0x18028F2B4
 * Callers:
 *     GetTimeZoneDisplayName @ 0x18028E9FC (GetTimeZoneDisplayName.c)
 *     GetTimeZoneInfo @ 0x18028EACC (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x18028EBE0 (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x18028F31C (UtcToTzTime.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  if ( psz )
    return StringLengthWorkerW(psz, 0x80uLL, 0LL);
  else
    return -2147024809;
}
