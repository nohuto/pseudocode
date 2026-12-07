/*
 * XREFs of ?GetDeviceDescriptor@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetNumberOfEndpointsInDevice@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEAK@Z
 *     _scope_exit__lambda_9941f52df6e4fe84e0488a5695633101____::_2_::scope_exit::_scope_exit
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall CSidebandDevice::GetDeviceDescriptor(CSidebandDevice *this, struct _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  __int64 v3; // r15
  char v4; // bl
  char v5; // dl
  char v6; // r8
  ULONG Length; // eax
  unsigned int v8; // edi
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  char v10; // r8
  __int64 v12; // [rsp+20h] [rbp-50h]
  __int64 v13; // [rsp+28h] [rbp-48h]
  USHORT v14; // [rsp+30h] [rbp-40h]
  _QWORD v15[2]; // [rsp+50h] [rbp-20h] BYREF
  char v16; // [rsp+60h] [rbp-10h]
  int NumberOfEndpointsInDevice; // [rsp+A0h] [rbp+30h] BYREF
  struct _IRP *v18; // [rsp+A8h] [rbp+38h] BYREF

  v18 = a2;
  NumberOfEndpointsInDevice = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  a2->IoStatus.Information = 0LL;
  v3 = *(_QWORD *)(*((_QWORD *)this + 4) + 16LL);
  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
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
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      v12,
      9u,
      0xAu,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  v16 = 1;
  v15[0] = &v18;
  v15[1] = &NumberOfEndpointsInDevice;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( Length )
  {
    if ( Length == 4 )
    {
      NumberOfEndpointsInDevice = CSidebandDevice::GetNumberOfEndpointsInDevice(
                                    (struct _KSFILTER_DESCRIPTOR *)(v3 + 128),
                                    (unsigned int *)v18->UserBuffer);
      v8 = NumberOfEndpointsInDevice;
      if ( NumberOfEndpointsInDevice >= 0 )
      {
        v18->IoStatus.Information = 4LL;
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v4 = 0;
        }
        v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v4 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_43;
        }
        v14 = 15;
      }
      else
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v4 = 0;
        }
        v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v4 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_44;
        }
        v14 = 14;
      }
      WPP_RECORDER_AND_TRACE_SF_d(
        v9->Logger,
        v4,
        v10,
        v9->AutoLogContext,
        v12,
        9u,
        v14,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
      goto LABEL_43;
    }
    v8 = -1073741306;
    NumberOfEndpointsInDevice = -1073741306;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    if ( v4 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v4,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v12,
        v13,
        0xDu,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
      goto LABEL_43;
    }
  }
  else
  {
    v8 = -1073741789;
    v18->IoStatus.Information = 4LL;
    NumberOfEndpointsInDevice = -1073741789;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v4 = 0;
    }
    if ( v4 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v4,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v12,
        9u,
        0xCu,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
LABEL_43:
      v8 = NumberOfEndpointsInDevice;
    }
  }
LABEL_44:
  scope_exit__lambda_9941f52df6e4fe84e0488a5695633101____::_2_::scope_exit::_scope_exit((__int64)v15);
  return v8;
}
