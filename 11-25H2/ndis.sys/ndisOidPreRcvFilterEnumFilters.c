/*
 * XREFs of ?ndisOidPreRcvFilterEnumFilters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisCaptureIovOidContext@@YA?AUIovOidContext@@PEBU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisFindReceiveQueueByQueueId@@YAPEAU_NDIS_RECEIVE_QUEUE_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@KKPEAK@Z
 *     ?ndisIovFindVPortByVPortIdInternal@@YAPEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

char __fastcall ndisOidPreRcvFilterEnumFilters(struct _NDIS_REQ_TRACKER *a1)
{
  struct _NDIS_MINIPORT_BLOCK *ReceiveQueueByQueueId; // r12
  struct _NDIS_MINIPORT_BLOCK *v3; // r13
  char v4; // r15
  _OWORD *v5; // rax
  _DWORD *v6; // rax
  int *v7; // rcx
  int v8; // r8d
  int v9; // r9d
  int v10; // r10d
  __int64 v11; // rdx
  __int64 v13; // rsi
  __int64 v14; // r8
  unsigned int *v15; // r9
  struct _NDIS_MINIPORT_BLOCK *VPortByVPortIdInternal; // rax
  unsigned int Next; // edx
  unsigned int v18; // edx
  unsigned int v19; // r15d
  $89C15BDCBEED053022908B11946CDE91 *v20; // rcx
  unsigned int v21; // r11d
  __int64 i; // rsi
  struct _NDIS_PCW_DATA_BLOCK **p_PcwDataBlock; // rax
  _DWORD *v24; // r8
  $89C15BDCBEED053022908B11946CDE91 *v25; // r9
  KIRQL v26; // dl
  __int64 v27; // rax
  struct _NDIS_MINIPORT_BLOCK *v28[2]; // [rsp+48h] [rbp-49h]
  __int128 v29; // [rsp+78h] [rbp-19h]
  char v30[64]; // [rsp+88h] [rbp-9h] BYREF
  KIRQL NewIrql; // [rsp+F8h] [rbp+67h] BYREF

  NewIrql = 0;
  ReceiveQueueByQueueId = 0LL;
  v3 = 0LL;
  v4 = 1;
  v5 = (_OWORD *)ndisCaptureIovOidContext((__int64)v30, a1);
  *(_OWORD *)v28 = *v5;
  v29 = v5[3];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x19u,
      0x1Eu,
      (LPGUID)&WPP_784cc1ad24013d3c90a83e5ec182860f_Traceguids,
      a1);
  }
  v6 = (_DWORD *)*((_QWORD *)a1 + 4);
  v7 = (int *)((char *)a1 + 40);
  v8 = 20;
  if ( v6[1] == 12 )
  {
    v9 = -1073676268;
    *v7 = 0;
    if ( v6[12] >= 0x14u )
    {
      v10 = 0;
      if ( v6[13] < 0x14u )
      {
        v6[17] = 20;
        v10 = -1073676266;
        *v7 = -1073676266;
      }
    }
    else
    {
      v6[17] = 20;
      v10 = -1073676268;
      *v7 = -1073676268;
    }
    v11 = *((_QWORD *)a1 + 4);
    if ( v10 )
    {
      *(_DWORD *)(v11 + 60) = 0;
      *(_DWORD *)(*((_QWORD *)a1 + 4) + 64LL) = 0;
      goto LABEL_15;
    }
    if ( *(_BYTE *)(*(_QWORD *)(v11 + 40) + 1LL) == 2 )
    {
      *v7 = 0;
      v8 = 28;
      if ( *(_DWORD *)(v11 + 48) < 0x1Cu )
      {
LABEL_14:
        *(_DWORD *)(v11 + 68) = 28;
        *v7 = v9;
        *(_DWORD *)(*((_QWORD *)a1 + 4) + 60LL) = 0;
        *(_DWORD *)(*((_QWORD *)a1 + 4) + 64LL) = 0;
        goto LABEL_15;
      }
      if ( *(_DWORD *)(v11 + 52) < 0x1Cu )
      {
        v9 = -1073676266;
        goto LABEL_14;
      }
    }
    if ( !LOBYTE(v28[0]) )
    {
      v4 = 0;
      goto LABEL_15;
    }
    *v7 = -1073741637;
    if ( *((_QWORD *)&v29 + 1) )
    {
      v13 = *(_QWORD *)(v11 + 40);
      *(_DWORD *)(v11 + 60) = 0;
      *(_DWORD *)(*((_QWORD *)a1 + 4) + 64LL) = v8;
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v28[1], &NewIrql);
      if ( *(_BYTE *)(v13 + 1) >= 2u && (*(_DWORD *)(v13 + 20) & 1) != 0 )
      {
        VPortByVPortIdInternal = ndisIovFindVPortByVPortIdInternal(v28[1], *(_DWORD *)(v13 + 24));
        v3 = VPortByVPortIdInternal;
        if ( !VPortByVPortIdInternal )
        {
          v28[1]->MiniportThread = 0LL;
LABEL_25:
          KeReleaseSpinLock(&v28[1]->Lock, NewIrql);
          *((_DWORD *)a1 + 10) = -1073741811;
          goto LABEL_15;
        }
        Next = (unsigned int)VPortByVPortIdInternal->WorkQueue[5].Next;
      }
      else
      {
        v18 = *(_DWORD *)(v13 + 4);
        if ( v18 )
        {
          ReceiveQueueByQueueId = ndisFindReceiveQueueByQueueId(v28[1], v18, v14, v15);
        }
        else
        {
          ReceiveQueueByQueueId = (struct _NDIS_MINIPORT_BLOCK *)v28[1]->DefaultReceiveQueue;
        }
        if ( !ReceiveQueueByQueueId )
        {
          v28[1]->MiniportThread = 0LL;
          goto LABEL_25;
        }
        Next = HIDWORD(ReceiveQueueByQueueId->Reserved29);
      }
      v19 = 16 * Next + 28;
      *(_DWORD *)(*((_QWORD *)a1 + 4) + 68LL) = v19;
      if ( v19 <= *(_DWORD *)(*((_QWORD *)a1 + 4) + 52LL) )
      {
        *(_DWORD *)v13 = 1835392;
        if ( v3 )
        {
          v20 = ($89C15BDCBEED053022908B11946CDE91 *)v3->WorkQueue[6].Next;
          *(_DWORD *)(v13 + 24) = v3->PnPFlags;
        }
        else
        {
          v20 = *($89C15BDCBEED053022908B11946CDE91 **)&ReceiveQueueByQueueId->Reserved4.Length;
          *(_DWORD *)(v13 + 4) = ReceiveQueueByQueueId->PcwDatapathEventMask;
        }
        *(_DWORD *)(v13 + 8) = 28;
        v21 = 0;
        *(_DWORD *)(v13 + 12) = Next;
        *(_DWORD *)(v13 + 16) = 16;
        for ( i = v13 + 28; v21 < Next; v20 = *($89C15BDCBEED053022908B11946CDE91 **)&v20->Reserved4.Length )
        {
          if ( v3 )
          {
            if ( v20 == ($89C15BDCBEED053022908B11946CDE91 *)&v3->WorkQueue[6] )
            {
              break;
            }
            p_PcwDataBlock = &v20[6].PcwDataBlock;
            v24 = (_DWORD *)&v20[6].PcwDataBlock + 1;
            v25 = v20 + 1;
          }
          else
          {
            if ( v20 == &ReceiveQueueByQueueId->32 )
            {
              break;
            }
            p_PcwDataBlock = &v20[7].PcwDataBlock;
            v24 = (_DWORD *)&v20[7].PcwDataBlock + 1;
            v25 = v20 + 2;
          }
          ++v21;
          *(_OWORD *)i = 0LL;
          *(_DWORD *)i = 1048960;
          *(_DWORD *)(i + 4) = *(_DWORD *)p_PcwDataBlock;
          *(_DWORD *)(i + 8) = *v24;
          *(_DWORD *)(i + 12) = *(_DWORD *)&v25->Reserved4.Length;
          i += 16LL;
        }
        v26 = NewIrql;
        v28[1]->MiniportThread = 0LL;
        KeReleaseSpinLock(&v28[1]->Lock, v26);
        v27 = *((_QWORD *)a1 + 4);
        *((_DWORD *)a1 + 10) = 0;
        *(_DWORD *)(v27 + 60) = v19;
      }
      else
      {
        v28[1]->MiniportThread = 0LL;
        KeReleaseSpinLock(&v28[1]->Lock, NewIrql);
        *((_DWORD *)a1 + 10) = -1073676266;
      }
      v4 = 1;
    }
  }
  else
  {
    *v7 = -1073741637;
  }
LABEL_15:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x19u,
      0x1Fu,
      (LPGUID)&WPP_784cc1ad24013d3c90a83e5ec182860f_Traceguids,
      v28[1],
      *((_DWORD *)a1 + 10));
  }
  return v4;
}
