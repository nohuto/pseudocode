/*
 * XREFs of GetHomePidl @ 0x180217788
 * Callers:
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800C4AF0 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     atexit @ 0x1802334AC (atexit.c)
 *     _Init_thread_footer @ 0x1802336E8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180233750 (_Init_thread_header.c)
 *     _lambda_94d2894f391c6549ec58768da3bd5709_::operator() @ 0x18036F978 (_lambda_94d2894f391c6549ec58768da3bd5709_--operator().c)
 */

// Hidden C++ exception states: #wind=1
LPVOID GetHomePidl()
{
  if ( dword_180765EC0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_180765EC0);
    if ( dword_180765EC0 == -1 )
    {
      lambda_94d2894f391c6549ec58768da3bd5709_::operator()();
      atexit(GetHomePidl_::_2_::_dynamic_atexit_destructor_for__s_homePidl___0);
      Init_thread_footer(&dword_180765EC0);
    }
  }
  return qword_180765EC8;
}
