/*
 * XREFs of EfspDevCryptoSetup @ 0x140035F4C
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x140057290 (EfsGenerateEncryptionContext.c)
 *     EfsFileControl @ 0x140129C10 (EfsFileControl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x14014C040 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsCleanup @ 0x140283590 (EfsCleanup.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspDevCryptoSetup(PDEVICE_OBJECT DeviceObject, int a2)
{
  __int64 v4; // rcx
  ULONG v5; // ecx
  _IRP *v6; // rax
  unsigned __int32 v7; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      v7 = -1073741637;
      EfspTraceLogAssert(v4, 2LL, 753LL, 3221225659LL);
      return v7;
    }
    v5 = 1163268316;
  }
  else
  {
    v5 = 1163268312;
  }
  v6 = IoBuildDeviceIoControlRequest(v5, DeviceObject, 0LL, 0, 0LL, 0, 0, &Event, &IoStatusBlock);
  if ( v6 )
  {
    v7 = IofCallDriver(DeviceObject, v6);
    if ( v7 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      return (unsigned __int32)IoStatusBlock.Status;
    }
  }
  else
  {
    return (unsigned __int32)-1073741670;
  }
  return v7;
}
