/*
 * XREFs of HvlAllocateHibernateResources
 * Callers:
 *     PopAllocateHiberContext
 *     PopPreallocateHibernateMemory
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 *     MmAllocateIndependentPagesEx
 */

__int64 __fastcall HvlAllocateHibernateResources(char a1, int a2)
{
  unsigned int v2; // ebx
  void *IndependentPages; // rax
  int v4; // esi
  unsigned int v5; // edi

  if ( (HvlpFlags & 2) != 0 || (HvlpFlags & 0x40) != 0 )
  {
    v2 = 0;
    if ( a1 )
    {
      if ( !HvlpFallbackScratchPage )
      {
        IndependentPages = (void *)MmAllocateIndependentPagesEx(0x1000uLL, -1, 0LL, 0);
        HvlpFallbackScratchPage = IndependentPages;
        if ( IndependentPages )
        {
          memset_0(IndependentPages, 0, 0x1000uLL);
        }
        else
        {
          return (unsigned int)-1073741670;
        }
      }
    }
    else
    {
      v4 = a2 + 2;
      v5 = -1073741670;
      HvlpHibernateScratchPage = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)((a2 + 2) << 12), ' LVH');
      if ( HvlpHibernateScratchPage )
      {
        HvlpHibernateScratchPageCount = v4;
        return 0;
      }
      return v5;
    }
  }
  else
  {
    return 0;
  }
  return v2;
}
