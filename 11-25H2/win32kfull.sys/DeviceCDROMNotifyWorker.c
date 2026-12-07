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
  __int64 UserSessionState; // rsi
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r14
  _QWORD *v16; // rdi
  __int64 v17; // rcx
  unsigned __int128 v18; // rax
  __int64 v19; // rbp
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 *v24; // rax
  __int64 v25; // rax
  _BYTE v27[192]; // [rsp+20h] [rbp-E8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v27);
  if ( IsRemoteConnection() )
  {
    goto LABEL_29;
  }
  UserSessionState = W32GetUserSessionState(v5, v4);
  v8 = *(_QWORD *)&a1->Event.Data1 - *(_QWORD *)&GUID_IO_MEDIA_ARRIVAL.Data1;
  if ( !v8 )
  {
    v8 = *(_QWORD *)a1->Event.Data4 - *(_QWORD *)GUID_IO_MEDIA_ARRIVAL.Data4;
  }
  if ( !v8 )
  {
    v9 = 1;
    goto LABEL_10;
  }
  v10 = *(_QWORD *)&a1->Event.Data1 - *(_QWORD *)&GUID_IO_MEDIA_REMOVAL.Data1;
  if ( !v10 )
  {
    v10 = *(_QWORD *)a1->Event.Data4 - *(_QWORD *)GUID_IO_MEDIA_REMOVAL.Data4;
  }
  if ( !v10 )
  {
    v9 = 2;
LABEL_10:
    *((_DWORD *)a2 + 8) = v9;
    v11 = (_QWORD *)Win32AllocPoolNonPagedZInit(*((unsigned int *)a2 + 4), 1886417749LL);
    v12 = v11;
    if ( v11 )
    {
      memmove(v11, a2, *((unsigned int *)a2 + 4));
      EnterMediaCrit(v14, v13);
      v15 = UserSessionState + 57488;
      v16 = (_QWORD *)(UserSessionState + 57504);
      v17 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
      v18 = (unsigned __int64)v17 * (unsigned __int128)(SharedUserData.TickCountQuad << 8);
      v19 = *((_QWORD *)&v18 + 1);
      if ( *(_QWORD *)v15 != v15 && *((_QWORD *)&v18 + 1) - *v16 > 0x1388uLL )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 345);
      }
      *v16 = v19;
      *(_QWORD *)&v18 = *(_QWORD *)v15;
      if ( *(_QWORD *)(*(_QWORD *)v15 + 8LL) == v15 )
      {
        *v12 = v18;
        v12[1] = v15;
        *(_QWORD *)(v18 + 8) = v12;
        *(_QWORD *)v15 = v12;
        LeaveMediaCrit(v17, *((__int64 *)&v18 + 1));
        KeSetEvent(*(PRKEVENT *)(UserSessionState + 57520), 1, 0);
        goto LABEL_29;
      }
LABEL_24:
      __fastfail(3u);
    }
    goto LABEL_29;
  }
  v20 = *(_QWORD *)&a1->Event.Data1 - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1;
  if ( !v20 )
  {
    v20 = *(_QWORD *)a1->Event.Data4 - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data4;
  }
  if ( !v20 )
  {
    EnterMediaCrit(v8, v6);
    if ( !*(_QWORD *)(UserSessionState + 57464) )
    {
      LeaveMediaCrit(v22, v21);
      goto LABEL_29;
    }
    v23 = *(_QWORD *)a2;
    if ( *(struct _CDROM_NOTIFY **)(*(_QWORD *)a2 + 8LL) == a2 )
    {
      v24 = (__int64 *)*((_QWORD *)a2 + 1);
      if ( (struct _CDROM_NOTIFY *)*v24 == a2 )
      {
        *v24 = v23;
        *(_QWORD *)(v23 + 8) = v24;
        LeaveMediaCrit(v23, v21);
        IoUnregisterPlugPlayNotification(*((PVOID *)a2 + 3));
        Win32FreePool(a2);
        goto LABEL_29;
      }
    }
    goto LABEL_24;
  }
  v25 = *(_QWORD *)&a1->Event.Data1 - *(_QWORD *)&GUID_IO_DEVICE_BECOMING_READY.Data1;
  if ( !v25 )
  {
    v25 = *(_QWORD *)a1->Event.Data4 - *(_QWORD *)GUID_IO_DEVICE_BECOMING_READY.Data4;
  }
  if ( !v25 )
  {
    ShowAutorunCursor(10 * a1[1].Event.Data1);
  }
LABEL_29:
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v27);
  return 0LL;
}
