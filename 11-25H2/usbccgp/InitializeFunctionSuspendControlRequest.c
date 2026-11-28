/*
 * XREFs of InitializeFunctionSuspendControlRequest @ 0x140001B2C
 * Callers:
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x140001960 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1400146DC (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 * Callees:
 *     USBD_AssignUrbToIoStackLocation @ 0x140001938 (USBD_AssignUrbToIoStackLocation.c)
 */

void __fastcall InitializeFunctionSuspendControlRequest(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  char v5; // r9
  struct _URB *v6; // r8
  __int64 v7; // r11
  char v8; // al
  struct _IO_STACK_LOCATION *v9; // rdx

  v3 = *(_QWORD *)(a2 + 384);
  v5 = 1;
  v6 = *(struct _URB **)(v3 + 64);
  v7 = *(_QWORD *)(v3 + 72);
  LOBYTE(v3) = v6->UrbControlTransfer.SetupPacket[0] & 0x1C;
  v6->UrbControlTransfer.SetupPacket[1] = 3;
  v6->UrbControlFeatureRequest.FeatureSelector = 0;
  v6->UrbControlTransfer.SetupPacket[0] = v3 | 1;
  v6->UrbControlTransfer.SetupPacket[4] = *(_BYTE *)(a2 + 8);
  if ( a3 )
  {
    v8 = 0;
    if ( a3 == 1 )
      v8 = 3;
    v5 = v8;
  }
  v6->UrbControlTransfer.SetupPacket[5] = v5;
  v6->UrbControlDescriptorRequest.Reserved2 = 0;
  *(_DWORD *)&v6->UrbHeader.Length = 3276936;
  v6->UrbSelectConfiguration.ConfigurationHandle = (void *)10;
  v6->UrbSelectInterface.Interface.InterfaceHandle = 0LL;
  v6->UrbSelectConfiguration.Interface.InterfaceHandle = 0LL;
  v6->UrbSelectConfiguration.Interface.NumberOfPipes = 5000;
  v9 = (struct _IO_STACK_LOCATION *)(*(_QWORD *)(v7 + 184) - 72LL);
  v9->Parameters.Read.ByteOffset.LowPart = 2228227;
  v9->MajorFunction = 15;
  USBD_AssignUrbToIoStackLocation(*(USBD_HANDLE *)(a1 + 1352), v9, v6);
}
