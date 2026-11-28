/*
 * XREFs of PathSearchAndQualifyW @ 0x1800E55F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     SearchPathW @ 0x1800E56E0 (SearchPathW.c)
 */

BOOL __stdcall PathSearchAndQualifyW(LPCWSTR pszPath, LPWSTR pszBuf, UINT cchBuf)
{
  BOOL v3; // ebx
  LPCWSTR v7; // rax
  const wchar_t *i; // rcx
  UINT v9; // eax
  int FullPathName_UEx; // eax
  RTL_PATH_TYPE InputPathType; // [rsp+50h] [rbp+8h] BYREF
  LPWSTR FilePart; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  if ( pszPath && cchBuf && pszBuf )
  {
    FilePart = 0LL;
    v7 = pszPath;
LABEL_5:
    if ( !*v7 )
      goto LABEL_12;
    for ( i = L":/\\"; ; ++i )
    {
      if ( !*i )
      {
        ++v7;
        goto LABEL_5;
      }
      if ( *v7 == *i )
        break;
    }
    if ( !v7 )
    {
LABEL_12:
      v9 = SearchPathW(0LL, pszPath, 0LL, cchBuf, pszBuf, &FilePart);
      if ( v9 )
      {
        if ( v9 < cchBuf )
          return 1;
      }
    }
    InputPathType = RtlPathTypeUnknown;
    FullPathName_UEx = RtlGetFullPathName_UEx((PWSTR)pszPath, 2 * cchBuf, pszBuf, &FilePart, &InputPathType);
    if ( FullPathName_UEx < 0 )
      BaseSetLastNTError(FullPathName_UEx);
    if ( !((unsigned int)InputPathType >> 1) || (unsigned int)InputPathType >> 1 >= cchBuf )
      *pszBuf = 0;
    else
      return 1;
  }
  return v3;
}
