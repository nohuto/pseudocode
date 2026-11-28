/*
 * XREFs of PathCchRemoveFileSpec @ 0x18002E850
 * Callers:
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x18000541C (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 *     PathRemoveFileSpecW @ 0x18002E200 (PathRemoveFileSpecW.c)
 *     ?GetParentDirPath@PackageLocationInformation@ARI@@SAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180124EFC (-GetParentDirPath@PackageLocationInformation@ARI@@SAJPEBGAEAV-$unique_any_t@V-$unique_storage@U-.c)
 * Callees:
 *     ?StringIsGUIDWorker@@YA_NPEBG@Z @ 0x18002BA10 (-StringIsGUIDWorker@@YA_NPEBG@Z.c)
 *     PathCchIsRoot @ 0x18002CEA0 (PathCchIsRoot.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18002EBE0 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     IsBackslash @ 0x18002FA50 (IsBackslash.c)
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180030FF0 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 */

HRESULT __stdcall PathCchRemoveFileSpec(PWSTR pszPath, size_t cchPath)
{
  __int64 v4; // rcx
  size_t v5; // rbx
  int v6; // r10d
  const wchar_t *v7; // r8
  PWSTR v8; // rdx
  int v9; // ecx
  int v10; // r9d
  PWSTR v11; // rsi
  __int64 v12; // rax
  WCHAR *v13; // rsi
  wchar_t *v14; // rax
  wchar_t *v15; // r14
  wchar_t *v16; // rbp
  wchar_t *v17; // rax
  PWSTR v18; // r14
  WCHAR *v19; // rbp
  HRESULT v20; // ebp
  int v22; // r10d
  const wchar_t *v23; // r8
  PWSTR v24; // rdx
  int v25; // ecx
  int v26; // r9d
  __int64 v27; // rax
  bool v28; // zf
  __int64 v29; // rax
  wchar_t *v30; // rax
  const wchar_t *i; // rcx

  if ( pszPath && cchPath - 1 <= 0x7FFF )
  {
    v4 = *pszPath;
    v5 = -1LL;
    if ( (_WORD)v4 )
    {
      if ( (unsigned __int8)IsBackslash(v4) && (unsigned __int8)IsBackslash(pszPath[1]) )
      {
        if ( pszPath[2] == 63 )
        {
          v22 = 5;
          v23 = L"\\UNC\\";
          v24 = pszPath + 3;
          while ( 1 )
          {
            v25 = *v24;
            if ( (unsigned __int16)(v25 - 65) <= 0x19u )
              v25 += 32;
            v26 = *v23;
            if ( (unsigned __int16)(v26 - 65) <= 0x19u )
              v26 += 32;
            if ( !--v22 || !v25 )
              break;
            ++v24;
            ++v23;
            if ( v25 != v26 )
              goto LABEL_5;
          }
          if ( v25 == v26 )
          {
            v12 = 8LL;
LABEL_21:
            v13 = &pszPath[v12];
            v14 = wcschr(&pszPath[v12], 0x5Cu);
            v15 = v14;
            if ( v14 )
            {
              v16 = v14 + 1;
              v17 = wcschr(v14 + 1, 0x5Cu);
              v11 = v17;
              if ( v17 )
              {
                if ( v17 != v16 )
                  v11 = v17 + 1;
              }
              else
              {
                v27 = -1LL;
                do
                  v28 = v15[++v27] == 0;
                while ( !v28 );
                v11 = &v15[v27];
              }
            }
            else
            {
              v29 = -1LL;
              do
                v28 = v13[++v29] == 0;
              while ( !v28 );
              v11 = &v13[v29];
            }
LABEL_32:
            v19 = &pszPath[cchPath];
            if ( v11 < v19 )
            {
              for ( i = v11; ; i = v30 + 1 )
              {
                v30 = wcschr(i, 0x5Cu);
                if ( !v30 )
                  break;
                if ( v30 >= v19 )
                  return -2147024809;
                v11 = v30;
              }
              if ( *v11 )
              {
                v20 = 0;
                *v11 = 0;
                do
                  ++v5;
                while ( pszPath[v5] );
                if ( v5 < cchPath && v5 && pszPath[v5 - 1] == 92 && !PathCchIsRoot(pszPath) )
                  pszPath[v5 - 1] = 0;
                return v20;
              }
              do
                ++v5;
              while ( pszPath[v5] );
              if ( v5 < cchPath )
              {
                v20 = 1;
                if ( v5 && pszPath[v5 - 1] == 92 && !PathCchIsRoot(pszPath) )
                {
                  v20 = 0;
                  pszPath[v5 - 1] = 0;
                }
                return v20;
              }
            }
            return -2147024809;
          }
        }
        else if ( !PathIsVolumeGUIDWorker(pszPath) )
        {
          v12 = 2LL;
          goto LABEL_21;
        }
      }
LABEL_5:
      if ( *pszPath == 92 )
      {
        v11 = pszPath + 1;
        if ( pszPath[1] != 92 )
          goto LABEL_32;
      }
      v6 = 10;
      v7 = L"\\\\?\\Volume";
      v8 = pszPath;
      while ( 1 )
      {
        v9 = *v8;
        if ( (unsigned __int16)(v9 - 65) <= 0x19u )
          v9 += 32;
        v10 = *v7;
        if ( (unsigned __int16)(v10 - 65) <= 0x19u )
          v10 += 32;
        if ( !--v6 || !v9 )
          break;
        ++v8;
        ++v7;
        if ( v9 != v10 )
          goto LABEL_26;
      }
      if ( v9 == v10 && StringIsGUIDWorker(pszPath + 10) )
      {
        v11 = pszPath + 48;
        if ( pszPath[48] == 92 )
          v11 = pszPath + 49;
        goto LABEL_32;
      }
LABEL_26:
      v18 = pszPath + 4;
      if ( !IsExtendedLengthDosDevicePath(pszPath) )
        v18 = pszPath;
      if ( iswalpha(*v18) && v18[1] == 58 )
      {
        v11 = v18 + 2;
        if ( v18[2] == 92 )
          v11 = v18 + 3;
        goto LABEL_32;
      }
    }
    v11 = pszPath;
    goto LABEL_32;
  }
  return -2147024809;
}
