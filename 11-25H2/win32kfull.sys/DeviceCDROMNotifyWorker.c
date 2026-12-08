/*
 * XREFs of ?DeviceCDROMNotifyWorker@@YAJPEAU_TARGET_DEVICE_CUSTOM_NOTIFICATION@@PEAU_CDROM_NOTIFY@@@Z
 * Callers:
 *     W32AttachToProcessAndExecute__lambda_82531b96f4d8e0c7a8ac13a418b054fe___
 *     W32AttachToSessionAndExecute__lambda_82531b96f4d8e0c7a8ac13a418b054fe___
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?EnterMediaCrit@@YAXXZ
 *     ?LeaveMediaCrit@@YAXXZ
 *     IsRemoteConnection
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ShowAutorunCursor
 */

__int64 __fastcall DeviceCDROMNotifyWorker(struct _TARGET_DEVICE_CUSTOM_NOTIFICATION *a1, struct _CDROM_NOTIFY *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 UserSessionState; // rsi
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r14
  _QWORD *v18; // rdi
  __int64 v19; // rcx
  unsigned __int128 v20; // rax
  __int64 v21; // rbp
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 *v26; // rax
  __int64 v27; // rax
  _BYTE v29[192]; // [rsp+20h] [rbp-E8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v29);
  if ( IsRemoteConnection(v5, v4) )
  {
    goto LABEL_29;
  }
  UserSessionState = W32GetUserSessionState(v7, v6);
  v10 = *(_QWORD *)&a1->Event.Data1 - *(_QWORD *)&GUID_IO_MEDIA_ARRIVAL.Data1;
  if ( !v10 )
  {
    v10 = *(_QWORD *)a1->Event.Data4 - *(_QWORD *)GUID_IO_MEDIA_ARRIVAL.Data4;
  }
  if ( !v10 )
  {
    v11 = 1;
    goto LABEL_10;
  }
  v12 = *(_QWORD *)&a1->Event.Data1 - *(_QWORD *)&GUID_IO_MEDIA_REMOVAL.Data1;
  if ( !v12 )
  {
    v12 = *(_QWORD *)a1->Event.Data4 - *(_QWORD *)GUID_IO_MEDIA_REMOVAL.Data4;
  }
  if ( !v12 )
  {
    v11 = 2;
LABEL_10:
    *((_DWORD *)a2 + 8) = v11;
    v13 = (_QWORD *)Win32AllocPoolNonPagedZInit(*((unsigned int *)a2 + 4), 1886417749LL);
    v14 = v13;
    if ( v13 )
    {
      memmove(v13, a2, *((unsigned int *)a2 + 4));
      EnterMediaCrit(v16, v15);
      v17 = UserSessionState + 57488;
      v18 = (_QWORD *)(UserSessionState + 57504);
      v19 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
      v20 = (unsigned __int64)v19 * (unsigned __int128)(SharedUserData.TickCountQuad << 8);
      v21 = *((_QWORD *)&v20 + 1);
      if ( *(_QWORD *)v17 != v17 && *((_QWORD *)&v20 + 1) - *v18 > 0x1388uLL )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 345);
      }
      *v18 = v21;
      *(_QWORD *)&v20 = *(_QWORD *)v17;
      if ( *(_QWORD *)(*(_QWORD *)v17 + 8LL) == v17 )
      {
        *v14 = v20;
        v14[1] = v17;
        *(_QWORD *)(v20 + 8) = v14;
        *(_QWORD *)v17 = v14;
        LeaveMediaCrit(v19, *((__int64 *)&v20 + 1));
        KeSetEvent(*(PRKEVENT *)(UserSessionState + 57520), 1, 0);
        goto LABEL_29;
      }
LABEL_24:
      __fastfail(3u);
    }
    goto LABEL_29;
  }
  v22 = *(_QWORD *)&a1->Event.Data1 - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1;
  if ( !v22 )
  {
    v22 = *(_QWORD *)a1->Event.Data4 - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data4;
  }
  if ( !v22 )
  {
    EnterMediaCrit(v10, v8);
    if ( !*(_QWORD *)(UserSessionState + 57464) )
    {
      LeaveMediaCrit(v24, v23);
      goto LABEL_29;
    }
    v25 = *(_QWORD *)a2;
    if ( *(struct _CDROM_NOTIFY **)(*(_QWORD *)a2 + 8LL) == a2 )
    {
      v26 = (__int64 *)*((_QWORD *)a2 + 1);
      if ( (struct _CDROM_NOTIFY *)*v26 == a2 )
      {
        *v26 = v25;
        *(_QWORD *)(v25 + 8) = v26;
        LeaveMediaCrit(v25, v23);
        IoUnregisterPlugPlayNotification(*((PVOID *)a2 + 3));
        Win32FreePool(a2);
        goto LABEL_29;
      }
    }
    goto LABEL_24;
  }
  v27 = *(_QWORD *)&a1->Event.Data1 - *(_QWORD *)&GUID_IO_DEVICE_BECOMING_READY.Data1;
  if ( !v27 )
  {
    v27 = *(_QWORD *)a1->Event.Data4 - *(_QWORD *)GUID_IO_DEVICE_BECOMING_READY.Data4;
  }
  if ( !v27 )
  {
    ShowAutorunCursor(10 * a1[1].Event.Data1);
  }
LABEL_29:
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v29);
  return 0LL;
}
