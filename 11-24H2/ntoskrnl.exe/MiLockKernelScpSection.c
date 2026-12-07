/*
 * XREFs of MiLockKernelScpSection
 * Callers:
 *     MiInitializeKernelScp
 * Callees:
 *     ExFreePoolWithTag
 *     MmCreateMdl
 *     MmProbeAndLockPages
 */

__int64 MiLockKernelScpSection()
{
  struct _MDL *Mdl; // rax
  __int64 v1; // rbx

  Mdl = MmCreateMdl(0LL, Base, (unsigned int)(dword_140E2D8BC << 12));
  v1 = (__int64)Mdl;
  if ( !Mdl )
  {
    return 3221225626LL;
  }
  MmProbeAndLockPages(Mdl, 0, IoReadAccess);
  qword_140E2D8C0 = v1;
  return 0LL;
}
