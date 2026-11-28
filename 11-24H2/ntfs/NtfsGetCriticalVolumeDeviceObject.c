/*
 * XREFs of NtfsGetCriticalVolumeDeviceObject @ 0x1400E0F10
 * Callers:
 *     NtfsRegisterForKSR @ 0x1400E1C0C (NtfsRegisterForKSR.c)
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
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
  __int64 v9; // rax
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
    PoolWithTag = (PDEVICE_OBJECT *)ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v3, 0x3066744Eu);
    v5 = PoolWithTag;
    if ( !PoolWithTag )
      break;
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
          if ( *((_WORD *)v8 + 1) > 0x1000u && *((_WORD *)v8 + 192) == 1793 && (*((_DWORD *)v8 + 97) & 0x801) == 1 )
          {
            v9 = *(_QWORD *)(*((_QWORD *)v8 + 79) + 16LL);
            if ( v9 )
            {
              if ( (*(_DWORD *)(v9 + 48) & 0x400000) != 0 )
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
    if ( v6 != -1073741789 )
      break;
    for ( j = 0LL; (unsigned int)j < v14; j = (unsigned int)(j + 1) )
      ObfDereferenceObject(v5[j]);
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
        ObfDereferenceObject(v12);
    }
    ExFreePoolWithTag(v5, 0);
  }
  return v2;
}
