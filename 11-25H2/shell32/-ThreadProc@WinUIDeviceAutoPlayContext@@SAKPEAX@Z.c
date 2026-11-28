/*
 * XREFs of ?ThreadProc@WinUIDeviceAutoPlayContext@@SAKPEAX@Z @ 0x180303D90
 * Callers:
 *     <none>
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x1801D4AE0 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??1?$unique_ptr@UWinUIDeviceAutoPlayContext@@U?$default_delete@UWinUIDeviceAutoPlayContext@@@std@@@std@@QEAA@XZ @ 0x1802FF258 (--1-$unique_ptr@UWinUIDeviceAutoPlayContext@@U-$default_delete@UWinUIDeviceAutoPlayContext@@@std.c)
 *     WaitForWinUIAsyncOnSta @ 0x180304128 (WaitForWinUIAsyncOnSta.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180306954 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WinUIDeviceAutoPlayContext::ThreadProc(const WCHAR *a1)
{
  const WCHAR *v1; // rbx
  __int64 v2; // rcx
  int v3; // eax
  const char *v4; // r9
  const WCHAR *v5; // rdx
  int v7; // [rsp+20h] [rbp-48h] BYREF
  int v8; // [rsp+28h] [rbp-40h] BYREF
  __int128 v9; // [rsp+30h] [rbp-38h]
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  const WCHAR *v11; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v1 = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
  v11 = v1;
  if ( v1 )
  {
    v2 = *(_QWORD *)v1;
    if ( *(_QWORD *)v1 )
    {
      v10 = 0LL;
      v8 = 0;
      v9 = 0LL;
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v2 + 56LL))(v2, *((_QWORD *)v1 + 1), &v10);
      try
      {
        winrt::check_hresult(&v7, v3, (__int64)&v8);
        WaitForWinUIAsyncOnSta(&v10, "device");
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v10);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(retaddr, (void *)0xAB, (int)"shell\\shell32\\autoplay.cpp", v4);
        v1 = a1;
      }
      if ( *((_QWORD *)v1 + 4) )
      {
        CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
        v5 = v1 + 8;
        if ( *((_QWORD *)v1 + 5) > 7uLL )
          v5 = *(const WCHAR **)v5;
        CAutoplayDeviceDataManager::RemoveUI(&g_AutoplayDeviceDataManager, v5);
        LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
      }
    }
  }
  std::unique_ptr<WinUIDeviceAutoPlayContext>::~unique_ptr<WinUIDeviceAutoPlayContext>((WinUIDeviceAutoPlayContext **)&v11);
  return 0LL;
}
