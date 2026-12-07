/*
 * XREFs of ?GetSidetoneImmediate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?GetSidetoneStatusUpdate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetBridgePinForDataPin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KPEAK@Z
 *     ?GetPinFromEpIndex@CSidebandDevice@@AEAAJKPEAKPEAPEAU_KSPIN_DESCRIPTOR_EX@@@Z
 *     ?GetSidetoneNodes@CSidebandDevice@@SAJKPEAU_KSFILTER_DESCRIPTOR@@PEAK1@Z
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     memmove
 *     PropertyGetBooleanSideband
 *     PropertyGetDbLevelSideband
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::GetSidetoneImmediate(CSidebandDevice *this, struct _IRP *a2)
{
  __int64 v2; // rax
  struct _KSFILTER_DESCRIPTOR *v5; // rsi
  unsigned int v6; // r12d
  CSidebandDevice *v7; // rcx
  char v8; // di
  char v9; // dl
  char v10; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int PinFromEpIndex; // ebx
  unsigned int *p_NamedPipeType; // r14
  char v14; // dl
  char v15; // r8
  PVOID AutoLogContext; // r9
  __int64 Logger; // rcx
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  _DWORD *UserBuffer; // r13
  __int64 v20; // rcx
  unsigned int v21; // eax
  int v22; // r11d
  char v23; // dl
  __int64 v25; // [rsp+20h] [rbp-48h]
  USHORT v26; // [rsp+30h] [rbp-38h]
  struct _KSPIN_DESCRIPTOR_EX *v27; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v28; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v29; // [rsp+B8h] [rbp+50h] BYREF
  unsigned int v30; // [rsp+C0h] [rbp+58h] BYREF
  unsigned int v31; // [rsp+C8h] [rbp+60h] BYREF

  v2 = *((_QWORD *)this + 4);
  v28 = -1;
  v29 = -1;
  v30 = -1;
  v5 = (struct _KSFILTER_DESCRIPTOR *)(*(_QWORD *)(v2 + 16) + 128LL);
  v31 = -1;
  v6 = 0;
  v27 = 0LL;
  v7 = (CSidebandDevice *)WPP_GLOBAL_Control;
  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v10 = 0;
  }
  if ( v9 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      v25,
      9u,
      0x90u,
      (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  a2->IoStatus.Information = 0LL;
  if ( CurrentStackLocation->Parameters.Create.Options != 20 )
  {
    PinFromEpIndex = -1073741306;
    goto LABEL_63;
  }
  p_NamedPipeType = &CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
  if ( !(unsigned int)CSidebandDevice::IsValidEndpointIndex(v7, v5, *p_NamedPipeType) )
  {
    PinFromEpIndex = -1073741811;
    goto LABEL_63;
  }
  PinFromEpIndex = CSidebandDevice::GetPinFromEpIndex(this, *p_NamedPipeType, &v28, &v27);
  if ( PinFromEpIndex >= 0 )
  {
    PinFromEpIndex = CSidebandDevice::GetBridgePinForDataPin(v5, v28, &v29);
    if ( PinFromEpIndex >= 0 )
    {
      PinFromEpIndex = CSidebandDevice::GetSidetoneNodes(v29, v5, &v30, &v31);
      if ( PinFromEpIndex >= 0 )
      {
        UserBuffer = a2->UserBuffer;
        if ( p_NamedPipeType[2] != -1 )
        {
          v6 = p_NamedPipeType[2];
        }
        memmove(a2->UserBuffer, p_NamedPipeType, 0x14uLL);
        v21 = v30;
        v22 = -1;
        UserBuffer[2] = v6;
        if ( v21 == -1
          || (PinFromEpIndex = PropertyGetDbLevelSideband(
                                 v20,
                                 (__int64)v5->NodeDescriptors + v5->NodeDescriptorSize * v21,
                                 &v28,
                                 v6,
                                 UserBuffer + 3),
              PinFromEpIndex >= 0) )
        {
          if ( v31 == v22
            || (PinFromEpIndex = PropertyGetBooleanSideband(
                                   v20,
                                   (__int64)v5->NodeDescriptors + v5->NodeDescriptorSize * v31,
                                   &v28,
                                   v6,
                                   UserBuffer + 4),
                PinFromEpIndex >= 0) )
          {
            a2->IoStatus.Information = 20LL;
            goto LABEL_63;
          }
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || (v14 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v14 = 0;
          }
          v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( !v14 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_63;
          }
          v26 = 149;
        }
        else
        {
          v18 = WPP_GLOBAL_Control;
          v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
             && WPP_GLOBAL_Control->Level >= 2u;
          v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( !v14 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_63;
          }
          v26 = 148;
        }
      }
      else
      {
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v14 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v14 = 0;
        }
        v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v14 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_63;
        }
        v26 = 147;
      }
    }
    else
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v14 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v14 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_63;
      }
      v26 = 146;
    }
    AutoLogContext = v18->AutoLogContext;
    Logger = v18->Logger;
    goto LABEL_23;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v14 = 0;
  }
  v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    AutoLogContext = WPP_GLOBAL_Control->AutoLogContext;
    Logger = WPP_GLOBAL_Control->Logger;
    v26 = 145;
LABEL_23:
    WPP_RECORDER_AND_TRACE_SF_d(
      Logger,
      v14,
      v15,
      AutoLogContext,
      v25,
      9u,
      v26,
      (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
  }
LABEL_63:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v23 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v23 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v8 = 0;
  }
  if ( v23 || v8 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v23,
      v8,
      WPP_GLOBAL_Control->AutoLogContext,
      v25,
      9u,
      0x96u,
      (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
  }
  return (unsigned int)PinFromEpIndex;
}
