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
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  __int64 v3; // rdi
  char v4; // bl
  char v5; // dl
  char v6; // r8
  ULONG Length; // eax
  unsigned int v8; // edi
  __int64 v10; // [rsp+20h] [rbp-50h]
  __int64 v11; // [rsp+28h] [rbp-48h]
  _QWORD v12[2]; // [rsp+50h] [rbp-20h] BYREF
  char v13; // [rsp+60h] [rbp-10h]
  int NumberOfEndpointsInDevice; // [rsp+B0h] [rbp+40h] BYREF
  struct _IRP *v15; // [rsp+B8h] [rbp+48h] BYREF

  v15 = a2;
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
      v10,
      9u,
      0xAu,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  v13 = 1;
  v12[0] = &v15;
  v12[1] = &NumberOfEndpointsInDevice;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( Length )
  {
    if ( Length == 4 )
    {
      NumberOfEndpointsInDevice = CSidebandDevice::GetNumberOfEndpointsInDevice(
                                    (struct _KSFILTER_DESCRIPTOR *)(v3 + 128),
                                    (unsigned int *)v15->UserBuffer);
      v8 = NumberOfEndpointsInDevice;
      if ( NumberOfEndpointsInDevice >= 0 )
      {
        v15->IoStatus.Information = 4LL;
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
            v10,
            9u,
            0xFu,
            (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
        }
        goto LABEL_42;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || WPP_GLOBAL_Control->Level < 2u )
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
          v10,
          9u,
          0xEu,
          (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
        goto LABEL_42;
      }
    }
    else
    {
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
          v10,
          v11,
          0xDu,
          (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
        goto LABEL_42;
      }
    }
  }
  else
  {
    v8 = -1073741789;
    v15->IoStatus.Information = 4LL;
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
        v10,
        9u,
        0xCu,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
LABEL_42:
      v8 = NumberOfEndpointsInDevice;
    }
  }
  scope_exit__lambda_9941f52df6e4fe84e0488a5695633101____::_2_::scope_exit::_scope_exit((__int64)v12);
  return v8;
}
