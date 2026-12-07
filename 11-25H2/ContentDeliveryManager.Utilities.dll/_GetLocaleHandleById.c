/*
 * XREFs of _GetLocaleHandleById
 * Callers:
 *     _Getdateorder
 *     _Strcoll
 *     _Strxfrm
 *     _Tolower
 *     _Toupper
 *     _Wcscoll
 *     _Wcsxfrm
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleHandleById(int a1)
{
  return *(unsigned int *)(___lc_handle_func() + 4LL * a1);
}
