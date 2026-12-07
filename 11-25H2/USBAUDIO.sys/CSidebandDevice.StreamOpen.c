/*
 * XREFs of ?StreamOpen@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?CreateKsPin@CSidebandDevice@@AEAAJKPEATKSDATAFORMAT@@PEAPEAU_KSPIN@@@Z
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     _lambda_1ab46f8d786e437f5124283015cdf2a7_::operator()
 *     _scope_exit__lambda_1ab46f8d786e437f5124283015cdf2a7____::_2_::scope_exit::_scope_exit
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall CSidebandDevice::StreamOpen(CSidebandDevice *this, struct _IRP *a2)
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
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rsi
  char v14; // dl
  int v15; // eax
  __int64 v17; // [rsp+20h] [rbp-50h]
  __int64 v18; // [rsp+28h] [rbp-48h]
  _QWORD v19[2]; // [rsp+50h] [rbp-20h] BYREF
  char v20; // [rsp+60h] [rbp-10h]
  int v21; // [rsp+B0h] [rbp+40h] BYREF
  struct _IRP *v22; // [rsp+B8h] [rbp+48h] BYREF
  struct _KSPIN *v23; // [rsp+C0h] [rbp+50h] BYREF

  v22 = a2;
  v2 = *((_QWORD *)this + 4);
  v21 = 0;
  v3 = a2;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v23 = 0LL;
  v6 = *(_QWORD *)(v2 + 16);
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
      v17,
      9u,
      0x48u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    v3 = v22;
  }
  v3->IoStatus.Information = 0LL;
  v11 = CurrentStackLocation->Parameters.Create.Options == 24;
  v19[0] = &v22;
  v19[1] = &v21;
  v20 = 1;
  if ( v11 )
  {
    Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
    if ( (unsigned int)CSidebandDevice::IsValidEndpointIndex(
                         v7,
                         (struct _KSFILTER_DESCRIPTOR *)(v6 + 128),
                         Parameters->NamedPipeType) )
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
          v17,
          9u,
          0x4Cu,
          (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
      }
      v15 = CSidebandDevice::CreateKsPin(
              this,
              Parameters->NamedPipeType,
              *(union KSDATAFORMAT **)&Parameters->CompletionMode,
              &v23);
      v21 = v15;
      if ( v15 < 0 )
      {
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
            v17,
            v18,
            0x4Du,
            (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
          v15 = v21;
        }
      }
      v12 = v15;
    }
    else
    {
      v12 = -1073741811;
      v21 = -1073741811;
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
          v17,
          v18,
          0x4Bu,
          (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
        v12 = v21;
      }
    }
    scope_exit__lambda_1ab46f8d786e437f5124283015cdf2a7____::_2_::scope_exit::_scope_exit((__int64)v19);
  }
  else
  {
    v12 = -1073741306;
    v21 = -1073741306;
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
        v17,
        v18,
        0x4Au,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
      v12 = v21;
    }
    lambda_1ab46f8d786e437f5124283015cdf2a7_::operator()((__int64)v19);
  }
  return v12;
}
