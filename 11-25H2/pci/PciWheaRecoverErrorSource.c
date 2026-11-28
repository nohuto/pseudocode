/*
 * XREFs of PciWheaRecoverErrorSource @ 0x140033A40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_DDDD @ 0x14001065C (WPP_RECORDER_SF_DDDD_ea_14001065C.c)
 *     WPP_RECORDER_SF_DDDDD @ 0x140013558 (WPP_RECORDER_SF_DDDDD.c)
 *     WPP_RECORDER_SF_DDD @ 0x14001C844 (WPP_RECORDER_SF_DDD_ea_14001C844.c)
 *     PciGetDdaRecoverableAerMask @ 0x14002BF20 (PciGetDdaRecoverableAerMask.c)
 *     WheaFindErrorRecordSection @ 0x140033D34 (WheaFindErrorRecordSection.c)
 *     WheaGetErrPacketFromErrRecord @ 0x140033E3C (WheaGetErrPacketFromErrRecord.c)
 *     ExpressPcRecoveryResetDevice @ 0x140061B68 (ExpressPcRecoveryResetDevice.c)
 *     ExpressRootPortRecoveryReset @ 0x140061FB4 (ExpressRootPortRecoveryReset.c)
 */

__int64 __fastcall PciWheaRecoverErrorSource(PWHEA_ERROR_RECORD Record, GUID *a2)
{
  unsigned int v2; // edi
  PWHEA_ERROR_PACKET ErrPacketFromErrRecord; // rax
  PWHEA_ERROR_PACKET v6; // rsi
  _BYTE *v7; // rbx
  int DdaRecoverableAerMask; // r14d
  unsigned __int64 Context; // rsi
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v13; // [rsp+28h] [rbp-28h]
  __int64 v14; // [rsp+30h] [rbp-20h]
  __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  PVOID SectionData; // [rsp+80h] [rbp+30h] BYREF
  PWHEA_ERROR_RECORD_SECTION_DESCRIPTOR SectionDescriptor; // [rsp+90h] [rbp+40h] BYREF

  SectionDescriptor = 0LL;
  v2 = 0;
  if ( !Record )
    goto LABEL_40;
  SectionData = 0LL;
  WheaFindErrorRecordSection(Record, a2, &SectionDescriptor, &SectionData);
  ErrPacketFromErrRecord = WheaGetErrPacketFromErrRecord(Record);
  v6 = ErrPacketFromErrRecord;
  if ( !ErrPacketFromErrRecord )
    return (unsigned int)-1073741823;
  if ( !ErrPacketFromErrRecord[4].NotifyType.Data4[0] )
  {
    if ( LOBYTE(ErrPacketFromErrRecord[4].NotifyType.Data2) )
    {
      v2 = -1073741823;
      if ( KeGetCurrentIrql() )
        return v2;
      v11 = **(_QWORD **)(v6->Context + 8);
      if ( !(unsigned __int8)ExpressRootPortRecoveryReset(
                               *(_QWORD *)(v11 + 104),
                               *(unsigned int *)(v11 + 292),
                               SectionData) )
        return v2;
      v2 = 0;
    }
LABEL_40:
    a2->Data1 = 2;
    return v2;
  }
  v2 = -1073741823;
  if ( KeGetCurrentIrql() )
    return v2;
  v7 = SectionData;
  if ( SectionData )
    *(_WORD *)SectionData = 257;
  DdaRecoverableAerMask = PciGetDdaRecoverableAerMask();
  if ( !DdaRecoverableAerMask )
  {
    if ( v7 )
      v7[2] = 8;
    return v2;
  }
  Context = v6->Context;
  if ( Context )
  {
    v10 = *(_QWORD *)(Context + 216);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( !PciSkipWppTracing )
        WPP_RECORDER_SF_DDDDD(
          *(_QWORD *)(*(_QWORD *)(Context + 144) + 880LL),
          4u,
          2u,
          0xAu,
          (__int64)&WPP_b33c2efaf440327b8cdecb918f1069dd_Traceguids,
          *(_DWORD *)(Context + 32),
          *(_DWORD *)(Context + 36) & 0x1F,
          (unsigned __int8)*(_DWORD *)(Context + 36) >> 5,
          *(_DWORD *)(v10 + 120),
          DdaRecoverableAerMask);
      v7 = SectionData;
    }
    if ( (DdaRecoverableAerMask & *(_DWORD *)(v10 + 120)) == *(_DWORD *)(v10 + 120) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( !PciSkipWppTracing )
        {
          LODWORD(v15) = (*(_DWORD *)(Context + 36) >> 5) & 7;
          LODWORD(v14) = *(_DWORD *)(Context + 36) & 0x1F;
          LODWORD(v13) = *(_DWORD *)(Context + 32);
          WPP_RECORDER_SF_DDD(
            *(_QWORD *)(*(_QWORD *)(Context + 144) + 880LL),
            4u,
            2u,
            0xBu,
            (__int64)&WPP_b33c2efaf440327b8cdecb918f1069dd_Traceguids,
            v13,
            v14,
            v15);
        }
        v7 = SectionData;
      }
      v2 = ExpressPcRecoveryResetDevice(Context);
      if ( (v2 & 0x80000000) == 0 )
      {
        if ( v7 )
          v7[2] = 1;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( !PciSkipWppTracing )
          {
            LODWORD(v16) = v2;
            LODWORD(v15) = (unsigned __int8)*(_DWORD *)(Context + 36) >> 5;
            LODWORD(v14) = *(_DWORD *)(Context + 36) & 0x1F;
            LODWORD(v13) = *(_DWORD *)(Context + 32);
            WPP_RECORDER_SF_DDDD(
              *(_QWORD *)(*(_QWORD *)(Context + 144) + 880LL),
              2u,
              2u,
              0xCu,
              (__int64)&WPP_b33c2efaf440327b8cdecb918f1069dd_Traceguids,
              v13,
              v14,
              v15,
              v16);
          }
          v7 = SectionData;
        }
        if ( v7 )
          v7[2] = 9;
      }
    }
    else
    {
      if ( !v7 )
        return v2;
      v7[2] = 8;
    }
    if ( (v2 & 0x80000000) != 0 )
      return v2;
    goto LABEL_40;
  }
  if ( v7 )
    v7[2] = 7;
  return v2;
}
