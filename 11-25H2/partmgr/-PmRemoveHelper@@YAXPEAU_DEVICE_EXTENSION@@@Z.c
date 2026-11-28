/*
 * XREFs of ?PmRemoveHelper@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000697C
 * Callers:
 *     ?PmSurpriseRemoval@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400223D0 (-PmSurpriseRemoval@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14002ADBC (-PmRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmPowerCounterDisable @ 0x14000C944 (PmPowerCounterDisable.c)
 *     PmRemoveIds @ 0x14000CB70 (PmRemoveIds.c)
 *     PmQueueNotificationWorkItem @ 0x14000F8C0 (PmQueueNotificationWorkItem.c)
 *     PmWmiCounterDisable @ 0x14002ACC0 (PmWmiCounterDisable.c)
 */

void __fastcall PmRemoveHelper(struct _DEVICE_EXTENSION *a1)
{
  KSPIN_LOCK *v1; // rsi
  __int64 v3; // r14
  KIRQL v4; // al
  KIRQL v5; // bp
  int v6; // ebx
  KIRQL v7; // al
  __int64 v8; // rdx
  _QWORD *v9; // rdi
  __int64 v10; // rdx
  _QWORD *v11; // rax

  v1 = (KSPIN_LOCK *)((char *)a1 + 112);
  v3 = *((_QWORD *)PmControlObject + 8);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
  v5 = v4;
  if ( (*((_DWORD *)a1 + 128) & 0x10) != 0 )
  {
    KeReleaseSpinLock(v1, v4);
  }
  else
  {
    *((_DWORD *)a1 + 128) |= 0x10u;
    *((_DWORD *)a1 + 128) &= ~1u;
    v6 = PmQueueNotificationWorkItem(a1, "PmRemoveHelper");
    KeReleaseSpinLock(v1, v5);
    if ( v6 >= 0 )
      KeWaitForSingleObject((char *)a1 + 824, Executive, 0, 0, 0LL);
    KeWaitForSingleObject((char *)a1 + 56, Executive, 0, 0, 0LL);
    v7 = KeAcquireSpinLockRaiseToDpc(v1);
    *((_DWORD *)a1 + 128) &= ~2u;
    KeReleaseSpinLock(v1, v7);
    KeReleaseMutex((PRKMUTEX)a1 + 1, 0);
    KeWaitForSingleObject((PVOID)(v3 + 104), Executive, 0, 0, 0LL);
    PmRemoveIds(a1);
    KeReleaseMutex((PRKMUTEX)(v3 + 104), 0);
    IoWMIRegistrationControl(*((PDEVICE_OBJECT *)a1 + 1), 2u);
    LOBYTE(v8) = 1;
    PmWmiCounterDisable((char *)a1 + 720, v8);
    *((_BYTE *)a1 + 704) = 0;
    PmPowerCounterDisable((char *)a1 + 1144);
    if ( *((_QWORD *)a1 + 63) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)a1 + 31, 0);
      RtlFreeUnicodeString((PUNICODE_STRING)a1 + 31);
    }
    if ( *((_QWORD *)a1 + 61) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)a1 + 30, 0);
      RtlFreeUnicodeString((PUNICODE_STRING)a1 + 30);
    }
    KeWaitForSingleObject((PVOID)(v3 + 16), Executive, 0, 0, 0LL);
    v9 = (_QWORD *)((char *)a1 + 152);
    v10 = *v9;
    if ( *(_QWORD **)(*v9 + 8LL) != v9 || (v11 = (_QWORD *)v9[1], (_QWORD *)*v11 != v9) )
      __fastfail(3u);
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    KeReleaseMutex((PRKMUTEX)(v3 + 16), 0);
    v9[1] = v9;
    *v9 = v9;
  }
}
