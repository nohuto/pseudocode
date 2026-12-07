/*
 * XREFs of rimQueueHandleAnyPnpRemovePendingDevicesAsyncWorkItem
 * Callers:
 *     rimHandleAnyPnpRemovePendingDevices
 * Callees:
 *     RIMAllocateAsyncInputWorkItem
 *     RIMQueueAndSignalAsyncWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_qqqDqd
 */

void __fastcall rimQueueHandleAnyPnpRemovePendingDevicesAsyncWorkItem(struct RawInputManagerObject *a1)
{
  struct RIMAsyncWorkItem *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  char v5; // bp
  char v6; // r15
  __int64 UserSessionState; // rax
  __int64 v8; // [rsp+20h] [rbp-68h]
  __int64 v9; // [rsp+28h] [rbp-60h]
  __int64 v10; // [rsp+30h] [rbp-58h]
  __int64 v11; // [rsp+38h] [rbp-50h]

  v2 = (struct RIMAsyncWorkItem *)RIMAllocateAsyncInputWorkItem(a1, 0LL, 0, 0LL, 0LL, 0LL, 0, 6);
  if ( v2 )
  {
    *((_DWORD *)a1 + 279) = 1;
    RIMQueueAndSignalAsyncWorkItem(a1, v2);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v5 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3, v4);
      WPP_RECORDER_AND_TRACE_SF_qqqDqd(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 20520),
        v8,
        v9,
        v10,
        v11);
    }
  }
}
