/*
 * XREFs of PopFxUnregisterDevice
 * Callers:
 *     PoFxUnregisterDevice
 *     PopFxUnregisterDeviceOrWait
 * Callees:
 *     IoReleaseRemoveLockAndWaitEx
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     PoFxActivateComponent
 *     PopDiagTraceFxDeviceUnregistration
 *     PopFxAssignDeviceToDevNode
 *     PopFxComponentRelationsCleanup
 *     PopFxDestroyDeviceDpm
 *     PopFxDeviceRelationsCleanup
 *     PopFxRemoveDevice
 *     PopPepUnregisterDevice
 *     PopPluginUnregisterDevice
 *     PopPlUnregisterDevice
 *     PopSystemIrpCompletion
 */

void __fastcall PopFxUnregisterDevice(POHANDLE Handle)
{
  ULONG v2; // eax
  ULONG i; // edi
  unsigned int v4; // edi
  __int64 v5; // rdi
  unsigned int j; // edx
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  unsigned int k; // esi
  ULONG_PTR v10; // rcx

  if ( ((_DWORD)Handle[216] & 1) == 0 )
  {
    v2 = *((_DWORD *)Handle + 217);
    for ( i = 0; i < v2; ++i )
    {
      PoFxActivateComponent(Handle, i, 2u);
      v2 = *((_DWORD *)Handle + 217);
    }
    v4 = 0;
    if ( v2 )
    {
      do
      {
        KeWaitForSingleObject(
          (PVOID)(*(_QWORD *)(*((_QWORD *)Handle + 109) + 8LL * v4++) + 104LL),
          Executive,
          0,
          0,
          0LL);
      }
      while ( v4 < *((_DWORD *)Handle + 217) );
    }
  }
  v5 = *((_QWORD *)Handle + 6);
  if ( v5 )
  {
    PopFxRemoveDevice((__int64)Handle, Handle);
    PopDiagTraceFxDeviceUnregistration(v5, (__int64)Handle);
    PopFxAssignDeviceToDevNode(v5, 0LL);
  }
  for ( j = 0; j < *((_DWORD *)Handle + 217); ++j )
  {
    if ( *(int *)(*(_QWORD *)(*((_QWORD *)Handle + 109) + 8LL * j) + 96LL) > 0 )
    {
      _InterlockedDecrement(&PopFxResidentComponentCount);
    }
  }
  _m_prefetchw(Handle + 8);
  v7 = *((_DWORD *)Handle + 8);
  do
  {
    v8 = v7;
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)Handle + 8, v7 & 0xFFFFFBFF, v7);
  }
  while ( v8 != v7 );
  if ( (v7 & 0x400) != 0 )
  {
    PopSystemIrpCompletion(
      0LL,
      *(IRP **)(v5 + 280),
      *(_QWORD *)(*(_QWORD *)(v5 + 280) + 72LL * *(char *)(*(_QWORD *)(v5 + 280) + 66LL) + 200));
  }
  IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(Handle + 60), 0LL, 0x20u);
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)Handle + 216, 0, 0) & 1) == 0 )
  {
    PopFxDeviceRelationsCleanup((__int64)Handle);
    for ( k = 0; k < *((_DWORD *)Handle + 217); ++k )
    {
      PopFxComponentRelationsCleanup(*(_QWORD *)(*((_QWORD *)Handle + 109) + 8LL * k));
    }
  }
  PopPepUnregisterDevice(*((char **)Handle + 7));
  v10 = *((_QWORD *)Handle + 8);
  if ( v10 )
  {
    PopPluginUnregisterDevice(v10, *((_QWORD *)Handle + 9));
  }
  PopPlUnregisterDevice((__int64)Handle);
  if ( v5 )
  {
    KeSetEvent((PRKEVENT)(v5 + 96), 0, 0);
  }
  if ( ((_DWORD)Handle[216] & 1) != 0 )
  {
    PopFxDestroyDeviceDpm(v5, (__int64)Handle);
  }
}
