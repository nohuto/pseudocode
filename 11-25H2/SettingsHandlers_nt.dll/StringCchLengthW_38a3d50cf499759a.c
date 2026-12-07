/*
 * XREFs of StringCchLengthW
 * Callers:
 *     GetTimeZoneDisplayName
 *     GetTimeZoneInfo
 *     GetTzObservanceInfo
 *     UtcToTzTime
 * Callees:
 *     StringLengthWorkerW
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  if ( psz )
  {
    return StringLengthWorkerW(psz, 0x80uLL, 0LL);
  }
  else
  {
    return -2147024809;
  }
}
