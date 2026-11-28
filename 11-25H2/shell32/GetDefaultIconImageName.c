/*
 * XREFs of GetDefaultIconImageName @ 0x180242D00
 * Callers:
 *     PutIconsInList @ 0x180243224 (PutIconsInList.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

int __fastcall GetDefaultIconImageName(unsigned __int16 *a1)
{
  int result; // eax
  WCHAR Filename[264]; // [rsp+20h] [rbp-228h] BYREF

  memset_0(Filename, 0, 0x208uLL);
  GetModuleFileNameW(g_hinst, Filename, 0x104u);
  result = PathUnExpandEnvStringsW(Filename, a1, 0x104u);
  if ( !result )
    return StringCchCopyW((char *)a1, 260LL, (char *)Filename);
  return result;
}
