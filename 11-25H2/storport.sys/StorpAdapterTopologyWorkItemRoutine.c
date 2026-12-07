/*
 * XREFs of StorpAdapterTopologyWorkItemRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     RaidAllocatePool
 */

void __fastcall StorpAdapterTopologyWorkItemRoutine(PDEVICE_OBJECT DeviceObject, _IO_WORKITEM *Context)
{
  void *DeviceExtension; // rdi
  _DWORD *OutputBuffer; // rbx
  char v6; // r12
  SIZE_T OutputBufferLength; // rsi
  PIRP v8; // rax
  unsigned int v9; // eax
  _KEVENT Event; // [rsp+50h] [rbp-9h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp+Fh] BYREF
  __int64 InputBuffer; // [rsp+78h] [rbp+1Fh] BYREF
  int v13; // [rsp+80h] [rbp+27h]

  DeviceExtension = DeviceObject->DeviceExtension;
  InputBuffer = 0LL;
  IoStatusBlock = 0LL;
  v13 = 0;
  memset(&Event, 0, sizeof(Event));
  OutputBuffer = 0LL;
  v6 = 0;
  if ( !KeGetCurrentIrql() && (*((_BYTE *)DeviceExtension + 104) & 1) != 0 )
  {
    OutputBufferLength = 18768LL;
    while ( 1 )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      OutputBuffer = RaidAllocatePool(POOL_FLAG_NON_PAGED, OutputBufferLength, 0x65546152u, DeviceObject);
      if ( !OutputBuffer )
      {
        break;
      }
      InputBuffer = 53LL;
      v8 = IoBuildDeviceIoControlRequest(
             0x2D1400u,
             *((PDEVICE_OBJECT *)DeviceExtension + 1),
             &InputBuffer,
             0xCu,
             OutputBuffer,
             OutputBufferLength,
             0,
             &Event,
             &IoStatusBlock);
      if ( !v8 )
      {
        break;
      }
      v8->IoStatus.Status = -1073741637;
      if ( IofCallDriver(*((PDEVICE_OBJECT *)DeviceExtension + 1), v8) == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      }
      v9 = OutputBuffer[1];
      if ( v9 <= (unsigned int)OutputBufferLength || v6 )
      {
        break;
      }
      OutputBufferLength = v9;
      ExFreePoolWithTag(OutputBuffer, 'eTaR');
      v6 = 1;
    }
  }
  ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)DeviceExtension + 42));
  if ( OutputBuffer )
  {
    ExFreePoolWithTag(OutputBuffer, 'eTaR');
  }
  if ( Context )
  {
    IoFreeWorkItem(Context);
  }
}
