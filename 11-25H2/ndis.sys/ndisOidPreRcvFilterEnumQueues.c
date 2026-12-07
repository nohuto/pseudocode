/*
 * XREFs of ?ndisOidPreRcvFilterEnumQueues@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisCaptureIovOidContext@@YA?AUIovOidContext@@PEBU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisCopyReceiveQueueInfo@@YAXPEAU_NDIS_RECEIVE_QUEUE_INFO@@PEAU_NDIS_RECEIVE_QUEUE_BLOCK@@@Z
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

char __fastcall ndisOidPreRcvFilterEnumQueues(struct _NDIS_REQ_TRACKER *a1)
{
  unsigned int v1; // r13d
  struct _NDIS_RECEIVE_QUEUE_BLOCK *v3; // r14
  char v4; // r12
  _OWORD *v5; // rax
  __int64 v6; // rcx
  _DWORD *v7; // rbx
  struct _NDIS_MINIPORT_BLOCK *v8; // rdi
  __int64 v9; // rcx
  char v10; // r15
  struct _NDIS_RECEIVE_QUEUE_BLOCK *OidSourceHandle; // rax
  unsigned int NumReceiveQueues; // r14d
  unsigned int v13; // ecx
  __int64 v14; // rax
  KIRQL v15; // dl
  __int64 v16; // rax
  struct _NDIS_RECEIVE_QUEUE_INFO *v17; // r15
  _LIST_ENTRY *Flink; // rax
  bool i; // zf
  struct _NDIS_RECEIVE_QUEUE_BLOCK *DefaultReceiveQueue; // rdx
  struct _NDIS_RECEIVE_QUEUE_BLOCK *v21; // rax
  struct _NDIS_RECEIVE_QUEUE_BLOCK *v22; // rdi
  KIRQL v23; // dl
  __int64 v24; // rax
  struct _NDIS_MINIPORT_BLOCK *v26[2]; // [rsp+40h] [rbp-69h]
  __int128 v27; // [rsp+70h] [rbp-39h]
  char v28[128]; // [rsp+80h] [rbp-29h] BYREF
  KIRQL NewIrql; // [rsp+110h] [rbp+67h] BYREF
  struct _NDIS_RECEIVE_QUEUE_BLOCK **v30; // [rsp+118h] [rbp+6Fh]
  unsigned int v31; // [rsp+120h] [rbp+77h]
  struct _NDIS_RECEIVE_QUEUE_BLOCK *p_ReceiveQueueList; // [rsp+128h] [rbp+7Fh]

  v1 = 0;
  p_ReceiveQueueList = 0LL;
  NewIrql = 0;
  v3 = 0LL;
  v4 = 1;
  v5 = (_OWORD *)ndisCaptureIovOidContext((__int64)v28, a1);
  *(_OWORD *)v26 = *v5;
  v27 = v5[3];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x19u,
      0x1Cu,
      (LPGUID)&WPP_784cc1ad24013d3c90a83e5ec182860f_Traceguids,
      a1);
  }
  v6 = *((_QWORD *)a1 + 4);
  v7 = (_DWORD *)((char *)a1 + 40);
  v8 = v26[1];
  if ( (*(_DWORD *)(v6 + 4) & 0xFFFFFFFD) != 0 )
  {
    *v7 = -1073741637;
    goto LABEL_33;
  }
  *(_DWORD *)(v6 + 52) = 0;
  if ( !LOBYTE(v26[0]) )
  {
    v4 = 0;
    goto LABEL_33;
  }
  *v7 = -1073741637;
  if ( *((_QWORD *)&v27 + 1) )
  {
    v9 = *((_QWORD *)a1 + 4);
    if ( *(_DWORD *)(v9 + 4) == 2 )
    {
      v10 = 0;
    }
    else
    {
      OidSourceHandle = (struct _NDIS_RECEIVE_QUEUE_BLOCK *)ndisGetOidSourceHandle((struct _NDIS_OID_REQUEST *)v9);
      p_ReceiveQueueList = OidSourceHandle;
      v3 = OidSourceHandle;
      if ( !OidSourceHandle || LOBYTE(OidSourceHandle->AdapterLink.Flink) != 18 )
      {
        goto LABEL_33;
      }
      v10 = 1;
    }
    LOBYTE(v30) = v10;
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v26[1], &NewIrql);
    if ( v10 )
    {
      NumReceiveQueues = *(_DWORD *)&v3->QueueParameters.QueueName.String[27];
    }
    else
    {
      NumReceiveQueues = v26[1]->NumReceiveQueues;
      if ( v26[1]->DefaultReceiveQueue )
      {
        ++NumReceiveQueues;
      }
    }
    v13 = 1096 * NumReceiveQueues + 16;
    *(_DWORD *)(*((_QWORD *)a1 + 4) + 56LL) = v13;
    v14 = *((_QWORD *)a1 + 4);
    v31 = v13;
    if ( v13 <= *(_DWORD *)(v14 + 48) )
    {
      v16 = *(_QWORD *)(v14 + 40);
      v17 = (struct _NDIS_RECEIVE_QUEUE_INFO *)(v16 + 16);
      *(_DWORD *)v16 = 1048960;
      *(_DWORD *)(v16 + 4) = 16;
      *(_DWORD *)(v16 + 8) = NumReceiveQueues;
      *(_DWORD *)(v16 + 12) = 1096;
      if ( (_BYTE)v30 )
      {
        p_ReceiveQueueList = (struct _NDIS_RECEIVE_QUEUE_BLOCK *)((char *)p_ReceiveQueueList + 736);
        Flink = p_ReceiveQueueList->AdapterLink.Flink;
        for ( i = p_ReceiveQueueList->AdapterLink.Flink == (_LIST_ENTRY *)p_ReceiveQueueList;
              ;
              i = *v30 == p_ReceiveQueueList )
        {
          v30 = (struct _NDIS_RECEIVE_QUEUE_BLOCK **)Flink;
          if ( i || v1 >= NumReceiveQueues )
          {
            break;
          }
          ndisCopyReceiveQueueInfo(v17++, (struct _NDIS_RECEIVE_QUEUE_BLOCK *)&Flink[-1]);
          ++v1;
          Flink = (_LIST_ENTRY *)*v30;
        }
      }
      else
      {
        DefaultReceiveQueue = v26[1]->DefaultReceiveQueue;
        if ( DefaultReceiveQueue )
        {
          ndisCopyReceiveQueueInfo((struct _NDIS_RECEIVE_QUEUE_INFO *)(v16 + 16), DefaultReceiveQueue);
          ++v17;
          v1 = 1;
        }
        v21 = (struct _NDIS_RECEIVE_QUEUE_BLOCK *)v26[1]->ReceiveQueueList.Flink;
        p_ReceiveQueueList = (struct _NDIS_RECEIVE_QUEUE_BLOCK *)&v26[1]->ReceiveQueueList;
        if ( v21 != (struct _NDIS_RECEIVE_QUEUE_BLOCK *)&v26[1]->ReceiveQueueList )
        {
          v22 = v21;
          do
          {
            if ( v1 >= NumReceiveQueues )
            {
              break;
            }
            ndisCopyReceiveQueueInfo(v17, v22);
            v22 = (struct _NDIS_RECEIVE_QUEUE_BLOCK *)v22->AdapterLink.Flink;
            ++v17;
            ++v1;
          }
          while ( v22 != p_ReceiveQueueList );
          v8 = v26[1];
        }
      }
      v23 = NewIrql;
      v8->MiniportThread = 0LL;
      KeReleaseSpinLock(&v8->Lock, v23);
      v24 = *((_QWORD *)a1 + 4);
      *v7 = 0;
      *(_DWORD *)(v24 + 52) = v31;
    }
    else
    {
      v15 = NewIrql;
      v26[1]->MiniportThread = 0LL;
      KeReleaseSpinLock(&v26[1]->Lock, v15);
      *v7 = -1073676266;
    }
  }
LABEL_33:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x19u,
      0x1Du,
      (LPGUID)&WPP_784cc1ad24013d3c90a83e5ec182860f_Traceguids,
      v8,
      *v7);
  }
  return v4;
}
