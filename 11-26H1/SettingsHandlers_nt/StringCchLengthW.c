/*
 * XREFs of StringCchLengthW @ 0x1802390DC
 * Callers:
 *     GetTimeZoneDisplayName @ 0x18023881C (GetTimeZoneDisplayName.c)
 *     GetTimeZoneInfo @ 0x1802388EC (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x180238A08 (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x180239144 (UtcToTzTime.c)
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
