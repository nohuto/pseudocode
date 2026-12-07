/*
 * XREFs of ?SetWindowRegionAsync@CUndockedSearchAppExperienceManagerConfig@@AEBAXPEAUHWND__@@AEBUtagRECT@@AEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callers:
 *     ?SetDrawingRegionComplex@CUndockedSearchAppExperienceManagerConfig@@UEAAXPEAUHWND__@@AEBUtagRECT@@AEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callees:
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VSearchAppLauncherLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSearchAppLauncherLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VSearchAppLauncherLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?reset@?$shared_object@V?$ActivityData@VSearchAppLauncherLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSearchAppLauncherLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?StartActivity@UndockedSearchAppExperienceManager_SetWindowRgn@SearchAppExperienceManagerTelemetry@@QEAAXAEBUtagRECT@@00@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _lambda_8f4c144c62109b1b2276e21f79ba8562_::__lambda_8f4c144c62109b1b2276e21f79ba8562_
 *     _lambda_8f4c144c62109b1b2276e21f79ba8562_::_lambda_8f4c144c62109b1b2276e21f79ba8562_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8f4c144c62109b1b2276e21f79ba8562___
 */

// Hidden C++ exception states: #wind=3
void __fastcall CUndockedSearchAppExperienceManagerConfig::SetWindowRegionAsync(
        __int64 a1,
        __int64 a2,
        struct tagRECT *a3,
        __int64 *a4)
{
  __int64 v7; // rdx
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  signed int v12; // eax
  __int64 v13; // r8
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v15[24]; // [rsp+38h] [rbp-C8h] BYREF
  struct tagRECT si128; // [rsp+50h] [rbp-B0h] BYREF
  void **v17; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v18[272]; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v19; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v20[48]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v21[384]; // [rsp+1B0h] [rbp+B0h] BYREF

  v14 = a2;
  v7 = *a4;
  v8 = (a4[1] - *a4) >> 4;
  if ( v8 > 1 )
  {
    si128 = *(struct tagRECT *)(v7 + 16);
LABEL_4:
    *(_OWORD *)v15 = *(_OWORD *)v7;
    goto LABEL_6;
  }
  si128 = (struct tagRECT)_mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  if ( v8 )
  {
    goto LABEL_4;
  }
  *(__m128i *)v15 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
LABEL_6:
  wil::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v17,
    (__int64)"UndockedSearchAppExperienceManager_SetWindowRgn");
  v17 = &SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SetWindowRgn::`vftable';
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SetWindowRgn::StartActivity(
    (SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SetWindowRgn *)&v17,
    a3,
    (const struct tagRECT *)v15,
    &si128);
  *(_DWORD *)v15 = 0;
  *(_OWORD *)&v15[8] = 0LL;
  v9 = lambda_8f4c144c62109b1b2276e21f79ba8562_::_lambda_8f4c144c62109b1b2276e21f79ba8562_(
         (__int64)v21,
         &v14,
         (__int128 *)&a3->left,
         (__int64)a4,
         (__int64)&v17);
  v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_8f4c144c62109b1b2276e21f79ba8562___(
          v11,
          v10,
          *(_DWORD *)(a1 + 8),
          v9);
  if ( v12 < 0 )
  {
    winrt::throw_hresult(v12, (unsigned int *)v15, v13);
  }
  lambda_8f4c144c62109b1b2276e21f79ba8562_::__lambda_8f4c144c62109b1b2276e21f79ba8562_((__int64)v21);
  v17 = &SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SetWindowRgn::`vftable';
  wil::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v17);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v20);
  wil::details::shared_object<wil::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SearchAppLauncherLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v19);
  wil::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SearchAppLauncherLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SearchAppLauncherLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v18);
}
