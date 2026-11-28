/*
 * XREFs of ?get_Title@CFolder@@UEAAJPEAPEAG@Z @ 0x180563520
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall CFolder::get_Title(LPCWSTR *this, unsigned __int16 **a2)
{
  unsigned int v2; // ebx
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2D8h] BYREF

  v2 = 0;
  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    memset_0(&psfi, 0, sizeof(psfi));
    if ( SHGetFileInfoW(this[16], 0, &psfi, 0x2B8u, 0x208u) )
      *a2 = SysAllocString(psfi.szDisplayName);
  }
  return v2;
}
