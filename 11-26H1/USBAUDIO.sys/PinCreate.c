/*
 * XREFs of PinCreate
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     GetModeFromAttributeList
 *     PinAddPinToList
 *     PinValidateDataFormat
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall PinCreate(PKSPIN Pin)
{
  const KSPIN_DESCRIPTOR_EX *Descriptor; // rbp
  char v3; // r13
  char v4; // di
  char v5; // dl
  char v6; // r8
  int v7; // ebx
  char v8; // dl
  PKSDATAFORMAT ConnectionFormat; // rdx
  unsigned int *v10; // rcx
  int ModeFromAttributeList; // eax
  __int64 v12; // r15
  ULONG v13; // r12d
  __int64 v14; // rsi
  unsigned int Interfaces; // edx
  unsigned int v16; // ecx
  char *Pool2; // rax
  char *v18; // rsi
  __int64 v20; // [rsp+20h] [rbp-78h]
  GUID v21; // [rsp+50h] [rbp-48h] BYREF
  PKSDEVICE Device; // [rsp+B8h] [rbp+20h]

  Descriptor = Pin->Descriptor;
  v21 = 0LL;
  v3 = 0;
  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      v20,
      8u,
      0xEu,
      (GUID *)&WPP_aca72f8fc25737c751c87055d35ab1ab_Traceguids);
  }
  Device = KsGetDevice(Pin);
  if ( !Device )
  {
    goto LABEL_12;
  }
  if ( HIDWORD(Descriptor[1].Dispatch) >= LODWORD(Descriptor[1].Dispatch) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v8 = 0;
    }
    if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v20,
        0xAu,
        0xFu,
        (GUID *)&WPP_aca72f8fc25737c751c87055d35ab1ab_Traceguids);
    }
LABEL_21:
    v7 = -1073741670;
    goto LABEL_49;
  }
  ConnectionFormat = Pin->ConnectionFormat;
  if ( (ConnectionFormat->Flags & 2) != 0 )
  {
    v10 = (ULONG *)((char *)&ConnectionFormat->FormatSize + ((ConnectionFormat->FormatSize + 7) & 0xFFFFFFF8));
    ModeFromAttributeList = GetModeFromAttributeList((__int64)v10, *v10, &v21);
    v7 = ModeFromAttributeList;
    if ( ModeFromAttributeList >= 0 )
    {
      Interfaces = (unsigned int)Descriptor[1].PinDescriptor.Interfaces;
      v7 = -1073741198;
      if ( !Interfaces )
      {
        goto LABEL_49;
      }
      v16 = 0;
      while ( *(_OWORD *)&v21 != *(_OWORD *)(*(_QWORD *)&Descriptor[1].PinDescriptor.MediumsCount + 16LL * v16) )
      {
        if ( ++v16 >= Interfaces )
        {
          goto LABEL_49;
        }
      }
    }
    else if ( ModeFromAttributeList != -1073741275 )
    {
      goto LABEL_49;
    }
    ConnectionFormat = Pin->ConnectionFormat;
  }
  if ( !Descriptor->PinDescriptor.DataRangesCount )
  {
    goto LABEL_48;
  }
  v12 = 0LL;
  v13 = 0;
  do
  {
    if ( v3 )
    {
      break;
    }
    v14 = (__int64)Descriptor->PinDescriptor.DataRanges[v13];
    v7 = PinValidateDataFormat((__int64)Descriptor, v14, (__int64)ConnectionFormat);
    if ( v7 < 0 )
    {
      if ( v7 != -1073741198 )
      {
        goto LABEL_49;
      }
    }
    else
    {
      v3 = 1;
    }
    ConnectionFormat = Pin->ConnectionFormat;
    v13 += ((*(_DWORD *)(v14 + 4) & 2) != 0) + 1;
    if ( v7 < 0 )
    {
      v14 = v12;
    }
    v12 = v14;
  }
  while ( v13 < Descriptor->PinDescriptor.DataRangesCount );
  if ( v12 )
  {
    if ( *(_DWORD *)(v12 + 112) >= 0xFFFFFF50 )
    {
LABEL_12:
      v7 = -1073741811;
      goto LABEL_49;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(*(_DWORD *)(v12 + 112) + 176), 'AbxE');
    Pin->Context = Pool2;
    v18 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_21;
    }
    v7 = KsAddItemToObjectBag(Pin->Bag, Pool2, ExFreePool);
    if ( v7 >= 0 )
    {
      *((_QWORD *)v18 + 18) = v12;
      *((_QWORD *)v18 + 19) = v18 + 176;
      *((_QWORD *)v18 + 9) = v18 + 64;
      *((_QWORD *)v18 + 8) = v18 + 64;
      *((_QWORD *)v18 + 3) = Pin;
      *((_QWORD *)v18 + 2) = Device;
      v18[47] = 0;
      *((_QWORD *)v18 + 4) = Descriptor;
      KeInitializeSpinLock((PKSPIN_LOCK)v18 + 14);
      KeInitializeEvent((PRKEVENT)v18 + 5, NotificationEvent, 0);
      v7 = (**(__int64 (__fastcall ***)(PKSPIN))(*((_QWORD *)v18 + 18) + 128LL))(Pin);
      if ( v7 >= 0 )
      {
        ++HIDWORD(Descriptor[1].Dispatch);
        v18[168] = Device->DevicePowerState == PowerDeviceD0;
        KsPinRegisterPowerCallbacks(Pin, (PFNKSPINPOWER)PinGoToLowPowerState, (PFNKSPINPOWER)PinGoToFullPowerState);
        v7 = PinAddPinToList(Pin);
        if ( v7 >= 0 )
        {
          return (unsigned int)v7;
        }
      }
    }
    else
    {
      ExFreePool(v18);
    }
  }
  else
  {
LABEL_48:
    v7 = -1073741198;
  }
LABEL_49:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v4 = 0;
  }
  if ( v4 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v4,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v20,
      8u,
      0x10u,
      (GUID *)&WPP_aca72f8fc25737c751c87055d35ab1ab_Traceguids);
  }
  return (unsigned int)v7;
}
