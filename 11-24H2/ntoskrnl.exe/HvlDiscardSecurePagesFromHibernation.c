/*
 * XREFs of HvlDiscardSecurePagesFromHibernation
 * Callers:
 *     PopSaveHiberContext
 * Callees:
 *     HvlDiscardPagesFromHibernation
 *     HvlpEndSecurePageListIteration
 *     HvlpStartSecurePageListIteration
 *     PoSetHiberRange
 *     VslGetSecurePageList
 */

void __fastcall HvlDiscardSecurePagesFromHibernation(PVOID MemoryMap)
{
  LONGLONG *v2; // rdi
  int SecurePageList; // ebx
  unsigned int i; // esi
  unsigned __int64 v5; // r9
  LONGLONG *v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0LL;
  if ( (int)HvlpStartSecurePageListIteration(0, 7u, 0LL, 0LL, 0, &v6) >= 0 )
  {
    v2 = v6;
    do
    {
      LOBYTE(v6) = 0;
      SecurePageList = VslGetSecurePageList(1u, 0LL, 0LL, &v6);
      if ( SecurePageList >= 0 )
      {
        for ( i = 0; i < *((unsigned __int16 *)v2 + 4); ++i )
        {
          v5 = v2[i + 2];
          PoSetHiberRange(MemoryMap, 0xC000u, (PVOID)(v5 & 0xFFFFFFFFFFLL), (v5 >> 40) + 1, 'hlvH');
        }
      }
    }
    while ( !SecurePageList );
    HvlpEndSecurePageListIteration(0, 0LL, 0LL);
    HvlDiscardPagesFromHibernation(MemoryMap);
  }
}
