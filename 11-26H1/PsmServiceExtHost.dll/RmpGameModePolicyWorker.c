/*
 * XREFs of ?RmpGameModePolicyWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpGameModeAcquireGlobalResources@@YAXPEAU_RM_GAME_MODE_CONTEXT@@PEAU_LIST_ENTRY@@@Z
 *     ?RmpGameModeAcquireLock@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 *     ?RmpGameModeApplyGlobalPolicies@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 *     ?RmpGameModeApplyNewRecipientPolicies@@YAXPEAU_RM_GAME_MODE_CONTEXT@@PEAU_LIST_ENTRY@@@Z
 *     ?RmpGameModeDemoteActiveRecipients@@YAXPEAU_RM_GAME_MODE_CONTEXT@@KPEAE@Z
 *     ?RmpGameModeDereferenceRecipientProcess@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeFindRecipientProcessById@@YAPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@PEAU_RM_GAME_MODE_CONTEXT@@K@Z
 *     ?RmpGameModeIsProcessPrimary@@YAEPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModePromoteAuxiliaryProcess@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@PEAU_LIST_ENTRY@@@Z
 *     ?RmpGameModePromotePairedAuxiliaryNode@@YAJPEAU_RTL_BALANCED_NODE@@PEAX@Z
 *     ?RmpGameModeReleaseUnusedGlobalResources@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 *     ?RmpGameModeShouldPromoteAuxiliary@@YAEPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeUnapplyUnusedGlobalPolicies@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 *     ?RmpSystemNotificationAcquireInputFocusLock@@YAXPEAU_RM_SYSTEM_NOTIFICATION_CONTEXT@@@Z
 *     ?RmpSystemPublishGlobalGameModeState@@YAXK@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     IsNotifyGameModeExtensionRecipientsPresentPresent
 *     memset_0
 */

void __fastcall RmpGameModePolicyWorker(PTP_CALLBACK_INSTANCE Instance, _RTL_SRWLOCK *Context, PTP_WORK Work)
{
  _RTL_SRWLOCK v4; // r13
  char v5; // cl
  char v6; // al
  unsigned int v7; // edi
  _RTL_SRWLOCK *Ptr; // rsi
  unsigned __int8 v9; // r14
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *RecipientProcessById; // rax
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *v11; // rsi
  _RTL_SRWLOCK *v12; // rdi
  int Ptr_high; // edi
  _LIST_ENTRY *v14; // rax
  _LIST_ENTRY *Blink; // rcx
  unsigned __int64 v16; // rdi
  char *v17; // r11
  char *i; // r10
  unsigned __int64 v19; // rax
  bool v20; // zf
  char v21; // dl
  unsigned __int64 j; // rax
  unsigned __int64 v23; // rcx
  __int64 v24; // r10
  unsigned __int8 v25[8]; // [rsp+38h] [rbp-D0h] BYREF
  _LIST_ENTRY v26; // [rsp+40h] [rbp-C8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v28[144]; // [rsp+68h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+F8h] [rbp-10h] BYREF
  void *v30; // [rsp+108h] [rbp+0h]
  int v31; // [rsp+110h] [rbp+8h]
  int v32; // [rsp+114h] [rbp+Ch]

  memset_0(v28, 0, 0x88uLL);
  v25[0] = 0;
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v28);
  if ( (unsigned int)dword_1800E2278 > 4 && (byte_1800E2288 & 1) != 0 && (qword_1800E2290 & 1) == qword_1800E2290 )
  {
    *(_DWORD *)&EventDescriptor.Level = 260;
    UserData.Ptr = (ULONGLONG)off_1800E2280;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 1LL;
    UserData.Size = *(unsigned __int16 *)off_1800E2280;
    v30 = &unk_1800D35AA;
    UserData.Reserved = 2;
    v31 = 25;
    v32 = 1;
    *(_DWORD *)&v25[4] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 2u, &UserData);
  }
  v4.Ptr = Context->Ptr;
  v26.Blink = &v26;
  v26.Flink = &v26;
  RmpGameModeAcquireLock(Context);
  v5 = BYTE4(Context[18].Ptr);
  if ( (v5 & 1) != 0 )
  {
    while ( 1 )
    {
      v6 = v5 & 0xFE ^ (v5 & 0xFE ^ (2 * (v5 & 0xFE))) & 8;
      BYTE4(Context[18].Ptr) = v6;
      if ( (v6 & 8) != 0 )
      {
        v7 = 0;
      }
      else
      {
        LODWORD(Context[10].Ptr) = 0;
        RtlReleaseSRWLockExclusive(Context + 9);
        RmpSystemNotificationAcquireInputFocusLock((_RTL_SRWLOCK *)v4.Ptr + 86);
        v7 = *((_DWORD *)v4.Ptr + 188);
        *((_DWORD *)v4.Ptr + 190) = 0;
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v4.Ptr + 88);
        RmpGameModeAcquireLock(Context);
      }
      RmpGameModeDemoteActiveRecipients((struct _RM_GAME_MODE_CONTEXT *)Context, v7, (bool *)v25);
      RmpGameModeUnapplyUnusedGlobalPolicies((struct _RM_GAME_MODE_CONTEXT *)Context);
      RmpGameModeReleaseUnusedGlobalResources((struct _RM_GAME_MODE_CONTEXT *)Context);
      if ( !v25[0] && BYTE4(Context[17].Ptr) )
      {
        LODWORD(Context[10].Ptr) = 0;
        RtlReleaseSRWLockExclusive(Context + 9);
        if ( IsNotifyGameModeExtensionRecipientsPresentPresent() )
        {
          NotifyGameModeExtensionRecipientsPresent(0LL);
        }
        BYTE4(Context[17].Ptr) = 0;
        RmpGameModeAcquireLock(Context);
      }
      if ( (BYTE4(Context[18].Ptr) & 8) != 0 )
      {
        goto LABEL_14;
      }
      Ptr = (_RTL_SRWLOCK *)Context[11].Ptr;
      v9 = LODWORD(Context[17].Ptr) != 0;
      v25[0] = v9;
      if ( Ptr != &Context[11] )
      {
        break;
      }
      RecipientProcessById = RmpGameModeFindRecipientProcessById((struct _RM_GAME_MODE_CONTEXT *)Context, v7);
      v11 = RecipientProcessById;
      if ( RecipientProcessById )
      {
        if ( (*((_BYTE *)RecipientProcessById + 170) & 5) == 1 && RmpGameModeIsProcessPrimary(RecipientProcessById) )
        {
          *((_BYTE *)v11 + 171) |= 1u;
          *((_DWORD *)v11 + 26) = 0;
          v14 = (_LIST_ENTRY *)((char *)v11 + 88);
          Blink = v26.Blink;
          if ( v26.Blink->Flink != &v26 )
          {
            __fastfail(3u);
          }
          *((_QWORD *)v11 + 12) = v26.Blink;
          v14->Flink = &v26;
          Blink->Flink = v14;
          v26.Blink = (_LIST_ENTRY *)((char *)v11 + 88);
          goto LABEL_36;
        }
        RmpGameModeDereferenceRecipientProcess(v11);
      }
LABEL_10:
      if ( v9 && BYTE4(Context[17].Ptr) != v9 )
      {
        LODWORD(Context[10].Ptr) = 0;
        RtlReleaseSRWLockExclusive(Context + 9);
        if ( IsNotifyGameModeExtensionRecipientsPresentPresent() )
        {
          NotifyGameModeExtensionRecipientsPresent(v9 != 0);
        }
        BYTE4(Context[17].Ptr) = v9;
        RmpGameModeAcquireLock(Context);
      }
      if ( v26.Flink != &v26 )
      {
        RmpGameModeAcquireGlobalResources((struct _RM_GAME_MODE_CONTEXT *)Context, &v26);
        RmpGameModeApplyNewRecipientPolicies((struct _RM_GAME_MODE_CONTEXT *)Context, &v26);
        RmpGameModeApplyGlobalPolicies(Context);
        RmpGameModeReleaseUnusedGlobalResources((struct _RM_GAME_MODE_CONTEXT *)Context);
      }
LABEL_14:
      v12 = (_RTL_SRWLOCK *)Context[11].Ptr;
      if ( v12 == &Context[11] || ((__int64)v12[7].Ptr & 0x10) != 0 )
      {
        Ptr_high = 0;
      }
      else
      {
        Ptr_high = HIDWORD(v12[2].Ptr);
      }
      if ( Ptr_high != LODWORD(Context[18].Ptr) )
      {
        RmpSystemPublishGlobalGameModeState(Ptr_high);
        LODWORD(Context[18].Ptr) = Ptr_high;
      }
      v5 = BYTE4(Context[18].Ptr);
      if ( (v5 & 1) == 0 )
      {
        goto LABEL_19;
      }
    }
    v11 = (struct _RM_GAME_MODE_RECIPIENT_PROCESS *)&Ptr[-11];
LABEL_36:
    v16 = *((_QWORD *)v11 + 9);
    if ( !v16 )
    {
LABEL_38:
      v17 = (char *)&Context[3];
      for ( i = (char *)Context[3].Ptr; i != v17; i = *(char **)v24 )
      {
        if ( RmpGameModeShouldPromoteAuxiliary((struct _RM_GAME_MODE_RECIPIENT_PROCESS *)(i - 56))
          && (*(_BYTE *)(v24 + 114) & 8) == 0 )
        {
          RmpGameModePromoteAuxiliaryProcess((struct _RM_GAME_MODE_RECIPIENT_PROCESS *)(v24 - 56), &v26);
        }
      }
      goto LABEL_10;
    }
    while ( 1 )
    {
LABEL_37:
      if ( (int)RmpGameModePromotePairedAuxiliaryNode((struct _RTL_BALANCED_NODE *)v16, &v26) < 0 )
      {
        goto LABEL_38;
      }
      v19 = *(_QWORD *)v16;
      if ( !*(_QWORD *)v16 )
      {
        break;
      }
      v20 = (*((_BYTE *)v11 + 80) & 1) == 0;
LABEL_42:
      if ( v20 )
      {
        v16 = v19;
      }
      else
      {
        v16 ^= v19;
      }
    }
    v19 = *(_QWORD *)(v16 + 8);
    v21 = *((_BYTE *)v11 + 80) & 1;
    if ( v19 )
    {
      v20 = v21 == 0;
      goto LABEL_42;
    }
    for ( j = v16; ; v16 = j )
    {
      j = *(_QWORD *)(j + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v21 )
      {
        if ( !j )
        {
          goto LABEL_38;
        }
        j ^= v16;
      }
      if ( !j )
      {
        goto LABEL_38;
      }
      v23 = *(_QWORD *)(j + 8);
      if ( v21 )
      {
        if ( !v23 )
        {
          continue;
        }
        v23 ^= j;
      }
      if ( v23 && v23 != v16 )
      {
        v16 = v23;
        goto LABEL_37;
      }
    }
  }
LABEL_19:
  LODWORD(Context[10].Ptr) = 0;
  BYTE4(Context[18].Ptr) = v5 & 0xFD;
  RtlReleaseSRWLockExclusive(Context + 9);
  if ( (unsigned int)dword_1800E2278 > 4 && (byte_1800E2288 & 1) != 0 && (qword_1800E2290 & 1) == qword_1800E2290 )
  {
    *(_DWORD *)&EventDescriptor.Level = 516;
    UserData.Ptr = (ULONGLONG)off_1800E2280;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 1LL;
    UserData.Size = *(unsigned __int16 *)off_1800E2280;
    v30 = &unk_1800D38A4;
    UserData.Reserved = 2;
    v31 = 25;
    v32 = 1;
    *(_DWORD *)&v25[4] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 2u, &UserData);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
}
