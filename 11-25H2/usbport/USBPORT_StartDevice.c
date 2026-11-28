/*
 * XREFs of USBPORT_StartDevice @ 0x18002B360
 * Callers:
 *     USBPORT_DeferredStartDevice @ 0x18003328C (USBPORT_DeferredStartDevice.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180002890 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_IncIoRequestCount @ 0x180023900 (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_ReadWriteConfigSpace @ 0x180025984 (USBPORT_ReadWriteConfigSpace.c)
 *     USBPORT_MiniportStatus_TO_NtStatus @ 0x180027C98 (USBPORT_MiniportStatus_TO_NtStatus.c)
 *     MPf_GetHcCapabilities @ 0x180028318 (MPf_GetHcCapabilities.c)
 *     MPf_StartController @ 0x1800289E8 (MPf_StartController.c)
 *     USBPORT_Xdpc_Enable @ 0x1800291C0 (USBPORT_Xdpc_Enable.c)
 *     USBPORT_AllocateControllerCommonBuffers @ 0x180029648 (USBPORT_AllocateControllerCommonBuffers.c)
 *     USBPORT_GetAcpiDeviceInfo @ 0x180029F10 (USBPORT_GetAcpiDeviceInfo.c)
 *     USBPORT_GetGlobalHacks @ 0x18002A1E4 (USBPORT_GetGlobalHacks.c)
 *     USBPORT_GetHcFlavor @ 0x18002A32C (USBPORT_GetHcFlavor.c)
 *     USBPORT_GetHcFlavor_FromACPI @ 0x18002A598 (USBPORT_GetHcFlavor_FromACPI.c)
 *     USBPORT_GetUrsDeviceInfo @ 0x18002A6C0 (USBPORT_GetUrsDeviceInfo.c)
 *     USBPORT_IsCompanionController @ 0x18002ADB8 (USBPORT_IsCompanionController.c)
 *     USBPORT_QueryCapabilities @ 0x18002AF78 (USBPORT_QueryCapabilities.c)
 *     USBPORT_QueryPciBusInterface @ 0x18002B210 (USBPORT_QueryPciBusInterface.c)
 *     USBPORT_StartDM_Timer @ 0x180031AD4 (USBPORT_StartDM_Timer.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x180033A68 (USBPORT_GetRegistryKeyValueForPdo.c)
 *     USBPORT_IsEnumeratorEqual @ 0x180034488 (USBPORT_IsEnumeratorEqual.c)
 *     USBPORT_SetRegistryKeyValueForPdo @ 0x180034B24 (USBPORT_SetRegistryKeyValueForPdo.c)
 *     USBPORT_MpInterrupts @ 0x1800418F0 (USBPORT_MpInterrupts.c)
 *     USBPORT_RuntimePMRegister @ 0x180043060 (USBPORT_RuntimePMRegister.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 *     memset @ 0x180044740 (memset.c)
 */

__int64 __fastcall USBPORT_StartDevice(PDEVICE_OBJECT DeviceObject, unsigned int *a2)
{
  void *DeviceExtension; // rdx
  __int64 v5; // rcx
  unsigned __int16 *v6; // rdi
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  int *v11; // rbx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rdx
  int v21; // eax
  void *v22; // rdx
  __int64 v23; // r12
  __int64 v24; // rcx
  int UrsDeviceInfo; // ebx
  int v26; // eax
  void *v27; // rdx
  __int64 v28; // rcx
  int v29; // eax
  void *v30; // rdx
  __int64 v31; // rcx
  int v32; // eax
  void *v33; // rdx
  __int64 v34; // rcx
  unsigned __int8 v35; // r9
  unsigned int v36; // ecx
  unsigned int v37; // edx
  unsigned int HcFlavor; // eax
  int v39; // eax
  unsigned int v40; // eax
  unsigned __int16 v41; // dx
  bool v42; // zf
  int v43; // ecx
  unsigned int HcFlavor_FromACPI; // eax
  int v45; // eax
  int *v46; // rbx
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // rcx
  _DWORD *v50; // r8
  __int64 v51; // r9
  unsigned int v52; // ecx
  int *v53; // rcx
  int *v54; // r8
  __int64 v55; // r9
  __int64 v56; // r10
  __int64 v57; // r11
  __int64 v58; // rbx
  int v59; // eax
  void *v60; // rdx
  __int64 v61; // rcx
  void *v62; // rdx
  void *v63; // rdx
  __int64 v64; // rax
  __int64 (__fastcall *v65)(_QWORD, unsigned int *, int *, __int64); // rax
  int v66; // r8d
  __int64 v67; // rdx
  __int64 v68; // rcx
  int v69; // eax
  int v70; // r8d
  __int64 v71; // r9
  int v72; // r10d
  void *v73; // rdx
  __int64 v74; // rcx
  struct _DMA_ADAPTER *DmaAdapter; // rax
  struct _DMA_ADAPTER *v76; // rax
  _DWORD *v77; // rbx
  _DEVICE_OBJECT *v78; // rcx
  struct _DMA_ADAPTER *v79; // rax
  KIRQL v80; // cl
  KAFFINITY v81; // rax
  NTSTATUS v82; // eax
  void *v83; // rdx
  __int64 v84; // rcx
  int started; // eax
  int v86; // eax
  __int64 v87; // r9
  void *v88; // r8
  __int64 v89; // r15
  __int64 v90; // rdx
  void *v91; // rdx
  __int64 v92; // rcx
  void *v93; // rdx
  __int64 v94; // rcx
  char v96[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v97; // [rsp+44h] [rbp-BCh] BYREF
  int v98; // [rsp+48h] [rbp-B8h] BYREF
  int v99; // [rsp+4Ch] [rbp-B4h] BYREF
  int v100; // [rsp+50h] [rbp-B0h] BYREF
  int v101; // [rsp+54h] [rbp-ACh] BYREF
  int v102; // [rsp+58h] [rbp-A8h] BYREF
  int v103; // [rsp+5Ch] [rbp-A4h] BYREF
  int v104; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v105[2]; // [rsp+64h] [rbp-9Ch] BYREF
  ULONG ResultLength; // [rsp+6Ch] [rbp-94h] BYREF
  _IO_CONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+70h] [rbp-90h] BYREF
  struct _DEVICE_DESCRIPTION DeviceDescription; // [rsp+C0h] [rbp-40h] BYREF

  ResultLength = 0;
  v99 = 0;
  v97 = 0;
  v104 = 0;
  v98 = 0;
  v101 = 0;
  v102 = 0;
  v103 = 0;
  v96[0] = 0;
  memset(&DeviceDescription, 0, sizeof(DeviceDescription));
  DeviceExtension = DeviceObject->DeviceExtension;
  if ( *((_QWORD *)DeviceExtension + 5) )
  {
    v5 = *((_QWORD *)DeviceExtension + 5)
       + 32LL
       * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)DeviceExtension + 6) & *((_DWORD *)DeviceExtension
                                                                                                + 8));
    *(_DWORD *)v5 = 1045713491;
    *(_QWORD *)(v5 + 8) = DeviceObject;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = (unsigned __int16 *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)v6, *(_DWORD *)v6, 0x4F444648u);
  v7 = v6[838] & 0x80;
  *((_QWORD *)v6 + 166) = 0LL;
  *((_DWORD *)v6 + 419) = v7;
  *((_DWORD *)v6 + 1314) = 0;
  *((_QWORD *)v6 + 138) = 0LL;
  *((_QWORD *)v6 + 139) = 0LL;
  *((_DWORD *)v6 + 421) = 0;
  *((_DWORD *)v6 + 423) = 1;
  *((_DWORD *)v6 + 110) = 1;
  PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)1);
  USBPORT_GetGlobalHacks(v8, (__int64)&v99, (__int64)&v104, (__int64)(v6 + 532), (__int64)&v98);
  v10 = *((_DWORD *)v6 + 419) & 0xFFFFFDFF | ((v98 & 1) << 9);
  *((_DWORD *)v6 + 419) = v10;
  if ( v99 )
    *((_DWORD *)v6 + 335) = 3;
  if ( !*((_DWORD *)v6 + 335) )
  {
    v11 = (int *)DeviceObject->DeviceExtension;
    v100 = 0;
    USBPORT_AssertSig((ULONG_PTR)v11, *v11, 0x4F444648u);
    LOBYTE(v12) = 1;
    USBPORT_GetRegistryKeyValueForPdo(v13, *((_QWORD *)v11 + 128), v12, L"HcDisableAllSelectiveSuspend", 58, &v100, 4);
    v10 = (unsigned int)(v100 != 0) + 1;
    *((_DWORD *)v6 + 335) = v10;
  }
  LOBYTE(v9) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v10, *((_QWORD *)v6 + 128), v9, L"CommonBuffer2GBLimit", 42, &v101, 4);
  v14 = *((_QWORD *)v6 + 128);
  *((_DWORD *)v6 + 576) = v101 != 0;
  LOBYTE(v15) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v16, v14, v15, L"ForceHCResetOnResume", 42, &v102, 4);
  v17 = *((_QWORD *)v6 + 128);
  *((_DWORD *)v6 + 1344) = v102 != 0;
  LOBYTE(v18) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v19, v17, v18, L"FastResumeEnable", 34, &v103, 4);
  *((_DWORD *)v6 + 441) = v103 != 0;
  if ( *((_BYTE *)a2 + 68) )
  {
    *((_DWORD *)v6 + 332) |= 0x20u;
    v21 = 1;
  }
  else
  {
    v21 = 0;
  }
  v105[1] = v21;
  USBPORT_SetRegistryKeyValueForPdo(*((_QWORD *)v6 + 128), v20, 4LL, L"DetectedLegacyBIOS");
  v22 = DeviceObject->DeviceExtension;
  v23 = *((unsigned int *)v6 + 330);
  if ( *((_QWORD *)v22 + 5) )
  {
    v24 = *((_QWORD *)v22 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v22 + 6) & *((_DWORD *)v22 + 8));
    *(_DWORD *)v24 = 1347383405;
    *(_QWORD *)(v24 + 8) = v23;
    *(_QWORD *)(v24 + 16) = 0LL;
    *(_QWORD *)(v24 + 24) = *a2;
  }
  if ( (unsigned __int8)USBPORT_IsEnumeratorEqual(v6, L"URS") )
  {
    *((_BYTE *)v6 + 7144) = 1;
    UrsDeviceInfo = USBPORT_GetUrsDeviceInfo((__int64)DeviceObject);
    if ( UrsDeviceInfo < 0 )
      goto LABEL_143;
  }
  if ( (v23 & 0x2000) != 0 )
    *((_BYTE *)v6 + 2096) = 1;
  if ( *((_BYTE *)v6 + 2096) )
  {
    memset(v6 + 688, 0, 0x40uLL);
    if ( !*((_BYTE *)v6 + 7144) )
    {
      UrsDeviceInfo = USBPORT_GetAcpiDeviceInfo((__int64)DeviceObject);
      if ( UrsDeviceInfo < 0 )
        goto LABEL_143;
    }
    *((_QWORD *)a2 + 26) = *((_QWORD *)v6 + 189);
    a2[54] = *((_DWORD *)v6 + 380);
    HcFlavor_FromACPI = USBPORT_GetHcFlavor_FromACPI((__int64)DeviceObject, *((_QWORD *)v6 + 189));
    *((_DWORD *)v6 + 343) = HcFlavor_FromACPI;
    a2[1] = HcFlavor_FromACPI;
    if ( (unsigned int)(*((_DWORD *)v6 + 343) - 4000) <= 1 )
      *((_BYTE *)v6 + 5776) = 1;
    *((_DWORD *)v6 + 332) &= ~0x100u;
    *(_QWORD *)(v6 + 682) = -1LL;
    goto LABEL_66;
  }
  if ( !*((_BYTE *)v6 + 7144) )
  {
    UrsDeviceInfo = USBPORT_QueryPciBusInterface(DeviceObject);
    if ( UrsDeviceInfo < 0 )
      goto LABEL_143;
  }
  v26 = USBPORT_ReadWriteConfigSpace((__int64)DeviceObject, 1, v6 + 682, 0, 2u);
  v27 = DeviceObject->DeviceExtension;
  UrsDeviceInfo = v26;
  if ( *((_QWORD *)v27 + 5) )
  {
    v28 = *((_QWORD *)v27 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v27 + 6) & *((_DWORD *)v27 + 8));
    *(_DWORD *)v28 = 1684633159;
    *(_QWORD *)(v28 + 8) = v6[682];
    *(_QWORD *)(v28 + 16) = 0LL;
    *(_QWORD *)(v28 + 24) = v26;
  }
  if ( v26 < 0 )
    goto LABEL_143;
  v29 = USBPORT_ReadWriteConfigSpace((__int64)DeviceObject, 1, v6 + 683, 2u, 2u);
  v30 = DeviceObject->DeviceExtension;
  UrsDeviceInfo = v29;
  if ( *((_QWORD *)v30 + 5) )
  {
    v31 = *((_QWORD *)v30 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v30 + 6) & *((_DWORD *)v30 + 8));
    *(_DWORD *)v31 = 1684628551;
    *(_QWORD *)(v31 + 8) = v6[683];
    *(_QWORD *)(v31 + 16) = 0LL;
    *(_QWORD *)(v31 + 24) = v29;
  }
  if ( v29 < 0 )
    goto LABEL_143;
  v32 = USBPORT_ReadWriteConfigSpace((__int64)DeviceObject, 1, &v97, 8u, 4u);
  v33 = DeviceObject->DeviceExtension;
  UrsDeviceInfo = v32;
  if ( *((_QWORD *)v33 + 5) )
  {
    v34 = *((_QWORD *)v33 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v33 + 6) & *((_DWORD *)v33 + 8));
    *(_DWORD *)v34 = 1986359879;
    *(_QWORD *)(v34 + 8) = v97;
    *(_QWORD *)(v34 + 16) = 0LL;
    *(_QWORD *)(v34 + 24) = v32;
  }
  if ( v32 < 0 )
    goto LABEL_143;
  v35 = v97;
  *((_BYTE *)v6 + 1368) = v97;
  v36 = HIBYTE(v97);
  *((_BYTE *)v6 + 1369) = HIBYTE(v97);
  v37 = HIWORD(v97);
  *((_BYTE *)v6 + 1370) = BYTE2(v97);
  *((_BYTE *)v6 + 1371) = BYTE1(v97);
  if ( (_BYTE)v36 != 12 || (_BYTE)v37 != 3 )
  {
    *((_DWORD *)v6 + 343) = 0;
    *((_DWORD *)v6 + 332) &= ~0x100u;
    goto LABEL_66;
  }
  HcFlavor = USBPORT_GetHcFlavor((__int64)DeviceObject, v6[682], v6[683], v35);
  *((_DWORD *)v6 + 343) = HcFlavor;
  a2[1] = HcFlavor;
  if ( *((_BYTE *)v6 + 1369) == 12
    && *((_BYTE *)v6 + 1370) == 3
    && *((_BYTE *)v6 + 1371) < 0x20u
    && (int)USBPORT_IsCompanionController(DeviceObject, v96) >= 0 )
  {
    v39 = *((_DWORD *)v6 + 332);
    if ( v96[0] )
      v40 = v39 | 0x100;
    else
      v40 = v39 & 0xFFFFFEFF;
    *((_DWORD *)v6 + 332) = v40;
  }
  if ( v104 )
    *((_DWORD *)v6 + 332) &= ~0x100u;
  v41 = v6[682];
  if ( v41 == 4318 )
  {
    if ( v6[683] != 60 && v6[683] != 91 && v6[683] != 104 && v6[683] != 216 && v6[683] != 232 )
      goto LABEL_66;
    *((_DWORD *)v6 + 576) = 1;
    goto LABEL_47;
  }
  if ( v41 != 4130 )
  {
LABEL_47:
    if ( v41 != 4098 || v6[683] != 17285 )
      goto LABEL_66;
    if ( *((_BYTE *)v6 + 1368) == 57 || *((_BYTE *)v6 + 1368) == 58 )
      goto LABEL_59;
    v43 = *((unsigned __int8 *)v6 + 1368) - 64;
    v42 = *((_BYTE *)v6 + 1368) == 64;
    goto LABEL_57;
  }
  if ( v6[683] != 30731 )
    goto LABEL_66;
  if ( *((_BYTE *)v6 + 1368) == 17 || *((_BYTE *)v6 + 1368) == 20 )
    goto LABEL_59;
  v43 = *((unsigned __int8 *)v6 + 1368) - 57;
  v42 = *((_BYTE *)v6 + 1368) == 57;
LABEL_57:
  if ( v42 || v43 == 1 )
LABEL_59:
    *((_DWORD *)v6 + 332) |= 0x40000u;
LABEL_66:
  v45 = *((_DWORD *)v6 + 330);
  *((_DWORD *)v6 + 290) = *(_DWORD *)(*((_QWORD *)v6 + 137) + 64LL);
  if ( (v45 & 0x10) != 0 )
    *((_DWORD *)v6 + 290) = 448000;
  v46 = (int *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)v46, *v46, 0x4F444648u);
  USBPORT_Xdpc_Enable((__int64)DeviceObject, (ULONG_PTR)(v46 + 636));
  USBPORT_Xdpc_Enable((__int64)DeviceObject, (ULONG_PTR)(v46 + 750));
  USBPORT_Xdpc_Enable((__int64)DeviceObject, (ULONG_PTR)(v46 + 864));
  USBPORT_Xdpc_Enable((__int64)DeviceObject, (ULONG_PTR)(v46 + 978));
  v47 = *((_QWORD *)v6 + 128);
  LOBYTE(v48) = 1;
  v105[0] = *((_DWORD *)v6 + 290);
  USBPORT_GetRegistryKeyValueForPdo(v49, v47, v48, L"TotalBusBandwidth", 36, v105, 4);
  if ( v105[0] != *((_DWORD *)v6 + 290) )
    *((_DWORD *)v6 + 290) = v105[0];
  if ( (*((_DWORD *)v6 + 330) & 0x10) == 0 )
  {
    v50 = v6 + 582;
    v51 = 32LL;
    do
    {
      *v50++ = *((_DWORD *)v6 + 290) - *((_DWORD *)v6 + 290) / 0xAu;
      --v51;
    }
    while ( v51 );
  }
  if ( *((_BYTE *)v6 + 2096) )
  {
    *((_DWORD *)v6 + 336) = 0;
  }
  else if ( !*((_BYTE *)v6 + 7144) )
  {
    UrsDeviceInfo = IoGetDeviceProperty(
                      *((PDEVICE_OBJECT *)v6 + 128),
                      DevicePropertyBusNumber,
                      4u,
                      v6 + 672,
                      &ResultLength);
    if ( UrsDeviceInfo < 0 )
      goto LABEL_143;
  }
  UrsDeviceInfo = USBPORT_QueryCapabilities((__int64)DeviceObject, (_DWORD *)v6 + 111);
  if ( UrsDeviceInfo < 0 )
    goto LABEL_143;
  if ( !*((_BYTE *)v6 + 2096) && !*((_BYTE *)v6 + 7144) )
  {
    v52 = *((_DWORD *)v6 + 113);
    *((_DWORD *)v6 + 337) = HIWORD(v52);
    *((_DWORD *)v6 + 338) = (unsigned __int16)v52;
  }
  v53 = (int *)(v6 + 856);
  *((_DWORD *)v6 + 1498) = *((_DWORD *)v6 + 336);
  v54 = (int *)(v6 + 234);
  LODWORD(v55) = 2;
  v6[2998] = v6[674];
  v56 = 2LL;
  v6[2999] = v6[676];
  v57 = 5LL;
  v6[3000] = v6[682];
  v6[3001] = v6[683];
  *((_QWORD *)v6 + 748) = DeviceObject;
  v58 = *((int *)v6 + 122);
  do
  {
    *(v53 - 2) = v55;
    *(v53 - 1) = *v54;
    if ( v56 > v58 )
    {
      if ( (_DWORD)v55 == 6 || (v59 = 2, (*v54 & 0xFFFFFFFB) == 0) )
        v59 = 1;
    }
    else
    {
      v59 = *v54 == 0;
    }
    *v53 = v59;
    v53 += 3;
    v55 = (unsigned int)(v55 + 1);
    ++v54;
    ++v56;
    --v57;
  }
  while ( v57 );
  if ( (v23 & 0x80u) != 0LL )
    *((_DWORD *)v6 + 332) |= 2u;
  if ( (v23 & 0x20) != 0 )
    *((_DWORD *)v6 + 335) = 4;
  if ( (v23 & 2) != 0 && (*a2 & 3) == 0 )
  {
    v60 = DeviceObject->DeviceExtension;
    UrsDeviceInfo = -1073741670;
    if ( !*((_QWORD *)v60 + 5) )
      goto LABEL_143;
    v61 = *((_QWORD *)v60 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v60 + 6) & *((_DWORD *)v60 + 8));
    *(_DWORD *)v61 = 1196584814;
    goto LABEL_96;
  }
  if ( (v23 & 4) != 0 && (*a2 & 8) == 0 )
  {
    v62 = DeviceObject->DeviceExtension;
    UrsDeviceInfo = -1073741670;
    if ( *((_QWORD *)v62 + 5) )
    {
      v61 = *((_QWORD *)v62 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v62 + 6) & *((_DWORD *)v62 + 8));
      *(_DWORD *)v61 = 1296920430;
LABEL_96:
      *(_QWORD *)(v61 + 8) = 0LL;
      *(_QWORD *)(v61 + 16) = 0LL;
      *(_QWORD *)(v61 + 24) = 0LL;
      goto LABEL_143;
    }
    goto LABEL_143;
  }
  if ( (v23 & 1) != 0 && (*a2 & 4) == 0 )
  {
    v63 = DeviceObject->DeviceExtension;
    UrsDeviceInfo = -1073741670;
    if ( *((_QWORD *)v63 + 5) )
    {
      v61 = *((_QWORD *)v63 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v63 + 6) & *((_DWORD *)v63 + 8));
      *(_DWORD *)v61 = 1363767150;
      goto LABEL_96;
    }
    goto LABEL_143;
  }
  v64 = *((_QWORD *)v6 + 137);
  if ( (v23 & 0x100) != 0 )
  {
    *((_QWORD *)v6 + 266) = 0LL;
    *((_QWORD *)v6 + 268) = 0LL;
    *(_DWORD *)(v64 + 92) = 0;
LABEL_134:
    started = MPf_StartController((__int64)v6, (__int64)a2, 2LL);
    v86 = USBPORT_MiniportStatus_TO_NtStatus(started);
    v88 = DeviceObject->DeviceExtension;
    v89 = v87;
    UrsDeviceInfo = v86;
    if ( *((_QWORD *)v88 + 5) )
    {
      v90 = *((_QWORD *)v88 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v88 + 6) & *((_DWORD *)v88 + 8));
      *(_DWORD *)v90 = 1414754413;
      *(_QWORD *)(v90 + 8) = v87;
      *(_QWORD *)(v90 + 16) = v86;
      *(_QWORD *)(v90 + 24) = 0LL;
    }
    if ( v86 >= 0 )
    {
      UrsDeviceInfo = USBPORT_RuntimePMRegister(DeviceObject);
      if ( UrsDeviceInfo >= 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v6 + 331, 1u);
        v91 = DeviceObject->DeviceExtension;
        if ( *((_QWORD *)v91 + 5) )
        {
          v92 = *((_QWORD *)v91 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v91 + 6) & *((_DWORD *)v91 + 8));
          *(_DWORD *)v92 = 1364347237;
          *(_QWORD *)(v92 + 8) = v89;
          *(_QWORD *)(v92 + 16) = 0LL;
          *(_QWORD *)(v92 + 24) = 0LL;
        }
        if ( (*a2 & 4) != 0 )
        {
          LOBYTE(v91) = 1;
          USBPORT_MpInterrupts(DeviceObject, v91);
        }
        USBPORT_StartDM_Timer(DeviceObject);
        *((_DWORD *)v6 + 332) |= 0x800u;
        USBPORT_Core_IncIoRequestCount((__int64)DeviceObject, (__int64)(v6 + 304), (__int64)v6, 1953657939, 0);
        KeResetEvent((PRKEVENT)(v6 + 332));
      }
    }
    goto LABEL_143;
  }
  if ( *(_DWORD *)(v64 + 32) >= 0x1F4u
    && (v65 = *(__int64 (__fastcall **)(_QWORD, unsigned int *, int *, __int64))(v64 + 1064)) != 0LL )
  {
    v66 = v65(*((_QWORD *)v6 + 136), a2, v54, v55);
  }
  else
  {
    v66 = -1073741822;
  }
  v67 = *(_QWORD *)(*((_QWORD *)v6 + 2) + 64LL);
  if ( *(_QWORD *)(v67 + 40) )
  {
    v68 = *(_QWORD *)(v67 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v67 + 24)) & *(_DWORD *)(v67 + 32));
    *(_DWORD *)v68 = 1397780589;
    *(_QWORD *)(v68 + 8) = v66;
    *(_QWORD *)(v68 + 16) = 0LL;
    *(_QWORD *)(v68 + 24) = 0LL;
  }
  v69 = USBPORT_MiniportStatus_TO_NtStatus(v66);
  v73 = DeviceObject->DeviceExtension;
  UrsDeviceInfo = v69;
  if ( *((_QWORD *)v73 + 5) )
  {
    v74 = *((_QWORD *)v73 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v73 + 6) & *((_DWORD *)v73 + 8));
    *(_DWORD *)v74 = v72;
    *(_QWORD *)(v74 + 8) = v71;
    *(_QWORD *)(v74 + 16) = v69;
    *(_QWORD *)(v74 + 24) = 0LL;
  }
  if ( v69 < 0 && v70 != -1073741822 )
    goto LABEL_143;
  MPf_GetHcCapabilities((__int64)v6);
  memset(&DeviceDescription, 0, sizeof(DeviceDescription));
  *((_DWORD *)v6 + 531) = 3;
  DeviceDescription.Version = 3;
  *(_WORD *)&DeviceDescription.Master = 257;
  DeviceDescription.InterfaceType = PCIBus;
  *(_QWORD *)&DeviceDescription.DmaWidth = 2LL;
  DeviceDescription.MaximumLength = -1;
  *((_DWORD *)v6 + 538) = -1;
  if ( *((_DWORD *)v6 + 577) )
  {
    DeviceDescription.Dma64BitAddresses = 1;
    DeviceDescription.DmaAddressWidth = 64;
  }
  else
  {
    DeviceDescription.Dma32BitAddresses = 1;
    DeviceDescription.DmaAddressWidth = 32;
  }
  DmaAdapter = IoGetDmaAdapter(*((PDEVICE_OBJECT *)v6 + 128), &DeviceDescription, (PULONG)v6 + 538);
  *((_QWORD *)v6 + 268) = DmaAdapter;
  if ( !DmaAdapter )
  {
    if ( *((_BYTE *)v6 + 5776)
      || (*((_DWORD *)v6 + 531) = 0,
          DeviceDescription.Version = 0,
          v76 = IoGetDmaAdapter(*((PDEVICE_OBJECT *)v6 + 128), &DeviceDescription, (PULONG)v6 + 538),
          (*((_QWORD *)v6 + 268) = v76) == 0LL) )
    {
LABEL_123:
      UrsDeviceInfo = -1073741670;
      goto LABEL_143;
    }
  }
  v77 = v6 + 1068;
  if ( *((_DWORD *)v6 + 531) < 3u )
  {
    *((_DWORD *)v6 + 530) = 0;
    memset(&DeviceDescription, 0, sizeof(DeviceDescription));
    DeviceDescription.Version = *((_DWORD *)v6 + 531);
    *(_WORD *)&DeviceDescription.Master = 257;
    DeviceDescription.Dma32BitAddresses = 1;
    DeviceDescription.DmaAddressWidth = 32;
    DeviceDescription.InterfaceType = PCIBus;
    *(_QWORD *)&DeviceDescription.DmaWidth = 2LL;
    DeviceDescription.MaximumLength = 0;
    v78 = (_DEVICE_OBJECT *)*((_QWORD *)v6 + 128);
    *v77 = -1;
    v79 = IoGetDmaAdapter(v78, &DeviceDescription, (PULONG)v6 + 534);
    *((_QWORD *)v6 + 266) = v79;
    if ( !v79 )
      goto LABEL_123;
  }
  else
  {
    *((_DWORD *)v6 + 530) = 1;
    *((_QWORD *)v6 + 266) = 0LL;
    *v77 = -1;
  }
  if ( (*a2 & 4) != 0 )
  {
    memset(&Parameters, 0, sizeof(Parameters));
    *((_DWORD *)v6 + 332) |= 1u;
    *((_DWORD *)v6 + 470) = 0;
    USBPORT_Core_IncIoRequestCount((__int64)DeviceObject, (__int64)(v6 + 2920), (__int64)v6, 1683116873, 0);
    v80 = *((_BYTE *)a2 + 12);
    Parameters.FullySpecified.PhysicalDeviceObject = (PDEVICE_OBJECT)*((_QWORD *)v6 + 128);
    Parameters.FullySpecified.ServiceRoutine = (PKSERVICE_ROUTINE)USBPORT_InterruptService;
    Parameters.FullySpecified.ShareVector = *((_BYTE *)a2 + 24);
    Parameters.FullySpecified.Vector = a2[2];
    Parameters.FullySpecified.InterruptMode = a2[7];
    v81 = *((_QWORD *)a2 + 2);
    *(_WORD *)&Parameters.MessageBased.SynchronizeIrql = v80;
    Parameters.FullySpecified.Irql = v80;
    Parameters.FullySpecified.ProcessorEnableMask = v81;
    Parameters.Version = 1;
    Parameters.FullySpecified.InterruptObject = (PKINTERRUPT *)(v6 + 944);
    *(_OWORD *)&Parameters.MessageBased.ServiceContext = (unsigned __int64)DeviceObject;
    v82 = IoConnectInterruptEx(&Parameters);
    v83 = DeviceObject->DeviceExtension;
    UrsDeviceInfo = v82;
    if ( *((_QWORD *)v83 + 5) )
    {
      v84 = *((_QWORD *)v83 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v83 + 6) & *((_DWORD *)v83 + 8));
      *(_DWORD *)v84 = 1766018889;
      *(_QWORD *)(v84 + 8) = 0LL;
      *(_QWORD *)(v84 + 16) = 0LL;
      *(_QWORD *)(v84 + 24) = v82;
    }
    if ( (v82 & 0xC0000000) == 0xC0000000 )
    {
      *((_DWORD *)v6 + 332) &= ~1u;
      *((_QWORD *)a2 + 4) = 0LL;
      USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, (__int64 *)v6 + 730, 1);
      goto LABEL_143;
    }
    *((_QWORD *)a2 + 4) = *((_QWORD *)v6 + 236);
  }
  UrsDeviceInfo = USBPORT_AllocateControllerCommonBuffers((__int64)DeviceObject, (__int64)a2);
  if ( (UrsDeviceInfo & 0xC0000000) != 0xC0000000 )
    goto LABEL_134;
LABEL_143:
  v93 = DeviceObject->DeviceExtension;
  if ( *((_QWORD *)v93 + 5) )
  {
    v94 = *((_QWORD *)v93 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v93 + 6) & *((_DWORD *)v93 + 8));
    *(_DWORD *)v94 = 1012159059;
    *(_QWORD *)(v94 + 8) = UrsDeviceInfo;
    *(_QWORD *)(v94 + 16) = 0LL;
    *(_QWORD *)(v94 + 24) = 0LL;
  }
  return (unsigned int)UrsDeviceInfo;
}
