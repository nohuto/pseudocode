/*
 * XREFs of GetDefaultIconImageName
 * Callers:
 *     PutIconsInList
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

int __fastcall GetDefaultIconImageName(unsigned __int16 *a1)
{
  int result; // eax
  WCHAR Filename[264]; // [rsp+20h] [rbp-228h] BYREF

  memset_0(Filename, 0, 0x208uLL);
  GetModuleFileNameW(g_hinst, Filename, 0x104u);
  result = PathUnExpandEnvStringsW(Filename, a1, 0x104u);
  if ( !result )
  {
    return StringCchCopyW((char *)a1, 260LL, (char *)Filename);
  }
  return result;
}
