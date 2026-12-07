/*
 * XREFs of PopAllocatePages
 * Callers:
 *     PopAllocateHiberContext
 *     PopBuildMemoryImageHeader
 * Callees:
 *     MmMapLockedPagesSpecifyCache
 *     PopGenerateMdl
 */

PVOID __fastcall PopAllocatePages(__int64 a1)
{
  PVOID v1; // rbx
  struct _MDL *Mdl; // rax

  PopNumberOfPagesForHibernateProcess += a1;
  v1 = 0LL;
  Mdl = PopGenerateMdl(a1);
  if ( !Mdl
    || (v1 = MmMapLockedPagesSpecifyCache(Mdl, 0, MmCached, 0LL, 1u, 0x40000020u)) == 0LL
    || *(int *)(BugCheckParameter4 + 204) < 0 )
  {
    *(_DWORD *)(BugCheckParameter4 + 204) = -1073741670;
  }
  return v1;
}
