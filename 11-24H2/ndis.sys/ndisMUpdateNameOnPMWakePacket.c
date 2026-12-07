/*
 * XREFs of ?ndisMUpdateNameOnPMWakePacket@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PM_WAKE_PACKET@@@Z
 * Callers:
 *     ?ndisMValidatePMWakePacket@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callees:
 *     ?ndisMValidatePMWakePacketForMagicPacket@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PM_WAKE_PACKET@@@Z
 *     memcpy_s
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     WPP_RECORDER_SF_dqZ
 *     WPP_RECORDER_SF_qZ
 *     WPP_RECORDER_SF_SqZ
 */

void __fastcall ndisMUpdateNameOnPMWakePacket(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_PM_WAKE_PACKET *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  _SINGLE_LIST_ENTRY *i; // rbx
  struct _NDIS_MINIPORT_AOAC *AoAc; // rcx
  ULONG PatternId; // eax
  int MessageGuid; // [rsp+20h] [rbp-28h]

  a2->PatternFriendlyName.Length = 0;
  if ( !ndisMValidatePMWakePacketForMagicPacket(a1, a2) )
  {
    for ( i = a1->WOLPatternList.Next; i; i = i->Next )
    {
      if ( HIDWORD(i[24].Next) == a2->PatternId )
      {
        a2->PatternFriendlyName.Length = (unsigned __int16)i[8].Next;
        *(_OWORD *)a2->PatternFriendlyName.String = 0LL;
        *(_OWORD *)&a2->PatternFriendlyName.String[8] = 0LL;
        *(_OWORD *)&a2->PatternFriendlyName.String[16] = 0LL;
        *(_OWORD *)&a2->PatternFriendlyName.String[24] = 0LL;
        *(_OWORD *)&a2->PatternFriendlyName.String[32] = 0LL;
        *(_OWORD *)&a2->PatternFriendlyName.String[40] = 0LL;
        *(_OWORD *)&a2->PatternFriendlyName.String[48] = 0LL;
        *(_OWORD *)&a2->PatternFriendlyName.String[56] = 0LL;
        memcpy_s(a2->PatternFriendlyName.String, 0x7EuLL, (char *)&i[8].Next + 2, LOWORD(i[8].Next));
        AoAc = a1->AoAc;
        if ( AoAc )
        {
          *((_DWORD *)AoAc + 271) = i[5].Next;
        }
        break;
      }
    }
    PatternId = a2->PatternId;
    if ( PatternId == 131073 || PatternId == 65532 )
    {
      if ( !i )
      {
        goto LABEL_15;
      }
    }
    else if ( !i )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
LABEL_15:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dqZ(
          WPP_GLOBAL_Control->AutoLogContext,
          v4,
          v5,
          v6,
          MessageGuid,
          a2->PatternId,
          (char)a1,
          &a1->pAdapterInstanceName->Length);
      }
      return;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_SqZ(
        WPP_GLOBAL_Control->AutoLogContext,
        v4,
        v5,
        v6,
        MessageGuid,
        a2->PatternFriendlyName.String,
        (char)a1,
        &a1->pAdapterInstanceName->Length);
    }
    return;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZ(
      WPP_GLOBAL_Control->AutoLogContext,
      v4,
      0xEu,
      0x81u,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      (char)a1,
      &a1->pAdapterInstanceName->Length);
  }
}
