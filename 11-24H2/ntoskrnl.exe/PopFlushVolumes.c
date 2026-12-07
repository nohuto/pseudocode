/*
 * XREFs of PopFlushVolumes
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExAcquireFastMutex
 *     KeInitializeEvent
 *     KeReleaseGuardedMutex
 *     KeWaitForSingleObject
 *     memset_0
 *     PoDelistPowerStateTransitionBlocker
 *     PopDiagTraceEventNoPayload
 *     PopFlushVolumeWorker
 *     PopPushPowerStateTransitionRecordWithCallback
 *     PsCreateSystemThread
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwFlushKey
 *     ZwOpenKey
 */

void __fastcall PopFlushVolumes(int a1)
{
  char v2; // al
  char v3; // di
  char v4; // al
  char v5; // al
  int v6; // ebx
  __int64 *v7; // rcx
  __int64 v8; // r8
  struct _LIST_ENTRY *v9; // rdx
  __int64 v10; // r9
  __int64 v11; // rax
  struct _LIST_ENTRY **p_Flink; // rax
  struct _LIST_ENTRY *Flink; // rax
  _KEVENT *v14; // r8
  struct _LIST_ENTRY *Blink; // rdx
  _KEVENT *v16; // rcx
  struct _LIST_ENTRY *v17; // r9
  int v18; // eax
  int v19; // eax
  struct _LIST_ENTRY *v20; // rax
  struct _LIST_ENTRY *v21; // rdx
  _KEVENT **v22; // rax
  int v23; // ebx
  _KEVENT StartContext; // [rsp+40h] [rbp-59h] BYREF
  _KEVENT Event; // [rsp+58h] [rbp-41h] BYREF
  char v26; // [rsp+70h] [rbp-29h]
  char v27; // [rsp+71h] [rbp-28h]
  _QWORD v28[3]; // [rsp+78h] [rbp-21h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-9h] BYREF
  UNICODE_STRING DestinationString; // [rsp+C0h] [rbp+27h] BYREF
  HANDLE KeyHandle; // [rsp+108h] [rbp+6Fh] BYREF
  HANDLE ThreadHandle; // [rsp+110h] [rbp+77h] BYREF

  ThreadHandle = 0LL;
  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_FLUSHVOLUMES_START);
  memset_0(&StartContext, 0, 0x48uLL);
  StartContext.Header.WaitListHead.Flink = (struct _LIST_ENTRY *)&StartContext;
  *(_QWORD *)&StartContext.Header.Lock = &StartContext;
  v28[1] = v28;
  v28[0] = v28;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  if ( a1 == 6 )
  {
    v2 = 2;
  }
  else
  {
    v2 = PopFlushPolicy;
    if ( byte_140F0C820 )
    {
      v2 = 3;
    }
  }
  v3 = v2 | 0x10;
  if ( a1 != 5 )
  {
    v3 = v2;
  }
  v4 = v26;
  if ( (v3 & 4) != 0 )
  {
    v4 = 1;
  }
  v26 = v4;
  v5 = v27;
  if ( (v3 & 8) != 0 )
  {
    v5 = 1;
  }
  v27 = v5;
  if ( (v3 & 1) != 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Registry");
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
    {
      ZwFlushKey(KeyHandle);
      ZwClose(KeyHandle);
    }
  }
  v6 = 0;
  ExAcquireFastMutex(&PopVolumeLock);
  v7 = (__int64 *)PopVolumeDevices;
  while ( v7 != &PopVolumeDevices )
  {
    v8 = *(v7 - 7);
    v9 = (struct _LIST_ENTRY *)v7;
    v7 = (__int64 *)*v7;
    v10 = *(_QWORD *)(v8 + 56);
    if ( (*(_BYTE *)(v10 + 4) & 1) != 0 && (*(_DWORD *)(v8 + 52) & 0x10006) == 0 )
    {
      v11 = *(_QWORD *)(v10 + 16);
      if ( !v11 || (*(_DWORD *)(v11 + 52) & 4) == 0 )
      {
        if ( (struct _LIST_ENTRY *)v7[1] != v9
          || (p_Flink = &v9->Blink->Flink, *p_Flink != v9)
          || (*p_Flink = (struct _LIST_ENTRY *)v7,
              v7[1] = (__int64)p_Flink,
              Flink = StartContext.Header.WaitListHead.Flink,
              StartContext.Header.WaitListHead.Flink->Flink != (struct _LIST_ENTRY *)&StartContext) )
        {
LABEL_21:
          __fastfail(3u);
        }
        v9->Blink = StartContext.Header.WaitListHead.Flink;
        v9->Flink = (struct _LIST_ENTRY *)&StartContext;
        ++v6;
        Flink->Flink = v9;
        StartContext.Header.WaitListHead.Flink = v9;
      }
    }
  }
  if ( (v3 & 2) == 0 )
  {
    v14 = *(_KEVENT **)&StartContext.Header.Lock;
    while ( v14 != &StartContext )
    {
      Blink = v14[-3].Header.WaitListHead.Blink;
      v16 = v14;
      v14 = *(_KEVENT **)&v14->Header.Lock;
      if ( (HIDWORD(Blink[3].Flink) & 1) == 0 )
      {
        v17 = Blink[3].Blink[1].Flink;
        if ( !v17 || (HIDWORD(v17[3].Flink) & 1) == 0 )
        {
          if ( (v3 & 0x10) == 0
            || ((v18 = (int)Blink[3].Flink, (v18 & 0x200000) == 0) || (v18 & 0x100) != 0)
            && (!v17 || (v19 = (int)v17[3].Flink, (v19 & 0x200000) == 0) || (v19 & 0x100) != 0) )
          {
            v20 = *(struct _LIST_ENTRY **)&v16->Header.Lock;
            if ( *(_KEVENT **)(*(_QWORD *)&v16->Header.Lock + 8LL) != v16 )
            {
              goto LABEL_21;
            }
            v21 = v16->Header.WaitListHead.Flink;
            if ( (_KEVENT *)v21->Flink != v16 )
            {
              goto LABEL_21;
            }
            v21->Flink = v20;
            v20->Blink = v21;
            v22 = (_KEVENT **)qword_140F0D118;
            if ( *(__int64 **)qword_140F0D118 != &PopVolumeDevices )
            {
              goto LABEL_21;
            }
            *(_QWORD *)&v16->Header.Lock = &PopVolumeDevices;
            --v6;
            v16->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v22;
            *v22 = v16;
            qword_140F0D118 = (__int64)v16;
          }
        }
      }
    }
  }
  KeReleaseGuardedMutex(&PopVolumeLock);
  if ( v6 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    if ( v6 > 8 )
    {
      v6 = 8;
    }
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    LODWORD(StartContext.Header.WaitListHead.Blink) = v6;
    while ( --v6 > 0 )
    {
      if ( PsCreateSystemThread(
             &ThreadHandle,
             0x1FFFFFu,
             &ObjectAttributes,
             0LL,
             0LL,
             (PKSTART_ROUTINE)PopFlushVolumeWorker,
             &StartContext) < 0 )
      {
        ExAcquireFastMutex(&PopVolumeLock);
        LODWORD(StartContext.Header.WaitListHead.Blink) -= v6;
        KeReleaseGuardedMutex(&PopVolumeLock);
        break;
      }
      ZwClose(ThreadHandle);
    }
    v23 = PopPushPowerStateTransitionRecordWithCallback(
            (__int64)KeGetCurrentThread()->ApcState.Process,
            (__int64)KeGetCurrentThread(),
            (__int64)&StartContext,
            1,
            (__int64)PopFlushVolumeBlameResolverCallback);
    PopFlushVolumeWorker(&StartContext);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    if ( v23 >= 0 )
    {
      PoDelistPowerStateTransitionBlocker();
    }
  }
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_FLUSHVOLUMES_STOP);
}
