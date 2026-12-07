/*
 * XREFs of PspCaptureSystemServiceInMemoryArgs
 * Callers:
 *     PspSyscallProviderServiceDispatch
 *     PspSyscallProviderServiceDispatchGeneric
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     memmove
 */

__int64 __fastcall PspCaptureSystemServiceInMemoryArgs(void *Src, void *a2, unsigned __int8 a3)
{
  size_t v3; // r8

  v3 = 8LL * a3;
  if ( v3 && ((unsigned __int8)Src & 7) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  memmove(a2, Src, v3);
  return 0LL;
}
