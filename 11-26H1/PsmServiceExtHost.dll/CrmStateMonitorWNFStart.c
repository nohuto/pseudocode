/*
 * XREFs of CrmStateMonitorWNFStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

__int64 __fastcall CrmStateMonitorWNFStart(_QWORD *CallbackContext, WNF_STATE_NAME StateName, void *a3)
{
  _DWORD *v3; // rdi
  int v5; // ecx
  unsigned int v8; // eax
  __int64 v9; // rcx
  NTSTATUS (__cdecl *v10)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG); // r9
  NTSTATUS v11; // ebx
  PWNF_USER_SUBSCRIPTION v12; // rcx
  PWNF_USER_SUBSCRIPTION SubscriptionHandle; // [rsp+50h] [rbp+8h] BYREF

  v3 = CallbackContext + 7;
  SubscriptionHandle = 0LL;
  CallbackContext[5] = CallbackContext + 7;
  v5 = *(_DWORD *)CallbackContext;
  *v3 = 0;
  v8 = CrmStateMonitorStateSizeGet(v5);
  memcpy_0(a3, v3, v8);
  if ( *(_DWORD *)CallbackContext == 13
    || *(_DWORD *)CallbackContext <= 0x22u && (v9 = 0x54000C000LL, _bittest64(&v9, *(int *)CallbackContext)) )
  {
    v10 = CrmStateMonitorSebCallback;
  }
  else
  {
    v10 = (NTSTATUS (__cdecl *)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG))CrmStateMonitorWNFCallback;
  }
  v11 = RtlSubscribeWnfStateChangeNotification(&SubscriptionHandle, StateName, 0, v10, CallbackContext, 0LL, 0, 0);
  if ( v11 < 0 )
  {
    v12 = SubscriptionHandle;
  }
  else
  {
    v12 = 0LL;
    CallbackContext[11] = SubscriptionHandle;
    v11 = 0;
    SubscriptionHandle = 0LL;
  }
  if ( v12 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
  }
  return (unsigned int)v11;
}
