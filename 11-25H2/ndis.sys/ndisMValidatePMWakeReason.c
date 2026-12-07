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
  unsigned int StatusBufferSize; // edx
  bool result; // al
  unsigned __int16 *StatusBuffer; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // eax
  unsigned int v11; // ecx
  __int64 v12; // r8
  int v13; // r9d
  __int64 v14; // rdx
  int v15; // ecx
  _DWORD *v16; // rax
  unsigned int v17; // ecx
  char *v18; // rsi
  unsigned int v19; // eax
  __int64 v20; // rdx
  unsigned int v21; // r8d
  __int64 v22; // rdx
  struct _NDIS_MINIPORT_AOAC *AoAc; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  _SINGLE_LIST_ENTRY *Next; // rdi
  int v27; // eax
  _WORK_QUEUE_ITEM *Pool2; // rax
  _WORK_QUEUE_ITEM *v29; // rdi
  unsigned __int16 v30; // r9
  int MessageGuid; // [rsp+20h] [rbp-38h]

  StatusBufferSize = a2->StatusBufferSize;
  if ( StatusBufferSize < 0x14 )
  {
    NdisTraceLoggingMiniportWakeBufferTooLarge(a1, StatusBufferSize);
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
    McTemplateK0xq_EtwWriteTransfer(v8, &NicWakeReason, &a1->InterfaceGuid, a1->NetLuid.Value);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LqZ(
      WPP_GLOBAL_Control->AutoLogContext,
      v7,
      v9,
      0x8Du,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      *((_DWORD *)StatusBuffer + 2),
      (char)a1,
      &a1->pAdapterInstanceName->Length);
  }
  if ( *(_BYTE *)StatusBuffer != 0x80
    || *((_BYTE *)StatusBuffer + 1) != 1
    || (v10 = StatusBuffer[1], v10 < 0x14)
    || (v11 = a2->StatusBufferSize, v10 > v11) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v30 = 142;
      goto LABEL_91;
    }
    return 0;
  }
  if ( *((_DWORD *)StatusBuffer + 1) )
  {
    return 0;
  }
  v12 = *((unsigned int *)StatusBuffer + 3);
  if ( (v12 & 7) != 0 )
  {
    return 0;
  }
  if ( (unsigned int)v12 > v11
    || (unsigned __int16 *)((char *)StatusBuffer + v12) < StatusBuffer
    || (v13 = *((_DWORD *)StatusBuffer + 4), v13 + (int)v12 < (unsigned int)v12)
    || v13 + (int)v12 > v11 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v30 = 143;
      goto LABEL_91;
    }
    return 0;
  }
  v14 = *((unsigned int *)StatusBuffer + 2);
  if ( (int)v14 > 4096 )
  {
    if ( (int)v14 > 0x2000 )
    {
      if ( (_DWORD)v14 != 8193 && (_DWORD)v14 != 8194 && (unsigned int)(v14 - 8196) > 1 )
      {
        return 0;
      }
    }
    else if ( (_DWORD)v14 != 0x2000 && (_DWORD)v14 != 4097 && (_DWORD)v14 != 4098 )
    {
      v15 = v14 - 4099;
      if ( (_DWORD)v14 != 4099 )
      {
LABEL_77:
        if ( (unsigned int)(v15 - 1) >= 2 )
        {
          return 0;
        }
      }
    }
LABEL_82:
    if ( !(_DWORD)v12 && !v13 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DqZ(
          WPP_GLOBAL_Control->AutoLogContext,
          v14,
          0xEu,
          0x90u,
          (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
          v14,
          (char)a1,
          &a1->pAdapterInstanceName->Length);
      }
      return 1;
    }
    return 0;
  }
  if ( (_DWORD)v14 == 4096 )
  {
    goto LABEL_82;
  }
  v15 = v14 - 1;
  if ( (_DWORD)v14 != 1 )
  {
    goto LABEL_77;
  }
  v16 = a2->StatusBuffer;
  v17 = v16[4];
  if ( !v17 )
  {
    return !v16[3];
  }
  if ( v17 >= 0x9C )
  {
    v18 = (char *)v16 + (unsigned int)v16[3];
    if ( *v18 == (char)0x80
      && v18[1] == 1
      && (v19 = *((unsigned __int16 *)v18 + 1), (unsigned __int16)v19 >= 0x9Cu)
      && v19 <= v17 )
    {
      if ( !*((_DWORD *)v18 + 1) )
      {
        v20 = *((unsigned int *)v18 + 38);
        if ( (v20 & 7) == 0 )
        {
          if ( (unsigned int)v20 <= v17 && &v18[v20] >= v18 )
          {
            v21 = v20 + *((_DWORD *)v18 + 37);
            if ( v21 >= (unsigned int)v20 && v21 <= v17 )
            {
              *((_WORD *)v18 + 6) = 0;
              if ( ndisMValidatePMWakePacketForMagicPacket(a1, (struct _NDIS_PM_WAKE_PACKET *)v18) )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_qZ(
                    WPP_GLOBAL_Control->AutoLogContext,
                    v22,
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
                while ( HIDWORD(Next[24].Next) != *((_DWORD *)v18 + 2) )
                {
                  Next = Next->Next;
                  if ( !Next )
                  {
                    goto LABEL_43;
                  }
                }
                *((_WORD *)v18 + 6) = Next[8].Next;
                *(_OWORD *)(v18 + 14) = 0LL;
                *(_OWORD *)(v18 + 30) = 0LL;
                *(_OWORD *)(v18 + 46) = 0LL;
                *(_OWORD *)(v18 + 62) = 0LL;
                *(_OWORD *)(v18 + 78) = 0LL;
                *(_OWORD *)(v18 + 94) = 0LL;
                *(_OWORD *)(v18 + 110) = 0LL;
                *(_OWORD *)(v18 + 126) = 0LL;
                memcpy_s(v18 + 14, 0x7EuLL, (char *)&Next[8].Next + 2, LOWORD(Next[8].Next));
                AoAc = a1->AoAc;
                if ( AoAc )
                {
                  *((_DWORD *)AoAc + 271) = Next[5].Next;
                }
              }
LABEL_43:
              v27 = *((_DWORD *)v18 + 2);
              if ( v27 == 131073 || v27 == 65532 )
              {
                if ( !Next )
                {
LABEL_47:
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_SF_dqZ(
                      WPP_GLOBAL_Control->AutoLogContext,
                      v22,
                      v24,
                      v25,
                      MessageGuid,
                      *((_DWORD *)v18 + 2),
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
                  v22,
                  v24,
                  v25,
                  MessageGuid,
                  (const wchar_t *)v18 + 7,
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
                && ndisMValidatePMWakePacketForMagicPacket(a1, (struct _NDIS_PM_WAKE_PACKET *)v18) )
              {
                Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'iwDN');
                v29 = Pool2;
                if ( Pool2 )
                {
                  Pool2[1].List.Flink = (_LIST_ENTRY *)a1;
                  if ( (unsigned __int8)ndisReferenceMiniport(a1, 0x12u) )
                  {
                    v29->Parameter = v29;
                    v29->WorkerRoutine = ndisPMPDCTaskClient;
                    v29->List.Flink = 0LL;
                    ExQueueWorkItem(v29, (WORK_QUEUE_TYPE)40);
                  }
                  else
                  {
                    ExFreePoolWithTag(v29, 0);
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
              if ( *((_DWORD *)v18 + 37) >= 0x80u && (byte_140123105 & 0x20) != 0 )
              {
                McTemplateK0jqbr1_EtwWriteTransfer(
                  (__int64)AoAc,
                  v22,
                  &a1->InterfaceGuid,
                  (__int64)&a1->InterfaceGuid,
                  MessageGuid,
                  (__int64)&v18[*((unsigned int *)v18 + 38)]);
                return 1;
              }
              return 1;
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v30 = 140;
LABEL_91:
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xEu,
              v30,
              (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
              a1);
          }
        }
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v30 = 139;
      goto LABEL_91;
    }
  }
  return 0;
}
