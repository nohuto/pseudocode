/*
 * XREFs of ?IsFeedbackSupported@CSidebandDevice@@AEAAJPEAU_KSDEVICE@@KPEAH@Z
 * Callers:
 *     ?GetEndpointCapabilities@CSidebandDevice@@AEAAJKPEAU_SIDEBANDAUDIO_ENDPOINT_CAPABILITIES@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::IsFeedbackSupported(CSidebandDevice *this, struct _KSDEVICE *a2, int a3, int *a4)
{
  int v7; // r14d
  __int64 v8; // rax
  __int64 v9; // rbp
  char v10; // bl
  char v11; // dl
  char v12; // r8
  __int64 v13; // rsi
  unsigned int v14; // edi
  __int64 i; // rbp
  char v16; // dl
  char v18; // dl
  __int64 v19; // [rsp+20h] [rbp-78h]
  int v20; // [rsp+B0h] [rbp+18h] BYREF

  v20 = 0;
  v7 = 0;
  v8 = *((_QWORD *)this + 4);
  *a4 = 0;
  v9 = *(_QWORD *)(v8 + 16);
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v12 = 0;
  }
  if ( v11 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      WPP_GLOBAL_Control->AutoLogContext,
      v19,
      9u,
      0x35u,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
  v13 = (unsigned int)(*(_DWORD *)(v9 + 164) * a3);
  v14 = 0;
  for ( i = *(_QWORD *)(v9 + 168);
        v14 < *(_DWORD *)(v13 + i + 48);
        v14 += ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + i + 56) + 8LL * v14) + 4LL) & 2) != 0) + 1 )
  {
    v7 = (*(__int64 (__fastcall **)(struct _KSDEVICE *, _QWORD, int *))(pExtBusDeviceDispatchTable + 88))(
           a2,
           *(_QWORD *)(*(_QWORD *)(v13 + i + 56) + 8LL * v14),
           &v20);
    if ( v7 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v18 = 1, WPP_GLOBAL_Control->Level < 2u) )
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
          v19,
          9u,
          0x36u,
          (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
      }
      break;
    }
    if ( v20 )
    {
      *a4 = 1;
      break;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v16 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v10 = 0;
  }
  if ( v16 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v16,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      v19,
      9u,
      0x37u,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
  return (unsigned int)v7;
}
