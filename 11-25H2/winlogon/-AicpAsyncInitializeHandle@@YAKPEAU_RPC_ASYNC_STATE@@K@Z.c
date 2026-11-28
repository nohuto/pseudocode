/*
 * XREFs of ?AicpAsyncInitializeHandle@@YAKPEAU_RPC_ASYNC_STATE@@K@Z @ 0x1400ABDA0
 * Callers:
 *     ?AicGetElevatedToken@@YAJPEAXPEAPEAX@Z @ 0x1400ABB14 (-AicGetElevatedToken@@YAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     GetLastError_0 @ 0x14006742F (GetLastError_0.c)
 *     CreateEventW_0 @ 0x14006768A (CreateEventW_0.c)
 */

__int64 __fastcall AicpAsyncInitializeHandle(struct _RPC_ASYNC_STATE *a1)
{
  unsigned __int32 v2; // ebx
  void (__cdecl *EventW_0)(_RPC_ASYNC_STATE *, void *, RPC_ASYNC_EVENT); // rax

  v2 = RpcAsyncInitializeHandle(a1, 0x70u);
  if ( !v2 )
  {
    a1->NotificationType = RpcNotificationTypeEvent;
    EventW_0 = (void (__cdecl *)(_RPC_ASYNC_STATE *, void *, RPC_ASYNC_EVENT))CreateEventW_0(0LL, 0, 0, 0LL);
    a1->u.APC.NotificationRoutine = EventW_0;
    if ( !EventW_0 )
      return GetLastError_0();
  }
  return v2;
}
