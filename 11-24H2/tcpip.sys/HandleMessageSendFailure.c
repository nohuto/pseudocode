/*
 * XREFs of HandleMessageSendFailure
 * Callers:
 *     OnSendComplete
 *     OnSendFailure
 * Callees:
 *     FseDereference
 *     FseQueueMessageContextInPartitionQueue
 *     FseRemoveMessageContextFromPartitionQueueCommon
 *     WPP_SF_did
 *     WPP_SF_q
 */

void __fastcall HandleMessageSendFailure(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  unsigned __int16 v7; // dx
  __int64 v8; // [rsp+28h] [rbp-10h]
  volatile signed __int32 *v9; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    LODWORD(v8) = *(unsigned __int8 *)(a1 + 88);
    WPP_SF_did(WPP_GLOBAL_Control->Logger, a2, a3, *(unsigned int *)(a1 + 80), *(_QWORD *)(a1 + 16), v8);
  }
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 168LL);
  if ( *(_DWORD *)(a1 + 80) == 4352 || *(_DWORD *)(a1 + 80) == 0x2000 || *(_DWORD *)(a1 + 80) == 8194 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    v9 = 0LL;
    if ( FseRemoveMessageContextFromPartitionQueueCommon(v4, v5, 1u, &v9) )
    {
      FseDereference((__int64)(v9 + 16));
      if ( !*(_BYTE *)(a1 + 32) )
      {
        if ( !*(_BYTE *)(a1 + 88) )
        {
          FseQueueMessageContextInPartitionQueue(v4, a1, 0, 0);
        }
        return;
      }
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
      {
        v7 = 19;
LABEL_17:
        WPP_SF_q(v6->Logger, v7, (__int64)&WPP_a0978d4c45233579fdbe772de3b242a5_Traceguids, *(_QWORD *)(a1 + 16));
      }
    }
    else
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
      {
        v7 = 18;
        goto LABEL_17;
      }
    }
  }
}
