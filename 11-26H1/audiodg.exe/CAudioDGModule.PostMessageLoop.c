/*
 * XREFs of ?PostMessageLoop@CAudioDGModule@@QEAAJXZ
 * Callers:
 *     ?Run@?$CAtlExeModuleT@VCAudioDGModule@@@ATL@@QEAAJH@Z
 * Callees:
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall CAudioDGModule::PostMessageLoop(CAudioDGModule *this)
{
  GUID ***v2; // rdi
  HRESULT v3; // ebx
  unsigned __int64 v4; // rax
  DWORD v5; // ecx
  RPC_STATUS v6; // eax
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  int Buffer; // [rsp+60h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_545dd1bf131637e2bfef642b9620b691_Traceguids);
  }
  v2 = off_1400E54C0;
  v3 = 0;
  v4 = *(_QWORD *)&off_1400E54C8;
  while ( (unsigned __int64)v2 < v4 && !v3 )
  {
    if ( *v2 )
    {
      v5 = *((_DWORD *)*v2 + 10);
      if ( v5 )
      {
        v3 = CoRevokeClassObject(v5);
        v4 = *(_QWORD *)&off_1400E54C8;
      }
    }
    ++v2;
  }
  if ( *((_BYTE *)this + 96) )
  {
    Sleep(*((_DWORD *)this + 23));
  }
  if ( g_DeviceGraphWnfStateNameCreated )
  {
    NtDeleteWnfStateName(&g_DeviceGraphWnfStateName);
    g_DeviceGraphWnfStateName.Value = 0LL;
    g_DeviceGraphWnfStateNameCreated = 0;
  }
  if ( fRpcStarted )
  {
    v6 = RpcServerUnregisterIfEx(&unk_1400C0840, 0LL, 1);
    if ( v6
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_545dd1bf131637e2bfef642b9620b691_Traceguids, v6);
    }
    fRpcStarted = 0;
  }
  CleanupDeviceAPI();
  Buffer = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&qword_1400E61F8);
  NtSetSystemInformation(SystemAllowedCpuSetsInformation, 0LL, 0);
  Buffer = -1;
  RtlPublishWnfStateData(WNF_AUDC_CPUSET_ID_SYSTEM, 0LL, &Buffer, 4u, 0LL);
  CoUninitialize();
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_545dd1bf131637e2bfef642b9620b691_Traceguids);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v3 < 0 )
  {
    if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 0x40000) != 0 && v7->Level >= 2u )
    {
      WPP_SF_d(v7->Logger, 0x13u, (__int64)&WPP_545dd1bf131637e2bfef642b9620b691_Traceguids, v3);
    }
    AudDGTraceLoggingErrorHelper("CAudioDGModule::PostMessageLoop", 510, v3);
  }
  return (unsigned int)v3;
}
