/*
 * XREFs of PathCchStripToRoot @ 0x18002C0E0
 * Callers:
 *     PathStripToRootW @ 0x18002C0B0 (PathStripToRootW.c)
 *     PathCchCombineEx @ 0x18002FA60 (PathCchCombineEx.c)
 * Callees:
 *     ?StringIsGUIDWorker@@YA_NPEBG@Z @ 0x18002BA10 (-StringIsGUIDWorker@@YA_NPEBG@Z.c)
 *     PathCchIsRoot @ 0x18002CEA0 (PathCchIsRoot.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18002EBE0 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     IsBackslash @ 0x18002FA50 (IsBackslash.c)
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180030FF0 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 */

HRESULT __stdcall PathCchStripToRoot(PWSTR pszPath, size_t cchPath)
{
  size_t v2; // r15
  PWSTR v3; // rbx
  unsigned __int64 v4; // rsi
  int v5; // r10d
  const wchar_t *v6; // r9
  PWSTR v7; // r8
  int v8; // ecx
  int v9; // edx
  wint_t *v10; // rdi
  wchar_t *v11; // rcx
  HRESULT v12; // edi
  __int64 v14; // rax
  WCHAR *v15; // r14
  wchar_t *v16; // rax
  wchar_t *v17; // rdi
  wchar_t *v18; // r14
  wchar_t *v19; // rax
  __int64 v20; // rax
  const WCHAR *v21; // rcx
  PWSTR v22; // rdx
  int v23; // r10d
  const wchar_t *v24; // r9
  unsigned __int16 *v25; // r8
  int v26; // ecx
  int v27; // edx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx

  v2 = cchPath;
  v3 = pszPath;
  if ( !pszPath || cchPath - 1 > 0x7FFF )
    return -2147024809;
  if ( !*pszPath )
    goto LABEL_23;
  v4 = -1LL;
  if ( (unsigned __int8)((__int64 (*)(void))IsBackslash)() && (unsigned __int8)IsBackslash(v3[1]) )
  {
    if ( v3[2] == 63 )
    {
      v23 = 5;
      v24 = L"\\UNC\\";
      v25 = v3 + 3;
      do
      {
        v26 = *v25;
        if ( (unsigned __int16)(v26 - 65) <= 0x19u )
          v26 += 32;
        v27 = *v24;
        if ( (unsigned __int16)(v27 - 65) <= 0x19u )
          v27 += 32;
        if ( !--v23 )
          break;
        if ( !v26 )
          break;
        ++v25;
        ++v24;
      }
      while ( v26 == v27 );
      if ( v26 == v27 )
      {
        v14 = 8LL;
LABEL_41:
        v15 = &v3[v14];
        v16 = wcschr(&v3[v14], 0x5Cu);
        v17 = v16;
        if ( v16 )
        {
          v18 = v16 + 1;
          v19 = wcschr(v16 + 1, 0x5Cu);
          v11 = v19;
          if ( v19 )
          {
            if ( v19 != v18 )
              v11 = v19 + 1;
          }
          else
          {
            v28 = -1LL;
            do
              ++v28;
            while ( v17[v28] );
            v11 = &v17[v28];
          }
        }
        else
        {
          v29 = -1LL;
          do
            ++v29;
          while ( v15[v29] );
          v11 = &v15[v29];
        }
        goto LABEL_22;
      }
    }
    else if ( !PathIsVolumeGUIDWorker(v3) )
    {
      v14 = 2LL;
      goto LABEL_41;
    }
  }
  if ( *v3 != 92 || (v11 = v3 + 1, v3[1] == 92) )
  {
    v5 = 10;
    v6 = L"\\\\?\\Volume";
    v7 = v3;
    do
    {
      v8 = *v7;
      if ( (unsigned __int16)(v8 - 65) <= 0x19u )
        v8 += 32;
      v9 = *v6;
      if ( (unsigned __int16)(v9 - 65) <= 0x19u )
        v9 += 32;
      if ( !--v5 )
        break;
      if ( !v8 )
        break;
      ++v7;
      ++v6;
    }
    while ( v8 == v9 );
    if ( v8 == v9 && StringIsGUIDWorker(v3 + 10) )
    {
      v30 = 49LL;
      if ( v3[48] != 92 )
        v30 = 48LL;
      v11 = &v3[v30];
    }
    else
    {
      v10 = v3 + 4;
      if ( !IsExtendedLengthDosDevicePath(v3) )
        v10 = v3;
      if ( !iswalpha(*v10) || v10[1] != 58 )
        goto LABEL_23;
      v11 = v10 + 2;
      if ( v10[2] == 92 )
        v11 = v10 + 3;
    }
  }
LABEL_22:
  if ( v11 >= &v3[v2] )
  {
LABEL_23:
    v12 = -2147024809;
    goto LABEL_49;
  }
  if ( *v11 )
  {
    *v11 = 0;
    do
      ++v4;
    while ( v3[v4] );
    if ( v4 < v2 && v4 && v3[v4 - 1] == 92 && !PathCchIsRoot(v3) )
      v3[v4 - 1] = 0;
    return 0;
  }
  do
    ++v4;
  while ( v3[v4] );
  if ( v4 < v2 )
  {
    v12 = 1;
    if ( v4 && v3[v4 - 1] == 92 && !PathCchIsRoot(v3) )
    {
      v3[v4 - 1] = 0;
      v12 = 0;
    }
  }
  else
  {
    v12 = -2147024809;
  }
  if ( v12 >= 0 )
    return v12;
LABEL_49:
  v20 = 2147483646LL;
  v21 = &word_1802A5FA4;
  do
  {
    if ( !v20 )
      break;
    if ( !*v21 )
      break;
    *v3++ = *v21++;
    --v20;
    --v2;
  }
  while ( v2 );
  v22 = v3 - 1;
  if ( v2 )
    v22 = v3;
  *v22 = 0;
  return v12;
}
