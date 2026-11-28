/*
 * XREFs of ?GetMostRecentApplication@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1803B5360
 * Callers:
 *     ?GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1803B5218 (-GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersive.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetMostRecentApplication(
        IUnknown *punk,
        struct IImmersiveMonitor *a2,
        struct IImmersiveApplication **a3)
{
  HRESULT Service; // ebx
  HRESULT v7; // eax
  __int64 (__fastcall *v8)(_QWORD, struct IImmersiveMonitor **); // rbx
  struct IImmersiveApplication *v9; // rcx
  FILETIME v10; // rbx
  __int64 (__fastcall *v11)(FILETIME, _QWORD, GUID *, GUID *, FILETIME *); // rdi
  FILETIME v12; // rbx
  __int64 (__fastcall *v13)(FILETIME, struct IImmersiveMonitor *, struct IImmersiveApplication **); // rdi
  LONG v14; // eax
  void *ppvOut; // [rsp+30h] [rbp-39h] BYREF
  FILETIME FileTime1; // [rsp+38h] [rbp-31h] BYREF
  struct IImmersiveMonitor *v18; // [rsp+40h] [rbp-29h] BYREF
  FILETIME v19; // [rsp+48h] [rbp-21h] BYREF
  struct IImmersiveApplication *v20; // [rsp+50h] [rbp-19h] BYREF
  FILETIME FileTime2; // [rsp+58h] [rbp-11h] BYREF
  FILETIME v22; // [rsp+60h] [rbp-9h] BYREF
  __int64 v23; // [rsp+68h] [rbp-1h] BYREF
  __int128 v24; // [rsp+70h] [rbp+7h] BYREF
  __int128 v25; // [rsp+80h] [rbp+17h]
  __int128 v26; // [rsp+90h] [rbp+27h]

  *a3 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  Service = IUnknown_QueryService(
              punk,
              &IID_IRealmActivationHistory,
              &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
              &ppvOut);
  if ( Service >= 0 )
  {
    FileTime2 = 0LL;
    v7 = (*(__int64 (__fastcall **)(void *, __int64, FILETIME *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 2LL, &FileTime2);
    v18 = a2;
    Service = v7;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
    if ( !v18 )
    {
      v19 = 0LL;
      if ( Service >= 0 )
        Service = (*(__int64 (__fastcall **)(void *, __int64, FILETIME *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 1LL, &v19);
      FileTime1 = 0LL;
      if ( Service >= 0 )
      {
        Service = (*(__int64 (__fastcall **)(void *, __int64, FILETIME *))(*(_QWORD *)ppvOut + 32LL))(
                    ppvOut,
                    4LL,
                    &FileTime1);
        if ( Service >= 0 && CompareFileTime(&FileTime1, &FileTime2) > 0 && CompareFileTime(&FileTime1, &v19) > 0 )
        {
          v23 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          Service = IUnknown_QueryService(
                      punk,
                      (const GUID *const)&SID_ImmersiveLauncher,
                      &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
                      &ppvOut);
          if ( Service >= 0 )
          {
            v8 = *(__int64 (__fastcall **)(_QWORD, struct IImmersiveMonitor **))(MEMORY[0] + 88LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
            Service = v8(0LL, &v18);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        }
      }
    }
    v9 = 0LL;
    v20 = 0LL;
    if ( Service >= 0 )
    {
      FileTime1 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&FileTime1);
      Service = IUnknown_QueryService(
                  punk,
                  (const GUID *const)&SID_IImmersiveMonitorService,
                  &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                  (void **)&FileTime1);
      if ( Service >= 0 )
      {
        v10 = FileTime1;
        v19 = 0LL;
        v11 = *(__int64 (__fastcall **)(FILETIME, _QWORD, GUID *, GUID *, FILETIME *))(**(_QWORD **)&FileTime1 + 72LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
        Service = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v11)(
                    v10,
                    0LL,
                    &IID_IImmersiveWindowManager,
                    &GUID_611aa8fe_b694_4129_86af_2c2553fff785,
                    &v19);
        if ( Service >= 0 )
        {
          v12 = v19;
          v13 = *(__int64 (__fastcall **)(FILETIME, struct IImmersiveMonitor *, struct IImmersiveApplication **))(**(_QWORD **)&v19 + 32LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
          Service = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v13)(v12, v18, &v20);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&FileTime1);
      v9 = v20;
    }
    v22 = 0LL;
    if ( Service >= 0 )
    {
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      Service = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int128 *))(*(_QWORD *)v9 + 80LL))(v9, &v24);
      if ( Service >= 0 )
        v22 = (FILETIME)v25;
    }
    v14 = CompareFileTime(&FileTime2, &v22);
    if ( Service >= 0 )
    {
      if ( v14 > 0 && v18 )
      {
        Service = -2147019873;
      }
      else
      {
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v20);
        Service = 0;
        *a3 = v20;
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)Service;
}
