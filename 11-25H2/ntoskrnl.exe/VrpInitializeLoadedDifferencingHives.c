/*
 * XREFs of VrpInitializeLoadedDifferencingHives
 * Callers:
 *     VRegSetup
 * Callees:
 *     ExAllocatePool2
 */

__int64 VrpInitializeLoadedDifferencingHives()
{
  unsigned int v0; // ebx
  char *Pool2; // rax

  v0 = 0;
  gLoadedDiffHivesLock = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, 'geRV');
  if ( Pool2 )
  {
    gLoadedDiffHives = 0;
    qword_140EF04A8 = (__int64)Pool2;
    dword_140EF04A4 = 1024;
    if ( (Pool2 + 256 >= Pool2 ? 0x20 : 0) != 0 )
    {
      memset64(Pool2, (unsigned __int64)&gLoadedDiffHives + 1, Pool2 + 256 >= Pool2 ? 0x20 : 0);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v0;
}
