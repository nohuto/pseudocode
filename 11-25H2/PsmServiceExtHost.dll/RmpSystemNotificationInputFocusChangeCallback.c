/*
 * XREFs of ?RmpSystemNotificationInputFocusChangeCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpGameModeQueuePolicyWorkerWithLock@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 *     ?RmpSystemNotificationAcquireInputFocusLock@@YAXPEAU_RM_SYSTEM_NOTIFICATION_CONTEXT@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     memset_0
 */

__int64 __fastcall RmpSystemNotificationInputFocusChangeCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        char *CallbackContext,
        int *Buffer)
{
  int v7; // eax
  char i; // cl
  unsigned int v9; // ebx
  void *v10; // rdi
  int v11; // edi
  char v12; // cl
  bool v14; // dl
  bool v15; // al
  int v16; // eax
  bool v17; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+34h] [rbp-CCh] BYREF
  int v19; // [rsp+38h] [rbp-C8h] BYREF
  int v20; // [rsp+3Ch] [rbp-C4h] BYREF
  _DWORD v21[2]; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE ProcessHandle; // [rsp+48h] [rbp-B8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B0h] BYREF
  _CLIENT_ID ClientId; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  ULONGLONG Value; // [rsp+A0h] [rbp-60h]
  ULONGLONG v27; // [rsp+A8h] [rbp-58h]
  ULONGLONG v28; // [rsp+B0h] [rbp-50h]
  ULONGLONG v29; // [rsp+B8h] [rbp-48h]
  _BYTE v30[144]; // [rsp+C0h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+150h] [rbp+50h] BYREF
  void *v32; // [rsp+160h] [rbp+60h]
  int v33; // [rsp+168h] [rbp+68h]
  int v34; // [rsp+16Ch] [rbp+6Ch]
  _DWORD *v35; // [rsp+170h] [rbp+70h]
  __int64 v36; // [rsp+178h] [rbp+78h]
  int *v37; // [rsp+180h] [rbp+80h]
  __int64 v38; // [rsp+188h] [rbp+88h]
  int *v39; // [rsp+190h] [rbp+90h]
  __int64 v40; // [rsp+198h] [rbp+98h]
  int *v41; // [rsp+1A0h] [rbp+A0h]
  __int64 v42; // [rsp+1A8h] [rbp+A8h]
  bool *v43; // [rsp+1B0h] [rbp+B0h]
  __int64 v44; // [rsp+1B8h] [rbp+B8h]

  memset_0(v30, 0, 0x88uLL);
  ProcessHandle = 0LL;
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v30);
  RmpSystemNotificationAcquireInputFocusLock((_RTL_SRWLOCK *)CallbackContext + 72);
  Value = WNF_SHEL_FOCUS_CHANGE.Value;
  v27 = StateName.Value;
  if ( StateName.Value == WNF_SHEL_FOCUS_CHANGE.Value )
  {
    if ( Buffer )
    {
      v7 = *Buffer;
    }
    else
    {
      v7 = 0;
    }
    if ( v7 != *((_DWORD *)CallbackContext + 156) )
    {
      *((_DWORD *)CallbackContext + 156) = v7;
LABEL_6:
      CallbackContext[644] |= 1u;
    }
  }
  else
  {
    v28 = WNF_HOLO_SYSTEM_DISPLAY_CONTEXT_CHANGE.Value;
    v29 = StateName.Value;
    if ( StateName.Value == WNF_HOLO_SYSTEM_DISPLAY_CONTEXT_CHANGE.Value )
    {
      if ( Buffer )
      {
        v14 = *Buffer == 1;
      }
      else
      {
        v14 = 0;
      }
      if ( v14 != ((CallbackContext[644] & 4) != 0) )
      {
        CallbackContext[644] = (4 * v14) | CallbackContext[644] & 0xFB | 1;
      }
    }
    else
    {
      if ( Buffer )
      {
        v16 = Buffer[4];
      }
      else
      {
        v16 = 0;
      }
      if ( v16 != *((_DWORD *)CallbackContext + 157) )
      {
        *((_DWORD *)CallbackContext + 157) = v16;
        goto LABEL_6;
      }
    }
  }
  if ( (CallbackContext[644] & 3) == 1 )
  {
    for ( i = CallbackContext[644] | 2; (i & 1) != 0; i = CallbackContext[644] )
    {
      v11 = *((_DWORD *)CallbackContext + 160);
      v12 = i & 0xFE;
      CallbackContext[644] = v12;
      if ( (v12 & 4) != 0 )
      {
        v9 = *((_DWORD *)CallbackContext + 157);
      }
      else
      {
        v9 = *((_DWORD *)CallbackContext + 156);
      }
      if ( v9 != v11 )
      {
        if ( !v9
          || (ClientId.UniqueProcess = (HANDLE)v9,
              *(_QWORD *)&ObjectAttributes.Length = 48LL,
              ClientId.UniqueThread = 0LL,
              memset(&ObjectAttributes.RootDirectory, 0, 40),
              NtOpenProcess(&ProcessHandle, 0x2000u, &ObjectAttributes, &ClientId) >= 0)
          || (v9 = 0, v11) )
        {
          if ( (unsigned int)dword_1800E8278 > 5
            && (byte_1800E8288 & 1) != 0
            && (qword_1800E8290 & 1) == qword_1800E8290 )
          {
            v15 = (CallbackContext[644] & 4) != 0;
            v21[0] = v9;
            v17 = v15;
            v18 = *((_DWORD *)CallbackContext + 157);
            v19 = *((_DWORD *)CallbackContext + 156);
            v20 = *((_DWORD *)CallbackContext + 160);
            v43 = &v17;
            v41 = &v18;
            v39 = &v19;
            v37 = &v20;
            v35 = v21;
            *(_DWORD *)&EventDescriptor.Level = 5;
            UserData.Ptr = (ULONGLONG)off_1800E8280;
            v44 = 1LL;
            v42 = 4LL;
            v40 = 4LL;
            v38 = 4LL;
            v36 = 4LL;
            *(_DWORD *)&EventDescriptor.Id = 184549376;
            EventDescriptor.Keyword = 1LL;
            UserData.Size = *(unsigned __int16 *)off_1800E8280;
            v32 = &unk_1800D8D7F;
            UserData.Reserved = 2;
            v33 = 104;
            v34 = 1;
            v21[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
            EventWriteTransfer(qword_1800E8298, &EventDescriptor, 0LL, 0LL, 7u, &UserData);
          }
          v10 = (void *)*((_QWORD *)CallbackContext + 79);
          *((_QWORD *)CallbackContext + 79) = ProcessHandle;
          *((_DWORD *)CallbackContext + 160) = v9;
          *((_DWORD *)CallbackContext + 162) = 0;
          ProcessHandle = 0LL;
          RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)CallbackContext + 74);
          if ( v10 )
          {
            NtClose(v10);
          }
          RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)CallbackContext + 271);
          *((_DWORD *)CallbackContext + 544) = GetCurrentThreadId();
          RmpGameModeQueuePolicyWorkerWithLock((struct _RM_GAME_MODE_CONTEXT *)(CallbackContext + 2096));
          *((_DWORD *)CallbackContext + 544) = 0;
          RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)CallbackContext + 271);
          RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)CallbackContext + 74);
          *((_DWORD *)CallbackContext + 162) = GetCurrentThreadId();
        }
      }
    }
    CallbackContext[644] = i & 0xFD;
  }
  *((_DWORD *)CallbackContext + 162) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)CallbackContext + 74);
  CempLockTrackerClearForThread(HampLockTrackerId);
  return 0LL;
}
