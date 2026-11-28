/*
 * XREFs of ?EnsureThemeColorsChangedSubscription@ColorSingleton@Personalization@SystemSettings@@QEAAJXZ @ 0x1801FACE0
 * Callers:
 *     SystemSettings::Personalization::_anonymous_namespace_::ReadCurrentEffectiveAccentColor @ 0x180189CB4 (SystemSettings--Personalization--_anonymous_namespace_--ReadCurrentEffectiveAccentColor.c)
 *     ?StartObserving@ColorSetting_AccentColorValue@Personalization@SystemSettings@@MEAAJXZ @ 0x18018B380 (-StartObserving@ColorSetting_AccentColorValue@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x18003E688 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800420BC (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18005C09C (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIAppThemeApiStatics@ApplicationTheme@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800EF54C (--4-$ComPtr@UIAppThemeApiStatics@ApplicationTheme@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     std::condition_variable::wait_for___int64_std::ratio_1_1___lambda_345c4930e522e0d94f9e3ed84e98f31a___ @ 0x1801FA980 (std--condition_variable--wait_for___int64_std--ratio_1_1___lambda_345c4930e522e0d94f9e3ed84e98f3.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::EnsureThemeColorsChangedSubscription(
        SystemSettings::Personalization::ColorSingleton *this)
{
  unsigned int v2; // esi
  std::_Mutex_base *v3; // rbx
  __int64 v4; // rdx
  int v5; // r15d
  int v6; // eax
  __int64 v7; // rax
  _Mtx_t v9[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v11; // [rsp+60h] [rbp+30h] BYREF
  __int64 v12; // [rsp+68h] [rbp+38h] BYREF
  __int64 v13; // [rsp+70h] [rbp+40h] BYREF

  v2 = 0;
  v11 = 0LL;
  v3 = (SystemSettings::Personalization::ColorSingleton *)((char *)this + 248);
  std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v9, (__int64)this + 248);
  if ( *((_QWORD *)this + 30) )
    goto LABEL_11;
  Microsoft::WRL::ComPtr<ApplicationTheme::IAppThemeApiStatics>::operator=(&v11, (__int64 *)this + 29);
  if ( !v11 )
  {
    v2 = -2147024875;
    v4 = 230LL;
    goto LABEL_4;
  }
  if ( *((_BYTE *)this + 352) )
  {
    if ( *((_DWORD *)this + 89) == GetCurrentThreadId() )
    {
      v2 = -2147483638;
      v4 = 234LL;
    }
    else
    {
      v13 = 5LL;
      if ( std::condition_variable::wait_for___int64_std::ratio_1_1___lambda_345c4930e522e0d94f9e3ed84e98f31a___(
             (SystemSettings::Personalization::ColorSingleton *)((char *)this + 280),
             v9,
             &v13,
             this) )
      {
        v2 = *((_DWORD *)this + 90);
        goto LABEL_11;
      }
      v2 = -2147023436;
      v4 = 237LL;
    }
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)v2);
LABEL_11:
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v9);
    goto LABEL_21;
  }
  *((_BYTE *)this + 352) = 1;
  *((_DWORD *)this + 89) = GetCurrentThreadId();
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v9);
  v12 = 0LL;
  v5 = (*(__int64 (__fastcall **)(SystemSettings::Personalization::ColorSingleton *, __int64, __int64 *))(*(_QWORD *)this + 40LL))(
         this,
         v11,
         &v12);
  if ( v5 < 0 )
    goto LABEL_15;
  if ( !v12 )
  {
    v5 = -2147418113;
LABEL_15:
    if ( v12 )
    {
      v6 = (*(__int64 (__fastcall **)(SystemSettings::Personalization::ColorSingleton *, __int64, __int64))(*(_QWORD *)this + 48LL))(
             this,
             v11,
             v12);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          253LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
          (const char *)(unsigned int)v6);
    }
  }
  std::_Mutex_base::lock(v3);
  v7 = 0LL;
  if ( v5 >= 0 )
    v7 = v12;
  *((_QWORD *)this + 30) = v7;
  *((_DWORD *)this + 90) = v5;
  *((_BYTE *)this + 352) = 0;
  *((_DWORD *)this + 89) = 0;
  _Mtx_unlock(v3);
  _Cnd_broadcast((SystemSettings::Personalization::ColorSingleton *)((char *)this + 280));
  v2 = v5;
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v2;
}
