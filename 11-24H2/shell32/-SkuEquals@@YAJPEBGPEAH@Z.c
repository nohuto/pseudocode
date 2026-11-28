/*
 * XREFs of ?SkuEquals@@YAJPEBGPEAH@Z @ 0x1803CCA0C
 * Callers:
 *     ?TaskCondEval_SkuEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803E0000 (-TaskCondEval_SkuEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 __fastcall SkuEquals(LPCWSTR pszStr2, int *a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  signed int LastError; // eax
  DWORD pdwReturnedProductType[4]; // [rsp+30h] [rbp-158h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-148h] BYREF
  unsigned __int16 v12; // [rsp+154h] [rbp-34h]
  unsigned __int16 v13; // [rsp+156h] [rbp-32h]

  v4 = 0;
  pdwReturnedProductType[0] = 0;
  v5 = 0;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( !GetVersionExW(&VersionInformation) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    else
      v4 = LastError;
    goto LABEL_29;
  }
  if ( !GetProductInfo(
          VersionInformation.dwMajorVersion,
          VersionInformation.dwMinorVersion,
          v12,
          v13,
          pdwReturnedProductType) )
  {
    v4 = -2147467259;
    goto LABEL_29;
  }
  if ( pdwReturnedProductType[0] <= 0x61 )
  {
    if ( pdwReturnedProductType[0] != 97 )
    {
      if ( pdwReturnedProductType[0] != 4
        && pdwReturnedProductType[0] != 27
        && pdwReturnedProductType[0] != 48
        && pdwReturnedProductType[0] != 49
        && pdwReturnedProductType[0] != 72
        && pdwReturnedProductType[0] != 84 )
      {
        goto LABEL_29;
      }
      goto LABEL_17;
    }
LABEL_24:
    LOBYTE(v5) = StrCmpICW(L"anyhome", pszStr2) == 0;
    goto LABEL_29;
  }
  if ( pdwReturnedProductType[0] == 98
    || pdwReturnedProductType[0] == 99
    || pdwReturnedProductType[0] == 100
    || pdwReturnedProductType[0] == 101 )
  {
    goto LABEL_24;
  }
  if ( pdwReturnedProductType[0] != 103 )
    goto LABEL_29;
LABEL_17:
  if ( !StrCmpICW(L"anyprofessional", pszStr2)
    || !StrCmpICW(L"anyenterprise", pszStr2)
    && (pdwReturnedProductType[0] == 4
     || (v6 = pdwReturnedProductType[0] - 27, (unsigned int)v6 <= 0x39)
     && (v7 = 0x200200000000001LL, _bittest64(&v7, v6))) )
  {
    v5 = 1;
  }
LABEL_29:
  *a2 = v5;
  return v4;
}
