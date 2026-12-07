/*
 * XREFs of ACPIAmliPreDefinedRootObjectsNotifyPepDiscoverDevice
 * Callers:
 *     ACPIRootInitialize
 * Callees:
 *     AcpiNotifyPlExtDiscoverDeviceAsync
 *     CreateObjectHandle
 */

__int64 ACPIAmliPreDefinedRootObjectsNotifyPepDiscoverDevice()
{
  ULONG_PTR v0; // rdi
  __int64 v1; // rdx
  __int64 ObjectHandle; // rax
  __int64 v3; // rdx
  __int64 i; // rbx
  volatile signed __int32 *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  __int128 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]
  _KEVENT Event; // [rsp+48h] [rbp-20h] BYREF

  v0 = RootDeviceExtension;
  v10 = 0LL;
  v9 = 0LL;
  v1 = 0LL;
  memset(&Event, 0, sizeof(Event));
  do
  {
    ObjectHandle = CreateObjectHandle(AmliGlobalPreDefinedRootObjects[v1]);
    AcpiAmliPreDefinedRootAcpiObjects[v3] = ObjectHandle;
    v1 = v3 + 1;
  }
  while ( v1 != 5 );
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  for ( i = 0LL; i != 5; ++i )
  {
    v5 = (volatile signed __int32 *)AcpiAmliPreDefinedRootAcpiObjects[i];
    if ( v5 == *(volatile signed __int32 **)(v0 + 760) )
    {
      v6 = *(_QWORD *)(v0 + 944);
LABEL_10:
      AcpiAmliPreDefinedRootNativeHandles[i] = v6;
      continue;
    }
    *(_QWORD *)&v9 = 0LL;
    *((_QWORD *)&v9 + 1) = &Event;
    v10 = 3221225473LL;
    v7 = AcpiNotifyPlExtDiscoverDeviceAsync(v5, (__int64)&ACPIRootDeviceDiscoverDeviceCompletion, (__int64)&v9);
    if ( v7 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v7 = v10;
    }
    if ( v7 >= 0 )
    {
      v6 = v9;
      if ( (_QWORD)v9 )
      {
        goto LABEL_10;
      }
    }
  }
  return 0LL;
}
