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
  __int64 v4; // rax
  __int64 v5; // r12
  CSidebandDevice *v6; // rcx
  char v7; // di
  char v8; // dl
  char v9; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int PinFromEpIndex; // ebx
  unsigned int *p_NamedPipeType; // r15
  char v13; // dl
  char v14; // r8
  PVOID AutoLogContext; // r9
  __int64 Logger; // rcx
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  unsigned int v18; // esi
  _DWORD *UserBuffer; // r13
  __int64 v20; // rcx
  int v21; // r11d
  char v22; // dl
  __int64 v24; // [rsp+20h] [rbp-48h]
  USHORT v25; // [rsp+30h] [rbp-38h]
  struct _KSPIN_DESCRIPTOR_EX *v26; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v27; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v28; // [rsp+B8h] [rbp+50h] BYREF
  unsigned int v29; // [rsp+C0h] [rbp+58h] BYREF
  unsigned int v30; // [rsp+C8h] [rbp+60h] BYREF

  v27 = -1;
  v28 = -1;
  v29 = -1;
  v30 = -1;
  v4 = *((_QWORD *)this + 4);
  v26 = 0LL;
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
      v24,
      9u,
      0x90u,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  a2->IoStatus.Information = 0LL;
  if ( CurrentStackLocation->Parameters.Create.Options != 20 )
  {
    PinFromEpIndex = -1073741306;
    goto LABEL_63;
  }
  p_NamedPipeType = &CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
  if ( !CSidebandDevice::IsValidEndpointIndex(v6, (struct _KSFILTER_DESCRIPTOR *)(v5 + 128), *p_NamedPipeType) )
  {
    PinFromEpIndex = -1073741811;
    goto LABEL_63;
  }
  PinFromEpIndex = CSidebandDevice::GetPinFromEpIndex(this, *p_NamedPipeType, &v27, &v26);
  if ( PinFromEpIndex >= 0 )
  {
    PinFromEpIndex = CSidebandDevice::GetBridgePinForDataPin((struct _KSFILTER_DESCRIPTOR *)(v5 + 128), v27, &v28);
    if ( PinFromEpIndex >= 0 )
    {
      PinFromEpIndex = CSidebandDevice::GetSidetoneNodes(v28, (struct _KSFILTER_DESCRIPTOR *)(v5 + 128), &v29, &v30);
      if ( PinFromEpIndex >= 0 )
      {
        v18 = 0;
        UserBuffer = a2->UserBuffer;
        if ( p_NamedPipeType[2] != -1 )
        {
          v18 = p_NamedPipeType[2];
        }
        memmove(a2->UserBuffer, p_NamedPipeType, 0x14uLL);
        v20 = v29;
        v21 = -1;
        UserBuffer[2] = v18;
        if ( (_DWORD)v20 == -1
          || (PinFromEpIndex = PropertyGetDbLevelSideband(
                                 (unsigned int)(*(_DWORD *)(v5 + 196) * v20),
                                 *(_QWORD *)(v5 + 200) + (unsigned int)(*(_DWORD *)(v5 + 196) * v20),
                                 &v27,
                                 v18,
                                 UserBuffer + 3),
              PinFromEpIndex >= 0) )
        {
          if ( v30 == v21
            || (PinFromEpIndex = PropertyGetBooleanSideband(
                                   v20,
                                   *(_QWORD *)(v5 + 200) + *(_DWORD *)(v5 + 196) * v30,
                                   &v27,
                                   v18,
                                   UserBuffer + 4),
                PinFromEpIndex >= 0) )
          {
            a2->IoStatus.Information = 20LL;
            goto LABEL_63;
          }
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || (v13 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v13 = 0;
          }
          v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( !v13 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_63;
          }
          v25 = 149;
        }
        else
        {
          v17 = WPP_GLOBAL_Control;
          v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
             && WPP_GLOBAL_Control->Level >= 2u;
          v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( !v13 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_63;
          }
          v25 = 148;
        }
      }
      else
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v13 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v13 = 0;
        }
        v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v13 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_63;
        }
        v25 = 147;
      }
    }
    else
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v13 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v13 = 0;
      }
      v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v13 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_63;
      }
      v25 = 146;
    }
    AutoLogContext = v17->AutoLogContext;
    Logger = v17->Logger;
    goto LABEL_23;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v13 = 0;
  }
  v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v13 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    AutoLogContext = WPP_GLOBAL_Control->AutoLogContext;
    Logger = WPP_GLOBAL_Control->Logger;
    v25 = 145;
LABEL_23:
    WPP_RECORDER_AND_TRACE_SF_d(
      Logger,
      v13,
      v14,
      AutoLogContext,
      v24,
      9u,
      v25,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
LABEL_63:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v22 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v7 = 0;
  }
  if ( v22 || v7 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v22,
      v7,
      WPP_GLOBAL_Control->AutoLogContext,
      v24,
      9u,
      0x96u,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
  return (unsigned int)PinFromEpIndex;
}
