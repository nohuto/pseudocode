/*
 * XREFs of ?FindHotpatchImageIfExists@@YAJKKPEAU_SYSTEM_GDI_DRIVER_INFORMATION@@@Z
 * Callers:
 *     ?AllocateAndLoadBaseRustExports@@YAJPEBGPEAPEAUBaseRustExportsStorage@@_N@Z
 * Callees:
 *     ?PlatformReadRegistryString@NSInstrumentation@@YAJKPEBG0GPEAG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     UserGetLoadedImageInformation
 */

NTSTATUS __fastcall FindHotpatchImageIfExists(unsigned int a1, int a2, struct _SYSTEM_GDI_DRIVER_INFORMATION *a3)
{
  NSInstrumentation *v4; // rcx
  const unsigned __int16 *v5; // r8
  const unsigned __int16 *v6; // r9
  NTSTATUS result; // eax
  NTSTATUS v8; // ebx
  unsigned __int16 v10[32]; // [rsp+30h] [rbp-268h] BYREF
  wchar_t Str[264]; // [rsp+70h] [rbp-228h] BYREF

  if ( (int)StringCchPrintfW(v10, 26LL, L"Hotpatch\\%08X%08X", a1, a2) < 0 )
  {
    return STATUS_UNSUCCESSFUL;
  }
  result = NSInstrumentation::PlatformReadRegistryString(v4, v10, v5, v6, (__int64)Str);
  v8 = result;
  if ( result >= 0 )
  {
    if ( !(unsigned int)UserGetLoadedImageInformation(Str, a3) )
    {
      return STATUS_UNSUCCESSFUL;
    }
    return v8;
  }
  return result;
}
