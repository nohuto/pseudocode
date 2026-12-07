/*
 * XREFs of Controller_Create
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_AllocateIrqlTrackingArray
 *     Controller_CreateSecureObject
 *     Controller_GetDeviceEnumerator
 *     Controller_PopulateDeviceFlags
 *     Controller_QuerySupportedDSMs
 *     Controller_ReferenceTrustletProcess
 *     Controller_RetrieveAcpiData
 *     Controller_RetrievePciData
 *     Controller_RetrieveUrsData
 *     Controller_SetLogIdentifier
 *     Device_IsSecureDevice
 *     DynamicLock_Create
 *     memmove
 *     memset
 *     RtlStringCchCopyA
 *     RtlStringCchPrintfA
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Controller_Create(__int64 a1, void *a2, int a3, __int64 *a4)
{
  __int64 (__fastcall *v8)(PWDF_DRIVER_GLOBALS, __int64, void *); // rax
  __int64 v9; // rax
  bool IsSecureDevice; // r12
  int v11; // r15d
  __int64 v12; // rdx
  _BYTE *v13; // rcx
  char v14; // al
  int DeviceEnumerator; // eax
  int AcpiData; // ebx
  USHORT v17; // r9
  int v18; // r11d
  unsigned int v19; // r10d
  unsigned int v20; // r10d
  int v21; // eax
  __int64 v22; // rdi
  __int64 v23; // rax
  bool v24; // zf
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  _DEVICE_OBJECT *v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // r8
  int v33; // eax
  __int64 v34; // rdx
  PVOID Data; // [rsp+28h] [rbp-D8h]
  __int128 v37; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v38; // [rsp+50h] [rbp-B0h]
  __int128 v39; // [rsp+60h] [rbp-A0h]
  void *v40; // [rsp+70h] [rbp-90h]
  __int64 v41; // [rsp+78h] [rbp-88h] BYREF
  __int128 v42; // [rsp+80h] [rbp-80h] BYREF
  __int64 v43; // [rsp+90h] [rbp-70h]
  int v44; // [rsp+98h] [rbp-68h] BYREF
  ULONG RequiredSize; // [rsp+9Ch] [rbp-64h] BYREF
  __int128 v46; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v47; // [rsp+B0h] [rbp-50h]
  __int64 v48; // [rsp+C0h] [rbp-40h]
  int v49; // [rsp+C8h] [rbp-38h]
  ULONG Type; // [rsp+CCh] [rbp-34h] BYREF
  unsigned __int64 v51; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v52; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v53; // [rsp+E8h] [rbp-18h]
  __int128 v54; // [rsp+F8h] [rbp-8h]
  __int64 v55; // [rsp+108h] [rbp+8h]
  _QWORD v56[32]; // [rsp+110h] [rbp+10h] BYREF
  char pszSrc[8]; // [rsp+210h] [rbp+110h] BYREF
  char v58[4]; // [rsp+218h] [rbp+118h] BYREF
  __int16 v59; // [rsp+21Ch] [rbp+11Ch]
  char v60; // [rsp+21Eh] [rbp+11Eh]
  __int128 v61; // [rsp+220h] [rbp+120h]
  __int128 v62; // [rsp+230h] [rbp+130h]
  char pszDest[16]; // [rsp+240h] [rbp+140h] BYREF
  __int64 v64; // [rsp+250h] [rbp+150h]
  _BYTE Src[400]; // [rsp+260h] [rbp+160h] BYREF

  v51 = -1LL;
  DWORD1(v46) = 0;
  DWORD1(v42) = 0;
  v64 = 0LL;
  DWORD1(v37) = 0;
  *(_QWORD *)&v38 = 0LL;
  v39 = 0LL;
  v41 = 0LL;
  v61 = 0LL;
  RequiredSize = 0;
  v62 = 0LL;
  Type = 0;
  *(_OWORD *)pszDest = 0LL;
  v8 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616);
  v49 = a3;
  v44 = 0;
  v9 = v8(WdfDriverGlobals, a1, off_1400712C0);
  IsSecureDevice = Device_IsSecureDevice(v9);
  *(_QWORD *)pszSrc = 0LL;
  *(_DWORD *)v58 = 0;
  v59 = 0;
  v60 = 0;
  v55 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  memset(Src, 0, sizeof(Src));
  pszDest[0] = 0;
  HIDWORD(v62) = 16;
  *(_QWORD *)&v62 = 0LL;
  BYTE8(v62) = 0;
  *(_QWORD *)&v61 = 56LL;
  v64 = 0x200000002LL;
  *((_QWORD *)&v61 + 1) = 512LL;
  RtlStringCchPrintfA(pszDest, 0x10uLL, "%02d RUNDOWN", a3);
  v39 = 0LL;
  DWORD1(v37) = 0;
  *(_QWORD *)&v38 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v37) = -1;
    }
    else
    {
      LODWORD(v37) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v37) = 56;
  }
  v40 = off_140071310;
  v11 = 1;
  *((_QWORD *)&v38 + 1) = 0x100000001LL;
  *((_QWORD *)&v37 + 1) = Controller_WdfEvtCleanupCallback;
  memset(v56, 0, 0xF8uLL);
  v56[0] = -4294967048LL;
  *(_QWORD *)((char *)&v56[9] + 4) = 0x7FFFFFFF7FFFFFFFLL;
  v12 = 40LL;
  v13 = (char *)&v56[14] + 3;
  LODWORD(v56[9]) = 0;
  BYTE4(v56[12]) = 0;
  BYTE1(v56[13]) = 0;
  BYTE6(v56[13]) = 0;
  WORD2(v56[10]) = 0;
  v56[11] = 0LL;
  LODWORD(v56[12]) = 0;
  while ( v12 != -2147483606 )
  {
    v14 = v13["USBXHCI" - ((char *)&v56[14] + 3)];
    if ( v14 )
    {
      *v13++ = v14;
      if ( --v12 )
      {
        continue;
      }
    }
    if ( !v12 )
    {
      --v13;
    }
    break;
  }
  *v13 = 0;
  v56[4] = UsbDevice_UcxEvtDeviceAdd;
  v56[3] = Controller_UcxEvtGetCurrentFrameNumber;
  v56[5] = Controller_UcxEvtReset;
  v56[1] = Controller_UcxEvtQueryUsbCapability;
  v56[28] = Controller_UcxEvtStartTrackingForTimeSync;
  v56[29] = Controller_UcxEvtStopTrackingForTimeSync;
  v56[30] = Controller_UcxEvtGetFrameNumberAndQpcForTimeSync;
  if ( IsSecureDevice )
  {
    memset(&v56[6], 0, 24);
  }
  else
  {
    v56[7] = Crashdump_UcxEvtGetDumpData;
    v56[8] = Crashdump_UcxEvtFreeDumpData;
    v56[6] = Controller_UcxEvtEnableForwardProgress;
  }
  DeviceEnumerator = Controller_GetDeviceEnumerator(a1, a2);
  if ( !DeviceEnumerator )
  {
    AcpiData = Controller_RetrievePciData(a1, a2, (__int64)&v52, &v51);
    if ( AcpiData < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = 107;
LABEL_19:
        LODWORD(Data) = AcpiData;
        WPP_RECORDER_SF_d(a2, 2u, 4u, v17, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, Data);
        return (unsigned int)AcpiData;
      }
      return (unsigned int)AcpiData;
    }
    v18 = 2;
    goto LABEL_30;
  }
  if ( DeviceEnumerator == 1 )
  {
    v11 = 2;
    AcpiData = Controller_RetrieveAcpiData(a1, a2, pszSrc);
    if ( AcpiData < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)AcpiData;
      }
      v17 = 108;
      goto LABEL_19;
    }
  }
  else
  {
    AcpiData = Controller_RetrieveUrsData(a1, a2, &v44, (__int64)pszSrc, (__int64)&v52, &v51);
    if ( AcpiData < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)AcpiData;
      }
      v17 = 109;
      goto LABEL_19;
    }
    v11 = v44;
    v18 = 2;
    if ( v44 != 2 )
    {
LABEL_30:
      *(_QWORD *)((char *)&v56[9] + 4) = v52;
      WORD2(v56[10]) = WORD4(v52);
      v56[11] = __PAIR64__(v53, HIDWORD(v52));
      LODWORD(v56[12]) = DWORD1(v53);
      LODWORD(v56[9]) = 1;
      goto LABEL_32;
    }
  }
  LODWORD(v56[9]) = 2;
  RtlStringCchCopyA((NTSTRSAFE_PSTR)&v56[12] + 4, 5uLL, pszSrc);
  RtlStringCchCopyA((NTSTRSAFE_PSTR)&v56[13] + 1, v19, &pszSrc[5]);
  RtlStringCchCopyA((NTSTRSAFE_PSTR)&v56[13] + 6, v20, &v58[2]);
LABEL_32:
  v21 = DWORD2(v38);
  if ( IsSecureDevice )
  {
    v21 = v18;
  }
  DWORD2(v38) = v21;
  AcpiData = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *, __int128 *, __int64 *))qword_140071E08)(
               UcxDriverGlobals,
               a1,
               v56,
               &v37,
               &v41);
  if ( AcpiData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)AcpiData;
    }
    v17 = 110;
    goto LABEL_19;
  }
  v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
          WdfDriverGlobals,
          v41,
          off_140071310);
  *(_QWORD *)(v22 + 32) = v22 + 24;
  *(_QWORD *)(v22 + 24) = v22 + 24;
  *(_QWORD *)v22 = a1;
  *(_QWORD *)(v22 + 8) = v41;
  *(_QWORD *)(v22 + 728) = v51;
  *(_QWORD *)(v22 + 72) = a2;
  *(_DWORD *)(v22 + 176) = v49;
  *(_DWORD *)(v22 + 644) = v11;
  *(_BYTE *)(v22 + 1161) = IsSecureDevice;
  v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
          WdfDriverGlobals,
          a1,
          off_1400712C0);
  v24 = *(_DWORD *)(v22 + 644) == 1;
  *(_QWORD *)(v22 + 112) = *(_QWORD *)(v23 + 96);
  if ( v24 )
  {
    v25 = v53;
    *(_OWORD *)(v22 + 648) = v52;
    v26 = v54;
    *(_OWORD *)(v22 + 664) = v25;
    *(_QWORD *)&v25 = v55;
    *(_OWORD *)(v22 + 680) = v26;
    *(_QWORD *)(v22 + 696) = v25;
    *(_BYTE *)(v22 + 704) = 0;
    *(_BYTE *)(v22 + 709) = 0;
    *(_BYTE *)(v22 + 714) = 0;
  }
  else
  {
    *(_QWORD *)(v22 + 704) = *(_QWORD *)pszSrc;
    *(_DWORD *)(v22 + 712) = *(_DWORD *)v58;
    *(_WORD *)(v22 + 716) = v59;
    *(_BYTE *)(v22 + 718) = v60;
    *(_DWORD *)(v22 + 648) = 0x7FFFFFFF;
    *(_DWORD *)(v22 + 652) = 0x7FFFFFFF;
    *(_WORD *)(v22 + 656) = 0;
    *(_QWORD *)(v22 + 660) = 0LL;
    *(_DWORD *)(v22 + 668) = 0;
  }
  v27 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 264))(
                            WdfDriverGlobals,
                            a1);
  if ( IoGetDevicePropertyData(v27, &DEVPKEY_Device_InstanceId, 0, 0, 0x190u, Src, &RequiredSize, &Type) < 0 )
  {
    *(_WORD *)(v22 + 244) = 0;
  }
  else
  {
    memmove((void *)(v22 + 244), Src, RequiredSize);
  }
  Controller_SetLogIdentifier(v22);
  *a4 = v22;
  v40 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v37) = -1;
    }
    else
    {
      LODWORD(v37) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v37) = 56;
  }
  v40 = off_140070ED8;
  *((_QWORD *)&v38 + 1) = 0x100000001LL;
  v48 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  if ( IsSecureDevice )
  {
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x37 )
      {
        LODWORD(v46) = -1;
      }
      else
      {
        LODWORD(v46) = *(_DWORD *)(WdfStructures + 440);
      }
    }
    else
    {
      LODWORD(v46) = 40;
    }
    LODWORD(v47) = 0;
    *((_QWORD *)&v46 + 1) = Controller_WdfEvtWatchdogTimerFunc;
    DWORD2(v38) = 2;
  }
  else
  {
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x37 )
      {
        LODWORD(v46) = -1;
      }
      else
      {
        LODWORD(v46) = *(_DWORD *)(WdfStructures + 440);
      }
    }
    else
    {
      LODWORD(v46) = 40;
    }
    LODWORD(v47) = 5000;
    *((_QWORD *)&v46 + 1) = Controller_WdfEvtWatchdogTimerFunc;
  }
  *(_QWORD *)&v39 = v41;
  BYTE4(v47) = 1;
  DWORD2(v47) = 1000;
  AcpiData = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 2544))(
               WdfDriverGlobals,
               &v46,
               &v37,
               v22 + 760);
  if ( AcpiData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)AcpiData;
    }
    v17 = 111;
    goto LABEL_19;
  }
  *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
               WdfDriverGlobals,
               *(_QWORD *)(v22 + 760),
               off_140070ED8) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v40 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v37) = -1;
    }
    else
    {
      LODWORD(v37) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v37) = 56;
  }
  *(_QWORD *)&v39 = v41;
  *((_QWORD *)&v38 + 1) = 0x100000001LL;
  v43 = 0LL;
  v42 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x43 )
    {
      LODWORD(v42) = -1;
    }
    else
    {
      LODWORD(v42) = *(_DWORD *)(WdfStructures + 536);
    }
  }
  else
  {
    LODWORD(v42) = 24;
  }
  *((_QWORD *)&v42 + 1) = Controller_IdleTimeoutUpdateWorker;
  LOBYTE(v43) = 1;
  AcpiData = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 3032))(
               WdfDriverGlobals,
               &v42,
               &v37,
               v22 + 1128);
  if ( AcpiData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)AcpiData;
    }
    v17 = 112;
    goto LABEL_19;
  }
  v40 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v37) = -1;
    }
    else
    {
      LODWORD(v37) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v37) = 56;
  }
  *(_QWORD *)&v39 = v41;
  *((_QWORD *)&v38 + 1) = 0x100000001LL;
  v43 = 0LL;
  v42 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x43 )
    {
      LODWORD(v42) = -1;
    }
    else
    {
      LODWORD(v42) = *(_DWORD *)(WdfStructures + 536);
    }
  }
  else
  {
    LODWORD(v42) = 24;
  }
  *((_QWORD *)&v42 + 1) = Controller_AudioOffloadWnfStateUpdateWorker;
  LOBYTE(v43) = 1;
  AcpiData = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 3032))(
               WdfDriverGlobals,
               &v42,
               &v37,
               v22 + 1400);
  if ( AcpiData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)AcpiData;
    }
    v17 = 113;
    goto LABEL_19;
  }
  v40 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v37) = -1;
    }
    else
    {
      LODWORD(v37) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v37) = 56;
  }
  v40 = off_140070FA0;
  *(_QWORD *)&v39 = v41;
  *((_QWORD *)&v38 + 1) = 0x100000001LL;
  v43 = 0LL;
  v42 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x43 )
    {
      LODWORD(v42) = -1;
    }
    else
    {
      LODWORD(v42) = *(_DWORD *)(WdfStructures + 536);
    }
  }
  else
  {
    LODWORD(v42) = 24;
  }
  *((_QWORD *)&v42 + 1) = Controller_TelemetryReportWorker;
  LOBYTE(v43) = 1;
  AcpiData = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 3032))(
               WdfDriverGlobals,
               &v42,
               &v37,
               v22 + 768);
  if ( AcpiData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)AcpiData;
    }
    v17 = 114;
    goto LABEL_19;
  }
  v28 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
          WdfDriverGlobals,
          *(_QWORD *)(v22 + 768),
          off_140070FA0);
  KeInitializeMutex((PRKMUTEX)(v28 + 24), 0);
  *(_QWORD *)(v28 + 8) = v28;
  *(_QWORD *)v28 = v28;
  KeInitializeSpinLock((PKSPIN_LOCK)(v28 + 16));
  AcpiData = DynamicLock_Create(v41, a2, IsSecureDevice, (__int64 *)(v22 + 1240));
  if ( AcpiData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)AcpiData;
    }
    v17 = 115;
    goto LABEL_19;
  }
  v37 = 0LL;
  v40 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v37) = -1;
    }
    else
    {
      LODWORD(v37) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v37) = 56;
  }
  *(_QWORD *)&v39 = v41;
  *((_QWORD *)&v38 + 1) = 0x100000001LL;
  AcpiData = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64))(WdfFunctions_01033 + 104))(
               WdfDriverGlobals,
               &v37,
               v22 + 1256);
  if ( AcpiData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)AcpiData;
    }
    v17 = 116;
    goto LABEL_19;
  }
  v40 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v37) = -1;
    }
    else
    {
      LODWORD(v37) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v37) = 56;
  }
  v40 = off_140070FA0;
  *(_QWORD *)&v39 = v41;
  *((_QWORD *)&v38 + 1) = 0x100000001LL;
  v43 = 0LL;
  v42 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x43 )
    {
      LODWORD(v42) = -1;
    }
    else
    {
      LODWORD(v42) = *(_DWORD *)(WdfStructures + 536);
    }
  }
  else
  {
    LODWORD(v42) = 24;
  }
  *((_QWORD *)&v42 + 1) = Controller_TimeSyncStartTrackingWorker;
  LOBYTE(v43) = 1;
  AcpiData = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 3032))(
               WdfDriverGlobals,
               &v42,
               &v37,
               v22 + 1280);
  if ( AcpiData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)AcpiData;
    }
    v17 = 117;
    goto LABEL_19;
  }
  *(_QWORD *)(v22 + 1272) = v22 + 1264;
  *(_QWORD *)(v22 + 1264) = v22 + 1264;
  *(_BYTE *)(v22 + 1288) = 0;
  *(_BYTE *)(v22 + 1232) = 0;
  KeQueryPerformanceCounter((PLARGE_INTEGER)(v22 + 1352));
  *(_QWORD *)(v22 + 1360) = 0LL;
  *(_QWORD *)(v22 + 1368) = 0LL;
  *(_DWORD *)(v22 + 1376) = 0;
  *(_DWORD *)(v22 + 1248) = 0;
  Controller_QuerySupportedDSMs(v22);
  *(_OWORD *)(v22 + 736) = 0LL;
  Controller_PopulateDeviceFlags(v22, v29, v30);
  if ( (*(_BYTE *)(v22 + 736) & 0x10) != 0 )
  {
    AcpiData = -1073741637;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(a2, 2u, 4u, 0x76u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
    }
  }
  else
  {
    if ( IsSecureDevice )
    {
      AcpiData = Controller_ReferenceTrustletProcess(v22, v31, v32);
      if ( AcpiData < 0 )
      {
        return (unsigned int)AcpiData;
      }
      AcpiData = Controller_CreateSecureObject(v22);
      if ( AcpiData < 0 )
      {
        return (unsigned int)AcpiData;
      }
      v33 = (*(_DWORD *)(v22 + 1180) != 1) + 1;
    }
    else
    {
      v33 = 0;
    }
    *(_DWORD *)(v22 + 1176) = v33;
    *(_QWORD *)(v22 + 1204) = 0LL;
    AcpiData = DynamicLock_Create(v41, a2, 0, (__int64 *)(v22 + 1216));
    if ( AcpiData >= 0 )
    {
      return (unsigned int)Controller_AllocateIrqlTrackingArray(v22, v34);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = 119;
      goto LABEL_19;
    }
  }
  return (unsigned int)AcpiData;
}
