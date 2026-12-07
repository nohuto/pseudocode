/*
 * XREFs of ??0?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIFocusNavigateEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??0CActionCenterExperienceManager@@QEAA@XZ
 *     ??0CControlCenterExperienceManager@@QEAA@XZ
 *     ??0CJumpViewExperienceManager@@QEAA@XZ
 *     ??0CortanaSharedExperienceManager@@QEAA@XZ
 *     ??0CStartExperienceManager@@QEAA@_N@Z
 *     ??0CToastCenterExperienceManager@@QEAA@XZ
 *     ??0SearchAppExperienceManager@@QEAA@XZ
 *     ??0UndockedSearchAppExperienceManager@@QEAA@XZ
 *     ??0UwpWindowWrapperBase@@QEAA@XZ
 *     ??0WindowWrapperBase@@QEAA@XZ
 * Callees:
 *     <none>
 */

RTL_SRWLOCK *__fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::IFocusNavigateEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::IFocusNavigateEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>(
        RTL_SRWLOCK *a1)
{
  a1->Ptr = 0LL;
  InitializeSRWLock(a1 + 1);
  InitializeSRWLock(a1 + 2);
  return a1;
}
