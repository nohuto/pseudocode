/*
 * XREFs of IsRunningOnLocalSystem @ 0x18015145C
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011DE30 (AddDependencyToProcessPackageGraph.c)
 *     IsPackageHardeningAllowed @ 0x1801513AC (IsPackageHardeningAllowed.c)
 * Callees:
 *     _Init_thread_footer @ 0x180132DA8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180132E14 (_Init_thread_header.c)
 *     _lambda_517c424dcb7f303d1cc832cfff1b3d9f_::operator() @ 0x18014F478 (_lambda_517c424dcb7f303d1cc832cfff1b3d9f_--operator().c)
 */

char IsRunningOnLocalSystem()
{
  if ( dword_1803B3250 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1803B3250);
    if ( dword_1803B3250 == -1 )
    {
      byte_1803B3254 = lambda_517c424dcb7f303d1cc832cfff1b3d9f_::operator()();
      Init_thread_footer(&dword_1803B3250);
    }
  }
  return byte_1803B3254;
}
