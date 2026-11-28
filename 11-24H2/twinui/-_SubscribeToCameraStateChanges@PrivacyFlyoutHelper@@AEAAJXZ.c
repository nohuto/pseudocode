/*
 * XREFs of ?_SubscribeToCameraStateChanges@PrivacyFlyoutHelper@@AEAAJXZ @ 0x1800C6A08
 * Callers:
 *     ?RuntimeClassInitialize@PrivacyFlyoutHelper@@QEAAJP6AXPEAX0@ZPEAUIServiceProvider@@0@Z @ 0x1800945F0 (-RuntimeClassInitialize@PrivacyFlyoutHelper@@QEAAJP6AXPEAX0@ZPEAUIServiceProvider@@0@Z.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18010F3EC (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

int __fastcall PrivacyFlyoutHelper::_SubscribeToCameraStateChanges(PVOID *CallbackContext)
{
  NTSTATUS v2; // eax
  __int64 v3; // rdx
  ULONG SerializationGroup; // eax
  int CallbackContexta; // [rsp+20h] [rbp-28h]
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
             (unsigned int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
             (const char *)(unsigned int)v2,
             CallbackContexta);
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
             (unsigned int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
             (const char *)(unsigned int)v2,
             CallbackContexta);
  }
  return 0;
}
