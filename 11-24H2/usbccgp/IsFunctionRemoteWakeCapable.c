/*
 * XREFs of IsFunctionRemoteWakeCapable @ 0x140029E38
 * Callers:
 *     CreateStaticFunctionPDOs @ 0x1400255E8 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     USBD_AssignUrbToIoStackLocation @ 0x140001938 (USBD_AssignUrbToIoStackLocation.c)
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qD @ 0x14000B328 (WPP_RECORDER_SF_qD.c)
 *     CallDriverSync @ 0x140028644 (CallDriverSync.c)
 */

char __fastcall IsFunctionRemoteWakeCapable(__int64 a1, __int64 a2)
{
  __int64 *v4; // rdi
  __int64 *v5; // r14
  __int64 v6; // rax
  _IRP *v7; // rbx
  struct _URB *v8; // r15
  unsigned __int8 v9; // al
  struct _IO_STACK_LOCATION *v10; // rdx
  int v11; // eax
  unsigned __int16 v12; // r9
  __int64 v13; // rax
  __int64 v15; // [rsp+28h] [rbp-40h]
  int v16; // [rsp+30h] [rbp-38h]
  __int16 v17; // [rsp+70h] [rbp+8h] BYREF

  v17 = 0;
  v4 = (__int64 *)(a2 + 392);
  v5 = (__int64 *)(a2 + 224);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(*v4, 4u, 3u, 0x3Cu, (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids, *v5);
  v6 = *(_QWORD *)(a2 + 384);
  v7 = *(_IRP **)(v6 + 72);
  v8 = *(struct _URB **)(v6 + 64);
  IoReuseIrp(v7, 0);
  v9 = v8->UrbControlTransfer.SetupPacket[0];
  v8->UrbControlTransfer.SetupPacket[1] = 0;
  v8->UrbControlFeatureRequest.FeatureSelector = 0;
  v8->UrbControlTransfer.SetupPacket[0] = v9 & 0x1C | 0x81;
  v8->UrbControlDescriptorRequest.Reserved2 = 2;
  v8->UrbControlDescriptorRequest.LanguageId = *(unsigned __int8 *)(a2 + 8);
  v8->UrbSelectConfiguration.Interface.InterfaceHandle = 0LL;
  v8->UrbSelectInterface.Interface.InterfaceHandle = &v17;
  *(_DWORD *)&v8->UrbHeader.Length = 3276936;
  v8->UrbPipeRequest.Reserved = 11;
  v8->UrbControlTransfer.TransferBufferLength = 2;
  v8->UrbSelectConfiguration.Interface.NumberOfPipes = 5000;
  v10 = v7->Tail.Overlay.CurrentStackLocation - 1;
  v10->Parameters.Read.ByteOffset.LowPart = 2228227;
  v10->MajorFunction = 15;
  USBD_AssignUrbToIoStackLocation(*(USBD_HANDLE *)(a1 + 1352), v10, v8);
  v11 = CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), v7, 1, *(_DEVICE_OBJECT **)(a1 + 32));
  if ( v11 < 0 || v8->UrbHeader.Status )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = v11;
      v12 = 61;
      v13 = *v5;
      goto LABEL_14;
    }
  }
  else
  {
    if ( v8->UrbControlTransfer.TransferBufferLength != 2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v15) = v8->UrbControlTransfer.TransferBufferLength;
        WPP_RECORDER_SF_d(*v4, 2u, 3u, 0x3Eu, (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids, v15);
      }
      return 0;
    }
    if ( (v17 & 1) != 0 )
      return 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 63;
      v16 = *(_DWORD *)(a2 + 8);
      v13 = *(_QWORD *)(a2 + 224);
LABEL_14:
      WPP_RECORDER_SF_qD(*v4, 2u, 3u, v12, (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids, v13, v16);
    }
  }
  return 0;
}
