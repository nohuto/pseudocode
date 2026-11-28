/*
 * XREFs of NlStartup @ 0x14028AA54
 * Callers:
 *     DriverEntry @ 0x140289078 (DriverEntry.c)
 * Callees:
 *     IppInitializeTimerManager @ 0x140131A70 (IppInitializeTimerManager.c)
 *     WfpAleInitializeIo @ 0x1401338B8 (WfpAleInitializeIo.c)
 *     SegLibInitialize @ 0x140134974 (SegLibInitialize.c)
 *     TcpTemplatesInit @ 0x140134F90 (TcpTemplatesInit.c)
 *     BLInitializeEx @ 0x14013D858 (BLInitializeEx.c)
 *     IppInitSharedHashContext @ 0x14013DEAC (IppInitSharedHashContext.c)
 *     IppStartBatching @ 0x14013EF74 (IppStartBatching.c)
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140145914 (WPP_SF_.c)
 *     IppStartInspectionModule @ 0x14015DA08 (IppStartInspectionModule.c)
 *     NlCleanup @ 0x14025DA58 (NlCleanup.c)
 *     IppRegQueryDwordValue @ 0x140261C9C (IppRegQueryDwordValue.c)
 *     IppStartModules @ 0x14028AEF0 (IppStartModules.c)
 *     EQoSInitializeDeviceIO @ 0x14028AFE0 (EQoSInitializeDeviceIO.c)
 *     IpSecEntry @ 0x14028B08C (IpSecEntry.c)
 *     KfdDriverEntry @ 0x14028B124 (KfdDriverEntry.c)
 *     IdpMainInit @ 0x14028B28C (IdpMainInit.c)
 */

__int64 __fastcall NlStartup(PDRIVER_OBJECT DriverObject, __int64 a2, __int64 a3)
{
  _DEVICE_OBJECT *v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  int inited; // ebx
  signed __int32 v8; // ebx
  int started; // r9d
  PDEVICE_OBJECT v11; // rcx
  unsigned __int16 v12; // dx
  PDEVICE_OBJECT v13; // rcx
  unsigned __int16 v14; // dx
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF
  int v16; // [rsp+38h] [rbp+10h] BYREF
  int v17; // [rsp+3Ch] [rbp+14h]
  __int64 v18; // [rsp+40h] [rbp+18h] BYREF

  v18 = a3;
  v17 = HIDWORD(a2);
  PerformanceFrequency.QuadPart = 0LL;
  v16 = 0;
  v4 = (_DEVICE_OBJECT *)TcpipDeviceObject;
  _InterlockedIncrement(&IpngpReferenceCount);
  BLInitializeEx((__int64)&unk_14022A000, a2, a3, (__int64)&IppBatchingLibContext);
  SegLibInitialize(&IppBatchingLibContext, IppSegLibContext, v5, v6);
  IppDeviceObject = v4;
  KeQueryPerformanceCounter(&PerformanceFrequency);
  NlGlobalMediaConnectEpoch = PerformanceFrequency.QuadPart;
  DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[18] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[15] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)NlDispatchDeviceControl;
  inited = IpSecEntry(DriverObject);
  if ( inited < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)inited;
    }
    v12 = 17;
    goto LABEL_65;
  }
  inited = KfdDriverEntry(DriverObject);
  if ( inited < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)inited;
    }
    v12 = 18;
    goto LABEL_65;
  }
  inited = WfpAleInitializeIo(DriverObject, &DeviceObject, &qword_14022FE68);
  if ( inited < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)inited;
    }
    v12 = 19;
    goto LABEL_65;
  }
  inited = IdpMainInit(DriverObject);
  if ( inited < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)inited;
    }
    v12 = 20;
    goto LABEL_65;
  }
  inited = EQoSInitializeDeviceIO(DriverObject, &qword_14022FE70, &unk_14022FE78);
  if ( inited < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      goto LABEL_67;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v14 = 21;
      goto LABEL_70;
    }
LABEL_49:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Cu,
        (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids,
        inited);
    }
    goto LABEL_67;
  }
  inited = TcpTemplatesInit();
  if ( inited < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      goto LABEL_67;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v14 = 22;
      goto LABEL_70;
    }
    goto LABEL_49;
  }
  LODWORD(v18) = 0;
  do
  {
    v8 = IppRandomValue;
    SystemPrng(&v18, 4LL);
  }
  while ( v8 != _InterlockedCompareExchange(&IppRandomValue, v18, v8) );
  inited = IppInitSharedHashContext();
  if ( inited < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      goto LABEL_67;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v14 = 23;
      goto LABEL_70;
    }
    goto LABEL_49;
  }
  if ( IppRegQueryDwordValue(
         L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
         L"WolDebugEnabled",
         &v16) >= 0 )
    IppWolDebugEnabled = v16 != 0;
  inited = IppInitializeTimerManager();
  if ( inited < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        goto LABEL_49;
      v14 = 24;
LABEL_70:
      WPP_SF_d(*((_QWORD *)v13 + 3), v14, (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids, inited);
      goto LABEL_49;
    }
LABEL_67:
    NlCleanup();
    return (unsigned int)inited;
  }
  inited = IppStartModules(&IpModule, 7LL, &IpModuleStatus, 0LL);
  if ( inited < 0 )
    goto LABEL_49;
  inited = IppStartInspectionModule();
  if ( inited >= 0 )
  {
    started = IppStartBatching(0);
    if ( started < 0 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        return 0LL;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Au,
          (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids,
          started);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Bu, (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids);
    }
    return 0LL;
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    v12 = 25;
LABEL_65:
    WPP_SF_d(*((_QWORD *)v11 + 3), v12, (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids, inited);
  }
  return (unsigned int)inited;
}
