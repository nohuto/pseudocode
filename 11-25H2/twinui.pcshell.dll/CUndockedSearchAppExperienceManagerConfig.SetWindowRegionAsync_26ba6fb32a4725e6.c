/*
 * XREFs of ?SetWindowRegionAsync@CUndockedSearchAppExperienceManagerConfig@@AEBAXPEAUHWND__@@AEBUtagRECT@@1@Z
 * Callers:
 *     ?SetDrawingRegion@CUndockedSearchAppExperienceManagerConfig@@UEAAXPEAUHWND__@@AEBUtagRECT@@1@Z
 * Callees:
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1UndockedSearchAppExperienceManager_SetWindowRgn@SearchAppExperienceManagerTelemetry@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?StartActivity@UndockedSearchAppExperienceManager_SetWindowRgn@SearchAppExperienceManagerTelemetry@@QEAAXAEBUtagRECT@@0@Z
 *     __security_check_cookie
 *     _lambda_39aa68a2b7ba8c83542074b9e61afc1a_::__lambda_39aa68a2b7ba8c83542074b9e61afc1a_
 *     _lambda_39aa68a2b7ba8c83542074b9e61afc1a_::_lambda_39aa68a2b7ba8c83542074b9e61afc1a_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_39aa68a2b7ba8c83542074b9e61afc1a___
 */

// Hidden C++ exception states: #wind=3
void __fastcall CUndockedSearchAppExperienceManagerConfig::SetWindowRegionAsync(
        CUndockedSearchAppExperienceManagerConfig *this,
        HWND a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4)
{
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  signed int v10; // eax
  HWND v11; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v13; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v14[42]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v15[384]; // [rsp+1A0h] [rbp+A0h] BYREF

  v11 = a2;
  wil::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"UndockedSearchAppExperienceManager_SetWindowRgn");
  v14[0] = (volatile signed __int32 *)&SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SetWindowRgn::`vftable';
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SetWindowRgn::StartActivity(
    (SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SetWindowRgn *)v14,
    a3,
    a4);
  v12 = 0;
  v13 = 0LL;
  v7 = lambda_39aa68a2b7ba8c83542074b9e61afc1a_::_lambda_39aa68a2b7ba8c83542074b9e61afc1a_(
         (__int64)v15,
         &v11,
         (__int128 *)&a3->left,
         (__int128 *)&a4->left,
         (__int64)v14);
  v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_39aa68a2b7ba8c83542074b9e61afc1a___(
          v9,
          v8,
          *((_DWORD *)this + 2),
          v7);
  winrt::check_hresult((signed int *)&v11, v10, &v12);
  lambda_39aa68a2b7ba8c83542074b9e61afc1a_::__lambda_39aa68a2b7ba8c83542074b9e61afc1a_((__int64)v15);
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SetWindowRgn::~UndockedSearchAppExperienceManager_SetWindowRgn(v14);
}
