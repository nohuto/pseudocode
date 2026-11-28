/*
 * XREFs of ??$Make@VArrangedWindowResizeStartedEventArgsImpl@@_KURect@Foundation@Windows@@AEAHAEAIAEAW4WINDOW_SIZE_PROGRESS_REQUEST@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VArrangedWindowResizeStartedEventArgsImpl@@@12@$$QEA_K$$QEAURect@Foundation@Windows@@AEAHAEAIAEAW4WINDOW_SIZE_PROGRESS_REQUEST@@@Z @ 0x1803645C4
 * Callers:
 *     ?ArrangedWindowResizeStartedNotifyHelper@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x1803651D0 (-ArrangedWindowResizeStartedNotifyHelper@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEME.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIArrangedWindowResizeStartedEventArgs@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801AF920 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIArrangedWindowRe.c)
 *     ??0ArrangedWindowResizeStartedEventArgsImpl@@QEAA@_KURect@Foundation@Windows@@HII@Z @ 0x180365FE4 (--0ArrangedWindowResizeStartedEventArgsImpl@@QEAA@_KURect@Foundation@Windows@@HII@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<ArrangedWindowResizeStartedEventArgsImpl,unsigned __int64,Windows::Foundation::Rect,int &,unsigned int &,enum WINDOW_SIZE_PROGRESS_REQUEST &>(
        __int64 *a1,
        __int64 *a2,
        __int128 *a3,
        unsigned int *a4,
        _DWORD *a5,
        int *a6)
{
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // rdi
  int v14; // [rsp+28h] [rbp-20h]
  __int128 v15; // [rsp+30h] [rbp-18h] BYREF
  void *v16; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v16 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v16 )
  {
    v10 = *a2;
    v14 = *a6;
    v11 = *a4;
    v15 = *a3;
    v12 = ((__int64 (__fastcall *)(void *, __int64, __int128 *, __int64, _DWORD, int))ArrangedWindowResizeStartedEventArgsImpl::ArrangedWindowResizeStartedEventArgsImpl)(
            v16,
            v10,
            &v15,
            v11,
            *a5,
            v14);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::WindowManagementEvents::IArrangedWindowResizeStartedEventArgs>::Release(*a1);
    v16 = 0LL;
    *a1 = v12;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v16);
  return a1;
}
