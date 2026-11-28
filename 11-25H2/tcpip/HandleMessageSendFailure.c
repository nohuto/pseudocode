/*
 * XREFs of HandleMessageSendFailure @ 0x1401B2420
 * Callers:
 *     OnSendComplete @ 0x1401B294C (OnSendComplete.c)
 *     OnSendFailure @ 0x1401B2AB8 (OnSendFailure.c)
 * Callees:
 *     WPP_SF_q @ 0x1400A7F60 (WPP_SF_q.c)
 *     FseDereference @ 0x1401ADB18 (FseDereference.c)
 *     FseQueueMessageContextInPartitionQueue @ 0x1401B00B8 (FseQueueMessageContextInPartitionQueue.c)
 *     FseRemoveMessageContextFromPartitionQueueCommon @ 0x1401B01C8 (FseRemoveMessageContextFromPartitionQueueCommon.c)
 *     WPP_SF_did @ 0x1401B3168 (WPP_SF_did.c)
 */

void __fastcall HandleMessageSendFailure(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  PDEVICE_OBJECT v6; // rcx
  unsigned __int16 v7; // dx
  volatile signed __int32 *v8; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_did(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      a2,
      a3,
      *(unsigned int *)(a1 + 80),
      *(_QWORD *)(a1 + 16),
      *(unsigned __int8 *)(a1 + 88));
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 168LL);
  if ( *(_DWORD *)(a1 + 80) == 4352 || *(_DWORD *)(a1 + 80) == 0x2000 || *(_DWORD *)(a1 + 80) == 8194 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    v8 = 0LL;
    if ( FseRemoveMessageContextFromPartitionQueueCommon(v4, v5, 1u, &v8) )
    {
      FseDereference((__int64)(v8 + 16));
      if ( !*(_BYTE *)(a1 + 32) )
      {
        if ( !*(_BYTE *)(a1 + 88) )
          FseQueueMessageContextInPartitionQueue(v4, a1, 0, 0);
        return;
      }
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        v7 = 18;
LABEL_17:
        WPP_SF_q(
          *((_QWORD *)v6 + 3),
          v7,
          (__int64)&WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids,
          *(_QWORD *)(a1 + 16));
      }
    }
    else
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        v7 = 17;
        goto LABEL_17;
      }
    }
  }
}
