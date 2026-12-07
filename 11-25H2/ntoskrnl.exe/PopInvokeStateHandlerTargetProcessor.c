/*
 * XREFs of PopInvokeStateHandlerTargetProcessor
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PopHandleNextState
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall PopInvokeStateHandlerTargetProcessor(
        struct _KDPC *Dpc,
        _SLIST_HEADER *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v5; // r8
  int v6; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v7[140]; // [rsp+24h] [rbp-B4h] BYREF
  _SLIST_ENTRY ListEntry; // [rsp+B0h] [rbp-28h] BYREF

  memset_0(v7, 0, 0x9CuLL);
  v6 = 0;
  RtlpInterlockedPushEntrySList(DeferredContext + 4, &ListEntry);
  do
  {
    PopHandleNextState((__int64)DeferredContext, (__int64)&v6, v5);
  }
  while ( v6 != 16 );
}
