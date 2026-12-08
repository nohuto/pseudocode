/*
 * XREFs of PiSwProcessParentRemoveIrp
 * Callers:
 *     IopRemoveDevice
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     McTemplateK0zzzzdd_EtwWriteTransfer
 *     PiSwCloseDescendants
 *     PiSwDestroyDeviceObject
 *     PiSwFindSwDevice
 *     PiSwLock
 *     PiSwProcessRemove
 */

void __fastcall PiSwProcessParentRemoveIrp(PDEVICE_OBJECT a1)
{
  char *v1; // rbp
  PVOID DeviceNode; // rdx
  __int64 v4; // rbx
  __int64 *v5; // rdi
  struct _DEVICE_OBJECT *v6; // r14
  __int64 *DeviceExtension; // r15
  char *v8; // rcx
  __int64 v9; // rdx
  __int64 *v10; // rax
  char *v11; // r8
  const wchar_t *v12; // rcx
  __int64 SwDevice; // rax
  int v14; // r11d
  const wchar_t *v15; // r10
  const wchar_t *v16; // r8
  const wchar_t *v17; // rcx
  const wchar_t *v18; // r9

  v1 = 0LL;
  if ( a1 )
  {
    DeviceNode = a1->DeviceObjectExtension->DeviceNode;
  }
  else
  {
    DeviceNode = 0LL;
  }
  v4 = ((unsigned __int64)DeviceNode + 40) & -(__int64)(DeviceNode != 0LL);
  PiSwLock();
  v5 = (__int64 *)PiSwGlobalPdoAssociationList;
  while ( v5 != &PiSwGlobalPdoAssociationList )
  {
    v10 = v5;
    v11 = v1;
    v5 = (__int64 *)*v5;
    if ( (PDEVICE_OBJECT)v10[2] == a1 )
    {
      v6 = (struct _DEVICE_OBJECT *)v10[3];
      DeviceExtension = (__int64 *)v6->DeviceExtension;
      v8 = (char *)v6->DeviceObjectExtension->DeviceNode;
      v9 = *DeviceExtension;
      v1 = v8 + 40;
      if ( !v8 )
      {
        v1 = v11;
      }
      if ( (byte_140EF0314 & 0x40) != 0 )
      {
        if ( v9 )
        {
          v14 = *(_DWORD *)(v9 + 4);
        }
        else
        {
          LOBYTE(v14) = 0;
        }
        if ( v4 )
        {
          v15 = *(const wchar_t **)(v4 + 8);
        }
        else
        {
          v15 = &word_140B02D10;
        }
        if ( v1 )
        {
          v16 = (const wchar_t *)*((_QWORD *)v1 + 1);
        }
        else
        {
          v16 = &word_140B02D10;
        }
        if ( v9 )
        {
          v17 = *(const wchar_t **)(v9 + 16);
          v18 = *(const wchar_t **)(v9 + 8);
        }
        else
        {
          v17 = &word_140B02D10;
          v18 = &word_140B02D10;
        }
        McTemplateK0zzzzdd_EtwWriteTransfer(
          (__int64)v17,
          v9,
          (__int64)v16,
          v18,
          v17,
          v16,
          v15,
          v14,
          *((_DWORD *)DeviceExtension + 2));
      }
      if ( (DeviceExtension[1] & 0x20) == 0 )
      {
        PiSwProcessRemove(v6, 0);
      }
      PiSwDestroyDeviceObject(v6);
    }
  }
  if ( v4 )
  {
    v12 = *(const wchar_t **)(v4 + 8);
    if ( v12 )
    {
      SwDevice = PiSwFindSwDevice(v12);
      if ( !SwDevice || (*(_DWORD *)(SwDevice + 4) & 1) == 0 && !*(_DWORD *)(SwDevice + 180) )
      {
        PiSwCloseDescendants(v4, 1);
      }
    }
  }
  ExReleaseResourceLite(&PiSwLockObj);
  KeLeaveCriticalRegion();
}
