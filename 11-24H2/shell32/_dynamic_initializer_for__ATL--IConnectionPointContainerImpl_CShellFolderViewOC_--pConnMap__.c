/*
 * XREFs of _dynamic_initializer_for__ATL::IConnectionPointContainerImpl_CShellFolderViewOC_::pConnMap__ @ 0x18013DC90
 * Callers:
 *     <none>
 * Callees:
 *     _Init_thread_footer @ 0x180236E38 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180236EA0 (_Init_thread_header.c)
 */

__int64 *dynamic_initializer_for__ATL::IConnectionPointContainerImpl_CShellFolderViewOC_::pConnMap__()
{
  __int64 *result; // rax

  if ( __TSS0__1__GetConnMap_CShellFolderViewOC__SAPEBU_ATL_CONNMAP_ENTRY_ATL__PEAH_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL) )
  {
    Init_thread_header(&__TSS0__1__GetConnMap_CShellFolderViewOC__SAPEBU_ATL_CONNMAP_ENTRY_ATL__PEAH_Z_4HA);
    if ( __TSS0__1__GetConnMap_CShellFolderViewOC__SAPEBU_ATL_CONNMAP_ENTRY_ATL__PEAH_Z_4HA == -1 )
    {
      qword_180748FE8 = -1LL;
      `CShellFolderViewOC::GetConnMap'::`2'::_entries = 8LL;
      Init_thread_footer(&__TSS0__1__GetConnMap_CShellFolderViewOC__SAPEBU_ATL_CONNMAP_ENTRY_ATL__PEAH_Z_4HA);
    }
  }
  result = &`CShellFolderViewOC::GetConnMap'::`2'::_entries;
  ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap = (__int64)&`CShellFolderViewOC::GetConnMap'::`2'::_entries;
  return result;
}
