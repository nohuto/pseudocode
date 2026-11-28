/*
 * XREFs of ?IsValidRange@StateFileTime@@SA_NAEBU_FILETIME@@0@Z @ 0x18014C10C
 * Callers:
 *     _lambda_916ea640f776214d277633b805c5ccb2_::operator() @ 0x18014B934 (_lambda_916ea640f776214d277633b805c5ccb2_--operator().c)
 * Callees:
 *     CompareFileTime @ 0x1800C71E0 (CompareFileTime.c)
 */

bool __fastcall StateFileTime::IsValidRange(FILETIME *lpFileTime1, FILETIME *lpFileTime2)
{
  return CompareFileTime(&StateFileTime::ReservedBegin, lpFileTime1)
      && CompareFileTime(lpFileTime2, &StateFileTime::ReservedEnd)
      && CompareFileTime(lpFileTime1, lpFileTime2) <= 0;
}
