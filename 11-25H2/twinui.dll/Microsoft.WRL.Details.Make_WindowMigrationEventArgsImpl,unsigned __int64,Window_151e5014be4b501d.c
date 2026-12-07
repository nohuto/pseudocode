/*
 * XREFs of ??$Make@VWindowMigrationEventArgsImpl@@_KURect@Foundation@Windows@@AEAGU234@AEAGAEAW4_SHELL_MIGRATE_WINDOW_REASON@@U234@AEAW4_SHELLSETWINDOWPOS_STATE@@AEAK@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWindowMigrationEventArgsImpl@@@12@$$QEA_K$$QEAURect@Foundation@Windows@@AEAG12AEAW4_SHELL_MIGRATE_WINDOW_REASON@@1AEAW4_SHELLSETWINDOWPOS_STATE@@AEAK@Z
 * Callers:
 *     ?OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z
 * Callees:
 *     ??0WindowMigrationEventArgsImpl@@QEAA@_KURect@Foundation@Windows@@I1II1II@Z
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<WindowMigrationEventArgsImpl,unsigned __int64,Windows::Foundation::Rect,unsigned short &,Windows::Foundation::Rect,unsigned short &,enum _SHELL_MIGRATE_WINDOW_REASON &,Windows::Foundation::Rect,enum _SHELLSETWINDOWPOS_STATE &,unsigned long &>(
        __int64 *a1,
        __int64 *a2,
        __int128 *a3,
        unsigned __int16 *a4,
        __int128 *a5,
        unsigned __int16 *a6,
        int *a7,
        __int128 *a8,
        int *a9,
        int *a10)
{
  int v14; // r9d
  __int64 v15; // rdx
  int v16; // ebx
  int v17; // r10d
  __int128 v18; // xmm0
  __int64 v19; // rbx
  int v21; // [rsp+40h] [rbp-58h]
  int v22; // [rsp+48h] [rbp-50h]
  __int128 v23; // [rsp+50h] [rbp-48h] BYREF
  __int128 v24; // [rsp+60h] [rbp-38h] BYREF
  __int128 v25; // [rsp+70h] [rbp-28h] BYREF
  void *v26; // [rsp+A0h] [rbp+8h] BYREF

  *a1 = 0LL;
  v26 = operator new(112LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v26 )
  {
    v14 = *a4;
    v15 = *a2;
    v22 = *a10;
    v21 = *a9;
    v16 = *a7;
    v17 = *a6;
    v23 = *a8;
    v18 = *a3;
    v24 = *a5;
    v25 = v18;
    v19 = WindowMigrationEventArgsImpl::WindowMigrationEventArgsImpl(
            (__int64)v26,
            v15,
            &v25,
            v14,
            &v24,
            v17,
            v16,
            &v23,
            v21,
            v22,
            v23);
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::Release(*a1);
    }
    v26 = 0LL;
    *a1 = v19;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v26);
  return a1;
}
