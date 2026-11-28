/*
 * XREFs of PsmGetKeyFromToken @ 0x1800E5AE0
 * Callers:
 *     PsmGetKeyFromProcess @ 0x1800E5A60 (PsmGetKeyFromProcess.c)
 * Callees:
 *     RtlStringCbPrintfExW @ 0x1800E5D1C (RtlStringCbPrintfExW.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall PsmGetKeyFromToken(void *a1, wchar_t *a2, unsigned int *a3, unsigned __int64 *a4)
{
  NTSTATUS v7; // edi
  unsigned int v8; // ebx
  unsigned int v9; // esi
  unsigned __int64 v10; // rdx
  ULONG_PTR AppIdSize; // [rsp+50h] [rbp-B0h] BYREF
  ULONG_PTR PackageSize; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 Flags; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING GuidString; // [rsp+68h] [rbp-98h] BYREF
  GUID Guid; // [rsp+78h] [rbp-88h] BYREF
  __int16 v17; // [rsp+90h] [rbp-70h]
  char v18; // [rsp+92h] [rbp-6Eh] BYREF
  WCHAR AppId[72]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR PackageFullName[128]; // [rsp+170h] [rbp+70h] BYREF

  PackageSize = 256LL;
  AppIdSize = 130LL;
  Guid = 0LL;
  Flags = 0LL;
  GuidString = 0LL;
  v7 = RtlQueryPackageIdentityEx(a1, PackageFullName, &PackageSize, AppId, &AppIdSize, &Guid, &Flags);
  if ( v7 >= 0 )
  {
    v8 = PackageSize + AppIdSize;
    v9 = *a3;
    v17 = 0;
    v10 = *(_QWORD *)&Guid.Data1;
    if ( !*(_QWORD *)&Guid.Data1 )
      v10 = *(_QWORD *)Guid.Data4 - _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    if ( v10 )
    {
      v8 += 78;
      GuidString.MaximumLength = 78;
      v17 = 35;
      GuidString.Buffer = (PWCH)&v18;
      RtlStringFromGUIDEx(&Guid, &GuidString, 0);
    }
    *a3 = v8;
    if ( v8 > v9 )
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
