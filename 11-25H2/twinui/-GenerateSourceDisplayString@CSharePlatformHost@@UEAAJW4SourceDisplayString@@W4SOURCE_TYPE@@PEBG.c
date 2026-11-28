/*
 * XREFs of ?GenerateSourceDisplayString@CSharePlatformHost@@UEAAJW4SourceDisplayString@@W4SOURCE_TYPE@@PEBGPEAUHWND__@@PEAPEAG@Z @ 0x1802ED060
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1802F0CC8 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 */

__int64 __fastcall CSharePlatformHost::GenerateSourceDisplayString(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  WCHAR v9[256]; // [rsp+40h] [rbp-218h] BYREF

  result = GenerateStringWithSourceTitle(a3, a4, a5, 0LL, dword_1804447C0[a2], v9);
  if ( (int)result >= 0 )
    return _AllocString<CTCoAllocPolicy>(v8, v7, v9, a6);
  return result;
}
