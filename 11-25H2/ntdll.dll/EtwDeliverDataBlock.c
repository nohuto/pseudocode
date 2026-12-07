/*
 * XREFs of EtwDeliverDataBlock
 * Callers:
 *     EtwpNotificationThread
 *     EtwpSendSessionNotification
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     EtwpAcquireGuidEntryExclusive
 *     EtwpAllocateUmGuidEntry
 *     EtwpDereferenceUmGuidEntry
 *     EtwpFindGuidEntry
 *     EtwpFindRegistration
 *     EtwpGetNextRegistration
 *     EtwpProcessInternalNotification
 *     EtwpProcessNotification
 *     EtwpReferenceUmGuidEntry
 *     EtwProcessPrivateLoggerRequest
 *     EtwpUpdateEnableInfoAndCallback
 *     EtwReplyNotification
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     RtlSetThreadSubProcessTag
 */

__int64 __fastcall EtwDeliverDataBlock(PETW_NOTIFICATION_HEADER Notification)
{
  ULONG Timeout; // eax
  unsigned int v3; // esi
  BOOLEAN ReplyRequested; // r13
  char v5; // r14
  char v6; // r15
  bool v7; // zf
  int Reserved2; // edx
  _RTL_SRWLOCK *Registration; // rax
  unsigned __int64 NextRegistration; // rbx
  void *v11; // rcx
  PVOID v12; // rax
  ETW_NOTIFICATION_TYPE NotificationType; // r8d
  __int16 v14; // cx
  __int16 v15; // cx
  ULONGLONG v16; // r12
  char v17; // r15
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rax
  _RTL_SRWLOCK *GuidEntry; // r15
  char v23; // r9
  __int64 i; // rdx
  char *v25; // r8
  char *v26; // r8
  __int64 j; // rdx
  __int16 v28; // cx
  char v29[4]; // [rsp+38h] [rbp-49h] BYREF
  unsigned int v30; // [rsp+3Ch] [rbp-45h] BYREF
  ETW_NOTIFICATION_TYPE v31; // [rsp+40h] [rbp-41h] BYREF
  ULONGLONG v32; // [rsp+48h] [rbp-39h] BYREF
  PVOID SubProcessTag; // [rsp+50h] [rbp-31h]
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+58h] [rbp-29h] BYREF
  GUID *p_DestinationGuid; // [rsp+78h] [rbp-9h]
  __int64 v36; // [rsp+80h] [rbp-1h]
  ETW_NOTIFICATION_TYPE *v37; // [rsp+88h] [rbp+7h]
  __int64 v38; // [rsp+90h] [rbp+Fh]
  unsigned int *v39; // [rsp+98h] [rbp+17h]
  __int64 v40; // [rsp+A0h] [rbp+1Fh]

  Timeout = Notification->Timeout;
  v3 = 0;
  ReplyRequested = Notification->ReplyRequested;
  v5 = 0;
  v6 = 0;
  v7 = Notification->NotificationType == EtwNotificationTypeEnable;
  v32 = 0LL;
  v30 = 0;
  v29[0] = 0;
  v31 = Timeout;
  if ( v7 && (Notification[1].NotificationSize & 0x80000000) != 0 )
  {
    v6 = 1;
    LODWORD(Notification->Reserved2) = -1;
  }
  Reserved2 = Notification->Reserved2;
  if ( Reserved2 != -1 )
  {
    Registration = EtwpFindRegistration(&Notification->DestinationGuid, Reserved2);
    NextRegistration = (unsigned __int64)Registration;
    if ( !Registration )
    {
      goto LABEL_20;
    }
    RtlAcquireSRWLockExclusive(Registration + 8);
    v5 = 1;
    v11 = (void *)*(unsigned int *)(NextRegistration + 248);
    *(_DWORD *)(NextRegistration + 80) = NtCurrentTeb()->ClientId.UniqueThread;
    v12 = RtlSetThreadSubProcessTag(v11);
    NotificationType = Notification->NotificationType;
    v14 = *(_WORD *)(NextRegistration + 86);
    SubProcessTag = v12;
    if ( NotificationType == EtwNotificationTypeEnable )
    {
      v15 = v14 & 0x3FFF;
      if ( v15 == 3 || v15 == 2 )
      {
        if ( (Notification[1].NotificationSize & 0x80000000) != 0 && PrivateLoggerNotificationEntry )
        {
          v16 = *(_QWORD *)(PrivateLoggerNotificationEntry + 88);
        }
        else
        {
          v16 = *(_QWORD *)(NextRegistration + 88);
        }
        Notification->Reserved2 = v16;
        EtwpUpdateEnableInfoAndCallback(NextRegistration, (__int64)Notification);
        v17 = 1;
        goto LABEL_11;
      }
LABEL_27:
      v16 = v32;
      v17 = v29[0];
LABEL_11:
      v3 = v30;
      goto LABEL_12;
    }
    if ( NotificationType == EtwNotificationTypePrivateLogger )
    {
      v28 = v14 & 0x3FFF;
      if ( v28 != 3 && v28 != 2 )
      {
        goto LABEL_27;
      }
      v16 = *(_QWORD *)(NextRegistration + 88);
      v3 = EtwProcessPrivateLoggerRequest((__int64)Notification);
      v17 = 1;
    }
    else if ( (v14 & 0x3FFF) == NotificationType )
    {
      v16 = *(_QWORD *)(NextRegistration + 88);
      Notification->Reserved2 = v16;
      v3 = (*(__int64 (__fastcall **)(PETW_NOTIFICATION_HEADER, _QWORD))(NextRegistration + 48))(
             Notification,
             *(_QWORD *)(NextRegistration + 56));
      v17 = 1;
    }
    else
    {
      if ( (v14 & 0x3FFF) != 0xA
        || NotificationType != EtwNotificationTypeSession
        || Notification->SourcePID != (unsigned int)NtCurrentTeb()->ClientId.UniqueProcess )
      {
        goto LABEL_27;
      }
      v16 = v32;
      v3 = EtwpProcessInternalNotification(NextRegistration, (__int64)Notification);
      v17 = 1;
    }
LABEL_12:
    RtlSetThreadSubProcessTag(SubProcessTag);
    if ( v17 )
    {
      goto LABEL_13;
    }
    goto LABEL_20;
  }
  NextRegistration = EtwpGetNextRegistration(0LL);
  if ( !NextRegistration )
  {
    goto LABEL_42;
  }
  do
  {
    v21 = *(_QWORD *)&Notification->DestinationGuid.Data1 - *(_QWORD *)(NextRegistration + 32);
    if ( !v21 )
    {
      v21 = *(_QWORD *)Notification->DestinationGuid.Data4 - *(_QWORD *)(NextRegistration + 40);
    }
    if ( v21 )
    {
      goto LABEL_39;
    }
    if ( *(_DWORD *)(NextRegistration + 80) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
    {
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(NextRegistration + 64));
      v5 = 1;
      *(_DWORD *)(NextRegistration + 80) = NtCurrentTeb()->ClientId.UniqueThread;
    }
    if ( (unsigned __int8)EtwpProcessNotification(NextRegistration, (__int64)Notification, &v32, &v30, v29) )
    {
      break;
    }
    if ( v5 )
    {
      *(_DWORD *)(NextRegistration + 80) = 0;
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(NextRegistration + 64));
      v5 = 0;
    }
LABEL_39:
    NextRegistration = EtwpGetNextRegistration((_RTL_SRWLOCK *)NextRegistration);
  }
  while ( NextRegistration );
  v3 = v30;
  if ( v29[0] )
  {
    v16 = v32;
    goto LABEL_13;
  }
LABEL_42:
  if ( !v6
    || !PrivateLoggerNotificationEntry
    || (v16 = *(_QWORD *)(PrivateLoggerNotificationEntry + 88),
        Notification[1].NotificationType == EtwNotificationTypeLegacyEnable)
    || (GuidEntry = (_RTL_SRWLOCK *)EtwpFindGuidEntry(&Notification->DestinationGuid.Data1)) == 0LL
    && (!Notification[1].NotificationType
     || (GuidEntry = (_RTL_SRWLOCK *)EtwpAllocateUmGuidEntry(&Notification->DestinationGuid.Data1)) == 0LL) )
  {
LABEL_20:
    v3 = 4201;
    if ( ReplyRequested && (unsigned int)dword_1801D16F0 > 3 && tlgKeywordOn((__int64)&dword_1801D16F0, 9LL) )
    {
      v36 = 16LL;
      p_DestinationGuid = &Notification->DestinationGuid;
      v31 = Notification->NotificationType;
      v37 = &v31;
      v30 = Notification->Reserved2;
      v39 = &v30;
      v38 = 4LL;
      v40 = 4LL;
      tlgWriteTransfer_EtwEventWriteTransfer(
        (__int64)&dword_1801D16F0,
        (unsigned __int8 *)dword_1801A77F4,
        v19,
        v20,
        5u,
        &v34);
    }
    goto LABEL_14;
  }
  EtwpAcquireGuidEntryExclusive((__int64)GuidEntry);
  v23 = BYTE2(Notification[1].NotificationSize);
  for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
  {
    v25 = (char *)&GuidEntry[3 * i];
    if ( v25[76] && v25[78] == v23 )
    {
      v26 = v25 + 56;
      if ( v26 )
      {
LABEL_51:
        *(_QWORD *)v26 = Notification[1].Reserved2;
        *((_QWORD *)v26 + 1) = *(_QWORD *)&Notification[1].Timeout;
        v26[21] = Notification[1].NotificationSize;
        *((_DWORD *)v26 + 4) = Notification[1].Offset;
        v26[20] = Notification[1].NotificationType != 0;
        goto LABEL_52;
      }
      break;
    }
  }
  if ( Notification[1].NotificationType )
  {
    for ( j = 0LL; (unsigned int)j < 4; j = (unsigned int)(j + 1) )
    {
      if ( !BYTE4(GuidEntry[3 * j + 9].Ptr) )
      {
        if ( &GuidEntry[3 * j] == (_RTL_SRWLOCK *)-56LL )
        {
          break;
        }
        BYTE6(GuidEntry[3 * j + 9].Ptr) = v23;
        EtwpReferenceUmGuidEntry((__int64)GuidEntry);
        goto LABEL_51;
      }
    }
  }
LABEL_52:
  if ( HIBYTE(Notification[1].TargetPID) == 1 )
  {
    GuidEntry[19].0 = *($2F38BEDF952D5DA5F266621B11247D04 *)&Notification[1].TargetPID;
    *(_DWORD *)&GuidEntry[20].0 = Notification[1].NotificationType;
  }
  *(_DWORD *)&GuidEntry[6].0 = 0;
  RtlReleaseSRWLockExclusive(GuidEntry + 5);
  EtwpDereferenceUmGuidEntry((PRTL_BALANCED_NODE)GuidEntry);
LABEL_13:
  if ( ReplyRequested == 1 )
  {
    if ( v3 )
    {
      Notification->NotificationType = EtwNotificationTypeNoReply;
    }
    else if ( Notification->NotificationType != EtwNotificationTypeEnable )
    {
LABEL_62:
      Notification->Timeout = v31;
      Notification->ReplyRequested = 0;
      Notification->Reserved2 = v16;
      v3 = EtwReplyNotification(Notification);
      goto LABEL_14;
    }
    Notification->NotificationSize = 72;
    goto LABEL_62;
  }
LABEL_14:
  if ( v5 )
  {
    *(_DWORD *)(NextRegistration + 80) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(NextRegistration + 64));
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)(NextRegistration + 72));
  }
  return v3;
}
