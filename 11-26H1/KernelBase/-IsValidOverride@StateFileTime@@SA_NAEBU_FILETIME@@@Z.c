/*
 * XREFs of ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z @ 0x18014B4C8
 * Callers:
 *     _lambda_05670c9129f9d98f3f39bbd95ee70915_::operator() @ 0x180149980 (_lambda_05670c9129f9d98f3f39bbd95ee70915_--operator().c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x18014B74C (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 * Callees:
 *     CompareFileTime @ 0x1800C71E0 (CompareFileTime.c)
 */

bool __fastcall StateFileTime::IsValidOverride(FILETIME *lpFileTime1)
{
  return CompareFileTime(&StateFileTime::ReservedBegin, lpFileTime1)
      && CompareFileTime(lpFileTime1, &StateFileTime::ReservedEnd);
}
