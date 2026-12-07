/*
 * XREFs of _GetLocaleHandleByColl
 * Callers:
 *     _Strcoll
 *     _Strxfrm
 *     _Tolower
 *     _Toupper
 *     _Towlower
 *     _Towupper
 *     _Wcscoll
 *     _Wcsxfrm
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleHandleByColl(unsigned int *a1)
{
  return *a1;
}
