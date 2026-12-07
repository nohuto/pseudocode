/*
 * XREFs of ?GetSiop@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetPinFromEpIndex@CSidebandDevice@@AEAAJKPEAKPEAPEAU_KSPIN_DESCRIPTOR_EX@@@Z
 *     ?GetPinFromPinsInUseList@CSidebandDevice@@AEAAJKPEAPEAU_KSPIN@@@Z
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     _guard_dispatch_icall
 *     _lambda_9623573e77ecd9e21901cd71a385e3bc_::operator()
 *     _scope_exit__lambda_9623573e77ecd9e21901cd71a385e3bc____::_2_::scope_exit::_scope_exit
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

__int64 __fastcall CSidebandDevice::GetSiop(CSidebandDevice *this, struct _IRP *a2)
{
  __int64 v2; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  __int64 v5; // rdi
  char v6; // bl
  char v7; // al
  char v8; // r8
  bool v9; // zf
  unsigned int v10; // edi
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  char v12; // r8
  PVOID AutoLogContext; // r9
  __int64 Logger; // rcx
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rsi
  __int64 v16; // rax
  CSidebandDevice *v17; // rcx
  char v18; // dl
  int PinFromEpIndex; // eax
  _QWORD *Context; // r8
  int v21; // eax
  ULONG_PTR v22; // rcx
  ULONG v23; // eax
  __int64 v24; // rax
  char v25; // dl
  __int64 v26; // rdx
  int v27; // edx
  unsigned int v28; // ebx
  __int64 v30; // [rsp+20h] [rbp-59h]
  __int64 v31; // [rsp+28h] [rbp-51h]
  USHORT v32; // [rsp+30h] [rbp-49h]
  struct _KSPIN *v33; // [rsp+60h] [rbp-19h] BYREF
  struct _KSPIN_DESCRIPTOR_EX *v34; // [rsp+68h] [rbp-11h] BYREF
  _QWORD v35[2]; // [rsp+70h] [rbp-9h] BYREF
  char v36; // [rsp+80h] [rbp+7h]
  int v37; // [rsp+E0h] [rbp+67h] BYREF
  struct _IRP *v38; // [rsp+E8h] [rbp+6Fh] BYREF
  ULONG Length; // [rsp+F0h] [rbp+77h] BYREF
  unsigned int v40; // [rsp+F8h] [rbp+7Fh] BYREF

  v38 = a2;
  v2 = *((_QWORD *)this + 4);
  v40 = -1;
  v37 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = *(_QWORD *)(v2 + 16);
  v34 = 0LL;
  v33 = 0LL;
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( v7 || v8 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      WPP_GLOBAL_Control->AutoLogContext,
      v30,
      9u,
      0x6Du,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    a2 = v38;
  }
  a2->IoStatus.Information = 0LL;
  v9 = CurrentStackLocation->Parameters.Create.Options == 32;
  v35[0] = &v38;
  v35[1] = &v37;
  v36 = 1;
  if ( !v9 )
  {
    v10 = -1073741306;
    v37 = -1073741306;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v6 = 0;
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v6 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_67;
    }
    v32 = 111;
    goto LABEL_19;
  }
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  v16 = *(_QWORD *)&Parameters->CompletionMode - *(_QWORD *)&SIDEBANDAUDIO_PARAMS_SET_USBAUDIO.Data1;
  if ( !v16 )
  {
    v16 = *(_QWORD *)&Parameters->InboundQuota - *(_QWORD *)SIDEBANDAUDIO_PARAMS_SET_USBAUDIO.Data4;
  }
  if ( v16 )
  {
    v24 = *(_QWORD *)&Parameters->CompletionMode - SIDEBANDAUDIO_PARAMS_SET_USB_CONTROLLER;
    if ( !v24 )
    {
      v24 = *(_QWORD *)&Parameters->InboundQuota + 0x2D9F6AF8E8BCAC48LL;
    }
    if ( v24 )
    {
      v10 = -1073741637;
      v37 = -1073741637;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v6 = 0;
      }
      if ( v6 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v6,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v30,
          9u,
          0x77u,
          (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
        v10 = v37;
      }
      lambda_9623573e77ecd9e21901cd71a385e3bc_::operator()((__int64)v35);
      return v10;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v25 = 0;
    }
    if ( v25 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v25,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v30,
        9u,
        0x75u,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
    v26 = *((_QWORD *)this + 4);
    Length = CurrentStackLocation->Parameters.Read.Length;
    v27 = (*(__int64 (__fastcall **)(_QWORD, __int64, PVOID, ULONG *))(pExtBusDeviceDispatchTable + 96))(
            Parameters->DefaultTimeout.LowPart,
            v26,
            v38->UserBuffer,
            &Length);
    v37 = v27;
    if ( (int)(v27 + 0x80000000) >= 0 && v27 != -1073741789 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v6 = 0;
      }
      if ( v6 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_ddd(
          WPP_GLOBAL_Control->Logger,
          v6,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v30,
          9u,
          0x76u,
          (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
      }
    }
    v22 = Length;
    goto LABEL_88;
  }
  v17 = (CSidebandDevice *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v18 = 0;
  }
  if ( v18 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v18,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v30,
      9u,
      0x70u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  if ( !(unsigned int)CSidebandDevice::IsValidEndpointIndex(
                        v17,
                        (struct _KSFILTER_DESCRIPTOR *)(v5 + 128),
                        Parameters->NamedPipeType) )
  {
    v10 = -1073741811;
    v37 = -1073741811;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v6 = 0;
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v6 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_67;
    }
    v32 = 113;
LABEL_19:
    AutoLogContext = v11->AutoLogContext;
    Logger = v11->Logger;
LABEL_66:
    WPP_RECORDER_AND_TRACE_SF_dd(
      Logger,
      v6,
      v12,
      AutoLogContext,
      v30,
      v31,
      v32,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    v10 = v37;
    goto LABEL_67;
  }
  PinFromEpIndex = CSidebandDevice::GetPinFromEpIndex(this, Parameters->NamedPipeType, &v40, &v34);
  v37 = PinFromEpIndex;
  if ( PinFromEpIndex >= 0 )
  {
    PinFromEpIndex = CSidebandDevice::GetPinFromPinsInUseList(this, v40, &v33);
    v37 = PinFromEpIndex;
    if ( PinFromEpIndex < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v6 = 0;
      }
      if ( !v6 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_47;
      }
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v6,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v30,
        9u,
        0x73u,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
      goto LABEL_46;
    }
    Context = v33->Context;
    Length = CurrentStackLocation->Parameters.Read.Length;
    v21 = (*(__int64 (__fastcall **)(_QWORD, struct _KSPIN *, PVOID, ULONG *))(*(_QWORD *)(Context[18] + 128LL) + 88LL))(
            Parameters->DefaultTimeout.LowPart,
            v33,
            v38->UserBuffer,
            &Length);
    v22 = Length;
    v37 = v21;
    v23 = CurrentStackLocation->Parameters.Read.Length;
    if ( !v23 )
    {
      v10 = -1073741789;
      v38->IoStatus.Information = Length;
      v37 = -1073741789;
      goto LABEL_67;
    }
    if ( v23 != Length )
    {
      v10 = -1073741811;
      v37 = -1073741811;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v6 = 0;
      }
      v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v6 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_67;
      }
      AutoLogContext = WPP_GLOBAL_Control->AutoLogContext;
      Logger = WPP_GLOBAL_Control->Logger;
      v32 = 116;
      goto LABEL_66;
    }
LABEL_88:
    v38->IoStatus.Information = v22;
    v28 = v37;
    scope_exit__lambda_9623573e77ecd9e21901cd71a385e3bc____::_2_::scope_exit::_scope_exit((__int64)v35);
    return v28;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v6 = 0;
  }
  if ( !v6 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
  {
    goto LABEL_47;
  }
  WPP_RECORDER_AND_TRACE_SF_d(
    WPP_GLOBAL_Control->Logger,
    v6,
    *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
    WPP_GLOBAL_Control->AutoLogContext,
    v30,
    9u,
    0x72u,
    (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
LABEL_46:
  PinFromEpIndex = v37;
LABEL_47:
  v10 = PinFromEpIndex;
LABEL_67:
  scope_exit__lambda_9623573e77ecd9e21901cd71a385e3bc____::_2_::scope_exit::_scope_exit((__int64)v35);
  return v10;
}
