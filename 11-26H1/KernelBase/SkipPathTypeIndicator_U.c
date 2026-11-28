/*
 * XREFs of SkipPathTypeIndicator_U @ 0x18007EC40
 * Callers:
 *     GetLongPathNameW @ 0x18007D9C0 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x18007ED10 (GetShortPathNameW.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall SkipPathTypeIndicator_U(const WCHAR *a1)
{
  RTL_PATH_TYPE v2; // eax
  const WCHAR *result; // rax
  int v4; // ebx
  int v5; // eax
  __int64 v6; // rcx
  WCHAR v7; // cx
  __int32 v8; // eax
  __int32 v9; // eax
  __int32 v10; // eax

  v2 = RtlDetermineDosPathNameType_U(a1);
  if ( v2 == RtlPathTypeLocalDevice )
    goto LABEL_4;
  if ( v2 == RtlPathTypeDriveAbsolute )
    return a1 + 3;
  v8 = v2 - 1;
  if ( !v8 )
  {
LABEL_4:
    v4 = 2;
    v5 = _wcsnicmp(a1 + 2, L"?\\UNC", 5uLL);
    v6 = 8LL;
    if ( v5 )
      v6 = 2LL;
    result = &a1[v6];
    do
    {
      v7 = *result;
      if ( !*result )
        break;
      if ( v7 == 92 || v7 == 47 )
        --v4;
      ++result;
    }
    while ( v4 );
  }
  else
  {
    v9 = v8 - 2;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 == 1 )
          return a1;
        else
          return 0LL;
      }
      else
      {
        return a1 + 1;
      }
    }
    else
    {
      return a1 + 2;
    }
  }
  return result;
}
