/*
 * XREFs of PathIsUNCEx @ 0x18002EC60
 * Callers:
 *     <none>
 * Callees:
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18002EBE0 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     IsBackslash @ 0x18002FA50 (IsBackslash.c)
 */

BOOL __stdcall PathIsUNCEx(PCWSTR pszPath, PCWSTR *ppszServer)
{
  BOOL v2; // esi
  __int64 v6; // rax
  int v7; // r10d
  const wchar_t *v8; // r9
  PCWSTR v9; // r8
  int v10; // ecx
  int v11; // edx

  v2 = 0;
  if ( ppszServer )
    *ppszServer = 0LL;
  if ( (unsigned __int8)IsBackslash(*pszPath) && (unsigned __int8)IsBackslash(pszPath[1]) )
  {
    if ( pszPath[2] != 63 )
    {
      if ( PathIsVolumeGUIDWorker(pszPath) )
        return v2;
      v6 = 2LL;
      goto LABEL_9;
    }
    v7 = 5;
    v8 = L"\\UNC\\";
    v9 = pszPath + 3;
    do
    {
      v10 = *v9;
      if ( (unsigned __int16)(v10 - 65) <= 0x19u )
        v10 += 32;
      v11 = *v8;
      if ( (unsigned __int16)(v11 - 65) <= 0x19u )
        v11 += 32;
      if ( !--v7 )
        break;
      if ( !v10 )
        break;
      ++v9;
      ++v8;
    }
    while ( v10 == v11 );
    if ( v10 == v11 )
    {
      v6 = 8LL;
LABEL_9:
      v2 = 1;
      if ( ppszServer )
        *ppszServer = &pszPath[v6];
    }
  }
  return v2;
}
