/*
 * XREFs of ?PathConvertToUNC@@YAJPEBGPEAPEAG@Z @ 0x1802A93F0
 * Callers:
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802A361C (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z @ 0x18030C2B0 (-PathGetComputerName@@YAJPEBG0PEAGI@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     IsFixedDrive @ 0x180246F4C (IsFixedDrive.c)
 */

signed int __fastcall PathConvertToUNC(LPCWSTR lpLocalPath, char **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  const WCHAR *v6; // r8
  signed int result; // eax
  bool v8; // sf
  _QWORD Buffer[66]; // [rsp+20h] [rbp-228h] BYREF
  DWORD BufferSize; // [rsp+230h] [rbp-18h] BYREF

  *a2 = 0LL;
  if ( PathIsUNCW(lpLocalPath) )
  {
    v6 = lpLocalPath;
    return _AllocString<CTCoAllocPolicy>(v5, v4, v6, a2);
  }
  if ( (unsigned int)IsFixedDrive(lpLocalPath) )
    return -2147022646;
  memset_0(Buffer, 0, sizeof(Buffer));
  BufferSize = 528;
  result = WNetGetUniversalNameW(lpLocalPath, 1u, Buffer, &BufferSize);
  v8 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v8 = result < 0;
  }
  if ( !v8 )
  {
    v6 = (const WCHAR *)Buffer[0];
    return _AllocString<CTCoAllocPolicy>(v5, v4, v6, a2);
  }
  return result;
}
