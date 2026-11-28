/*
 * XREFs of ?RuntimeClassInitialize@CSyncIAMEventHandler@@QEAAJXZ @ 0x18002A28C
 * Callers:
 *     ??$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18002A1D0 (--$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     _Init_thread_footer @ 0x180112DC8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180112E30 (_Init_thread_header.c)
 */

__int64 __fastcall CSyncIAMEventHandler::RuntimeClassInitialize(CSyncIAMEventHandler *this)
{
  if ( dword_1804D33E8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1804D33E8);
    if ( dword_1804D33E8 == -1 )
    {
      xmmword_1804D1DD0 = IID_ISyncIAMEventHandler;
      xmmword_1804D1DE0 = 0LL;
      xmmword_1804D1E00 = 0LL;
      xmmword_1804D1DF0 = (__int128)IID_IActiveZBandNotificationForMonitorService;
      Init_thread_footer(&dword_1804D33E8);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CSyncIAMEventHandler *)((char *)this + 24),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_1804D1DD0,
           2u);
}
