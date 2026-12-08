/*
 * XREFs of MxZeroBootMappings
 * Callers:
 *     MiInitNucleus
 *     MxZeroBootMappings
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiFreeBootPageTable
 *     MiPteInShadowRange
 *     MiSanitizeShadowPxe
 *     MiWritePteShadow
 *     MxZeroBootMappings
 */

void __fastcall MxZeroBootMappings(unsigned __int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 i; // rdi
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  ULONG_PTR v8; // rbx
  int v9; // esi

  if ( a1 < a2 )
  {
    for ( i = a1; i < a2; i += 8LL )
    {
      v6 = MI_READ_PTE_LOCK_FREE(i);
      v7 = v6;
      if ( v6 )
      {
        if ( (v6 & 1) == 0 )
        {
          goto LABEL_10;
        }
        if ( (v6 & 0x80u) == 0LL )
        {
          if ( a3 > 1 )
          {
            MxZeroBootMappings((__int64)(i << 25) >> 16, ((__int64)(i << 25) >> 16) + 4096, (unsigned int)(a3 - 1));
          }
          MiFreeBootPageTable((v7 >> 12) & 0xFFFFFFFFFFLL);
LABEL_10:
          v8 = CLFS_LSN_NULL_EXT;
          v9 = 0;
          if ( MiPteInShadowRange(i) )
          {
            v8 = CLFS_LSN_NULL_EXT;
            v9 = MiSanitizeShadowPxe();
          }
          *(_QWORD *)i = v8;
          if ( v9 )
          {
            MiWritePteShadow(i);
          }
          continue;
        }
        *(_QWORD *)i = CLFS_LSN_NULL_EXT;
      }
    }
  }
}
