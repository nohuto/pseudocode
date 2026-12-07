/*
 * XREFs of ?OnPublishError@ActivityToastNotificationCallback@ToastNotification@@UEAAJPEBU_GUID@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

__int64 __fastcall ToastNotification::ActivityToastNotificationCallback::OnPublishError(
        wil::details **this,
        const struct _GUID *a2,
        unsigned int a3)
{
  void *v4; // rdx
  const char *v6; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::in1diag3::Log_HrMsg(
    retaddr,
    158LL,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
    (const char *)a3,
    (unsigned __int64)"Error publishing completion activity",
    v6);
  wil::details::SetEvent(this[3], v4);
  return 0LL;
}
