/*
 * XREFs of PathSearchAndQualifyW @ 0x1800E7D30
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     SearchPathW @ 0x1800E7E30 (SearchPathW.c)
 */

BOOL __stdcall PathSearchAndQualifyW(LPCWSTR pszPath, LPWSTR pszBuf, UINT cchBuf)
{
  BOOL v6; // ebx
  LPCWSTR i; // rax
  const wchar_t *j; // rcx
  UINT v9; // eax
  int FullPathName_UEx; // eax
  RTL_PATH_TYPE InputPathType; // [rsp+50h] [rbp+8h] BYREF
  LPWSTR FilePart; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0;
  if ( pszPath && cchBuf && pszBuf )
  {
    FilePart = 0LL;
    for ( i = pszPath; *i; ++i )
    {
      for ( j = L":/\\"; *j; ++j )
      {
        if ( *i == *j )
          goto LABEL_13;
      }
    }
    v9 = SearchPathW(0LL, pszPath, 0LL, cchBuf, pszBuf, &FilePart);
    if ( !v9 || v9 >= cchBuf )
    {
LABEL_13:
      InputPathType = RtlPathTypeUnknown;
      FullPathName_UEx = RtlGetFullPathName_UEx((PWSTR)pszPath, 2 * cchBuf, pszBuf, &FilePart, &InputPathType);
      if ( FullPathName_UEx < 0 )
        BaseSetLastNTError(FullPathName_UEx);
      if ( !((unsigned int)InputPathType >> 1) || (unsigned int)InputPathType >> 1 >= cchBuf )
      {
        *pszBuf = 0;
        return v6;
      }
    }
    return 1;
  }
  return v6;
}
