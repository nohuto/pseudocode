/*
 * XREFs of GetGalleryPidl @ 0x18022FC78
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x180129CF0 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 * Callees:
 *     atexit @ 0x180236BFC (atexit.c)
 *     _Init_thread_footer @ 0x180236E38 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180236EA0 (_Init_thread_header.c)
 *     _lambda_5601659a6ae0477ab7e5ddfa4aaf73a2_::operator() @ 0x1802D89E4 (_lambda_5601659a6ae0477ab7e5ddfa4aaf73a2_--operator().c)
 */

// Hidden C++ exception states: #wind=1
LPVOID GetGalleryPidl()
{
  if ( dword_18074A288 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18074A288);
    if ( dword_18074A288 == -1 )
    {
      lambda_5601659a6ae0477ab7e5ddfa4aaf73a2_::operator()();
      atexit(GetGalleryPidl_::_2_::_dynamic_atexit_destructor_for__s_galleryPidl__);
      Init_thread_footer(&dword_18074A288);
    }
  }
  return qword_18074A290;
}
