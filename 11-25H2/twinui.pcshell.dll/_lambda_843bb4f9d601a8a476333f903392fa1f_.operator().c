/*
 * XREFs of ??R_lambda_843bb4f9d601a8a476333f903392fa1f_@@QEAA@W4PinManagerRequestPinItemResult@PinManagerTelemetry@@J@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerRequestPinItem_
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?LockExclusive@?$ActivityBase@VNotificationCenterLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?RequestorBestAvailableAppId@PinRequestContext@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?RequestorImagePath@PinRequestContext@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?SetStopResult@?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z
 *     ?Stop@PinManagerRequestPinItem@PinManagerTelemetry@@QEAAXPEBG00W4PinManagerRequestPinItemResult@2@@Z
 *     __security_check_cookie
 */

void __fastcall _lambda_843bb4f9d601a8a476333f903392fa1f_::operator()(__int64 *a1, int a2, int a3)
{
  const WCHAR *v3; // rsi
  __int64 v5; // rbp
  LPCWSTR *v8; // rax
  const WCHAR *FileNameW; // rdi
  const WCHAR **v10; // rax
  const WCHAR *v11; // rbx
  __int128 v12; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+40h] [rbp-38h] BYREF
  RTL_SRWLOCK *v14; // [rsp+50h] [rbp-28h] BYREF

  v3 = (const WCHAR *)(a1 + 2);
  v5 = (__int64)(a1 + 6);
  if ( (unsigned __int64)a1[5] > 7 )
  {
    v3 = *(const WCHAR **)v3;
  }
  v8 = (LPCWSTR *)PinRequestContext::RequestorImagePath(*a1, &v12);
  FileNameW = PathFindFileNameW(*v8);
  v10 = (const WCHAR **)PinRequestContext::RequestorBestAvailableAppId(*a1, &v13);
  v14 = 0LL;
  v11 = *v10;
  wil::ActivityBase<NotificationCenterLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    v5,
    &v14);
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
    *(_QWORD *)(v5 + 272),
    a3,
    0LL);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v14);
  PinManagerTelemetry::PinManagerRequestPinItem::Stop(v5, v11, FileNameW, v3, a2);
}
