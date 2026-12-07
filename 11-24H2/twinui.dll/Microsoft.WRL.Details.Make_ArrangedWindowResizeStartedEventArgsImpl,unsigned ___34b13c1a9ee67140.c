/*
 * XREFs of ??$Make@VArrangedWindowResizeStartedEventArgsImpl@@_KURect@Foundation@Windows@@AEAHAEAIAEAW4WINDOW_SIZE_PROGRESS_REQUEST@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VArrangedWindowResizeStartedEventArgsImpl@@@12@$$QEA_K$$QEAURect@Foundation@Windows@@AEAHAEAIAEAW4WINDOW_SIZE_PROGRESS_REQUEST@@@Z
 * Callers:
 *     ?ArrangedWindowResizeStartedNotifyHelper@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z
 * Callees:
 *     ??0ArrangedWindowResizeStartedEventArgsImpl@@QEAA@_KURect@Foundation@Windows@@HII@Z
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIArrangedWindowResizeStartedEventArgs@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<ArrangedWindowResizeStartedEventArgsImpl,unsigned __int64,Windows::Foundation::Rect,int &,unsigned int &,enum WINDOW_SIZE_PROGRESS_REQUEST &>(
        __int64 *a1,
        __int64 *a2,
        __int128 *a3,
        int *a4,
        int *a5,
        int *a6)
{
  __int64 v10; // rdx
  int v11; // r9d
  __int64 v12; // rdi
  int v14; // [rsp+28h] [rbp-20h]
  __int128 v15; // [rsp+30h] [rbp-18h] BYREF
  void *v16; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v16 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v16 )
  {
    v10 = *a2;
    v14 = *a6;
    v11 = *a4;
    v15 = *a3;
    v12 = ArrangedWindowResizeStartedEventArgsImpl::ArrangedWindowResizeStartedEventArgsImpl(
            (__int64)v16,
            v10,
            &v15,
            v11,
            *a5,
            v14,
            v15);
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::WindowManagementEvents::IArrangedWindowResizeStartedEventArgs>::Release(*a1);
    }
    v16 = 0LL;
    *a1 = v12;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v16);
  return a1;
}
