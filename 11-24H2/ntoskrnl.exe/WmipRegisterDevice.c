/*
 * XREFs of WmipRegisterDevice
 * Callers:
 *     IoWMIRegistrationControl
 * Callees:
 *     IoGetAttachedDeviceReference
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     ObReferenceObjectByPointer
 *     WmipAllocRegEntry
 *     WmipDeregisterRegEntry
 *     WmipFindRegEntryByDevice
 *     WmipQueueRegWork
 *     WmipRegisterOrUpdateDS
 *     WmipUnreferenceRegEntry
 *     WmipUpdateDeviceStackSize
 */

__int64 __fastcall WmipRegisterDevice(struct _DEVICE_OBJECT *Object, int a2)
{
  int v2; // ebx
  unsigned int v3; // ebp
  int *RegEntryByDevice; // rsi
  PDEVICE_OBJECT AttachedDeviceReference; // rdi
  NTSTATUS v7; // edi
  _QWORD *v8; // rax
  int updated; // eax

  v2 = 0;
  LOBYTE(v3) = 0;
  if ( a2 < 0 )
  {
    v2 = 0x10000000;
  }
  if ( (a2 & 0x10000) != 0 )
  {
    v2 |= 16 * (a2 & 0xF00000 | 0x4000000);
  }
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  RegEntryByDevice = WmipFindRegEntryByDevice(Object);
  if ( RegEntryByDevice )
  {
    KeReleaseMutex(&WmipSMMutex, 0);
    v7 = STATUS_OBJECT_NAME_EXISTS;
    WmipUnreferenceRegEntry((__int64)RegEntryByDevice);
  }
  else
  {
    if ( (v2 & 0x10000000) != 0
      || (AttachedDeviceReference = IoGetAttachedDeviceReference(Object),
          WmipUpdateDeviceStackSize(AttachedDeviceReference->StackSize + 1),
          ObfDereferenceObject(AttachedDeviceReference),
          v7 = ObReferenceObjectByPointer(Object, 0, 0LL, 0),
          v7 >= 0) )
    {
      v8 = WmipAllocRegEntry((__int64)Object, v2);
      RegEntryByDevice = (int *)v8;
      if ( v8 )
      {
        _InterlockedAdd((volatile signed __int32 *)v8 + 12, 1u);
        KeReleaseMutex(&WmipSMMutex, 0);
        if ( (v2 & 0x10000000) != 0 )
        {
          updated = WmipRegisterOrUpdateDS((__int64)RegEntryByDevice, 0);
          v3 = (unsigned int)updated >> 31;
        }
        else
        {
          updated = WmipQueueRegWork(0, (__int64)RegEntryByDevice);
          LOBYTE(v3) = updated < 0;
        }
        v7 = updated;
        WmipUnreferenceRegEntry((__int64)RegEntryByDevice);
      }
      else
      {
        KeReleaseMutex(&WmipSMMutex, 0);
        v7 = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
    else
    {
      KeReleaseMutex(&WmipSMMutex, 0);
    }
    if ( (_BYTE)v3 )
    {
      WmipDeregisterRegEntry((char *)RegEntryByDevice);
    }
  }
  return (unsigned int)v7;
}
