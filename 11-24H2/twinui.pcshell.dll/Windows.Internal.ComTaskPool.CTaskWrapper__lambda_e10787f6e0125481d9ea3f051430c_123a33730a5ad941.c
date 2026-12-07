/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e10787f6e0125481d9ea3f051430c1b8___::CTaskWrapper__lambda_e10787f6e0125481d9ea3f051430c1b8_____lambda_e10787f6e0125481d9ea3f051430c1b8___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e10787f6e0125481d9ea3f051430c1b8___
 * Callees:
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e10787f6e0125481d9ea3f051430c1b8___::CTaskWrapper__lambda_e10787f6e0125481d9ea3f051430c1b8_____lambda_e10787f6e0125481d9ea3f051430c1b8___(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  wil::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)(a1 + 16),
    a2,
    *(_DWORD *)(a2 + 312) != 0);
  *(_QWORD *)(a1 + 16) = &SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::`vftable';
  *(_BYTE *)(a1 + 352) = *(_BYTE *)(a2 + 336);
  *(_BYTE *)(a1 + 353) = *(_BYTE *)(a2 + 337);
  *(_QWORD *)a1 = &off_18079CF60;
  return a1;
}
