/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ea551ba788f3e6d3b17f4c0b1cde890___::CTaskWrapper__lambda_6ea551ba788f3e6d3b17f4c0b1cde890_____lambda_6ea551ba788f3e6d3b17f4c0b1cde890___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6ea551ba788f3e6d3b17f4c0b1cde890___
 * Callees:
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ea551ba788f3e6d3b17f4c0b1cde890___::CTaskWrapper__lambda_6ea551ba788f3e6d3b17f4c0b1cde890_____lambda_6ea551ba788f3e6d3b17f4c0b1cde890___(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 40) = *(_OWORD *)(a2 + 24);
  wil::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)(a1 + 56),
    a2 + 40);
  *(_QWORD *)(a1 + 56) = &SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SetWindowRgn::`vftable';
  *(_QWORD *)a1 = &off_18079D148;
  return a1;
}
