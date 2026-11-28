/*
 * XREFs of IsRunningOnLocalSystem @ 0x180148E7C
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011A020 (AddDependencyToProcessPackageGraph.c)
 *     IsPackageHardeningAllowed @ 0x180148DCC (IsPackageHardeningAllowed.c)
 * Callees:
 *     _Init_thread_footer @ 0x1801291A8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180129214 (_Init_thread_header.c)
 *     _lambda_517c424dcb7f303d1cc832cfff1b3d9f_::operator() @ 0x180147404 (_lambda_517c424dcb7f303d1cc832cfff1b3d9f_--operator().c)
 */

char IsRunningOnLocalSystem()
{
  if ( dword_1803B2250 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1803B2250);
    if ( dword_1803B2250 == -1 )
    {
      byte_1803B2254 = lambda_517c424dcb7f303d1cc832cfff1b3d9f_::operator()();
      Init_thread_footer(&dword_1803B2250);
    }
  }
  return byte_1803B2254;
}
