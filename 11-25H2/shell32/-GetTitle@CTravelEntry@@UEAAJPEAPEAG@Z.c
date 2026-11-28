/*
 * XREFs of ?GetTitle@CTravelEntry@@UEAAJPEAPEAG@Z @ 0x18043A700
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z @ 0x180022EA0 (-GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

HRESULT __fastcall CTravelEntry::GetTitle(CTravelEntry *this, unsigned __int16 **a2, __int64 a3, __int64 a4)
{
  HRESULT result; // eax
  WCHAR psz[128]; // [rsp+20h] [rbp-118h] BYREF

  *a2 = 0LL;
  result = CTravelEntry::GetDisplayName((CTravelEntry *)((char *)this - 16), (char *)psz, 0x80u, a4);
  if ( result >= 0 )
    return SHStrDupW(psz, a2);
  return result;
}
