/*
 * XREFs of ?PmDeviceUsageNotification@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400086A0
 * Callers:
 *     ?PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140028C00 (-PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline @ 0x140006F74 (Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall PmDeviceUsageNotification(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rsi
  char v6; // r12
  int v7; // edi
  __int64 v8; // rax
  KIRQL v9; // dl
  __int64 v10; // rax
  volatile signed __int32 *v11; // rcx
  int v12; // eax

  v2 = *((_QWORD *)a1 + 8);
  v4 = *((_QWORD *)a2 + 23);
  v6 = 0;
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 16), a2);
  v7 = *((_DWORD *)a2 + 12);
  if ( v7 >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v2 + 56), Executive, 0, 0, 0LL);
    v8 = *(_QWORD *)(v2 + 544) - CLUSDISK_OWNER_GUID;
    if ( !v8 )
      v8 = *(_QWORD *)(v2 + 552) + 0x502D88342DE82841LL;
    if ( !v8 && *(_BYTE *)(v4 + 8) )
      v7 = -1073741637;
    if ( (unsigned int)Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline()
      && *(_BYTE *)(v4 + 8)
      && (*(_BYTE *)(v2 + 528) & 0x40) != 0 )
    {
      v7 = -1073741637;
    }
    KeReleaseMutex((PRKMUTEX)(v2 + 56), 0);
    if ( v7 >= 0 )
    {
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 112));
      switch ( *(_DWORD *)(v4 + 16) )
      {
        case 1:
          v11 = (volatile signed __int32 *)(v2 + 592);
          break;
        case 2:
          v11 = (volatile signed __int32 *)(v2 + 596);
          break;
        case 3:
          v11 = (volatile signed __int32 *)(v2 + 600);
          break;
        default:
          if ( *(_DWORD *)(v4 + 16) == 4 && *(_BYTE *)(v4 + 8) )
          {
            v10 = *(_QWORD *)(v2 + 8);
            *(_BYTE *)(v2 + 604) = 1;
            *(_DWORD *)(*(_QWORD *)(v2 + 8) + 48LL) = *(_DWORD *)(v10 + 48) | 0x400000;
          }
LABEL_29:
          KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 112), v9);
          if ( v6 )
            IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v2 + 24));
          goto LABEL_31;
      }
      if ( v11 )
      {
        v12 = *(_DWORD *)(v2 + 592) + *(_DWORD *)(v2 + 596) + *(_DWORD *)(v2 + 600);
        if ( *(_BYTE *)(v4 + 8) )
        {
          if ( !v12 )
          {
            v6 = 1;
            *((_DWORD *)a1 + 12) &= ~0x2000u;
          }
          _InterlockedIncrement(v11);
        }
        else
        {
          if ( v12 == 1 )
          {
            v6 = 1;
            *((_DWORD *)a1 + 12) |= 0x2000u;
          }
          _InterlockedDecrement(v11);
        }
      }
      goto LABEL_29;
    }
  }
LABEL_31:
  *((_DWORD *)a2 + 12) = v7;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v7;
}
