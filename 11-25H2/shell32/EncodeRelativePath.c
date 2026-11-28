/*
 * XREFs of EncodeRelativePath @ 0x18001D5FC
 * Callers:
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x180520B20 (-RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z.c)
 * Callees:
 *     StringCopyWorkerW @ 0x18001D728 (StringCopyWorkerW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     lstrlenW_0 @ 0x180235B37 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x180235CD7 (PathCommonPrefixW_0.c)
 */

void __fastcall EncodeRelativePath(
        unsigned __int16 *a1,
        unsigned __int64 a2,
        size_t *a3,
        unsigned int a4,
        LPCWSTR pszFile2)
{
  int v5; // r15d
  unsigned int i; // edi
  const KNOWNFOLDERID *v10; // r13
  int v11; // eax
  __int64 v12; // rbp
  size_t v13; // [rsp+20h] [rbp-48h]
  PWSTR ppszPath; // [rsp+30h] [rbp-38h] BYREF
  size_t *pcchNewDestLength; // [rsp+80h] [rbp+18h]

  pcchNewDestLength = a3;
  v5 = 0;
  for ( i = 0; i < a4; ++i )
  {
    v10 = (const KNOWNFOLDERID *)&a3[2 * i];
    ppszPath = 0LL;
    if ( SHGetKnownFolderPath(v10, 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v11 = PathCommonPrefixW_0(ppszPath, pszFile2, 0LL);
      v12 = v11;
      if ( v11 )
      {
        if ( v11 == lstrlenW_0(ppszPath) )
        {
          StringFromGUID2(v10, a1, a2);
          StringCchCatW(a1, a2, &pszFile2[v12]);
          v5 = 1;
        }
      }
      CoTaskMemFree(ppszPath);
    }
    a3 = pcchNewDestLength;
    if ( v5 )
      return;
  }
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFF )
      *a1 = 0;
    else
      StringCopyWorkerW(a1, a2, a3, pszFile2, v13);
  }
}
