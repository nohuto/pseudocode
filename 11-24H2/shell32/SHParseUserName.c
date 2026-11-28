/*
 * XREFs of SHParseUserName @ 0x1802236C0
 * Callers:
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x1801C808C (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800E6120 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall SHParseUserName(unsigned __int16 *a1, char *a2, __int64 a3, char *a4)
{
  int v7; // ebx
  PWSTR v8; // rax
  __int64 v9; // r10
  DWORD nSize; // [rsp+20h] [rbp-58h] BYREF
  WCHAR Buffer[16]; // [rsp+28h] [rbp-50h] BYREF

  v7 = -2147467259;
  if ( a1 )
  {
    v8 = StrChrW(a1, 0x5Cu);
    if ( v8 )
    {
      v7 = StringCchCopyW(a4, 257LL, (char *)v8 + 2);
      if ( v7 < 0 )
        return (unsigned int)v7;
      v7 = StringCchCopyNW(a2, 256LL, (char *)a1, (v9 - (__int64)a1) >> 1);
      if ( v7 < 0 )
        return (unsigned int)v7;
      nSize = 16;
      if ( !GetComputerNameExW(ComputerNamePhysicalNetBIOS, Buffer, &nSize) || lstrcmpiW(Buffer, (LPCWSTR)a2) )
        return (unsigned int)v7;
    }
    else
    {
      v7 = StringCchCopyW(a4, 257LL, (char *)a1);
      if ( v7 < 0 )
        return (unsigned int)v7;
    }
    *(_WORD *)a2 = 0;
  }
  return (unsigned int)v7;
}
