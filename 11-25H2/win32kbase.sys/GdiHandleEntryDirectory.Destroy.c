/*
 * XREFs of ?Destroy@GdiHandleEntryDirectory@@SAXPEAV1@@Z
 * Callers:
 *     ?Destroy@GdiHandleManager@@SAXPEAV1@@Z
 * Callees:
 *     ?Destroy@EntryDataLookupTable@GdiHandleEntryTable@@SAXPEAV12@@Z
 *     GreDeleteFastMutex
 */

void __fastcall GdiHandleEntryDirectory::Destroy(char *Buffer)
{
  __int64 *v2; // rbx
  unsigned int i; // edi
  __int64 v4; // rsi

  v2 = (__int64 *)(Buffer + 8);
  for ( i = 0; i < 0x100; ++i )
  {
    v4 = *v2;
    if ( *v2 )
    {
      GdiHandleEntryTable::EntryDataLookupTable::Destroy(*(char **)(v4 + 24));
      GreDeleteFastMutex((char *)v4);
      *v2 = 0LL;
    }
    ++v2;
  }
  GreDeleteFastMutex(Buffer);
}
