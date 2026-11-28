/*
 * XREFs of ?RuntimeClassInitialize@CBackstackManager@@QEAAJXZ @ 0x180039E7C
 * Callers:
 *     ??$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180173A18 (--$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x180052854 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?CSwitcherNotificationService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FB2C4 (-CSwitcherNotificationService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _Init_thread_footer @ 0x180112DC8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180112E30 (_Init_thread_header.c)
 */

__int64 __fastcall CBackstackManager::RuntimeClassInitialize(IUnknown *punkSite)
{
  IUnknown *v1; // rbx
  const struct _GUID *v3; // rcx
  __int64 result; // rax

  v1 = punkSite + 17;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punkSite[17]);
  result = CSwitcherNotificationService_CreateInstance(v3, (void **)&v1->__vftable);
  if ( (int)result >= 0 )
  {
    IUnknown_SetSite((IUnknown *)v1->__vftable, punkSite);
    if ( dword_1804D2ED0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 4LL) )
    {
      Init_thread_header(&dword_1804D2ED0);
      if ( dword_1804D2ED0 == -1 )
      {
        xmmword_1804D0F70 = xmmword_180416DF0;
        xmmword_1804D0F80 = 0LL;
        xmmword_1804D0F90 = xmmword_180416E00;
        qword_1804D0FA0 = (__int64)v1->__vftable;
        qword_1804D0FA8 = 0LL;
        Init_thread_footer(&dword_1804D2ED0);
      }
    }
    return CImmersiveShellComponent::RegisterServiceInformation(
             (CImmersiveShellComponent *)&punkSite[3],
             (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_1804D0F70,
             2u);
  }
  return result;
}
