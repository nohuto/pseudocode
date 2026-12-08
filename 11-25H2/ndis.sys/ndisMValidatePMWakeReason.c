/*
 * XREFs of ?ndisMValidatePMWakeReason@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callers:
 *     ?ndisMRawIndicateStatusEx@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callees:
 *     ?ndisMValidatePMWakePacketForMagicPacket@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PM_WAKE_PACKET@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?NdisTraceLoggingMiniportWakeBufferTooLarge@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?NdisTraceLoggingMiniportWakeReason@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_PM_WAKE_REASON_TYPE@@@Z
 *     McTemplateK0jqbr1_EtwWriteTransfer
 *     McTemplateK0xq_EtwWriteTransfer
 *     memcpy_s
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DqZ
 *     WPP_RECORDER_SF_dqZ
 *     WPP_RECORDER_SF_LqZ
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qZ
 *     WPP_RECORDER_SF_SqZ
 */

bool __fastcall ndisMValidatePMWakeReason(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_STATUS_INDICATION *a2)
{
  bool result; // al
  unsigned __int16 *StatusBuffer; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // eax
  unsigned int StatusBufferSize; // ecx
  __int64 v11; // r8
  int v12; // r9d
  __int64 v13; // rdx
  int v14; // ecx
  _DWORD *v15; // rax
  unsigned int v16; // ecx
  char *v17; // rsi
  unsigned int v18; // eax
  __int64 v19; // rdx
  unsigned int v20; // r8d
  __int64 v21; // rdx
  struct _NDIS_MINIPORT_AOAC *AoAc; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  _SINGLE_LIST_ENTRY *Next; // rdi
  int v26; // eax
  _WORK_QUEUE_ITEM *Pool2; // rax
  _WORK_QUEUE_ITEM *v28; // rdi
  unsigned __int16 v29; // r9
  int MessageGuid; // [rsp+20h] [rbp-38h]

  if ( a2->StatusBufferSize < 0x14 )
  {
    NdisTraceLoggingMiniportWakeBufferTooLarge(a1);
    result = 0;
    a1->LastWakeReason = 0xFFFF;
    return result;
  }
  StatusBuffer = (unsigned __int16 *)a2->StatusBuffer;
  a1->LastWakeReason = *((_DWORD *)StatusBuffer + 2);
  NdisTraceLoggingMiniportWakeReason(a1, *((enum _NDIS_PM_WAKE_REASON_TYPE *)StatusBuffer + 2));
  if ( (byte_140123103 & 4) != 0 )
  {
    MessageGuid = *((_DWORD *)StatusBuffer + 2);
    McTemplateK0xq_EtwWriteTransfer(v7, &NicWakeReason, &a1->InterfaceGuid, a1->NetLuid.Value);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LqZ(
      WPP_GLOBAL_Control->AutoLogContext,
      v6,
      v8,
      0x8Du,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      *((_DWORD *)StatusBuffer + 2),
      (char)a1,
      &a1->pAdapterInstanceName->Length);
  }
  if ( *(_BYTE *)StatusBuffer != 0x80
    || *((_BYTE *)StatusBuffer + 1) != 1
    || (v9 = StatusBuffer[1], v9 < 0x14)
    || (StatusBufferSize = a2->StatusBufferSize, v9 > StatusBufferSize) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v29 = 142;
      goto LABEL_91;
    }
    return 0;
  }
  if ( *((_DWORD *)StatusBuffer + 1) )
  {
    return 0;
  }
  v11 = *((unsigned int *)StatusBuffer + 3);
  if ( (v11 & 7) != 0 )
  {
    return 0;
  }
  if ( (unsigned int)v11 > StatusBufferSize
    || (unsigned __int16 *)((char *)StatusBuffer + v11) < StatusBuffer
    || (v12 = *((_DWORD *)StatusBuffer + 4), v12 + (int)v11 < (unsigned int)v11)
    || v12 + (int)v11 > StatusBufferSize )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v29 = 143;
      goto LABEL_91;
    }
    return 0;
  }
  v13 = *((unsigned int *)StatusBuffer + 2);
  if ( (int)v13 > 4096 )
  {
    if ( (int)v13 > 0x2000 )
    {
      if ( (_DWORD)v13 != 8193 && (_DWORD)v13 != 8194 && (unsigned int)(v13 - 8196) > 1 )
      {
        return 0;
      }
    }
    else if ( (_DWORD)v13 != 0x2000 && (_DWORD)v13 != 4097 && (_DWORD)v13 != 4098 )
    {
      v14 = v13 - 4099;
      if ( (_DWORD)v13 != 4099 )
      {
LABEL_77:
        if ( (unsigned int)(v14 - 1) >= 2 )
        {
          return 0;
        }
      }
    }
LABEL_82:
    if ( !(_DWORD)v11 && !v12 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DqZ(
          WPP_GLOBAL_Control->AutoLogContext,
          v13,
          0xEu,
          0x90u,
          (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
          v13,
          (char)a1,
          &a1->pAdapterInstanceName->Length);
      }
      return 1;
    }
    return 0;
  }
  if ( (_DWORD)v13 == 4096 )
  {
    goto LABEL_82;
  }
  v14 = v13 - 1;
  if ( (_DWORD)v13 != 1 )
  {
    goto LABEL_77;
  }
  v15 = a2->StatusBuffer;
  v16 = v15[4];
  if ( !v16 )
  {
    return !v15[3];
  }
  if ( v16 >= 0x9C )
  {
    v17 = (char *)v15 + (unsigned int)v15[3];
    if ( *v17 == (char)0x80
      && v17[1] == 1
      && (v18 = *((unsigned __int16 *)v17 + 1), (unsigned __int16)v18 >= 0x9Cu)
      && v18 <= v16 )
    {
      if ( !*((_DWORD *)v17 + 1) )
      {
        v19 = *((unsigned int *)v17 + 38);
        if ( (v19 & 7) == 0 )
        {
          if ( (unsigned int)v19 <= v16 && &v17[v19] >= v17 )
          {
            v20 = v19 + *((_DWORD *)v17 + 37);
            if ( v20 >= (unsigned int)v19 && v20 <= v16 )
            {
              *((_WORD *)v17 + 6) = 0;
              if ( ndisMValidatePMWakePacketForMagicPacket(a1, (struct _NDIS_PM_WAKE_PACKET *)v17) )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_qZ(
                    WPP_GLOBAL_Control->AutoLogContext,
                    v21,
                    0xEu,
                    0x81u,
                    (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
                    (char)a1,
                    &a1->pAdapterInstanceName->Length);
                }
                goto LABEL_49;
              }
              Next = a1->WOLPatternList.Next;
              if ( Next )
              {
                while ( HIDWORD(Next[24].Next) != *((_DWORD *)v17 + 2) )
                {
                  Next = Next->Next;
                  if ( !Next )
                  {
                    goto LABEL_43;
                  }
                }
                *((_WORD *)v17 + 6) = Next[8].Next;
                *(_OWORD *)(v17 + 14) = 0LL;
                *(_OWORD *)(v17 + 30) = 0LL;
                *(_OWORD *)(v17 + 46) = 0LL;
                *(_OWORD *)(v17 + 62) = 0LL;
                *(_OWORD *)(v17 + 78) = 0LL;
                *(_OWORD *)(v17 + 94) = 0LL;
                *(_OWORD *)(v17 + 110) = 0LL;
                *(_OWORD *)(v17 + 126) = 0LL;
                memcpy_s(v17 + 14, 0x7EuLL, (char *)&Next[8].Next + 2, LOWORD(Next[8].Next));
                AoAc = a1->AoAc;
                if ( AoAc )
                {
                  *((_DWORD *)AoAc + 271) = Next[5].Next;
                }
              }
LABEL_43:
              v26 = *((_DWORD *)v17 + 2);
              if ( v26 == 131073 || v26 == 65532 )
              {
                if ( !Next )
                {
LABEL_47:
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_SF_dqZ(
                      WPP_GLOBAL_Control->AutoLogContext,
                      v21,
                      v23,
                      v24,
                      MessageGuid,
                      *((_DWORD *)v17 + 2),
                      (char)a1,
                      &a1->pAdapterInstanceName->Length);
                  }
                  goto LABEL_49;
                }
              }
              else if ( !Next )
              {
                MicrosoftTelemetryAssertTriggeredNoArgsKM();
                goto LABEL_47;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_SqZ(
                  WPP_GLOBAL_Control->AutoLogContext,
                  v21,
                  v23,
                  v24,
                  MessageGuid,
                  (const wchar_t *)v17 + 7,
                  (char)a1,
                  &a1->pAdapterInstanceName->Length);
              }
LABEL_49:
              if ( ndisAcOnLine
                && a1->AoAc
                && a1->MediaType == NdisMedium802_3
                && a1->ModernStandbyWoLMagicPacketEnable == 1
                && a1->PdcHandle
                && !a1->PdcTaskClientMode
                && ndisMValidatePMWakePacketForMagicPacket(a1, (struct _NDIS_PM_WAKE_PACKET *)v17) )
              {
                Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'iwDN');
                v28 = Pool2;
                if ( Pool2 )
                {
                  Pool2[1].List.Flink = (_LIST_ENTRY *)a1;
                  if ( (unsigned __int8)ndisReferenceMiniport(a1, 0x12u) )
                  {
                    v28->Parameter = v28;
                    v28->WorkerRoutine = (void (__fastcall *)(void *))ndisPMPDCTaskClient;
                    v28->List.Flink = 0LL;
                    ExQueueWorkItem(v28, (WORK_QUEUE_TYPE)40);
                  }
                  else
                  {
                    ExFreePoolWithTag(v28, 0);
                  }
                }
                else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_(
                    WPP_GLOBAL_Control->AutoLogContext,
                    2u,
                    0xEu,
                    0x8Au,
                    (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids);
                }
              }
              if ( *((_DWORD *)v17 + 37) >= 0x80u && (byte_140123105 & 0x20) != 0 )
              {
                McTemplateK0jqbr1_EtwWriteTransfer(
                  (__int64)AoAc,
                  v21,
                  &a1->InterfaceGuid,
                  (__int64)&a1->InterfaceGuid,
                  MessageGuid,
                  (__int64)&v17[*((unsigned int *)v17 + 38)]);
                return 1;
              }
              return 1;
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v29 = 140;
LABEL_91:
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xEu,
              v29,
              (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
              a1);
          }
        }
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v29 = 139;
      goto LABEL_91;
    }
  }
  return 0;
}
