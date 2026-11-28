/*
 * XREFs of LoadMUILibraryW @ 0x18023B700
 * Callers:
 *     GetLocalizedName @ 0x180239F40 (GetLocalizedName.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     GetOSType @ 0x18023B0F0 (GetOSType.c)
 *     LoadMUIFile @ 0x18023B224 (LoadMUIFile.c)
 *     LookupLangID @ 0x18023B298 (LookupLangID.c)
 *     MapMUIFile @ 0x18023B448 (MapMUIFile.c)
 */

HINSTANCE __stdcall LoadMUILibraryW(PCWSTR pszFullModuleName, DWORD dwLangConvention, LANGID LangID)
{
  DWORD v3; // edi
  HINSTANCE result; // rax
  HINSTANCE v6; // rbx
  WCHAR *v7; // r14
  HINSTANCE MUIFile; // r15
  LPWSTR FilePart; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR v11[88]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+F8h] [rbp-10h] BYREF
  WCHAR v13[88]; // [rsp+308h] [rbp+200h] BYREF

  v3 = 0;
  FilePart = 0LL;
  if ( !pszFullModuleName )
    return 0LL;
  dword_1803B6560 = GetOSType();
  result = LoadLibraryExW(pszFullModuleName, 0LL, dword_1803B6560 & 0x20 | 2u);
  v6 = result;
  if ( !result )
    return 0LL;
  if ( (dword_1803B6560 & 0x20) != 0 )
    return result;
  if ( !SearchPathW(0LL, pszFullModuleName, 0LL, 0x104u, Buffer, &FilePart) )
  {
    FreeLibrary(v6);
    return 0LL;
  }
  if ( FilePart )
  {
    v7 = Buffer;
    *(FilePart - 1) = 0;
  }
  else
  {
    v7 = 0LL;
    FilePart = Buffer;
  }
  if ( FindResourceExW(v6, L"MUI", (LPCWSTR)1, 0)
    && (dword_1803B6560 & 7) != 0
    && (unsigned int)LookupLangID(0x400u, v11, v13, 0LL)
    && (MUIFile = (HINSTANCE)LoadMUIFile((__int64)v6, (__int64)v7, (__int64)v11, (__int64)FilePart)) != 0LL )
  {
    FreeLibrary(v6);
    return MUIFile;
  }
  else
  {
    if ( ((unsigned __int8)v6 & 1) != 0 )
    {
      FreeLibrary(v6);
      if ( (GetOSType() & 0x38) != 0 )
      {
        StringCchPrintfW((unsigned __int16 *)Buffer, 0x104uLL, (size_t *)L"%s\\%s", v7, FilePart);
        return MapMUIFile(Buffer, 1, 0);
      }
      else
      {
        LOBYTE(v3) = (GetOSType() & 0x26) != 0;
        return LoadLibraryExW(pszFullModuleName, 0LL, v3);
      }
    }
    return v6;
  }
}
