/*
 * XREFs of NtfsGetCriticalVolumeDeviceObject
 * Callers:
 *     NtfsRegisterForKSR
 * Callees:
 *     memset
 */

PDEVICE_OBJECT __fastcall NtfsGetCriticalVolumeDeviceObject(PDRIVER_OBJECT DriverObject)
{
  PDEVICE_OBJECT v2; // r14
  ULONG v3; // eax
  PDEVICE_OBJECT *PoolWithTag; // rax
  PDEVICE_OBJECT *v5; // rbx
  NTSTATUS v6; // eax
  __int64 i; // rcx
  PDEVICE_OBJECT v8; // rdx
  _LIST_ENTRY *Flink; // rax
  __int64 j; // rdi
  __int64 k; // rdi
  PDEVICE_OBJECT v12; // rcx
  ULONG v14; // [rsp+58h] [rbp+10h] BYREF
  ULONG ActualNumberDeviceObjects; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0LL;
  v14 = 0;
  ActualNumberDeviceObjects = 0;
  IoEnumerateDeviceObjectList(DriverObject, 0LL, 0, &v14);
  v3 = v14;
  while ( 1 )
  {
    PoolWithTag = (PDEVICE_OBJECT *)ExAllocatePoolWithTag(NonPagedPoolNx, 8LL * v3, '0ftN');
    v5 = PoolWithTag;
    if ( !PoolWithTag )
    {
      break;
    }
    memset(PoolWithTag, 0, 8LL * v14);
    v6 = IoEnumerateDeviceObjectList(DriverObject, v5, 8 * v14, &ActualNumberDeviceObjects);
    if ( v6 >= 0 )
    {
      v14 = ActualNumberDeviceObjects;
      for ( i = 0LL; (unsigned int)i < v14; i = (unsigned int)(i + 1) )
      {
        v8 = v5[i];
        if ( v8 )
        {
          if ( v8->Size > 0x1000u && LOWORD(v8[1].Flags) == 1793 && (v8[1].Characteristics & 0x801) == 1 )
          {
            Flink = v8[1].DeviceLock.Header.WaitListHead.Blink[1].Flink;
            if ( Flink )
            {
              if ( ((__int64)Flink[3].Flink & 0x400000) != 0 )
              {
                v2 = v5[i];
                v5[i] = 0LL;
                goto LABEL_19;
              }
            }
          }
        }
      }
      break;
    }
    if ( v6 != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    for ( j = 0LL; (unsigned int)j < v14; j = (unsigned int)(j + 1) )
    {
      ObfDereferenceObject(v5[j]);
    }
    ExFreePoolWithTag(v5, 0);
    v3 = ActualNumberDeviceObjects;
    v14 = ActualNumberDeviceObjects;
  }
LABEL_19:
  if ( v5 )
  {
    for ( k = 0LL; (unsigned int)k < v14; k = (unsigned int)(k + 1) )
    {
      v12 = v5[k];
      if ( v12 )
      {
        ObfDereferenceObject(v12);
      }
    }
    ExFreePoolWithTag(v5, 0);
  }
  return v2;
}
