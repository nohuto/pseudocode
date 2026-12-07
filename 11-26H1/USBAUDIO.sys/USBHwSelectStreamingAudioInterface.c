/*
 * XREFs of USBHwSelectStreamingAudioInterface
 * Callers:
 *     USBCaptureChangePowerState
 *     USBCaptureStateChangePin
 *     USBParseGetAudioStreamingDataranges
 *     USBType1ChangePowerState
 *     USBType1StateChangePin
 * Callees:
 *     IsZeroBWInterface
 *     memmove
 *     USBHwFreePipes
 *     USBHwSelectStreamingAudioInterfaceSideband
 *     USBHwSubmitUrbToUsbdSynch
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall USBHwSelectStreamingAudioInterface(__int64 a1, unsigned __int8 *a2)
{
  __int64 v2; // rbx
  char v5; // r14
  __int64 v6; // rax
  __int64 v7; // r12
  char v8; // al
  char v9; // si
  int v11; // ebx
  char v12; // dl
  int v13; // r15d
  struct _URB *Pool2; // rdi
  unsigned int v15; // ecx
  unsigned int v16; // edx
  __int64 v17; // r12
  __int64 v18; // rcx
  int v19; // eax
  int v20; // eax
  int v21; // ebp
  unsigned int NumberOfPipes; // edx
  __int64 v23; // rbx
  PVOID v24; // rax
  char v25; // dl
  __int64 v26; // [rsp+20h] [rbp-78h]
  __int64 v27; // [rsp+50h] [rbp-48h]
  __int64 v28; // [rsp+B0h] [rbp+18h]
  __int64 v29; // [rsp+B8h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 16);
  v27 = v2;
  v5 = 1;
  v29 = *(_QWORD *)(v2 + 16);
  v6 = *(_QWORD *)(v29 + 16);
  if ( *(_BYTE *)(v6 + 64) || *(_BYTE *)(v6 + 67) )
  {
    v9 = 0;
    v11 = -1073741632;
    goto LABEL_39;
  }
  v7 = *(_QWORD *)(v6 + 72);
  v28 = v7;
  v8 = IsZeroBWInterface(*(struct _USB_CONFIGURATION_DESCRIPTOR **)(v7 + 40), a2);
  v9 = v8;
  if ( *(_BYTE *)(v2 + 47) && !v8 )
  {
    return USBHwSelectStreamingAudioInterfaceSideband(a1, (__int64)a2);
  }
  v11 = -1073741808;
  v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v12 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v12,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v26,
      8u,
      0x2Cu,
      (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
  }
  v13 = a2[4];
  Pool2 = (struct _URB *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(24 * v13 + 56), 'AbxE');
  if ( !Pool2 )
  {
    goto LABEL_39;
  }
  v15 = 0;
  v16 = *(unsigned __int8 *)(*(_QWORD *)(v7 + 40) + 4LL);
  if ( (_BYTE)v16 )
  {
    while ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v7 + 16) + 16LL * v15) + 2LL) != a2[2] )
    {
      if ( ++v15 >= v16 )
      {
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_18:
    if ( v15 == v16 )
    {
      goto LABEL_36;
    }
  }
  v17 = *(_QWORD *)(a1 + 16);
  Pool2->UrbSelectInterface.Interface.InterfaceNumber = a2[2];
  Pool2->UrbSelectInterface.Interface.Length = 24 * v13 + 24;
  Pool2->UrbSelectInterface.Interface.AlternateSetting = a2[3];
  if ( v9 )
  {
    if ( (_BYTE)v13 )
    {
      Pool2->UrbSelectInterface.Interface.Pipes[0].MaximumTransferSize = 0;
    }
  }
  else
  {
    v18 = *(_QWORD *)(v17 + 144);
    v19 = *(_DWORD *)(v18 + 216) & 0xF000;
    if ( !v19 || v19 == 0x2000 )
    {
      Pool2->UrbSelectInterface.Interface.Pipes[0].MaximumTransferSize = 500 * *(_DWORD *)(v18 + 220);
      if ( !*(_QWORD *)(v18 + 176) )
      {
        Pool2->UrbSelectInterface.Interface.Pipes[0].PipeFlags |= 8u;
      }
    }
    else if ( v19 == 4096 )
    {
      Pool2->UrbSelectInterface.Interface.Pipes[0].MaximumTransferSize = 3872;
    }
  }
  Pool2->UrbHeader.Length = 24 * v13 + 56;
  Pool2->UrbHeader.Function = 1;
  Pool2->UrbSelectInterface.ConfigurationHandle = *(USBD_CONFIGURATION_HANDLE *)(v28 + 24);
  v20 = USBHwSubmitUrbToUsbdSynch(*(PDEVICE_OBJECT *)(v29 + 40), Pool2, 0LL);
  v21 = v20;
  if ( Pool2->UrbHeader.Status >= 0 )
  {
    v11 = v20;
    if ( v20 >= 0 && !v9 )
    {
      NumberOfPipes = Pool2->UrbSelectInterface.Interface.NumberOfPipes;
      v23 = *(_QWORD *)(v17 + 152);
      *(_DWORD *)(v23 + 56) = NumberOfPipes;
      *(_QWORD *)(v23 + 64) = Pool2->UrbSelectInterface.Interface.Pipes[0].PipeHandle;
      if ( NumberOfPipes > 0x14 )
      {
        v11 = -1073741438;
      }
      else
      {
        USBHwFreePipes(a1);
        v24 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * *(unsigned int *)(v23 + 56), 'AbxE');
        *(_QWORD *)(v23 + 72) = v24;
        if ( v24 )
        {
          memmove(
            *(void **)(v23 + 72),
            &Pool2->UrbOSFeatureDescriptorRequest.UrbLink,
            24LL * *(unsigned int *)(v23 + 56));
          v11 = v21;
        }
        else
        {
          v11 = -1073741670;
        }
      }
    }
  }
LABEL_36:
  ExFreePool(Pool2);
  if ( v11 < 0 )
  {
LABEL_39:
    v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v25 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        v25,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v26,
        8u,
        0x2Du,
        (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
    }
  }
  if ( v9 && *(_BYTE *)(v27 + 47) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v5 = 0;
    }
    if ( v5 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v26,
        9u,
        0x2Eu,
        (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
    }
  }
  return (unsigned int)v11;
}
