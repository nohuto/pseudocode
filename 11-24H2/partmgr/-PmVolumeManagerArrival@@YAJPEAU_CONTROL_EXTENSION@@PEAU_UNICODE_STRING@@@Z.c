/*
 * XREFs of ?PmVolumeManagerArrival@@YAJPEAU_CONTROL_EXTENSION@@PEAU_UNICODE_STRING@@@Z @ 0x14000F5CC
 * Callers:
 *     PmVolumeManagerNotification @ 0x140027150 (PmVolumeManagerNotification.c)
 * Callees:
 *     PmQueueNotificationWorkItem @ 0x14000F8C0 (PmQueueNotificationWorkItem.c)
 *     ?PmSetVolumeManagerAltitude@@YAJPEAU_VOLUME_MANAGER@@@Z @ 0x140026EC0 (-PmSetVolumeManagerAltitude@@YAJPEAU_VOLUME_MANAGER@@@Z.c)
 *     PmVolumeManagerRemoval @ 0x14002726C (PmVolumeManagerRemoval.c)
 *     PmSendDeviceControl @ 0x140029614 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmVolumeManagerArrival(struct _CONTROL_EXTENSION *a1, struct _UNICODE_STRING *a2)
{
  __int64 MaximumLength; // rbx
  _UNICODE_STRING *Pool2; // rax
  _UNICODE_STRING *v6; // rdi
  NTSTATUS DeviceObjectPointer; // esi
  __int64 v8; // rcx
  _DEVICE_OBJECT *Buffer; // rcx
  _UNICODE_STRING *i; // rax
  _UNICODE_STRING **v11; // rcx
  struct _CONTROL_EXTENSION *j; // rbx
  char v13; // r14
  KIRQL v14; // r12
  _QWORD *v15; // r8
  __int128 InputBuffer; // [rsp+40h] [rbp-48h] BYREF
  __int128 v18; // [rsp+50h] [rbp-38h]
  __int64 (__fastcall *v19)(PRKMUTEX, void *); // [rsp+60h] [rbp-28h]

  MaximumLength = a2->MaximumLength;
  InputBuffer = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  Pool2 = (_UNICODE_STRING *)ExAllocatePool2(66LL, MaximumLength + 64, 1163291984LL);
  v6 = Pool2;
  if ( Pool2 )
  {
    Pool2[1].MaximumLength = MaximumLength;
    Pool2[1].Buffer = (PWCH)&Pool2[4];
    RtlCopyUnicodeString(Pool2 + 1, a2);
    *(_DWORD *)&v6[2].Length = 0;
    *(_QWORD *)&v6[3].Length = 0LL;
    v6[2].Buffer = 0LL;
    v6->Buffer = (PWCH)v6;
    *(_QWORD *)&v6->Length = v6;
    DeviceObjectPointer = IoGetDeviceObjectPointer(v6 + 1, 1u, (PFILE_OBJECT *)&v6[3], (PDEVICE_OBJECT *)&v6[2].Buffer);
    if ( DeviceObjectPointer < 0 )
      goto LABEL_20;
    Buffer = (_DEVICE_OBJECT *)v6[2].Buffer;
    *(_QWORD *)&InputBuffer = PmWmiCounterEnable;
    *((_QWORD *)&InputBuffer + 1) = PmWmiCounterDisable;
    *(_QWORD *)&v18 = PmWmiCounterIoStart;
    *((_QWORD *)&v18 + 1) = PmWmiCounterIoComplete;
    v19 = PmWmiCounterQuery;
    PmSendDeviceControl(Buffer, 0x760024u, &InputBuffer, 0x28u, 0LL, 0, 1u);
    DeviceObjectPointer = PmSetVolumeManagerAltitude((struct _VOLUME_MANAGER *)v6);
    if ( DeviceObjectPointer < 0 )
    {
LABEL_20:
      PmVolumeManagerRemoval(v8, v6);
    }
    else
    {
      for ( i = (_UNICODE_STRING *)*((_QWORD *)a1 + 9);
            i != (_UNICODE_STRING *)((char *)a1 + 72);
            i = *(_UNICODE_STRING **)&i->Length )
      {
        if ( LODWORD(i[3].Buffer) > LODWORD(v6[3].Buffer) )
          break;
      }
      v11 = (_UNICODE_STRING **)i->Buffer;
      if ( *v11 != i )
        __fastfail(3u);
      *(_QWORD *)&v6->Length = i;
      v6->Buffer = (PWCH)v11;
      *v11 = v6;
      i->Buffer = (PWCH)v6;
      for ( j = (struct _CONTROL_EXTENSION *)*((_QWORD *)a1 + 11);
            j != (struct _CONTROL_EXTENSION *)((char *)a1 + 88);
            j = *(struct _CONTROL_EXTENSION **)j )
      {
        v13 = 0;
        v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)j - 5);
        v15 = (_QWORD *)*((_QWORD *)j + 93);
        if ( v15 != (_QWORD *)((char *)j + 744) )
        {
          do
          {
            if ( !*(v15 - 4) )
            {
              v13 = 1;
              *((_DWORD *)v15 - 26) &= ~1u;
            }
            v15 = (_QWORD *)*v15;
          }
          while ( v15 != (_QWORD *)((char *)j + 744) );
          if ( v13 )
            PmQueueNotificationWorkItem((char *)j - 152, "PmVolumeManagerArrival");
        }
        KeReleaseSpinLock((PKSPIN_LOCK)j - 5, v14);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)DeviceObjectPointer;
}
