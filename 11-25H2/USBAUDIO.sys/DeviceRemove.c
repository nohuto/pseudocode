/*
 * XREFs of DeviceRemove
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     McGenEventUnregister_EtwUnregister
 *     WmiUnregisterProvider
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

NTSTATUS __fastcall DeviceRemove(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  void *v5; // rcx
  KIRQL v6; // al
  __int64 v7; // r8
  _QWORD *v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-38h]

  v3 = *(_QWORD **)(a1 + 16);
  LOBYTE(a2) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
  LOBYTE(a3) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)a2 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      a2,
      a3,
      WPP_GLOBAL_Control->AutoLogContext,
      v10,
      1u,
      0x27u,
      (GUID *)&WPP_36ecd4db00a936131fa2a547c127b75e_Traceguids);
  }
  if ( v3[66] )
  {
    v3[66] = PoRegisterDeviceForIdleDetection(*(PDEVICE_OBJECT *)(a1 + 32), 0, 0, PowerDeviceD3);
  }
  v5 = (void *)v3[65];
  if ( v5 )
  {
    PoDeletePowerRequest(v5);
    v3[65] = 0LL;
  }
  (*(void (__fastcall **)(__int64, __int64, __int64))(pExtBusDeviceDispatchTable + 24))(a1, a2, a3);
  v6 = KeAcquireSpinLockRaiseToDpc(&unk_1400286F8);
  v7 = *v3;
  if ( *(_QWORD **)(*v3 + 8LL) != v3 || (v8 = (_QWORD *)v3[1], (_QWORD *)*v8 != v3) )
  {
    __fastfail(3u);
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  --GlobalContext;
  KeReleaseSpinLock(&unk_1400286F8, v6);
  WmiUnregisterProvider(a1);
  return McGenEventUnregister_EtwUnregister();
}
