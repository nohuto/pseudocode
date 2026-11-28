/*
 * XREFs of PathIsUNCW @ 0x18002ED40
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180013800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x18002C5BC (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x18002D114 (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     PathRemoveFileSpecW @ 0x18002E200 (PathRemoveFileSpecW.c)
 * Callees:
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18002EBE0 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     IsBackslash @ 0x18002FA50 (IsBackslash.c)
 */

BOOL __stdcall PathIsUNCW(LPCWSTR pszPath)
{
  BOOL v2; // edi
  int v4; // r9d
  const wchar_t *v5; // rcx
  LPCWSTR i; // rbx
  int v7; // edx
  int v8; // r8d

  if ( pszPath )
  {
    v2 = 0;
    if ( (unsigned __int8)IsBackslash(*pszPath) && (unsigned __int8)IsBackslash(pszPath[1]) )
    {
      if ( pszPath[2] == 63 )
      {
        v4 = 5;
        v5 = L"\\UNC\\";
        for ( i = pszPath + 3; ; ++i )
        {
          v7 = *i;
          if ( (unsigned __int16)(v7 - 65) <= 0x19u )
            v7 += 32;
          v8 = *v5;
          if ( (unsigned __int16)(v8 - 65) <= 0x19u )
            v8 += 32;
          if ( !--v4 || !v7 )
            break;
          ++v5;
          if ( v7 != v8 )
            return v2;
        }
        return v7 == v8;
      }
      else if ( !PathIsVolumeGUIDWorker(pszPath) )
      {
        return 1;
      }
    }
    return v2;
  }
  return 0;
}
