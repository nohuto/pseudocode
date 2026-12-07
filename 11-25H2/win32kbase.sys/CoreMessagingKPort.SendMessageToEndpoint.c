/*
 * XREFs of ?SendMessageToEndpoint@CoreMessagingKPort@@QEBAJW4COREMESSAGINGK_ENDPOINT_ID@@PEBXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     CoreMsgSend
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CoreMessagingKPort::SendMessageToEndpoint(__int64 a1, int a2, const void *a3, unsigned int a4)
{
  unsigned __int64 *v4; // rbx
  __int64 v5; // r12
  __int64 v9; // rdx
  char v10; // si
  void *v11; // rbp
  char v12; // di
  __int64 UserSessionState; // rax
  NTSTATUS v14; // edi
  char v16; // dl
  unsigned int v17; // ebx
  PVOID Object; // [rsp+80h] [rbp+8h] BYREF

  v4 = (unsigned __int64 *)(a1 + 8);
  v5 = a2;
  W32AcquirePushLockSharedEx((PULONG_PTR)(a1 + 8), 0);
  v10 = 1;
  v11 = *(void **)(a1 + 16 * (v5 + 1));
  if ( !v11 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v10 = 0;
    }
    v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v10,
        v12,
        *(void **)(UserSessionState + 56728),
        4u,
        3u,
        0xAu,
        &WPP_dcb43fac889439a026fbb51f02dc5fc0_Traceguids,
        v5);
    }
    v14 = -2147020579;
    goto LABEL_11;
  }
  Object = 0LL;
  v14 = ObReferenceObjectByHandle(v11, 0, 0LL, 0, &Object, 0LL);
  if ( v14 < 0 )
  {
LABEL_11:
    ExReleasePushLockSharedEx(v4, 0);
    KeLeaveCriticalRegion();
    return (unsigned int)v14;
  }
  ExReleasePushLockSharedEx(v4, 0);
  KeLeaveCriticalRegion();
  v17 = CoreMsgSend(v11, v16, a3, a4);
  ObfDereferenceObject(Object);
  return v17;
}
