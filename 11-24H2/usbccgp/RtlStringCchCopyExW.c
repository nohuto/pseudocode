/*
 * XREFs of RtlStringCchCopyExW @ 0x14000B7C0
 * Callers:
 *     QueryFunctionPdoID @ 0x14002E0E4 (QueryFunctionPdoID.c)
 * Callees:
 *     RtlStringExValidateDestW @ 0x14000B884 (RtlStringExValidateDestW.c)
 */

NTSTATUS __stdcall RtlStringCchCopyExW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        NTSTRSAFE_PCWSTR pszSrc,
        NTSTRSAFE_PWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        ULONG dwFlags)
{
  NTSTATUS result; // eax
  char *v8; // r8
  __int64 v9; // r9
  wchar_t *v10; // r10
  __int64 v11; // r11
  wchar_t *v12; // rcx
  __int64 v13; // rdx
  signed __int64 v14; // r8
  wchar_t v15; // ax
  wchar_t *v16; // rax
  __int64 v17; // rdx

  result = RtlStringExValidateDestW(pszDest, cchDest, (const size_t)pszSrc, 0);
  if ( result < 0 )
  {
    if ( v11 )
      *v10 = 0;
  }
  else
  {
    result = 0;
    if ( v11 )
    {
      v12 = v10;
      v13 = 2147483646 - v11;
      v14 = v8 - (char *)v10;
      do
      {
        if ( !(v13 + v11) )
          break;
        v15 = *(wchar_t *)((char *)v12 + v14);
        if ( !v15 )
          break;
        *v12 = v15;
        ++v9;
        ++v12;
        --v11;
      }
      while ( v11 );
      v16 = v12 - 1;
      v17 = v9 - 1;
      if ( v11 )
      {
        v16 = v12;
        v17 = v9;
      }
      *v16 = 0;
      v10 += v17;
      result = v11 == 0 ? 0x80000005 : 0;
    }
    else if ( *(_WORD *)v8 )
    {
      if ( !v10 )
        return -1073741811;
      result = -2147483643;
    }
    if ( ppszDestEnd )
      *ppszDestEnd = v10;
  }
  return result;
}
