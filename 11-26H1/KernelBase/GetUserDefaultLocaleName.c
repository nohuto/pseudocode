/*
 * XREFs of GetUserDefaultLocaleName @ 0x1800E5020
 * Callers:
 *     common_GetAcceptLanguages @ 0x18003C00C (common_GetAcceptLanguages.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall GetUserDefaultLocaleName(LPWSTR lpLocaleName, int cchLocaleName)
{
  __int64 v2; // rdi
  LPWSTR v3; // rbx
  _QWORD *v4; // rcx
  WCHAR *v5; // r9
  __int64 v6; // r8
  __int64 v7; // rdx
  LPWSTR v8; // rax
  LPWSTR v9; // rcx
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  DWORD v13; // ecx

  v2 = cchLocaleName;
  v3 = lpLocaleName;
  if ( cchLocaleName < 0 )
  {
    v13 = 87;
LABEL_21:
    SetLastError_0(v13);
    return 0;
  }
  v4 = GetCurrentNlsCache((__int64)lpLocaleName, *(__int64 *)&cchLocaleName)[2];
  if ( !v4 )
  {
    v13 = 14;
    goto LABEL_21;
  }
  if ( !(_DWORD)v2 )
  {
LABEL_25:
    v13 = 266;
    goto LABEL_21;
  }
  if ( (unsigned int)v2 > 0x7FFFFFFF )
  {
    *v3 = 0;
    goto LABEL_25;
  }
  v5 = (WCHAR *)v4[4];
  v6 = 2147483646LL;
  v7 = v2;
  v8 = v3;
  do
  {
    if ( !v6 )
      break;
    if ( !*v5 )
      break;
    *v8++ = *v5++;
    --v6;
    --v7;
  }
  while ( v7 );
  v9 = v8 - 1;
  if ( v7 )
    v9 = v8;
  *v9 = 0;
  if ( !v7 )
    goto LABEL_25;
  if ( !v3 )
    goto LABEL_22;
  v10 = 85LL;
  do
  {
    if ( !*v3 )
      break;
    ++v3;
    --v10;
  }
  while ( v10 );
  v11 = (85 - v10) & -(__int64)(v10 != 0);
  if ( v10 )
  {
    if ( v11 > 0x7FFFFFFF )
      LODWORD(v11) = -1;
  }
  else
  {
LABEL_22:
    LODWORD(v11) = 0;
  }
  return v11 + 1;
}
