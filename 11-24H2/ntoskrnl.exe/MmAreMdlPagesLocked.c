/*
 * XREFs of MmAreMdlPagesLocked
 * Callers:
 *     VERIFY_BUFFER_LOCKED
 *     VfMiscMmBuildMdlForNonPagedPool_Exit
 * Callees:
 *     MmIsMdlPageLocked
 */

__int64 __fastcall MmAreMdlPagesLocked(_DWORD *a1)
{
  unsigned __int64 *v1; // rbx
  unsigned __int64 v2; // rdi

  v1 = (unsigned __int64 *)(a1 + 12);
  v2 = (unsigned __int64)&a1[2 * ((((a1[8] + a1[11]) & 0xFFF) + (unsigned __int64)(unsigned int)a1[10] + 4095) >> 12)
                           + 12];
  while ( (unsigned __int64)v1 < v2 )
  {
    if ( !(unsigned int)MmIsMdlPageLocked(*v1) )
    {
      return 0LL;
    }
    ++v1;
  }
  return 1LL;
}
