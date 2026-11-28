/*
 * XREFs of ?SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180035880
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x180035C58 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18006DF58 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     ?RemoveAll@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAXXZ @ 0x1800C3E58 (-RemoveAll@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveMonitorManager::SubscribeToServices(
        CImmersiveMonitorManager *this,
        struct IServiceProvider *a2)
{
  char *v4; // r12
  _RTL_CRITICAL_SECTION *v5; // r15
  int v6; // r13d
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v8; // edi
  __int64 v9; // rcx
  HRESULT (__cdecl *v11)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  int v12; // eax
  HRESULT (__cdecl *v13)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  int v14; // eax
  HRESULT (__cdecl *v15)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  HRESULT (__cdecl *v16)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  __int64 v17; // [rsp+80h] [rbp+40h] BYREF
  __int64 v18; // [rsp+88h] [rbp+48h] BYREF

  v4 = (char *)this - 88;
  v5 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 80) & -(__int64)(this != (CImmersiveMonitorManager *)88));
  v6 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v5);
  AcquireSRWLockExclusive(&stru_1804D2BB8);
  v17 = 0LL;
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
         &v17);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, char *))(*(_QWORD *)v17 + 24LL))(
           v17,
           26LL,
           ((unsigned __int64)this + 32) & -(__int64)(v4 != 0LL),
           (char *)this + 156);
    if ( v8 >= 0 )
    {
      v18 = 0LL;
      v15 = a2->QueryService;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
      v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v15)(
             a2,
             &SID_ImmersiveShellHookService,
             &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
             &v18);
      if ( v8 >= 0 )
        v8 = (*(__int64 (__fastcall **)(__int64, void *, __int64, unsigned __int64, char *))(*(_QWORD *)v18 + 24LL))(
               v18,
               &unk_18043BFB8,
               1LL,
               ((unsigned __int64)this + 24) & -(__int64)(v4 != 0LL),
               (char *)this + 160);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
      if ( v8 >= 0 )
      {
        v18 = 0LL;
        v16 = a2->QueryService;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v16)(
               a2,
               &IID_IImmersiveSystemMode,
               &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
               &v18);
        if ( v8 >= 0 )
          v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v18 + 24LL))(
                 v18,
                 ((unsigned __int64)this + 40) & -(__int64)(v4 != 0LL),
                 (char *)this + 164);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        if ( v8 >= 0 )
        {
          v13 = a2->QueryService;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
          v14 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v13)(
                  a2,
                  &IID_IEdgeUiDeviceManager,
                  &GUID_b2d4644a_a026_4dde_81be_fb471fc419e8,
                  (char *)this + 176);
          v8 = v14;
          if ( v14 == -2147467263 || v14 >= 0 )
          {
            v11 = a2->QueryService;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 23);
            v12 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v11)(
                    a2,
                    &IID_IProjectionManager,
                    &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8,
                    (char *)this + 184);
            v8 = v12;
            if ( v12 == -2147467263 || v12 >= 0 )
            {
              (*(void (__fastcall **)(char *, struct IServiceProvider *))(*((_QWORD *)this - 7) + 24LL))(
                (char *)this - 56,
                a2);
              v8 = CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(v4, 0LL);
              (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 7) + 24LL))((char *)this - 56, 0LL);
              CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::RemoveAll((char *)this + 256);
              *((_BYTE *)this + 288) = v8 >= 0;
            }
          }
        }
      }
    }
  }
  ReleaseSRWLockExclusive(&stru_1804D2BB8);
  v9 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v6 >= 0 )
    LeaveCriticalSection(v5);
  return (unsigned int)v8;
}
