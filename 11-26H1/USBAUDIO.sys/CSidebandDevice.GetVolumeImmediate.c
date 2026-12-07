/*
 * XREFs of ?GetVolumeImmediate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?GetVolumeStatusUpdate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetBridgePinForDataPin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KPEAK@Z
 *     ?GetNodeOfType@CSidebandDevice@@SAJKKPEAU_KSFILTER_DESCRIPTOR@@PEBU_GUID@@PEAK@Z
 *     ?GetPinFromEpIndex@CSidebandDevice@@AEAAJKPEAKPEAPEAU_KSPIN_DESCRIPTOR_EX@@@Z
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     memmove
 *     PropertyGetDbLevelSideband
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

__int64 __fastcall CSidebandDevice::GetVolumeImmediate(CSidebandDevice *this, struct _IRP *a2)
{
  __int64 v4; // rax
  __int64 v5; // r9
  CSidebandDevice *v6; // rcx
  char v7; // si
  char v8; // dl
  char v9; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  int PinFromEpIndex; // ebx
  unsigned int *p_NamedPipeType; // r12
  struct _KSFILTER_DESCRIPTOR *v13; // rdi
  char v14; // dl
  char v15; // dl
  char v16; // r8
  PVOID AutoLogContext; // r9
  __int64 Logger; // rcx
  unsigned int v19; // r14d
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  char v21; // dl
  unsigned int v22; // ebx
  __int64 v23; // rdi
  _DWORD *UserBuffer; // rbx
  __int64 v25; // rdi
  __int64 v26; // rcx
  char v27; // dl
  char v28; // dl
  unsigned int *v30; // [rsp+20h] [rbp-58h]
  USHORT v31; // [rsp+30h] [rbp-48h]
  __int64 v32; // [rsp+60h] [rbp-18h]
  struct _KSPIN_DESCRIPTOR_EX *v33; // [rsp+68h] [rbp-10h] BYREF
  unsigned int v34; // [rsp+C0h] [rbp+48h] BYREF
  unsigned int v35; // [rsp+C8h] [rbp+50h] BYREF
  unsigned int v36; // [rsp+D0h] [rbp+58h] BYREF
  unsigned int v37; // [rsp+D8h] [rbp+60h] BYREF

  v34 = -1;
  v35 = -1;
  v36 = -1;
  v4 = *((_QWORD *)this + 4);
  v33 = 0LL;
  v37 = 0;
  v5 = *(_QWORD *)(v4 + 16);
  v32 = v5;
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
      (__int64)v30,
      9u,
      0x72u,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
    v5 = v32;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  a2->IoStatus.Information = 0LL;
  if ( CurrentStackLocation->Parameters.Create.Options != 16 )
  {
    PinFromEpIndex = -1073741306;
    goto LABEL_73;
  }
  p_NamedPipeType = &CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
  v13 = (struct _KSFILTER_DESCRIPTOR *)(v5 + 128);
  if ( !CSidebandDevice::IsValidEndpointIndex(v6, (struct _KSFILTER_DESCRIPTOR *)(v5 + 128), *p_NamedPipeType) )
  {
    PinFromEpIndex = -1073741811;
    goto LABEL_73;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v14 = 0;
  }
  if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v14,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v30,
      9u,
      0x73u,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
  PinFromEpIndex = CSidebandDevice::GetPinFromEpIndex(this, *p_NamedPipeType, &v34, &v33);
  if ( PinFromEpIndex >= 0 )
  {
    v19 = v34;
    PinFromEpIndex = CSidebandDevice::GetBridgePinForDataPin(v13, v34, &v35);
    if ( PinFromEpIndex >= 0 )
    {
      PinFromEpIndex = CSidebandDevice::GetNodeOfType(v35, v19, v13, &GUID_3a5acc00_c557_11d0_8a2b_00a0c9255ac1, &v36);
      if ( PinFromEpIndex >= 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v21 = 0;
        }
        v22 = v36;
        if ( v21 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_ddd(
            WPP_GLOBAL_Control->Logger,
            v21,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)v30,
            9u,
            0x77u,
            (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
        }
        if ( CurrentStackLocation->Parameters.Read.Length != 16 )
        {
          PinFromEpIndex = -1073741306;
          goto LABEL_73;
        }
        v23 = *(_DWORD *)(v32 + 196) * v22;
        UserBuffer = a2->UserBuffer;
        v25 = *(_QWORD *)(v32 + 200) + v23;
        memmove(UserBuffer, p_NamedPipeType, 0x10uLL);
        PinFromEpIndex = PropertyGetDbLevelSideband(v26, v25, &v37, p_NamedPipeType[2], UserBuffer + 3);
        if ( PinFromEpIndex >= 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v27 = 0;
          }
          if ( v27 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_d(
              WPP_GLOBAL_Control->Logger,
              v27,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)v30,
              9u,
              0x79u,
              (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
          }
          a2->IoStatus.Information = v37;
          goto LABEL_73;
        }
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v15 = 0;
        }
        v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v15 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_73;
        }
        v31 = 120;
      }
      else
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v15 = 0;
        }
        v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v15 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_73;
        }
        v31 = 118;
      }
    }
    else
    {
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v15 = 0;
      }
      v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v15 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_73;
      }
      v31 = 117;
    }
    AutoLogContext = v20->AutoLogContext;
    Logger = v20->Logger;
    goto LABEL_30;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v15 = 0;
  }
  v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v15 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    AutoLogContext = WPP_GLOBAL_Control->AutoLogContext;
    Logger = WPP_GLOBAL_Control->Logger;
    v31 = 116;
LABEL_30:
    WPP_RECORDER_AND_TRACE_SF_d(
      Logger,
      v15,
      v16,
      AutoLogContext,
      (__int64)v30,
      9u,
      v31,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
LABEL_73:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v28 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v7 = 0;
  }
  if ( v28 || v7 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v28,
      v7,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v30,
      9u,
      0x7Au,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
  return (unsigned int)PinFromEpIndex;
}
