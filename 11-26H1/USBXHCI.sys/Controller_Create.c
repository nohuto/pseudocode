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
  __int64 v8; // rax
  bool IsSecureDevice; // r12
  int v10; // r15d
  const char *v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rax
  char *v14; // rcx
  char *v15; // rax
  int DeviceEnumerator; // eax
  int AcpiData; // ebx
  USHORT v18; // r9
  int v19; // r11d
  unsigned int v20; // r10d
  unsigned int v21; // r10d
  int v22; // eax
  __int64 v23; // rdi
  __int64 v24; // rax
  bool v25; // zf
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  _DEVICE_OBJECT *v28; // rax
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // r8
  int v34; // eax
  __int64 v35; // rdx
  PVOID Data; // [rsp+28h] [rbp-D8h]
  __int128 v38; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v39; // [rsp+50h] [rbp-B0h]
  __int128 v40; // [rsp+60h] [rbp-A0h]
  void *v41; // [rsp+70h] [rbp-90h]
  __int64 v42; // [rsp+78h] [rbp-88h] BYREF
  __int128 v43; // [rsp+80h] [rbp-80h] BYREF
  __int64 v44; // [rsp+90h] [rbp-70h]
  int v45; // [rsp+98h] [rbp-68h] BYREF
  ULONG RequiredSize; // [rsp+9Ch] [rbp-64h] BYREF
  __int128 v47; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v48; // [rsp+B0h] [rbp-50h]
  __int64 v49; // [rsp+C0h] [rbp-40h]
  int v50; // [rsp+C8h] [rbp-38h]
  ULONG Type; // [rsp+CCh] [rbp-34h] BYREF
  unsigned __int64 v52; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v53; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v54; // [rsp+E8h] [rbp-18h]
  __int128 v55; // [rsp+F8h] [rbp-8h]
  __int64 v56; // [rsp+108h] [rbp+8h]
  _QWORD v57[32]; // [rsp+110h] [rbp+10h] BYREF
  char pszSrc[8]; // [rsp+210h] [rbp+110h] BYREF
  char v59[4]; // [rsp+218h] [rbp+118h] BYREF
  __int16 v60; // [rsp+21Ch] [rbp+11Ch]
  char v61; // [rsp+21Eh] [rbp+11Eh]
  __int128 v62; // [rsp+220h] [rbp+120h]
  __int128 v63; // [rsp+230h] [rbp+130h]
  char pszDest[16]; // [rsp+240h] [rbp+140h] BYREF
  __int64 v65; // [rsp+250h] [rbp+150h]
  _BYTE Src[400]; // [rsp+260h] [rbp+160h] BYREF

  v50 = a3;
  memset(v57, 0, 0xF8uLL);
  LODWORD(v41) = 0;
  LODWORD(v49) = 0;
  LODWORD(v44) = 0;
  v65 = 0LL;
  *(_QWORD *)pszSrc = 0LL;
  *(_DWORD *)v59 = 0;
  v60 = 0;
  v61 = 0;
  v38 = 0LL;
  v42 = 0LL;
  v39 = 0LL;
  RequiredSize = 0;
  v40 = 0LL;
  Type = 0;
  v47 = 0LL;
  v45 = 0;
  v48 = 0LL;
  v52 = -1LL;
  v43 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  *(_OWORD *)pszDest = 0LL;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1400702C0);
  IsSecureDevice = Device_IsSecureDevice(v8);
  *(_QWORD *)pszSrc = 0LL;
  *(_DWORD *)v59 = 0;
  v60 = 0;
  v61 = 0;
  v56 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  memset(Src, 0, sizeof(Src));
  *(_QWORD *)&v62 = 56LL;
  v10 = 2;
  pszDest[0] = 0;
  HIDWORD(v63) = 16;
  *(_QWORD *)&v63 = 0LL;
  BYTE8(v63) = 0;
  v65 = 0x200000002LL;
  *((_QWORD *)&v62 + 1) = 512LL;
  RtlStringCchPrintfA(pszDest, 0x10uLL, "%02d RUNDOWN", a3);
  v38 = 0LL;
  v41 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v38) = -1;
    }
    else
    {
      LODWORD(v38) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v38) = 56;
  }
  v41 = off_140070310;
  *((_QWORD *)&v39 + 1) = 0x100000001LL;
  *((_QWORD *)&v38 + 1) = Controller_WdfEvtCleanupCallback;
  memset(v57, 0, 0xF8uLL);
  v57[0] = -4294967048LL;
  *(_QWORD *)((char *)&v57[9] + 4) = 0x7FFFFFFF7FFFFFFFLL;
  v11 = "USBXHCI";
  v12 = 40LL;
  v13 = 2147483646LL;
  LODWORD(v57[9]) = 0;
  v14 = (char *)&v57[14] + 3;
  BYTE4(v57[12]) = 0;
  BYTE1(v57[13]) = 0;
  BYTE6(v57[13]) = 0;
  WORD2(v57[10]) = 0;
  v57[11] = 0LL;
  LODWORD(v57[12]) = 0;
  do
  {
    if ( !v13 )
    {
      break;
    }
    if ( !*v11 )
    {
      break;
    }
    *v14++ = *v11++;
    --v13;
    --v12;
  }
  while ( v12 );
  v15 = v14 - 1;
  if ( v12 )
  {
    v15 = v14;
  }
  *v15 = 0;
  v57[4] = UsbDevice_UcxEvtDeviceAdd;
  v57[3] = Controller_UcxEvtGetCurrentFrameNumber;
  v57[5] = Controller_UcxEvtReset;
  v57[1] = Controller_UcxEvtQueryUsbCapability;
  v57[28] = Controller_UcxEvtStartTrackingForTimeSync;
  v57[29] = Controller_UcxEvtStopTrackingForTimeSync;
  v57[30] = Controller_UcxEvtGetFrameNumberAndQpcForTimeSync;
  if ( IsSecureDevice )
  {
    memset(&v57[6], 0, 24);
  }
  else
  {
    v57[7] = Crashdump_UcxEvtGetDumpData;
    v57[8] = Crashdump_UcxEvtFreeDumpData;
    v57[6] = Controller_UcxEvtEnableForwardProgress;
  }
  DeviceEnumerator = Controller_GetDeviceEnumerator(a1, a2);
  if ( !DeviceEnumerator )
  {
    v10 = 1;
    AcpiData = Controller_RetrievePciData(a1, a2, (__int64)&v53, &v52);
    if ( AcpiData < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v18 = 107;
LABEL_19:
        LODWORD(Data) = AcpiData;
        WPP_RECORDER_SF_d(a2, 2u, 4u, v18, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, Data);
        return (unsigned int)AcpiData;
      }
      return (unsigned int)AcpiData;
    }
    v19 = 2;
    goto LABEL_30;
  }
  if ( DeviceEnumerator == 1 )
  {
    AcpiData = Controller_RetrieveAcpiData(a1, a2, pszSrc);
    if ( AcpiData < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)AcpiData;
      }
      v18 = 108;
      goto LABEL_19;
    }
  }
  else
  {
    AcpiData = Controller_RetrieveUrsData(a1, a2, &v45, (__int64)pszSrc, (__int64)&v53, &v52);
    if ( AcpiData < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)AcpiData;
      }
      v18 = 109;
      goto LABEL_19;
    }
    v10 = v45;
    v19 = 2;
    if ( v45 != 2 )
    {
LABEL_30:
      *(_QWORD *)((char *)&v57[9] + 4) = v53;
      WORD2(v57[10]) = WORD4(v53);
      v57[11] = __PAIR64__(v54, HIDWORD(v53));
      LODWORD(v57[12]) = DWORD1(v54);
      LODWORD(v57[9]) = 1;
      goto LABEL_32;
    }
  }
  LODWORD(v57[9]) = 2;
  RtlStringCchCopyA((NTSTRSAFE_PSTR)&v57[12] + 4, 5uLL, pszSrc);
  RtlStringCchCopyA((NTSTRSAFE_PSTR)&v57[13] + 1, v20, &pszSrc[5]);
  RtlStringCchCopyA((NTSTRSAFE_PSTR)&v57[13] + 6, v21, &v59[2]);
LABEL_32:
  v22 = DWORD2(v39);
  if ( IsSecureDevice )
  {
    v22 = v19;
  }
  DWORD2(v39) = v22;
  AcpiData = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *, __int128 *, __int64 *))qword_140070CE8)(
               UcxDriverGlobals,
               a1,
               v57,
               &v38,
               &v42);
  if ( AcpiData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)AcpiData;
    }
    v18 = 110;
    goto LABEL_19;
  }
  v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
          WdfDriverGlobals,
          v42,
          off_140070310);
  *(_QWORD *)(v23 + 32) = v23 + 24;
  *(_QWORD *)(v23 + 24) = v23 + 24;
  *(_QWORD *)v23 = a1;
  *(_QWORD *)(v23 + 8) = v42;
  *(_QWORD *)(v23 + 728) = v52;
  *(_QWORD *)(v23 + 72) = a2;
  *(_DWORD *)(v23 + 176) = v50;
  *(_DWORD *)(v23 + 644) = v10;
  *(_BYTE *)(v23 + 1161) = IsSecureDevice;
  v24 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
          WdfDriverGlobals,
          a1,
          off_1400702C0);
  v25 = *(_DWORD *)(v23 + 644) == 1;
  *(_QWORD *)(v23 + 112) = *(_QWORD *)(v24 + 96);
  if ( v25 )
  {
    v26 = v54;
    *(_OWORD *)(v23 + 648) = v53;
    v27 = v55;
    *(_OWORD *)(v23 + 664) = v26;
    *(_QWORD *)&v26 = v56;
    *(_OWORD *)(v23 + 680) = v27;
    *(_QWORD *)(v23 + 696) = v26;
    *(_BYTE *)(v23 + 704) = 0;
    *(_BYTE *)(v23 + 709) = 0;
    *(_BYTE *)(v23 + 714) = 0;
  }
  else
  {
    *(_QWORD *)(v23 + 704) = *(_QWORD *)pszSrc;
    *(_DWORD *)(v23 + 712) = *(_DWORD *)v59;
    *(_WORD *)(v23 + 716) = v60;
    *(_BYTE *)(v23 + 718) = v61;
    *(_DWORD *)(v23 + 648) = 0x7FFFFFFF;
    *(_DWORD *)(v23 + 652) = 0x7FFFFFFF;
    *(_WORD *)(v23 + 656) = 0;
    *(_QWORD *)(v23 + 660) = 0LL;
    *(_DWORD *)(v23 + 668) = 0;
  }
  v28 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 264))(
                            WdfDriverGlobals,
                            a1);
  if ( IoGetDevicePropertyData(v28, &DEVPKEY_Device_InstanceId, 0, 0, 0x190u, Src, &RequiredSize, &Type) < 0 )
  {
    *(_WORD *)(v23 + 244) = 0;
  }
  else
  {
    memmove((void *)(v23 + 244), Src, RequiredSize);
  }
  Controller_SetLogIdentifier(v23);
  *a4 = v23;
  v41 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v38) = -1;
    }
    else
    {
      LODWORD(v38) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v38) = 56;
  }
  v41 = off_14006FED8;
  *((_QWORD *)&v39 + 1) = 0x100000001LL;
  v49 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  if ( IsSecureDevice )
  {
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x37 )
      {
        LODWORD(v47) = -1;
      }
      else
      {
        LODWORD(v47) = *(_DWORD *)(WdfStructures + 440);
      }
    }
    else
    {
      LODWORD(v47) = 40;
    }
    LODWORD(v48) = 0;
    DWORD2(v39) = 2;
  }
  else
  {
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x37 )
      {
        LODWORD(v47) = -1;
      }
      else
      {
        LODWORD(v47) = *(_DWORD *)(WdfStructures + 440);
      }
    }
    else
    {
      LODWORD(v47) = 40;
    }
    LODWORD(v48) = 5000;
  }
  *((_QWORD *)&v47 + 1) = Controller_WdfEvtWatchdogTimerFunc;
  *(_QWORD *)&v40 = v42;
  BYTE4(v48) = 1;
  DWORD2(v48) = 1000;
  AcpiData = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 2544))(
               WdfDriverGlobals,
               &v47,
               &v38,
               v23 + 760);
  if ( AcpiData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)AcpiData;
    }
    v18 = 111;
    goto LABEL_19;
  }
  *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
               WdfDriverGlobals,
               *(_QWORD *)(v23 + 760),
               off_14006FED8) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v41 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v38) = -1;
    }
    else
    {
      LODWORD(v38) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v38) = 56;
  }
  *(_QWORD *)&v40 = v42;
  *((_QWORD *)&v39 + 1) = 0x100000001LL;
  v44 = 0LL;
  v43 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x43 )
    {
      LODWORD(v43) = -1;
    }
    else
    {
      LODWORD(v43) = *(_DWORD *)(WdfStructures + 536);
    }
  }
  else
  {
    LODWORD(v43) = 24;
  }
  *((_QWORD *)&v43 + 1) = Controller_IdleTimeoutUpdateWorker;
  LOBYTE(v44) = 1;
  AcpiData = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 3032))(
               WdfDriverGlobals,
               &v43,
               &v38,
               v23 + 1128);
  if ( AcpiData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)AcpiData;
    }
    v18 = 112;
    goto LABEL_19;
  }
  v41 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v38) = -1;
    }
    else
    {
      LODWORD(v38) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v38) = 56;
  }
  *(_QWORD *)&v40 = v42;
  *((_QWORD *)&v39 + 1) = 0x100000001LL;
  v44 = 0LL;
  v43 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x43 )
    {
      LODWORD(v43) = -1;
    }
    else
    {
      LODWORD(v43) = *(_DWORD *)(WdfStructures + 536);
    }
  }
  else
  {
    LODWORD(v43) = 24;
  }
  *((_QWORD *)&v43 + 1) = Controller_AudioOffloadWnfStateUpdateWorker;
  LOBYTE(v44) = 1;
  AcpiData = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 3032))(
               WdfDriverGlobals,
               &v43,
               &v38,
               v23 + 1400);
  if ( AcpiData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)AcpiData;
    }
    v18 = 113;
    goto LABEL_19;
  }
  v41 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v38) = -1;
    }
    else
    {
      LODWORD(v38) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v38) = 56;
  }
  v41 = off_14006FFA0;
  *(_QWORD *)&v40 = v42;
  *((_QWORD *)&v39 + 1) = 0x100000001LL;
  v44 = 0LL;
  v43 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x43 )
    {
      LODWORD(v43) = -1;
    }
    else
    {
      LODWORD(v43) = *(_DWORD *)(WdfStructures + 536);
    }
  }
  else
  {
    LODWORD(v43) = 24;
  }
  *((_QWORD *)&v43 + 1) = Controller_TelemetryReportWorker;
  LOBYTE(v44) = 1;
  AcpiData = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 3032))(
               WdfDriverGlobals,
               &v43,
               &v38,
               v23 + 768);
  if ( AcpiData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)AcpiData;
    }
    v18 = 114;
    goto LABEL_19;
  }
  v29 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
          WdfDriverGlobals,
          *(_QWORD *)(v23 + 768),
          off_14006FFA0);
  KeInitializeMutex((PRKMUTEX)(v29 + 24), 0);
  *(_QWORD *)(v29 + 8) = v29;
  *(_QWORD *)v29 = v29;
  KeInitializeSpinLock((PKSPIN_LOCK)(v29 + 16));
  AcpiData = DynamicLock_Create(v42, a2, IsSecureDevice, (__int64 *)(v23 + 1240));
  if ( AcpiData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)AcpiData;
    }
    v18 = 115;
    goto LABEL_19;
  }
  v38 = 0LL;
  v41 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v38) = -1;
    }
    else
    {
      LODWORD(v38) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v38) = 56;
  }
  *(_QWORD *)&v40 = v42;
  *((_QWORD *)&v39 + 1) = 0x100000001LL;
  AcpiData = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64))(WdfFunctions_01033 + 104))(
               WdfDriverGlobals,
               &v38,
               v23 + 1256);
  if ( AcpiData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)AcpiData;
    }
    v18 = 116;
    goto LABEL_19;
  }
  v41 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v38) = -1;
    }
    else
    {
      LODWORD(v38) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v38) = 56;
  }
  v41 = off_14006FFA0;
  *(_QWORD *)&v40 = v42;
  *((_QWORD *)&v39 + 1) = 0x100000001LL;
  v44 = 0LL;
  v43 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x43 )
    {
      LODWORD(v43) = -1;
    }
    else
    {
      LODWORD(v43) = *(_DWORD *)(WdfStructures + 536);
    }
  }
  else
  {
    LODWORD(v43) = 24;
  }
  *((_QWORD *)&v43 + 1) = Controller_TimeSyncStartTrackingWorker;
  LOBYTE(v44) = 1;
  AcpiData = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 3032))(
               WdfDriverGlobals,
               &v43,
               &v38,
               v23 + 1280);
  if ( AcpiData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)AcpiData;
    }
    v18 = 117;
    goto LABEL_19;
  }
  *(_QWORD *)(v23 + 1272) = v23 + 1264;
  *(_QWORD *)(v23 + 1264) = v23 + 1264;
  *(_BYTE *)(v23 + 1288) = 0;
  *(_BYTE *)(v23 + 1232) = 0;
  KeQueryPerformanceCounter((PLARGE_INTEGER)(v23 + 1352));
  *(_QWORD *)(v23 + 1360) = 0LL;
  *(_QWORD *)(v23 + 1368) = 0LL;
  *(_DWORD *)(v23 + 1376) = 0;
  *(_DWORD *)(v23 + 1248) = 0;
  Controller_QuerySupportedDSMs(v23);
  *(_OWORD *)(v23 + 736) = 0LL;
  Controller_PopulateDeviceFlags(v23, v30, v31);
  if ( (*(_BYTE *)(v23 + 736) & 0x10) != 0 )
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
      AcpiData = Controller_ReferenceTrustletProcess(v23, v32, v33);
      if ( AcpiData < 0 )
      {
        return (unsigned int)AcpiData;
      }
      AcpiData = Controller_CreateSecureObject(v23);
      if ( AcpiData < 0 )
      {
        return (unsigned int)AcpiData;
      }
      v34 = (*(_DWORD *)(v23 + 1180) != 1) + 1;
    }
    else
    {
      v34 = 0;
    }
    *(_DWORD *)(v23 + 1176) = v34;
    *(_QWORD *)(v23 + 1204) = 0LL;
    AcpiData = DynamicLock_Create(v42, a2, 0, (__int64 *)(v23 + 1216));
    if ( AcpiData >= 0 )
    {
      return (unsigned int)Controller_AllocateIrqlTrackingArray(v23, v35);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = 119;
      goto LABEL_19;
    }
  }
  return (unsigned int)AcpiData;
}
