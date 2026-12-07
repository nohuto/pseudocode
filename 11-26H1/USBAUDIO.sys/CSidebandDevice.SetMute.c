/*
 * XREFs of ?SetMute@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetBridgePinForDataPin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KPEAK@Z
 *     ?GetNodeOfType@CSidebandDevice@@SAJKKPEAU_KSFILTER_DESCRIPTOR@@PEBU_GUID@@PEAK@Z
 *     ?GetPinFromEpIndex@CSidebandDevice@@AEAAJKPEAKPEAPEAU_KSPIN_DESCRIPTOR_EX@@@Z
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     PropertySetBooleanSideband
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

__int64 __fastcall CSidebandDevice::SetMute(CSidebandDevice *this, struct _IRP *a2)
{
  __int64 v4; // rax
  __int64 v5; // r12
  CSidebandDevice *v6; // rcx
  char v7; // di
  char v8; // dl
  char v9; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int PinFromEpIndex; // ebx
  char v12; // dl
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // r15
  char v14; // dl
  char v15; // dl
  char v16; // dl
  char v17; // r8
  PVOID AutoLogContext; // r9
  __int64 Logger; // rcx
  unsigned int v20; // esi
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  char v22; // dl
  unsigned int v23; // ebx
  PIRP v24; // rcx
  char v25; // dl
  unsigned int *v27; // [rsp+20h] [rbp-58h]
  __int64 v28; // [rsp+28h] [rbp-50h]
  USHORT v29; // [rsp+30h] [rbp-48h]
  unsigned int v30; // [rsp+60h] [rbp-18h] BYREF
  struct _KSPIN_DESCRIPTOR_EX *v31; // [rsp+68h] [rbp-10h] BYREF
  unsigned int v32; // [rsp+C0h] [rbp+48h] BYREF
  PIRP Irp; // [rsp+C8h] [rbp+50h]
  unsigned int v34; // [rsp+D0h] [rbp+58h] BYREF
  unsigned int v35; // [rsp+D8h] [rbp+60h] BYREF

  Irp = a2;
  v32 = -1;
  v34 = -1;
  v35 = -1;
  v4 = *((_QWORD *)this + 4);
  v31 = 0LL;
  v30 = 0;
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
      (__int64)v27,
      9u,
      0x2Du,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  a2->IoStatus.Information = 0LL;
  if ( CurrentStackLocation->Parameters.Create.Options != 16 )
  {
    PinFromEpIndex = -1073741306;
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
        (__int64)v27,
        v28,
        0x2Eu,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
    goto LABEL_79;
  }
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( !CSidebandDevice::IsValidEndpointIndex(v6, (struct _KSFILTER_DESCRIPTOR *)(v5 + 128), Parameters->NamedPipeType) )
  {
    PinFromEpIndex = -1073741811;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v14 = 0;
    }
    if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v14,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v27,
        v28,
        0x2Fu,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
    goto LABEL_79;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v15 = 0;
  }
  if ( v15 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v15,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v27,
      v28,
      0x30u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  PinFromEpIndex = CSidebandDevice::GetPinFromEpIndex(this, Parameters->NamedPipeType, &v32, &v31);
  if ( PinFromEpIndex < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v16 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v16 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_79;
    }
    AutoLogContext = WPP_GLOBAL_Control->AutoLogContext;
    Logger = WPP_GLOBAL_Control->Logger;
    v29 = 49;
    goto LABEL_42;
  }
  v20 = v32;
  PinFromEpIndex = CSidebandDevice::GetBridgePinForDataPin((struct _KSFILTER_DESCRIPTOR *)(v5 + 128), v32, &v34);
  if ( PinFromEpIndex < 0 )
  {
    v21 = WPP_GLOBAL_Control;
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v16 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_79;
    }
    v29 = 50;
    goto LABEL_52;
  }
  PinFromEpIndex = CSidebandDevice::GetNodeOfType(
                     v34,
                     v20,
                     (struct _KSFILTER_DESCRIPTOR *)(v5 + 128),
                     &GUID_02b223c0_c557_11d0_8a2b_00a0c9255ac1,
                     &v35);
  if ( PinFromEpIndex < 0 )
  {
    v21 = WPP_GLOBAL_Control;
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v16 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_79;
    }
    v29 = 51;
    goto LABEL_52;
  }
  v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v23 = v35;
  if ( v22 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_ddd(
      WPP_GLOBAL_Control->Logger,
      v22,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v27,
      9u,
      0x34u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  PinFromEpIndex = PropertySetBooleanSideband(
                     *((_QWORD *)this + 4),
                     *(_QWORD *)(v5 + 200) + *(_DWORD *)(v5 + 196) * v23,
                     &v30,
                     Parameters->CompletionMode,
                     (int)v27,
                     &Parameters->MaximumInstances);
  if ( PinFromEpIndex < 0 )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v16 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v16 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_79;
    }
    v29 = 53;
LABEL_52:
    AutoLogContext = v21->AutoLogContext;
    Logger = v21->Logger;
LABEL_42:
    WPP_RECORDER_AND_TRACE_SF_d(
      Logger,
      v16,
      v17,
      AutoLogContext,
      (__int64)v27,
      9u,
      v29,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
LABEL_79:
    v24 = Irp;
    goto LABEL_80;
  }
  v24 = Irp;
  Irp->IoStatus.Information = v30;
LABEL_80:
  v24->IoStatus.Status = PinFromEpIndex;
  IofCompleteRequest(v24, 0);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v25 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v7 = 0;
  }
  if ( v25 || v7 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v25,
      v7,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v27,
      9u,
      0x36u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  return (unsigned int)PinFromEpIndex;
}
