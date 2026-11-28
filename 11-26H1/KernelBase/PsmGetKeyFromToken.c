/*
 * XREFs of PsmGetKeyFromToken @ 0x1800E83F0
 * Callers:
 *     PsmGetKeyFromProcess @ 0x1800E8370 (PsmGetKeyFromProcess.c)
 * Callees:
 *     RtlStringCbPrintfExW @ 0x1800E862C (RtlStringCbPrintfExW.c)
 *     memcmp_0 @ 0x1801981CD (memcmp_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall PsmGetKeyFromToken(void *a1, wchar_t *a2, unsigned int *a3, unsigned __int64 *a4)
{
  NTSTATUS v7; // edi
  unsigned int v8; // esi
  unsigned int v9; // ebx
  ULONG_PTR PackageSize; // [rsp+50h] [rbp-B0h] BYREF
  ULONG_PTR AppIdSize; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 Flags; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING GuidString; // [rsp+68h] [rbp-98h] BYREF
  __int128 Buf2; // [rsp+78h] [rbp-88h] BYREF
  GUID Buf1; // [rsp+88h] [rbp-78h] BYREF
  __int16 v17; // [rsp+A0h] [rbp-60h]
  char v18; // [rsp+A2h] [rbp-5Eh] BYREF
  WCHAR AppId[72]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR PackageFullName[128]; // [rsp+180h] [rbp+80h] BYREF

  Flags = 0LL;
  PackageSize = 256LL;
  AppIdSize = 130LL;
  Buf1 = 0LL;
  GuidString = 0LL;
  Buf2 = 0LL;
  v7 = RtlQueryPackageIdentityEx(a1, PackageFullName, &PackageSize, AppId, &AppIdSize, &Buf1, &Flags);
  if ( v7 >= 0 )
  {
    v8 = *a3;
    v9 = PackageSize + AppIdSize;
    v17 = 0;
    if ( memcmp_0(&Buf1, &Buf2, 0x10uLL) )
    {
      v17 = 35;
      v9 += 78;
      GuidString.MaximumLength = 78;
      GuidString.Buffer = (PWCH)&v18;
      RtlStringFromGUIDEx(&Buf1, &GuidString, 0);
    }
    *a3 = v9;
    if ( v9 > v8 )
    {
      return (unsigned int)-1073741789;
    }
    else
    {
      RtlStringCbPrintfExW(a2, 2048, (wchar_t *)L"%ws%wc%ws%ws", (char)PackageFullName);
      if ( a4 )
        *a4 = Flags;
    }
  }
  return (unsigned int)v7;
}
