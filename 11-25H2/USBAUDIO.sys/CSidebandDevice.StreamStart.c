/*
 * XREFs of ?StreamStart@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetPinFromEpIndex@CSidebandDevice@@AEAAJKPEAKPEAPEAU_KSPIN_DESCRIPTOR_EX@@@Z
 *     ?GetPinFromPinsInUseList@CSidebandDevice@@AEAAJKPEAPEAU_KSPIN@@@Z
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     _scope_exit__lambda_383040ae3a0fb7f5886c9fa7f22d00f0____::_2_::scope_exit::_scope_exit
 *     _scope_exit__lambda_52b1e18fcf8da1273d068c7b8458e5b2____::_2_::scope_exit::_scope_exit
 *     PinSetDeviceState
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall CSidebandDevice::StreamStart(CSidebandDevice *this, struct _IRP *a2)
{
  __int64 v2; // rax
  struct _IRP *v3; // r9
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  __int64 v6; // rdi
  CSidebandDevice *v7; // rcx
  char v8; // bl
  char v9; // dl
  char v10; // r8
  bool v11; // zf
  unsigned int v12; // edi
  unsigned int NamedPipeType; // esi
  char v14; // dl
  int PinFromEpIndex; // eax
  struct _KSPIN *v16; // rsi
  __int64 v18; // [rsp+20h] [rbp-49h]
  __int64 v19; // [rsp+28h] [rbp-41h]
  PVOID Object; // [rsp+50h] [rbp-19h] BYREF
  struct _KSPIN_DESCRIPTOR_EX *p_Object; // [rsp+58h] [rbp-11h] BYREF
  char v22; // [rsp+60h] [rbp-9h]
  _QWORD v23[2]; // [rsp+68h] [rbp-1h] BYREF
  char v24; // [rsp+78h] [rbp+Fh]
  int v25; // [rsp+D0h] [rbp+67h] BYREF
  struct _IRP *v26; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned int v27; // [rsp+E0h] [rbp+77h] BYREF
  PKSPIN Pin; // [rsp+E8h] [rbp+7Fh] BYREF

  v26 = a2;
  v2 = *((_QWORD *)this + 4);
  v27 = -1;
  v3 = a2;
  v25 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = *(_QWORD *)(v2 + 16);
  p_Object = 0LL;
  Pin = 0LL;
  v7 = (CSidebandDevice *)WPP_GLOBAL_Control;
  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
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
      v18,
      9u,
      0x4Eu,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    v3 = v26;
  }
  v3->IoStatus.Information = 0LL;
  v11 = CurrentStackLocation->Parameters.Create.Options == 4;
  v23[0] = &v26;
  v23[1] = &v25;
  v24 = 1;
  if ( !v11 )
  {
    v12 = -1073741306;
    v25 = -1073741306;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v8,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v18,
        v19,
        0x50u,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
LABEL_27:
      v12 = v25;
      goto LABEL_81;
    }
    goto LABEL_81;
  }
  NamedPipeType = CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
  if ( (unsigned int)CSidebandDevice::IsValidEndpointIndex(v7, (struct _KSFILTER_DESCRIPTOR *)(v6 + 128), NamedPipeType) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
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
        v18,
        9u,
        0x52u,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
    PinFromEpIndex = CSidebandDevice::GetPinFromEpIndex(this, NamedPipeType, &v27, &p_Object);
    v25 = PinFromEpIndex;
    if ( PinFromEpIndex < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v8 = 0;
      }
      if ( !v8 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_44;
      }
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v8,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v18,
        9u,
        0x53u,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
LABEL_43:
      PinFromEpIndex = v25;
LABEL_44:
      v12 = PinFromEpIndex;
      goto LABEL_81;
    }
    PinFromEpIndex = CSidebandDevice::GetPinFromPinsInUseList(this, v27, &Pin);
    v25 = PinFromEpIndex;
    if ( PinFromEpIndex < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v8 = 0;
      }
      if ( !v8 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_44;
      }
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v8,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v18,
        9u,
        0x54u,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
      goto LABEL_43;
    }
    v16 = Pin;
    Object = KsPinGetParentFilter(Pin);
    KsAcquireControl(Object);
    v22 = 1;
    p_Object = (struct _KSPIN_DESCRIPTOR_EX *)&Object;
    v25 = PinSetDeviceState(v16, 1u, 0);
    v12 = v25;
    if ( v25 >= 0 )
    {
      v25 = PinSetDeviceState(v16, 2u, 1u);
      v12 = v25;
      if ( v25 >= 0 )
      {
        v25 = PinSetDeviceState(v16, 3u, 2u);
        v12 = v25;
        if ( v25 >= 0 )
        {
          KsReleaseControl(Object);
          v22 = 0;
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v8 = 0;
          }
          if ( !v8 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_80;
          }
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v8,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            v18,
            9u,
            0x57u,
            (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v8 = 0;
        }
        if ( !v8 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_80;
        }
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v8,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v18,
          9u,
          0x56u,
          (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v8 = 0;
      }
      if ( !v8 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_80;
      }
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v8,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v18,
        9u,
        0x55u,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
    v12 = v25;
LABEL_80:
    scope_exit__lambda_52b1e18fcf8da1273d068c7b8458e5b2____::_2_::scope_exit::_scope_exit((__int64)&p_Object);
    goto LABEL_81;
  }
  v12 = -1073741811;
  v25 = -1073741811;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v8 = 0;
  }
  if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v8,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v18,
      v19,
      0x51u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    goto LABEL_27;
  }
LABEL_81:
  scope_exit__lambda_383040ae3a0fb7f5886c9fa7f22d00f0____::_2_::scope_exit::_scope_exit((__int64)v23);
  return v12;
}
