/*
 * XREFs of ?RegisterEndpoint@CoreMessagingKPort@@QEAAJW4COREMESSAGINGK_ENDPOINT_ID@@AEBUtagMsgRoutingInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     CoreMsgOpenConnection
 */

__int64 __fastcall CoreMessagingKPort::RegisterEndpoint(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v6; // r9
  __int64 v7; // rsi
  void **v8; // r8
  int v9; // edi
  struct tagTHREADINFO *v10; // rax

  v3 = a2;
  W32AcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 8), 0);
  v7 = 16 * v3;
  v8 = (void **)(v7 + a1 + 16);
  if ( *v8 )
  {
    v9 = -2147020579;
  }
  else
  {
    v9 = CoreMsgOpenConnection(0LL, (const struct tagMsgRoutingInfo *)a3, v8, v6);
    if ( v9 >= 0 )
    {
      *(_DWORD *)(v7 + a1 + 24) = *(_DWORD *)(a3 + 4);
      v10 = PtiCurrent();
      *((_QWORD *)v10 + 172) |= 0x10000000000uLL;
    }
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(a1 + 8), 0);
  return (unsigned int)v9;
}
