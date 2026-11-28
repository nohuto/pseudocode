/*
 * XREFs of PathCchIsRoot @ 0x18002CEA0
 * Callers:
 *     PathRemoveBackslashW @ 0x18002BB10 (PathRemoveBackslashW.c)
 *     PathCchStripToRoot @ 0x18002C0E0 (PathCchStripToRoot.c)
 *     PathCchRemoveBackslash @ 0x18002C450 (PathCchRemoveBackslash.c)
 *     PathIsRootW @ 0x18002CD80 (PathIsRootW.c)
 *     PathCchRemoveBackslashEx @ 0x18002CD90 (PathCchRemoveBackslashEx.c)
 *     PathRemoveFileSpecW @ 0x18002E200 (PathRemoveFileSpecW.c)
 *     PathCchRemoveFileSpec @ 0x18002E850 (PathCchRemoveFileSpec.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x1800301B0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 * Callees:
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18002EBE0 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     IsBackslash @ 0x18002FA50 (IsBackslash.c)
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180030FF0 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 */

BOOL __stdcall PathCchIsRoot(PCWSTR pszPath)
{
  WCHAR v2; // cx
  int v3; // esi
  const wchar_t *v4; // rdi
  int v5; // r10d
  PCWSTR v6; // rdx
  const wchar_t *v7; // r8
  int v8; // eax
  int v9; // r9d
  PCWSTR v11; // rdx
  int v12; // ecx
  int v13; // r8d
  __int64 v14; // rax
  int v15; // r10d
  const wchar_t *v16; // r8
  PCWSTR v17; // rdx
  int v18; // ecx
  int v19; // r9d
  const WCHAR *v20; // rax
  int v21; // edx

  if ( pszPath )
  {
    v2 = *pszPath;
    if ( v2 )
    {
      v3 = 3;
      v4 = L":\\";
      if ( iswalpha(v2) )
      {
        v5 = 3;
        v6 = pszPath + 1;
        v7 = L":\\";
        while ( 1 )
        {
          v8 = *v6;
          if ( (unsigned __int16)(v8 - 65) <= 0x19u )
            v8 += 32;
          v9 = *v7;
          if ( (unsigned __int16)(v9 - 65) <= 0x19u )
            v9 += 32;
          if ( !--v5 || !v8 )
            break;
          ++v6;
          ++v7;
          if ( v8 != v9 )
            goto LABEL_12;
        }
        if ( v8 == v9 )
          return 1;
      }
LABEL_12:
      if ( *(_DWORD *)pszPath == 92 )
        return 1;
      if ( (unsigned __int8)IsBackslash(*pszPath) && (unsigned __int8)IsBackslash(pszPath[1]) )
      {
        if ( pszPath[2] == 63 )
        {
          v15 = 5;
          v16 = L"\\UNC\\";
          v17 = pszPath + 3;
          while ( 1 )
          {
            v18 = *v17;
            if ( (unsigned __int16)(v18 - 65) <= 0x19u )
              v18 += 32;
            v19 = *v16;
            if ( (unsigned __int16)(v19 - 65) <= 0x19u )
              v19 += 32;
            if ( !--v15 || !v18 )
              break;
            ++v17;
            ++v16;
            if ( v18 != v19 )
              goto LABEL_14;
          }
          if ( v18 == v19 )
          {
            v14 = 8LL;
LABEL_49:
            v20 = &pszPath[v14];
            v21 = 0;
            while ( *v20 )
            {
              if ( *v20 == 92 && (++v21 > 1 || !v20[1]) )
                return 0;
              ++v20;
            }
            return 1;
          }
        }
        else if ( !PathIsVolumeGUIDWorker(pszPath) )
        {
          v14 = 2LL;
          goto LABEL_49;
        }
      }
LABEL_14:
      if ( IsExtendedLengthDosDevicePath(pszPath) && iswalpha(pszPath[4]) )
      {
        v11 = pszPath + 5;
        while ( 1 )
        {
          v12 = *v11;
          if ( (unsigned __int16)(v12 - 65) <= 0x19u )
            v12 += 32;
          v13 = *v4;
          if ( (unsigned __int16)(v13 - 65) <= 0x19u )
            v13 += 32;
          if ( !--v3 || !v12 )
            break;
          ++v11;
          ++v4;
          if ( v12 != v13 )
            goto LABEL_15;
        }
        if ( v12 == v13 )
          return 1;
      }
LABEL_15:
      if ( PathIsVolumeGUIDWorker(pszPath) && pszPath[48] == 92 && !pszPath[49] )
        return 1;
    }
  }
  return 0;
}
