/*
 * XREFs of RtlStringCbCatW
 * Callers:
 *     USBDInternal_BuildServicePath
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbCatW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszSrc)
{
  size_t v3; // r9
  size_t v4; // r8
  NTSTRSAFE_PWSTR v5; // rax
  NTSTATUS v6; // edx
  const wchar_t *v7; // rdx
  wchar_t *v8; // rax
  __int64 v9; // rcx
  wchar_t *v10; // rcx

  if ( cbDest < 2 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v3 = cbDest >> 1;
  if ( cbDest >> 1 > 0x7FFFFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = cbDest >> 1;
  v5 = pszDest;
  do
  {
    if ( !*v5 )
    {
      break;
    }
    ++v5;
    --v4;
  }
  while ( v4 );
  v6 = v4 == 0 ? 0xC000000D : 0;
  if ( v4 )
  {
    v7 = L"\\Parameters";
    v8 = &pszDest[(v3 - v4) & -(__int64)(v4 != 0)];
    v9 = 2147483646LL;
    do
    {
      if ( !v9 )
      {
        break;
      }
      if ( !*v7 )
      {
        break;
      }
      *v8++ = *v7++;
      --v9;
      --v4;
    }
    while ( v4 );
    v10 = v8 - 1;
    if ( v4 )
    {
      v10 = v8;
    }
    v6 = v4 == 0 ? 0x80000005 : 0;
    *v10 = 0;
  }
  return v6;
}
