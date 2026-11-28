/*
 * XREFs of StringCchCatW @ 0x180239028
 * Callers:
 *     UtcToTzTime @ 0x180239144 (UtcToTzTime.c)
 *     GetLocalizedName @ 0x180239F40 (GetLocalizedName.c)
 * Callees:
 *     StringLengthWorkerW @ 0x1802390FC (StringLengthWorkerW.c)
 */

HRESULT __stdcall StringCchCatW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  HRESULT result; // eax
  __int64 v6; // r11
  wchar_t *v7; // rdx
  size_t v8; // rcx
  __int64 v9; // r8
  char *v10; // rdi
  wchar_t v11; // ax
  wchar_t *v12; // rax
  size_t pcchLength; // [rsp+38h] [rbp+10h] BYREF

  pcchLength = 0LL;
  if ( cchDest - 1 > 0x7FFFFFFE )
    return -2147024809;
  result = StringLengthWorkerW(pszDest, cchDest, &pcchLength);
  if ( result >= 0 )
  {
    v7 = &pszDest[pcchLength];
    v8 = v6 - pcchLength;
    if ( v6 != pcchLength )
    {
      v9 = 2147483646LL;
      v10 = (char *)((char *)pszSrc - (char *)v7);
      do
      {
        if ( !v9 )
          break;
        v11 = *(wchar_t *)((char *)v7 + (_QWORD)v10);
        if ( !v11 )
          break;
        *v7 = v11;
        --v9;
        ++v7;
        --v8;
      }
      while ( v8 );
    }
    v12 = v7 - 1;
    if ( v8 )
      v12 = v7;
    *v12 = 0;
    return v8 == 0 ? 0x8007007A : 0;
  }
  return result;
}
