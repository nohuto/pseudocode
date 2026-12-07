/*
 * XREFs of MiUpdateMirrorBitmaps
 * Callers:
 *     MiAcquireAddMemoryResources
 *     MiInitializeMirroring
 *     MmDuplicateMemory
 * Callees:
 *     MiActOnMirrorBitmap
 *     MiSplitMirrorBitMap
 */

__int64 __fastcall MiUpdateMirrorBitmaps(unsigned __int64 a1, __int64 a2)
{
  unsigned int i; // edi
  unsigned int j; // edi

  if ( !a2 || dword_140E30330 )
  {
    if ( dword_140E30330 != 2 )
    {
      for ( i = 0; i < 2; ++i )
      {
        if ( !(unsigned int)MiActOnMirrorBitmap((unsigned __int64 *)&xmmword_140E30310[i], 0) )
        {
LABEL_13:
          dword_140E30330 = 1;
          return 0LL;
        }
      }
    }
    if ( a2 )
    {
      for ( j = 0; j < 2; ++j )
      {
        if ( !(unsigned int)MiSplitMirrorBitMap((unsigned __int64 *)&xmmword_140E30310[j], a1, a2) )
        {
          goto LABEL_13;
        }
      }
    }
    dword_140E30330 = 2;
  }
  return 1LL;
}
