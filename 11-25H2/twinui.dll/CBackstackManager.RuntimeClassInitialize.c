/*
 * XREFs of ?RuntimeClassInitialize@CBackstackManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?CSwitcherNotificationService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall CBackstackManager::RuntimeClassInitialize(IUnknown *punkSite)
{
  IUnknown *v1; // rbx
  const struct _GUID *v3; // rcx
  __int64 result; // rax

  v1 = punkSite + 17;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punkSite[17]);
  result = CSwitcherNotificationService_CreateInstance(v3, (void **)&v1->lpVtbl);
  if ( (int)result >= 0 )
  {
    IUnknown_SetSite((IUnknown *)v1->lpVtbl, punkSite);
    if ( dword_1804D3E78 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 4LL) )
    {
      Init_thread_header(&dword_1804D3E78);
      if ( dword_1804D3E78 == -1 )
      {
        xmmword_1804D1F20 = xmmword_180416E10;
        xmmword_1804D1F30 = 0LL;
        xmmword_1804D1F40 = xmmword_180416E20;
        qword_1804D1F50 = (__int64)v1->lpVtbl;
        qword_1804D1F58 = 0LL;
        Init_thread_footer(&dword_1804D3E78);
      }
    }
    return CImmersiveShellComponent::RegisterServiceInformation(
             (CImmersiveShellComponent *)&punkSite[3],
             (__int64)&xmmword_1804D1F20,
             2uLL);
  }
  return result;
}
