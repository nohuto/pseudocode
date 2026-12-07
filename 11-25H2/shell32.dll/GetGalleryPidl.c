/*
 * XREFs of GetGalleryPidl
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z
 * Callees:
 *     _Init_thread_footer
 *     _Init_thread_header
 *     _lambda_5601659a6ae0477ab7e5ddfa4aaf73a2_::operator()
 *     atexit
 */

// Hidden C++ exception states: #wind=1
LPVOID GetGalleryPidl()
{
  if ( dword_180765748 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_180765748);
    if ( dword_180765748 == -1 )
    {
      lambda_5601659a6ae0477ab7e5ddfa4aaf73a2_::operator()();
      atexit(GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl__);
      Init_thread_footer(&dword_180765748);
    }
  }
  return qword_180765750;
}
