/*
 * XREFs of ?SetSidetone@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetBridgePinForDataPin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KPEAK@Z
 *     ?GetPinFromEpIndex@CSidebandDevice@@AEAAJKPEAKPEAPEAU_KSPIN_DESCRIPTOR_EX@@@Z
 *     ?GetSidetoneNodes@CSidebandDevice@@SAJKPEAU_KSFILTER_DESCRIPTOR@@PEAK1@Z
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     PropertySetBooleanSideband
 *     PropertySetDbLevelSideband
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall CSidebandDevice::SetSidetone(CSidebandDevice *this, PIRP Irp)
{
  __int64 v4; // rax
  __int64 v5; // r13
  CSidebandDevice *v6; // rcx
  char v7; // di
  char v8; // dl
  char v9; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  NTSTATUS PinFromEpIndex; // ebx
  char v12; // dl
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rsi
  char v14; // dl
  char v15; // dl
  char v16; // dl
  char v17; // r8
  PVOID AutoLogContext; // r9
  __int64 Logger; // rcx
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  char v21; // dl
  __int64 v23; // [rsp+20h] [rbp-48h]
  __int64 v24; // [rsp+28h] [rbp-40h]
  USHORT v25; // [rsp+30h] [rbp-38h]
  unsigned int v26; // [rsp+50h] [rbp-18h] BYREF
  struct _KSPIN_DESCRIPTOR_EX *v27; // [rsp+58h] [rbp-10h] BYREF
  unsigned int v28; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v29; // [rsp+B8h] [rbp+50h] BYREF
  unsigned int v30; // [rsp+C0h] [rbp+58h] BYREF
  unsigned int v31; // [rsp+C8h] [rbp+60h] BYREF

  v29 = -1;
  v30 = -1;
  v31 = -1;
  v26 = -1;
  v4 = *((_QWORD *)this + 4);
  v27 = 0LL;
  v28 = 0;
  v5 = *(_QWORD *)(v4 + 16);
  v6 = (CSidebandDevice *)WPP_GLOBAL_Control;
  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( v8 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      v23,
      9u,
      0x3Eu,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  Irp->IoStatus.Information = 0LL;
  if ( CurrentStackLocation->Parameters.Create.Options != 20 )
  {
    PinFromEpIndex = STATUS_INVALID_BUFFER_SIZE;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v12 = 0;
    }
    if ( v12 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v12,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v23,
        v24,
        0x3Fu,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
    goto LABEL_83;
  }
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( !CSidebandDevice::IsValidEndpointIndex(v6, (struct _KSFILTER_DESCRIPTOR *)(v5 + 128), Parameters->NamedPipeType) )
  {
    PinFromEpIndex = STATUS_INVALID_PARAMETER;
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v14,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v23,
        v24,
        0x40u,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
    goto LABEL_83;
  }
  v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v15 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v15,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v23,
      v24,
      0x41u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  PinFromEpIndex = CSidebandDevice::GetPinFromEpIndex(this, Parameters->NamedPipeType, &v29, &v27);
  if ( PinFromEpIndex < 0 )
  {
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v16 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_83;
    }
    AutoLogContext = WPP_GLOBAL_Control->AutoLogContext;
    Logger = WPP_GLOBAL_Control->Logger;
    v25 = 66;
LABEL_45:
    WPP_RECORDER_AND_TRACE_SF_d(
      Logger,
      v16,
      v17,
      AutoLogContext,
      v23,
      9u,
      v25,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    goto LABEL_83;
  }
  PinFromEpIndex = CSidebandDevice::GetBridgePinForDataPin((struct _KSFILTER_DESCRIPTOR *)(v5 + 128), v29, &v30);
  if ( PinFromEpIndex < 0 )
  {
    v20 = WPP_GLOBAL_Control;
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v16 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_83;
    }
    v25 = 67;
    goto LABEL_55;
  }
  PinFromEpIndex = CSidebandDevice::GetSidetoneNodes(v30, (struct _KSFILTER_DESCRIPTOR *)(v5 + 128), &v31, &v26);
  if ( PinFromEpIndex >= 0 )
  {
    if ( v31 == -1
      || (PinFromEpIndex = PropertySetDbLevelSideband(
                             *((_QWORD *)this + 4),
                             *(_QWORD *)(v5 + 200) + *(_DWORD *)(v5 + 196) * v31,
                             &v28,
                             0,
                             v23,
                             &Parameters->MaximumInstances),
          PinFromEpIndex >= 0) )
    {
      if ( v26 == -1
        || (PinFromEpIndex = PropertySetBooleanSideband(
                               *((_QWORD *)this + 4),
                               *(_QWORD *)(v5 + 200) + *(_DWORD *)(v5 + 196) * v26,
                               &v28,
                               0,
                               v23,
                               &Parameters->InboundQuota),
            PinFromEpIndex >= 0) )
      {
        Irp->IoStatus.Information = v28;
        goto LABEL_83;
      }
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v16 = 0;
      }
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v16 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v25 = 70;
        goto LABEL_55;
      }
    }
    else
    {
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v16 = 0;
      }
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v16 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v25 = 69;
        goto LABEL_55;
      }
    }
  }
  else
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v16 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v16 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v25 = 68;
LABEL_55:
      AutoLogContext = v20->AutoLogContext;
      Logger = v20->Logger;
      goto LABEL_45;
    }
  }
LABEL_83:
  Irp->IoStatus.Status = PinFromEpIndex;
  IofCompleteRequest(Irp, 0);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v21 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v7 = 0;
  }
  if ( v21 || v7 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v21,
      v7,
      WPP_GLOBAL_Control->AutoLogContext,
      v23,
      9u,
      0x47u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  return (unsigned int)PinFromEpIndex;
}
