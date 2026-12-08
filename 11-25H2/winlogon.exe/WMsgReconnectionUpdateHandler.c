/*
 * XREFs of ?WMsgReconnectionUpdateHandler@@YAHPEAU_RECONNECTION_UPDATE_INFO@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     WPP_SF_
 */

__int64 __fastcall WMsgReconnectionUpdateHandler(
        struct _RECONNECTION_UPDATE_INFO *a1,
        struct _RPC_ASYNC_STATE *a2,
        int *a3)
{
  __int64 v5; // rax

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x7Bu, (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
  }
  v5 = xGlobalContext;
  *(_OWORD *)(xGlobalContext + 216LL) = *(_OWORD *)a1;
  *(_OWORD *)(v5 + 232) = *((_OWORD *)a1 + 1);
  *(_OWORD *)(v5 + 248) = *((_OWORD *)a1 + 2);
  *(_OWORD *)(v5 + 264) = *((_OWORD *)a1 + 3);
  *(_OWORD *)(v5 + 280) = *((_OWORD *)a1 + 4);
  *(_OWORD *)(v5 + 296) = *((_OWORD *)a1 + 5);
  WlStateMachineSetSignal(0x19u, 0LL);
  *a3 = 0;
  return 1LL;
}
