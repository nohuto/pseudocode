/*
 * XREFs of ?_SubscribeToCameraStateChanges@PrivacyFlyoutHelper@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@PrivacyFlyoutHelper@@QEAAJP6AXPEAX0@ZPEAUIServiceProvider@@0@Z
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 */

__int64 __fastcall PrivacyFlyoutHelper::_SubscribeToCameraStateChanges(PWNF_USER_SUBSCRIPTION *CallbackContext)
{
  NTSTATUS v2; // eax
  __int64 v3; // rdx
  ULONG SerializationGroup; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  ChangeStamp = 0;
  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_KSV_STREAMSTATE,
         (PWNF_USER_CALLBACK)PrivacyFlyoutHelper::CameraStreamStateChangeCallback,
         CallbackContext,
         0LL);
  if ( v2 < 0 )
  {
    v3 = 523LL;
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)v3,
             (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
             (const char *)(unsigned int)v2);
  }
  SerializationGroup = RtlAllocateWnfSerializationGroup();
  v2 = RtlSubscribeWnfStateChangeNotification(
         CallbackContext + 8,
         WNF_KSV_STREAMSTATE,
         ChangeStamp,
         (PWNF_USER_CALLBACK)PrivacyFlyoutHelper::CameraStreamStateChangeCallback,
         CallbackContext,
         0LL,
         SerializationGroup,
         0);
  if ( v2 < 0 )
  {
    v3 = 532LL;
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)v3,
             (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
             (const char *)(unsigned int)v2);
  }
  return 0LL;
}
