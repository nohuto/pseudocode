/*
 * XREFs of FseCloseConnectionSocket
 * Callers:
 *     CloseSocketForPartition
 * Callees:
 *     FseAllocateSocketOpContext
 *     FseWskEnqueueOp
 *     WPP_SF__guid_
 *     WPP_SF__guid_d
 */

__int64 __fastcall FseCloseConnectionSocket(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int SocketOpContext; // eax
  unsigned int v5; // edi
  __int64 (__fastcall *v6)(PVOID); // rdx
  __int64 v8; // [rsp+20h] [rbp-18h]
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp+8h] BYREF

  ListEntry = 0LL;
  v2 = *(_QWORD *)(a1 + 168);
  SocketOpContext = FseAllocateSocketOpContext(a1, a2, 0, 0, (char **)&ListEntry);
  v5 = SocketOpContext;
  if ( SocketOpContext >= 0 )
  {
    if ( *(_DWORD *)(a1 + 44) == 4 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF__guid_(
          WPP_GLOBAL_Control->Logger,
          0x10u,
          (__int64)&WPP_088921ce39d93cff3233e9e0998f669e_Traceguids,
          v2 + 24);
      }
      v6 = FseWskOpDisconnect;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF__guid_(
          WPP_GLOBAL_Control->Logger,
          0x11u,
          (__int64)&WPP_088921ce39d93cff3233e9e0998f669e_Traceguids,
          v2 + 24);
      }
      v6 = FseWskOpCloseConnectionSocket;
    }
    FseWskEnqueueOp(ListEntry, (__int64)v6);
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v8) = SocketOpContext;
    WPP_SF__guid_d(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_088921ce39d93cff3233e9e0998f669e_Traceguids,
      v2 + 24,
      v8);
  }
  return v5;
}
