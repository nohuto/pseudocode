/*
 * XREFs of RIMDiscoverDevicesOfInputType
 * Callers:
 *     RIMAddInputOfType
 *     RIMDirectStartDeviceClassNotifications
 *     rimDoScheduledUserModeRimPnpRegistration
 *     RIMRegisterForInputWithCallbacks
 * Callees:
 *     ?IsUtilitySession@@YAHXZ
 *     DeviceTypeToRimInputType
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMApiSetIsRemoteConnection
 *     RIMChildInputTypeIsVirtualized
 *     RIMRegisterForDeviceClassNotifications
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMDiscoverDevicesOfInputType(_DRIVER_OBJECT **Object, __int64 a2, __int64 a3)
{
  NTSTATUS v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v9; // esi
  void **v10; // r12
  _QWORD *v11; // rbp
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  char v15; // r14
  char v16; // r15
  __int64 UserSessionState; // rax
  __int64 v18; // [rsp+20h] [rbp-48h]

  v4 = STATUS_INVALID_PARAMETER;
  if ( RIMChildInputTypeIsVirtualized(*((unsigned int *)Object + 21), a2, a3) )
  {
    return 0LL;
  }
  if ( (unsigned int)RIMApiSetIsRemoteConnection(v6, v5, v7) || (unsigned int)IsUtilitySession() || !Object[15] )
  {
    return 0;
  }
  else
  {
    v9 = 0;
    v10 = (void **)(Object + 16);
    v11 = Object + 39;
    do
    {
      if ( ((unsigned int)DeviceTypeToRimInputType(v9) & *((_DWORD *)Object + 21)) != 0 )
      {
        if ( *(v11 - 11) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v15 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v15 = 0;
          }
          v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v15,
              v16,
              *(void **)(UserSessionState + 20520),
              3u,
              1u,
              0xAu,
              &WPP_9a5494d5d67a344970e0b42e22111e7f_Traceguids);
          }
        }
        else
        {
          if ( !*v11 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 121);
          }
          v4 = ObReferenceObjectByPointer(Object, 3u, ExRawInputManagerObjectType, 0);
          if ( v4 >= 0 )
          {
            v4 = RIMRegisterForDeviceClassNotifications(
                   (__int64)&Object[v9 + 28],
                   v14,
                   *v10,
                   Object[15],
                   v18,
                   &Object[2 * v9 + 31],
                   (PVOID *)&Object[v9 + 28]);
            if ( v4 < 0 )
            {
              ObfDereferenceObject(Object);
            }
          }
        }
      }
      ++v9;
      ++v11;
      v10 += 4;
    }
    while ( v9 <= 2 );
  }
  return (unsigned int)v4;
}
