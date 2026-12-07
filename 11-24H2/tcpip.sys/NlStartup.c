/*
 * XREFs of NlStartup
 * Callers:
 *     DriverEntry
 * Callees:
 *     BLInitializeEx
 *     EQoSInitializeDeviceIO
 *     IdpMainInit
 *     IppInitializeTimerManager
 *     IppInitSharedHashContext
 *     IppRegQueryDwordValue
 *     IppStartBatching
 *     IppStartInspectionModule
 *     IppStartModules
 *     IpSecEntry
 *     KfdDriverEntry
 *     NlCleanup
 *     SegLibInitialize
 *     TcpTemplatesInit
 *     WfpAleInitializeIo
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall NlStartup(PDRIVER_OBJECT DriverObject, __int64 a2, __int64 a3)
{
  _DEVICE_OBJECT *v4; // rbx
  __int64 v5; // rdx
  int inited; // ebx
  signed __int32 v7; // ebx
  int started; // r9d
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  unsigned __int16 v11; // dx
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  unsigned __int16 v13; // dx
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF
  int v15; // [rsp+38h] [rbp+10h] BYREF
  int v16; // [rsp+3Ch] [rbp+14h]
  __int64 v17; // [rsp+40h] [rbp+18h] BYREF

  v17 = a3;
  v16 = HIDWORD(a2);
  PerformanceFrequency.QuadPart = 0LL;
  v15 = 0;
  v4 = (_DEVICE_OBJECT *)TcpipDeviceObject;
  _InterlockedIncrement(&IpngpReferenceCount);
  BLInitializeEx((__int64)&unk_14022A000, a2, a3, (__int64)&IppBatchingLibContext);
  SegLibInitialize((__int64)&IppBatchingLibContext, IppSegLibContext);
  IppDeviceObject = v4;
  KeQueryPerformanceCounter(&PerformanceFrequency);
  NlGlobalMediaConnectEpoch = PerformanceFrequency.QuadPart;
  DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[18] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[15] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)NlDispatchDeviceControl;
  inited = IpSecEntry(DriverObject, v5, &qword_14022FF48);
  if ( inited < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
    {
      return (unsigned int)inited;
    }
    v11 = 17;
    goto LABEL_65;
  }
  inited = KfdDriverEntry(DriverObject, &qword_14022FF50, &qword_14022FF58);
  if ( inited < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
    {
      return (unsigned int)inited;
    }
    v11 = 18;
    goto LABEL_65;
  }
  inited = WfpAleInitializeIo(DriverObject, &DeviceObject, &qword_14022FF68);
  if ( inited < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
    {
      return (unsigned int)inited;
    }
    v11 = 19;
    goto LABEL_65;
  }
  inited = IdpMainInit(DriverObject, &qword_14022FF80, &qword_14022FF88);
  if ( inited < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
    {
      return (unsigned int)inited;
    }
    v11 = 20;
    goto LABEL_65;
  }
  inited = EQoSInitializeDeviceIO(DriverObject, (PDEVICE_OBJECT *)&qword_14022FF70, &qword_14022FF78);
  if ( inited < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      goto LABEL_67;
    }
    if ( WPP_GLOBAL_Control->Level >= 2u && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      v13 = 21;
      goto LABEL_70;
    }
LABEL_49:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Cu, (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids, inited);
    }
    goto LABEL_67;
  }
  inited = TcpTemplatesInit();
  if ( inited < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      goto LABEL_67;
    }
    if ( WPP_GLOBAL_Control->Level >= 2u && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      v13 = 22;
      goto LABEL_70;
    }
    goto LABEL_49;
  }
  LODWORD(v17) = 0;
  do
  {
    v7 = IppRandomValue;
    SystemPrng((__int64)&v17, 4LL);
  }
  while ( v7 != _InterlockedCompareExchange(&IppRandomValue, v17, v7) );
  inited = IppInitSharedHashContext();
  if ( inited < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      goto LABEL_67;
    }
    if ( WPP_GLOBAL_Control->Level >= 2u && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      v13 = 23;
      goto LABEL_70;
    }
    goto LABEL_49;
  }
  if ( IppRegQueryDwordValue(
         L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
         L"WolDebugEnabled",
         &v15) >= 0 )
  {
    IppWolDebugEnabled = v15 != 0;
  }
  inited = IppInitializeTimerManager();
  if ( inited < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      if ( WPP_GLOBAL_Control->Level < 3u || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
      {
        goto LABEL_49;
      }
      v13 = 24;
LABEL_70:
      WPP_SF_d(v12->Logger, v13, (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids, inited);
      goto LABEL_49;
    }
LABEL_67:
    NlCleanup();
    return (unsigned int)inited;
  }
  inited = IppStartModules((__int64)&IpModule, 7u, &IpModuleStatus, 0LL);
  if ( inited < 0 )
  {
    goto LABEL_49;
  }
  inited = IppStartInspectionModule();
  if ( inited >= 0 )
  {
    started = IppStartBatching(0);
    if ( started < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        return 0LL;
      }
      if ( WPP_GLOBAL_Control->Level >= 4u && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids, started);
      }
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Bu, (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids);
    }
    return 0LL;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    v11 = 25;
LABEL_65:
    WPP_SF_d(v10->Logger, v11, (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids, inited);
  }
  return (unsigned int)inited;
}
