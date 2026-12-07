/*
 * XREFs of MiFreeLargeInitializationCodePages
 * Callers:
 *     MiFreeInitializationCode
 * Callees:
 *     MiAddExpansionNonPagedPool
 *     MiGetPfnSlabType
 *     MiLockPageInline
 *     MiReleaseFreshPageLocked
 *     MiSetOriginalPtePfnFromFreeList
 *     MiSetPfnIdentity
 *     MiUnlockPage
 */

void __fastcall MiFreeLargeInitializationCodePages(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r8
  __int64 i; // rbx
  unsigned __int8 v7; // si
  int v8; // [rsp+48h] [rbp+20h]

  if ( (unsigned int)MiGetPfnSlabType(a1, a2, a2) == 9 )
  {
    MiAddExpansionNonPagedPool(v5, a3);
  }
  else
  {
    for ( i = 48 * a3 + a1; a3; --a3 )
    {
      i -= 48LL;
      v7 = MiLockPageInline(i);
      if ( (MiFlags & 0x8000) != 0 && (MiFlags & 0x4000) != 0 && ((*(_QWORD *)(i + 40) >> 60) & 7) == 3 )
      {
        MiSetPfnIdentity(i, 0);
      }
      v8 = *(_DWORD *)(i + 32);
      BYTE2(v8) = BYTE2(v8) & 0xF8 | 5;
      *(_DWORD *)(i + 32) = v8;
      *(_QWORD *)(i + 16) = 0LL;
      MiSetOriginalPtePfnFromFreeList((__int64 *)(i + 16));
      MiReleaseFreshPageLocked(i);
      MiUnlockPage(i, v7);
    }
  }
}
