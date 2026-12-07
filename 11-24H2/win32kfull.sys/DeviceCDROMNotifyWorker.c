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
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 UserSessionState; // rsi
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r14
  _QWORD *v14; // rdi
  __int64 v15; // rcx
  unsigned __int128 v16; // rax
  __int64 v17; // rbp
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 *v22; // rax
  __int64 v23; // rax
  _BYTE v25[192]; // [rsp+20h] [rbp-E8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v25);
  if ( IsRemoteConnection(v4) )
  {
    goto LABEL_29;
  }
  UserSessionState = W32GetUserSessionState(v5);
  v7 = *(_QWORD *)&a1->Event.Data1 - *(_QWORD *)&GUID_IO_MEDIA_ARRIVAL.Data1;
  if ( !v7 )
  {
    v7 = *(_QWORD *)a1->Event.Data4 - *(_QWORD *)GUID_IO_MEDIA_ARRIVAL.Data4;
  }
  if ( !v7 )
  {
    v8 = 1;
    goto LABEL_10;
  }
  v9 = *(_QWORD *)&a1->Event.Data1 - *(_QWORD *)&GUID_IO_MEDIA_REMOVAL.Data1;
  if ( !v9 )
  {
    v9 = *(_QWORD *)a1->Event.Data4 - *(_QWORD *)GUID_IO_MEDIA_REMOVAL.Data4;
  }
  if ( !v9 )
  {
    v8 = 2;
LABEL_10:
    *((_DWORD *)a2 + 8) = v8;
    v10 = (_QWORD *)Win32AllocPoolNonPagedZInit(*((unsigned int *)a2 + 4), 1886417749LL);
    v11 = v10;
    if ( v10 )
    {
      memmove(v10, a2, *((unsigned int *)a2 + 4));
      EnterMediaCrit(v12);
      v13 = UserSessionState + 57488;
      v14 = (_QWORD *)(UserSessionState + 57504);
      v15 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
      v16 = (unsigned __int64)v15 * (unsigned __int128)(SharedUserData.TickCountQuad << 8);
      v17 = *((_QWORD *)&v16 + 1);
      if ( *(_QWORD *)v13 != v13 && *((_QWORD *)&v16 + 1) - *v14 > 0x1388uLL )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 345);
      }
      *v14 = v17;
      v18 = *(_QWORD *)v13;
      if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) == v13 )
      {
        *v11 = v18;
        v11[1] = v13;
        *(_QWORD *)(v18 + 8) = v11;
        *(_QWORD *)v13 = v11;
        LeaveMediaCrit(v15);
        KeSetEvent(*(PRKEVENT *)(UserSessionState + 57520), 1, 0);
        goto LABEL_29;
      }
LABEL_24:
      __fastfail(3u);
    }
    goto LABEL_29;
  }
  v19 = *(_QWORD *)&a1->Event.Data1 - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1;
  if ( !v19 )
  {
    v19 = *(_QWORD *)a1->Event.Data4 - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data4;
  }
  if ( !v19 )
  {
    EnterMediaCrit(v7);
    if ( !*(_QWORD *)(UserSessionState + 57464) )
    {
      LeaveMediaCrit(v20);
      goto LABEL_29;
    }
    v21 = *(_QWORD *)a2;
    if ( *(struct _CDROM_NOTIFY **)(*(_QWORD *)a2 + 8LL) == a2 )
    {
      v22 = (__int64 *)*((_QWORD *)a2 + 1);
      if ( (struct _CDROM_NOTIFY *)*v22 == a2 )
      {
        *v22 = v21;
        *(_QWORD *)(v21 + 8) = v22;
        LeaveMediaCrit(v21);
        IoUnregisterPlugPlayNotification(*((PVOID *)a2 + 3));
        Win32FreePool(a2);
        goto LABEL_29;
      }
    }
    goto LABEL_24;
  }
  v23 = *(_QWORD *)&a1->Event.Data1 - *(_QWORD *)&GUID_IO_DEVICE_BECOMING_READY.Data1;
  if ( !v23 )
  {
    v23 = *(_QWORD *)a1->Event.Data4 - *(_QWORD *)GUID_IO_DEVICE_BECOMING_READY.Data4;
  }
  if ( !v23 )
  {
    ShowAutorunCursor(10 * a1[1].Event.Data1);
  }
LABEL_29:
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v25);
  return 0LL;
}
