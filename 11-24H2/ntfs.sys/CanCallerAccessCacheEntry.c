/*
 * XREFs of CanCallerAccessCacheEntry
 * Callers:
 *     EfsFindInCache
 * Callees:
 *     <none>
 */

char __fastcall CanCallerAccessCacheEntry(__int64 a1, char a2, __int64 a3, char a4)
{
  __int64 v4; // r12
  unsigned int v7; // esi
  unsigned int v8; // r14d
  unsigned int i; // ebx
  unsigned int v10; // edi

  v4 = a1 + 16;
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 || (a2 & 1) == 0 )
  {
    return 1;
  }
  if ( (*(_BYTE *)(a3 + 8) & 1) == 0 && (a4 & 1) != 0 )
  {
    v7 = *(_DWORD *)(a1 + 4);
    v8 = *(_DWORD *)(a3 + 4);
    if ( v7 >= v8 )
    {
      for ( i = 0; i < v8; ++i )
      {
        v10 = 0;
        if ( !v7 )
        {
          return 0;
        }
        while ( !RtlEqualUnicodeString((PCUNICODE_STRING)(v4 + 16LL * v10), (PCUNICODE_STRING)(a3 + 16 * (i + 1LL)), 0) )
        {
          if ( ++v10 >= v7 )
          {
            return 0;
          }
        }
      }
      return 1;
    }
  }
  return 0;
}
