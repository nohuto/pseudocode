/*
 * XREFs of PathCchSkipRoot @ 0x18002E590
 * Callers:
 *     PathRemoveFileSpecW @ 0x18002E200 (PathRemoveFileSpecW.c)
 *     PathSkipRootW @ 0x1800CEF00 (PathSkipRootW.c)
 * Callees:
 *     ?StringIsGUIDWorker@@YA_NPEBG@Z @ 0x18002BA10 (-StringIsGUIDWorker@@YA_NPEBG@Z.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18002EBE0 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     IsBackslash @ 0x18002FA50 (IsBackslash.c)
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180030FF0 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 */

HRESULT __stdcall PathCchSkipRoot(PCWSTR pszPath, PCWSTR *ppszRootEnd)
{
  PCWSTR v3; // rbx
  int v4; // r10d
  const wchar_t *v5; // r8
  unsigned __int16 *v6; // rdx
  int v7; // eax
  int v8; // r9d
  HRESULT result; // eax
  wint_t *v10; // rdi
  __int64 v11; // rax
  const wchar_t *v12; // rbx
  wchar_t *v13; // rax
  wchar_t *v14; // rdi
  wchar_t *v15; // rbp
  wchar_t *v16; // rax
  int v17; // r10d
  const wchar_t *v18; // r8
  unsigned __int16 *v19; // rdx
  int v20; // ecx
  int v21; // r9d
  __int64 v22; // rax
  bool v23; // zf
  const WCHAR *v24; // rbx
  __int64 v25; // rax
  const WCHAR *v26; // rbx
  const WCHAR *v27; // rbx

  v3 = pszPath;
  if ( !pszPath || !*pszPath || !ppszRootEnd )
    return -2147024809;
  *ppszRootEnd = 0LL;
  if ( !(unsigned __int8)IsBackslash(*pszPath) || !(unsigned __int8)IsBackslash(v3[1]) )
    goto LABEL_5;
  if ( v3[2] != 63 )
  {
    if ( !PathIsVolumeGUIDWorker(v3) )
    {
      v11 = 2LL;
      goto LABEL_30;
    }
    goto LABEL_5;
  }
  v17 = 5;
  v18 = L"\\UNC\\";
  v19 = (unsigned __int16 *)(v3 + 3);
  while ( 1 )
  {
    v20 = *v19;
    if ( (unsigned __int16)(v20 - 65) <= 0x19u )
      v20 += 32;
    v21 = *v18;
    if ( (unsigned __int16)(v21 - 65) <= 0x19u )
      v21 += 32;
    if ( !--v17 || !v20 )
      break;
    ++v19;
    ++v18;
    if ( v20 != v21 )
      goto LABEL_5;
  }
  if ( v20 != v21 )
  {
LABEL_5:
    if ( *v3 == 92 && v3[1] != 92 )
    {
LABEL_25:
      *ppszRootEnd = v3 + 1;
      return 0;
    }
    v4 = 10;
    v5 = L"\\\\?\\Volume";
    v6 = (unsigned __int16 *)v3;
    while ( 1 )
    {
      v7 = *v6;
      if ( (unsigned __int16)(v7 - 65) <= 0x19u )
        v7 += 32;
      v8 = *v5;
      if ( (unsigned __int16)(v8 - 65) <= 0x19u )
        v8 += 32;
      if ( !--v4 || !v7 )
        break;
      ++v6;
      ++v5;
      if ( v7 != v8 )
        goto LABEL_17;
    }
    if ( v7 == v8 && StringIsGUIDWorker(v3 + 10) )
    {
      if ( v3[48] == 92 )
        v27 = v3 + 49;
      else
        v27 = v3 + 48;
      *ppszRootEnd = v27;
      return 0;
    }
LABEL_17:
    v10 = (wint_t *)(v3 + 4);
    if ( !IsExtendedLengthDosDevicePath(v3) )
      v10 = (wint_t *)v3;
    if ( iswalpha(*v10) && v10[1] == 58 )
    {
      v3 = v10 + 2;
      if ( v10[2] == 92 )
        v3 = v10 + 3;
      goto LABEL_23;
    }
    return -2147024809;
  }
  v11 = 8LL;
LABEL_30:
  v12 = &v3[v11];
  v13 = wcschr(v12, 0x5Cu);
  v14 = v13;
  if ( v13 )
  {
    v15 = v13 + 1;
    v16 = wcschr(v13 + 1, 0x5Cu);
    v3 = v16;
    if ( v16 )
    {
      if ( v16 == v15 )
      {
LABEL_23:
        *ppszRootEnd = v3;
        return 0;
      }
      goto LABEL_25;
    }
    v22 = -1LL;
    do
      v23 = v14[++v22] == 0;
    while ( !v23 );
    v24 = &v14[v22];
    result = 0;
    *ppszRootEnd = v24;
  }
  else
  {
    v25 = -1LL;
    do
      v23 = v12[++v25] == 0;
    while ( !v23 );
    v26 = &v12[v25];
    result = 0;
    *ppszRootEnd = v26;
  }
  return result;
}
