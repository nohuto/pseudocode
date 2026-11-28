/*
 * XREFs of PathCreateDirectoryRecursive @ 0x180312418
 * Callers:
 *     PathCreateDirectory @ 0x1803123A0 (PathCreateDirectory.c)
 *     PathCreateDirectoryRecursive @ 0x180312418 (PathCreateDirectoryRecursive.c)
 * Callees:
 *     StringFindChar @ 0x180311B94 (StringFindChar.c)
 *     PathCreateDirectoryRecursive @ 0x180312418 (PathCreateDirectoryRecursive.c)
 */

signed int __fastcall PathCreateDirectoryRecursive(LPCWSTR lpPathName, unsigned int a2, unsigned int a3)
{
  signed int result; // eax
  __int64 v6; // r9
  __int64 v7; // rdi
  int v8; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0;
  v8 = 0;
  if ( !lpPathName || !a2 || a3 >= 0x80 )
    return -2147024809;
  if ( CreateDirectoryW(lpPathName, 0LL) )
    return 0;
  result = GetLastError();
  if ( result == 183 )
    return 0;
  if ( result != 3 )
  {
LABEL_8:
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
    return result;
  }
  result = StringFindChar((__int64)lpPathName, 92, a2, v6, &v9, &v8);
  if ( result < 0 )
    return result;
  if ( !v8 )
    return -2147024893;
  v7 = v9;
  lpPathName[v9] = 0;
  result = PathCreateDirectoryRecursive(lpPathName);
  if ( result >= 0 )
  {
    lpPathName[v7] = 92;
    if ( !CreateDirectoryW(lpPathName, 0LL) )
    {
      result = GetLastError();
      if ( result != 183 )
        goto LABEL_8;
    }
    return 0;
  }
  return result;
}
