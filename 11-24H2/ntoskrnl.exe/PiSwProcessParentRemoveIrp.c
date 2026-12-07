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

void __fastcall PiSwProcessParentRemoveIrp(__int64 a1)
{
  char *v1; // rbp
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 *v7; // rdi
  struct _DEVICE_OBJECT *v8; // r14
  __int64 *DeviceExtension; // r15
  char *DeviceNode; // rcx
  __int64 v11; // rdx
  __int64 *v12; // rax
  char *v13; // r8
  const wchar_t *v14; // rcx
  __int64 SwDevice; // rax
  int v16; // r11d
  const wchar_t *v17; // r10
  const wchar_t *v18; // r8
  const wchar_t *v19; // rcx
  const wchar_t *v20; // r9

  v1 = 0LL;
  if ( a1 )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 312) + 40LL);
  }
  else
  {
    v3 = 0LL;
  }
  v4 = v3 + 40;
  v5 = -v3;
  v6 = v4 & -(__int64)(v5 != 0);
  PiSwLock(a1, v5);
  v7 = (__int64 *)PiSwGlobalPdoAssociationList;
  while ( v7 != &PiSwGlobalPdoAssociationList )
  {
    v12 = v7;
    v13 = v1;
    v7 = (__int64 *)*v7;
    if ( v12[2] == a1 )
    {
      v8 = (struct _DEVICE_OBJECT *)v12[3];
      DeviceExtension = (__int64 *)v8->DeviceExtension;
      DeviceNode = (char *)v8->DeviceObjectExtension->DeviceNode;
      v11 = *DeviceExtension;
      v1 = DeviceNode + 40;
      if ( !DeviceNode )
      {
        v1 = v13;
      }
      if ( (byte_140EF02C4 & 0x40) != 0 )
      {
        if ( v11 )
        {
          v16 = *(_DWORD *)(v11 + 4);
        }
        else
        {
          LOBYTE(v16) = 0;
        }
        if ( v6 )
        {
          v17 = *(const wchar_t **)(v6 + 8);
        }
        else
        {
          v17 = &word_140B064D0;
        }
        if ( v1 )
        {
          v18 = (const wchar_t *)*((_QWORD *)v1 + 1);
        }
        else
        {
          v18 = &word_140B064D0;
        }
        if ( v11 )
        {
          v19 = *(const wchar_t **)(v11 + 16);
          v20 = *(const wchar_t **)(v11 + 8);
        }
        else
        {
          v19 = &word_140B064D0;
          v20 = &word_140B064D0;
        }
        McTemplateK0zzzzdd_EtwWriteTransfer(
          (__int64)v19,
          v11,
          (__int64)v18,
          v20,
          v19,
          v18,
          v17,
          v16,
          *((_DWORD *)DeviceExtension + 2));
      }
      if ( (DeviceExtension[1] & 0x20) == 0 )
      {
        PiSwProcessRemove((__int64)v8, 0);
      }
      PiSwDestroyDeviceObject(v8);
    }
  }
  if ( v6 )
  {
    v14 = *(const wchar_t **)(v6 + 8);
    if ( v14 )
    {
      SwDevice = PiSwFindSwDevice(v14);
      if ( !SwDevice || (*(_DWORD *)(SwDevice + 4) & 1) == 0 && !*(_DWORD *)(SwDevice + 180) )
      {
        PiSwCloseDescendants(v6, 1);
      }
    }
  }
  ExReleaseResourceLite(&PiSwLockObj);
  KeLeaveCriticalRegion();
}
