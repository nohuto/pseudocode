/*
 * XREFs of ?RuntimeClassInitialize@CSyncIAMEventHandler@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall CSyncIAMEventHandler::RuntimeClassInitialize(CSyncIAMEventHandler *this)
{
  if ( dword_1804D4360 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1804D4360);
    if ( dword_1804D4360 == -1 )
    {
      xmmword_1804D2D70 = IID_ISyncIAMEventHandler;
      xmmword_1804D2D80 = 0LL;
      xmmword_1804D2DA0 = 0LL;
      xmmword_1804D2D90 = (__int128)IID_IActiveZBandNotificationForMonitorService;
      Init_thread_footer(&dword_1804D4360);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CSyncIAMEventHandler *)((char *)this + 24),
           (__int64)&xmmword_1804D2D70,
           2uLL);
}
