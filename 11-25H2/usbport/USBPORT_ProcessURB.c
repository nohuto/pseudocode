/*
 * XREFs of USBPORT_ProcessURB @ 0x180018DF0
 * Callers:
 *     USBPORT_Dispatch @ 0x1800181E0 (USBPORT_Dispatch.c)
 *     USBPORT_PdoInternalDeviceControlIrp @ 0x180024510 (USBPORT_PdoInternalDeviceControlIrp.c)
 * Callees:
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18000D7B0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_DereferenceEndpoint @ 0x18000D914 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_SetUSBDError @ 0x18000E4A0 (USBPORT_SetUSBDError.c)
 *     USBPORT_EndpointFromHandle @ 0x1800158C0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1800187C0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018868 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x180018A10 (USBPORT_DereferenceDeviceHandle.c)
 *     UsbFreeToLookaside @ 0x180018CC0 (UsbFreeToLookaside.c)
 *     USBPORT_LockBufferPagesInUrbForDMA @ 0x180018D60 (USBPORT_LockBufferPagesInUrbForDMA.c)
 *     USBPORT_Core_DetectActiveUrb @ 0x18001A500 (USBPORT_Core_DetectActiveUrb.c)
 *     USBPORT_Core_AllocTransferEx @ 0x18001A780 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_ValidatePipeHandle @ 0x180024490 (USBPORT_ValidatePipeHandle.c)
 *     USBPORT_Core_UnlinkTransfer @ 0x180024810 (USBPORT_Core_UnlinkTransfer.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x180027BF4 (USBPort_GetTimeStampInMicroSeconds.c)
 *     USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x180032CA8 (USBPORT_Core_RevertIsoTegraDoubleBuffers.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x18003E9C4 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteHcData3 @ 0x18003EB74 (USBPORT_EtwWriteHcData3.c)
 *     USBPORT_EtwWriteHcDeviceData3 @ 0x18003ED20 (USBPORT_EtwWriteHcDeviceData3.c)
 *     USBPORT_SelectConfiguration @ 0x180041E10 (USBPORT_SelectConfiguration.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 *     memmove @ 0x180044440 (memmove.c)
 */

__int64 __fastcall USBPORT_ProcessURB(__int64 a1, _QWORD *a2, _IRP *a3, ULONG_PTR a4, void *a5)
{
  __int64 v6; // rbx
  ULONG_PTR v8; // rsi
  ULONG_PTR v9; // r13
  _DWORD *v10; // rax
  int ActivityIdIrp; // eax
  bool v12; // sf
  const GUID *v13; // r8
  ULONG_PTR v14; // rax
  ULONG_PTR v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r14
  __int64 v18; // rcx
  __int64 v19; // rdx
  ULONG_PTR v20; // r14
  __int16 v21; // ax
  __int64 v22; // rdx
  __int64 v23; // rcx
  ULONG_PTR v24; // rdi
  KSPIN_LOCK *v25; // r12
  KIRQL v26; // al
  __int64 v27; // r8
  KIRQL v28; // cl
  __int64 v29; // rdx
  _QWORD **v30; // rdi
  _QWORD *v31; // rdx
  _QWORD *v32; // rax
  int v33; // eax
  __int64 Pool2; // rax
  _QWORD *v35; // rax
  _QWORD *v36; // rdx
  __int64 v37; // rdx
  signed __int32 v38; // eax
  __int64 v39; // rcx
  int v40; // eax
  _QWORD *v41; // rax
  _QWORD *v42; // rcx
  __int64 v43; // rdi
  ULONG_PTR v44; // r11
  ULONG_PTR v45; // rax
  int v46; // eax
  __int64 v47; // r11
  const EVENT_DESCRIPTOR *v48; // r9
  int v49; // eax
  unsigned int v50; // eax
  ULONG_PTR v51; // rdi
  int v52; // eax
  ULONG_PTR v53; // rdi
  __int64 v54; // rdx
  __int64 v55; // rcx
  int v56; // eax
  __int64 v57; // rdx
  signed __int32 v58; // eax
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rsi
  __int64 v62; // rcx
  ULONG v64; // edx
  PMDL Mdl; // rax
  ULONG_PTR v66; // r8
  __int64 v67; // rcx
  signed __int32 v68; // r12d
  __int64 v69; // rdx
  PIRP v70; // rbx
  _QWORD *v71; // rdi
  ULONG_PTR v72; // rax
  int v73; // eax
  __int64 v74; // r8
  __int64 v75; // r9
  ULONG_PTR v76; // rbx
  __int64 v77; // r11
  __int64 v78; // r11
  __int64 v79; // r8
  __int64 v80; // r8
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rdx
  signed __int32 v84; // eax
  __int64 v85; // rcx
  __int64 v86; // r11
  char v87; // cl
  int v88; // eax
  __int64 v89; // r11
  __int64 v90; // r11
  __int64 v91; // rcx
  __int64 v92; // r10
  __int64 v93; // rdx
  __int64 v94; // r9
  int v95; // eax
  __int64 v96; // r8
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rdx
  __int64 v100; // rdx
  signed __int32 v101; // eax
  __int64 v102; // rcx
  __int64 v103; // rax
  ULONG_PTR v104; // r11
  __int64 v105; // rbx
  __int64 v106; // r14
  _LIST_ENTRY **v107; // rdi
  __int64 v108; // rcx
  unsigned int v109; // eax
  __int64 v110; // rcx
  int v111; // eax
  __int64 v112; // rcx
  const wchar_t *v113; // r9
  const wchar_t *v114; // rcx
  __int64 v115; // rdx
  int v116; // ecx
  unsigned __int16 v117; // ax
  __int64 v118; // [rsp+30h] [rbp-D0h]
  __int64 v119; // [rsp+40h] [rbp-C0h]
  int v120; // [rsp+50h] [rbp-B0h]
  ULONG_PTR BugCheckParameter4; // [rsp+60h] [rbp-A0h] BYREF
  int v122; // [rsp+68h] [rbp-98h]
  unsigned __int16 v123; // [rsp+6Ch] [rbp-94h]
  ULONG_PTR v124; // [rsp+70h] [rbp-90h]
  PIRP v125; // [rsp+78h] [rbp-88h] BYREF
  KIRQL v126; // [rsp+80h] [rbp-80h]
  LPCGUID ActivityId; // [rsp+88h] [rbp-78h]
  int v128; // [rsp+90h] [rbp-70h]
  ULONG_PTR v129; // [rsp+98h] [rbp-68h]
  _DWORD *v130; // [rsp+A0h] [rbp-60h]
  __int64 v131; // [rsp+A8h] [rbp-58h]
  PVOID P; // [rsp+B0h] [rbp-50h]
  __int128 v133; // [rsp+B8h] [rbp-48h]
  __int64 TimeStampInMicroSeconds; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v135; // [rsp+D0h] [rbp-30h]
  __int64 v136; // [rsp+D8h] [rbp-28h]
  __int128 v137; // [rsp+E0h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+F0h] [rbp-10h] BYREF
  ULONG_PTR v139; // [rsp+100h] [rbp+0h]
  __int64 v140; // [rsp+108h] [rbp+8h]
  ULONG_PTR v141; // [rsp+110h] [rbp+10h]
  __int64 v142; // [rsp+118h] [rbp+18h]
  ULONG_PTR v143; // [rsp+120h] [rbp+20h]
  __int64 v144; // [rsp+128h] [rbp+28h]
  PIRP *v145; // [rsp+130h] [rbp+30h]
  __int64 v146; // [rsp+138h] [rbp+38h]
  ULONG_PTR *p_BugCheckParameter4; // [rsp+140h] [rbp+40h]
  __int64 v148; // [rsp+148h] [rbp+48h]
  ULONG_PTR v149; // [rsp+150h] [rbp+50h]
  __int64 v150; // [rsp+158h] [rbp+58h]

  BugCheckParameter4 = a4;
  P = a5;
  v6 = 0LL;
  LOBYTE(v128) = 0;
  v125 = a3;
  v8 = 0LL;
  v124 = 0LL;
  v9 = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v137 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v10 = (_DWORD *)a2[8];
  v130 = v10;
  if ( *v10 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v10, 0x4F444648uLL, 0LL);
  v122 = 0;
  if ( g_IoGetActivityIdIrp )
    ActivityIdIrp = g_IoGetActivityIdIrp(v125, &v137);
  else
    ActivityIdIrp = -1073741275;
  v12 = ActivityIdIrp < 0;
  v13 = (const GUID *)&v137;
  v14 = BugCheckParameter4;
  if ( v12 )
    v13 = 0LL;
  ActivityId = v13;
  if ( *(_WORD *)BugCheckParameter4 < 0x18u )
  {
    LODWORD(v119) = 24;
    LODWORD(v118) = 8;
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_HEADER_LENGTH_WARNING,
      v13,
      &v125,
      8,
      &BugCheckParameter4);
    v14 = BugCheckParameter4;
  }
  *(_DWORD *)(v14 + 4) = 0;
  v15 = BugCheckParameter4;
  v16 = a2[8];
  v17 = *(unsigned __int16 *)(BugCheckParameter4 + 2);
  v123 = *(_WORD *)(BugCheckParameter4 + 2);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v18 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    v19 = (unsigned int)v17;
    *(_DWORD *)v18 = 1112692080;
    *(_QWORD *)(v18 + 8) = BugCheckParameter4;
    *(_QWORD *)(v18 + 16) = v125;
    *(_QWORD *)(v18 + 24) = (unsigned int)v17;
    v15 = BugCheckParameter4;
  }
  else
  {
    v19 = v17;
  }
  *(_DWORD *)(v15 + 16) = 0;
  if ( (unsigned int)v17 > 0x34 )
  {
    LODWORD(v43) = USBPORT_SetUSBDError(BugCheckParameter4, -2147483136);
    v122 = v43;
    USBPORT_EtwWriteHcData3(a2, &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_FUNCTION, v79, &v125, 8, &BugCheckParameter4);
    v44 = 0LL;
    goto LABEL_85;
  }
  v20 = BugCheckParameter4;
  v131 = 24 * v19;
  v21 = *((_WORD *)&UrbDispatchTable + 12 * v19 + 4);
  if ( v21 && v21 != *(_WORD *)BugCheckParameter4 )
  {
    LODWORD(v43) = USBPORT_SetUSBDError(BugCheckParameter4, -2147482880);
    v122 = v43;
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_HEADER_LENGTH,
      v80,
      &v125,
      8,
      &BugCheckParameter4);
    LOWORD(v17) = v123;
    v44 = 0LL;
    goto LABEL_85;
  }
  v8 = *(_QWORD *)(BugCheckParameter4 + 8);
  if ( !v8 )
  {
    v72 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v72 != 1329877074 )
      KeBugCheckEx(0xFEu, 6uLL, v72, 0x4F445052uLL, 0LL);
    *(_QWORD *)(BugCheckParameter4 + 8) = *(_QWORD *)(v72 + 1024);
    v20 = BugCheckParameter4;
    v8 = *(_QWORD *)(BugCheckParameter4 + 8);
  }
  v22 = a2[8];
  if ( *(_QWORD *)(v22 + 40) )
  {
    v23 = *(_QWORD *)(v22 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
    *(_DWORD *)v23 = 1215718756;
    *(_QWORD *)(v23 + 8) = v8;
    *(_QWORD *)(v23 + 16) = BugCheckParameter4;
    *(_QWORD *)(v23 + 24) = 0LL;
    v20 = BugCheckParameter4;
  }
  v24 = a2[8];
  v129 = 0LL;
  if ( *(_DWORD *)v24 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v24, 0x4F444648uLL, 0LL);
  v25 = (KSPIN_LOCK *)(v24 + 4672);
  v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v24 + 4672));
  v27 = a2[8];
  v28 = v26;
  v126 = v26;
  if ( *(_QWORD *)(v27 + 40) )
  {
    v28 = v26;
    v29 = *(_QWORD *)(v27 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
    *(_DWORD *)v29 = 1046768758;
    *(_QWORD *)(v29 + 8) = v8;
    *(_QWORD *)(v29 + 16) = 4LL;
    *(_QWORD *)(v29 + 24) = v20;
  }
  v30 = (_QWORD **)(v24 + 4640);
  v31 = *v30;
  do
  {
    if ( v31 == v30 || !v8 )
      goto LABEL_31;
    v32 = v31 - 20;
    v31 = (_QWORD *)*v31;
  }
  while ( v32 != (_QWORD *)v8 );
  v33 = *(_DWORD *)(v8 + 20);
  v129 = v8;
  if ( (v33 & 4) == 0 )
  {
    KeReleaseSpinLock(v25, v28);
    goto LABEL_148;
  }
  if ( !v20 )
  {
LABEL_31:
    KeReleaseSpinLock(v25, v28);
    if ( v129 )
      goto LABEL_32;
LABEL_148:
    v81 = a2[8];
    if ( *(_QWORD *)(v81 + 40)
      && (v82 = *(_QWORD *)(v81 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v81 + 24)) & *(_DWORD *)(v81 + 32)),
          *(_DWORD *)v82 = 560229494,
          *(_QWORD *)(v82 + 8) = v8,
          *(_QWORD *)(v82 + 16) = 0LL,
          *(_QWORD *)(v82 + 24) = 0LL,
          v83 = a2[8],
          *(_QWORD *)(v83 + 40)) )
    {
      v84 = _InterlockedExchangeAdd((volatile signed __int32 *)(v83 + 24), 0xFFFFFFFF);
      v17 = v123;
      v85 = *(_QWORD *)(v83 + 40) + 32LL * ((unsigned int)(v84 - 1) & *(_DWORD *)(v83 + 32));
      *(_DWORD *)v85 = 1112692001;
      *(_QWORD *)(v85 + 8) = BugCheckParameter4;
      *(_QWORD *)(v85 + 16) = v125;
      *(_QWORD *)(v85 + 24) = v17;
    }
    else
    {
      LOWORD(v17) = v123;
    }
    USBPORT_SetUSBDError(BugCheckParameter4, -1073713152);
    v122 = -1073741810;
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_DEVICE_HANDLE,
      ActivityId,
      &v125,
      8,
      &BugCheckParameter4);
    v44 = 0LL;
    v8 = 0LL;
    goto LABEL_104;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 48));
  Pool2 = ExAllocatePool2(64LL, 56LL, 1885500277LL);
  if ( Pool2 )
  {
    *(_QWORD *)(Pool2 + 8) = v8;
    *(_DWORD *)Pool2 = 1383490884;
    *(_QWORD *)(Pool2 + 16) = v20;
    *(_DWORD *)(Pool2 + 4) = 1415737941;
    *(_BYTE *)(Pool2 + 48) = 1;
    v35 = (_QWORD *)(Pool2 + 32);
    v36 = *(_QWORD **)(v8 + 224);
    if ( *v36 != v8 + 216 )
      __fastfail(3u);
    *v35 = v8 + 216;
    v35[1] = v36;
    *v36 = v35;
    *(_QWORD *)(v8 + 224) = v35;
  }
  else
  {
    ++*(_DWORD *)(v8 + 232);
  }
  KeReleaseSpinLock(v25, v126);
LABEL_32:
  if ( (v130[333] & 4) != 0 || (v130[419] & 0x40) != 0 )
  {
    v100 = a2[8];
    if ( *(_QWORD *)(v100 + 40) )
    {
      v101 = _InterlockedExchangeAdd((volatile signed __int32 *)(v100 + 24), 0xFFFFFFFF);
      v17 = v123;
      v102 = *(_QWORD *)(v100 + 40) + 32LL * ((unsigned int)(v101 - 1) & *(_DWORD *)(v100 + 32));
      *(_DWORD *)v102 = 1917998369;
      *(_QWORD *)(v102 + 8) = BugCheckParameter4;
      *(_QWORD *)(v102 + 16) = v125;
      *(_QWORD *)(v102 + 24) = v17;
    }
    else
    {
      LOWORD(v17) = v123;
    }
    USBPORT_SetUSBDError(BugCheckParameter4, -1073713152);
    v122 = -1073741810;
    USBPORT_EtwWriteHcDeviceData3(a2, v8, &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_DUE_TO_HC_SUSPEND, ActivityId, &v125);
    v44 = 0LL;
    goto LABEL_104;
  }
  v37 = a2[8];
  if ( *(_QWORD *)(v37 + 40) )
  {
    v38 = _InterlockedExchangeAdd((volatile signed __int32 *)(v37 + 24), 0xFFFFFFFF);
    v17 = v123;
    v39 = *(_QWORD *)(v37 + 40) + 32LL * ((unsigned int)(v38 - 1) & *(_DWORD *)(v37 + 32));
    *(_DWORD *)v39 = 1112692068;
    *(_QWORD *)(v39 + 8) = BugCheckParameter4;
    *(_QWORD *)(v39 + 16) = v125;
    *(_QWORD *)(v39 + 24) = v17;
  }
  else
  {
    LOWORD(v17) = v123;
  }
  v40 = *(_DWORD *)((char *)&UrbDispatchTable + v131 + 16);
  if ( (v40 & 1) == 0 )
  {
    if ( (v40 & 0x40) != 0 )
    {
      v6 = *(_QWORD *)(BugCheckParameter4 + 24);
      if ( !(unsigned __int8)USBPORT_ValidatePipeHandle(v8) )
      {
        LODWORD(v43) = USBPORT_SetUSBDError(BugCheckParameter4, -2147482112);
        v122 = v43;
        USBPORT_EtwWriteHcDeviceData3(a2, v8, &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_PIPE_HANDLE, ActivityId, &v125);
        v44 = 0LL;
        goto LABEL_85;
      }
      if ( (*(_DWORD *)(v6 + 12) & 2) != 0 )
      {
        LODWORD(v43) = USBPORT_SetUSBDError(BugCheckParameter4, 0);
        v122 = v43;
        USBPORT_EtwWriteHcDeviceData3(
          a2,
          v8,
          &USBPORT_ETW_EVENT_DISPATCH_URB_NOP_ZERO_BW_PIPE_HANDLE_REQUEST,
          ActivityId,
          &v125);
        v44 = 0LL;
        goto LABEL_85;
      }
      v124 = USBPORT_EndpointFromHandle(*(_QWORD *)(v6 + 24));
      v53 = v124;
      USBPORT_AssertSig(v124, *(_DWORD *)(v124 + 16), 0x50456368u);
      if ( (*(_DWORD *)(v53 + 32) & 2) != 0 )
      {
        LODWORD(v43) = USBPORT_SetUSBDError(BugCheckParameter4, 0);
        v122 = v43;
        USBPORT_EtwWriteHcDeviceData3(
          a2,
          v8,
          &USBPORT_ETW_EVENT_DISPATCH_URB_NOP_ROOTHUB_PIPE_HANDLE_REQUEST,
          ActivityId,
          &v125);
        goto LABEL_53;
      }
    }
    else
    {
      v53 = 0LL;
    }
    goto LABEL_81;
  }
  v9 = BugCheckParameter4;
  if ( (v40 & 4) != 0 )
  {
    *(_QWORD *)(BugCheckParameter4 + 24) = v8 + 80;
    _InterlockedOr((volatile signed __int32 *)(v9 + 32), 8u);
  }
  if ( (*(_DWORD *)(v9 + 32) & 8) != 0 && ((_WORD)v17 == 8 || (_WORD)v17 == 50) )
    *(_QWORD *)(v9 + 24) = v8 + 80;
  if ( *(_QWORD *)(v9 + 56) && (_WORD)v17 != 50 )
  {
    LODWORD(v43) = USBPORT_SetUSBDError(v9, -2147482880);
    v122 = v43;
    USBPORT_EtwWriteHcDeviceData3(a2, v8, &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_URB_LINK, ActivityId, &v125);
    v44 = 0LL;
    goto LABEL_85;
  }
  *(_QWORD *)(v9 + 64) = 0LL;
  if ( (*(_DWORD *)(&UrbDispatchTable + 3 * (unsigned __int16)v17 + 2) & 8) != 0 )
  {
    *(_QWORD *)(v9 + 40) = 0LL;
    *(_QWORD *)(v9 + 48) = 0LL;
    *(_DWORD *)(v9 + 36) = 0;
  }
  v6 = *(_QWORD *)(v9 + 24);
  if ( *(_DWORD *)v8 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x48766544uLL, 0LL);
  v41 = (_QWORD *)(v8 + 176);
  if ( *(_QWORD *)(v8 + 176) != v8 + 176 )
    v41 = *(_QWORD **)(v8 + 176);
  do
  {
    if ( v41 == (_QWORD *)(v8 + 176) )
    {
      v122 = USBPORT_SetUSBDError(v9, -2147482112);
      USBPORT_EtwWriteHcDeviceData3(a2, v8, &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_PIPE_HANDLE, ActivityId, &v125);
      LODWORD(v43) = v122;
      goto LABEL_53;
    }
    v42 = v41 - 4;
    v41 = (_QWORD *)*v41;
  }
  while ( v42 != (_QWORD *)v6 );
  if ( (*(_DWORD *)(v6 + 12) & 2) != 0 )
  {
    LODWORD(v43) = USBPORT_SetUSBDError(v9, -2147482880);
    v122 = v43;
    USBPORT_EtwWriteHcDeviceData3(
      a2,
      v8,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ZERO_BW_PIPE_HANDLE,
      ActivityId,
      &v125);
    goto LABEL_53;
  }
  v45 = *(_QWORD *)(v6 + 24);
  if ( *(_DWORD *)(v45 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v45, 0x66725045uLL, 0LL);
  v44 = *(_QWORD *)(v45 + 24);
  v124 = v44;
  if ( *(_DWORD *)(v44 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v44, 0x50456368uLL, 0LL);
  if ( (_WORD)v17 == 9 )
  {
    if ( (unsigned int)(*(_DWORD *)(v44 + 444) - 2) > 1 )
    {
      LODWORD(v43) = USBPORT_SetUSBDError(v9, -2147482112);
      v122 = v43;
      USBPORT_EtwWriteHcDeviceEndpointData3(
        (__int64)a2,
        v8,
        v89,
        &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_BULK_OR_INTERRUPT_TRANSFER_ENDPOINT,
        ActivityId,
        (__int64)&v125,
        v118,
        (__int64)&BugCheckParameter4,
        v119,
        BugCheckParameter4,
        128);
      v44 = v124;
    }
    else
    {
      LODWORD(v43) = v122;
    }
    v49 = *(_DWORD *)(v44 + 444);
    if ( v49 == 2 )
    {
      if ( *(_DWORD *)(v9 + 36) <= 0x400000u )
        goto LABEL_69;
    }
    else if ( v49 != 3 || *(_DWORD *)(v9 + 36) <= 0x400000u )
    {
      goto LABEL_69;
    }
    v46 = USBPORT_SetUSBDError(v9, -2147482880);
    v120 = 128;
    v48 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_BULK_OR_INTERRUPT_TRANSFER_BUFFER_LENGTH;
    goto LABEL_102;
  }
  if ( (_WORD)v17 != 50 )
  {
    if ( (_WORD)v17 == 10 )
    {
      if ( !*(_DWORD *)(v44 + 444) )
        goto LABEL_70;
      v46 = USBPORT_SetUSBDError(v9, -2147482112);
      v120 = 140;
      v48 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ISOCHRONOUS_TRANSFER_ENDPOINT;
      goto LABEL_102;
    }
    if ( (_WORD)v17 != 8 )
      goto LABEL_70;
  }
  if ( *(_DWORD *)(v44 + 444) == 1 )
  {
    LODWORD(v43) = v122;
  }
  else
  {
    LODWORD(v43) = USBPORT_SetUSBDError(v9, -2147482112);
    v122 = v43;
    USBPORT_EtwWriteHcDeviceEndpointData3(
      (__int64)a2,
      v8,
      v86,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_ENDPOINT,
      ActivityId,
      (__int64)&v125,
      v118,
      (__int64)&BugCheckParameter4,
      v119,
      BugCheckParameter4,
      136);
    v44 = v124;
  }
  if ( (*(_DWORD *)(v8 + 152) & 0x80u) != 0 )
  {
    v87 = *(_BYTE *)(v9 + 128);
    if ( (v87 & 3) == 0
      && (v87 & 0x60) == 0x40
      && v87 < 0
      && *(_BYTE *)(v9 + 129) == *(_BYTE *)(v8 + 528)
      && !*(_WORD *)(v9 + 130) )
    {
      v88 = (unsigned __int8)v128;
      if ( *(_WORD *)(v9 + 132) == 7 )
        v88 = 1;
      v128 = v88;
    }
  }
  if ( *(_DWORD *)(v9 + 36) > 0x10000u )
  {
    v46 = USBPORT_SetUSBDError(v9, -2147482880);
    v120 = 136;
    v48 = &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_BUFFER_LENGTH;
LABEL_102:
    LODWORD(v43) = v46;
    v122 = v46;
    USBPORT_EtwWriteHcDeviceEndpointData3(
      (__int64)a2,
      v8,
      v47,
      v48,
      ActivityId,
      (__int64)&v125,
      v118,
      (__int64)&BugCheckParameter4,
      v119,
      BugCheckParameter4,
      v120);
    v44 = v124;
  }
LABEL_69:
  if ( (int)v43 < 0 )
    goto LABEL_85;
LABEL_70:
  v50 = *(_DWORD *)(v9 + 36);
  if ( v50 )
  {
    if ( !*(_QWORD *)(v9 + 40) && !*(_QWORD *)(v9 + 48) )
    {
      LODWORD(v43) = USBPORT_SetUSBDError(v9, -2147482880);
      v122 = v43;
      USBPORT_EtwWriteHcDeviceEndpointData3(
        (__int64)a2,
        v8,
        v78,
        &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_NULL_TRANSFER_BUFFER_AND_MDL,
        ActivityId,
        (__int64)&v125,
        v118,
        (__int64)&BugCheckParameter4,
        v119,
        BugCheckParameter4,
        24);
      goto LABEL_53;
    }
  }
  else if ( *(_QWORD *)(v9 + 48) )
  {
    LODWORD(v43) = USBPORT_SetUSBDError(v9, -2147482880);
    v122 = v43;
    USBPORT_EtwWriteHcDeviceEndpointData3(
      (__int64)a2,
      v8,
      v77,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_NON_NULL_TRANSFER_BUFFER_MDL,
      ActivityId,
      (__int64)&v125,
      v118,
      (__int64)&BugCheckParameter4,
      v119,
      BugCheckParameter4,
      24);
LABEL_53:
    v44 = v124;
    goto LABEL_85;
  }
  if ( *(_DWORD *)(v44 + 444) == 1 && ((_BYTE)v128 == 1 && v50 > 0x10000 || v50 > *(_DWORD *)(v44 + 476)) )
  {
    LODWORD(v43) = USBPORT_SetUSBDError(v9, -2147482880);
    v122 = v43;
    USBPORT_EtwWriteHcDeviceEndpointData3(
      (__int64)a2,
      v8,
      v90,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_BUFFER_LENGTH,
      ActivityId,
      (__int64)&v125,
      v118,
      (__int64)&BugCheckParameter4,
      v119,
      BugCheckParameter4,
      136);
    goto LABEL_53;
  }
  v51 = BugCheckParameter4;
  *(_DWORD *)(BugCheckParameter4 + 16) &= 0xFFFFFF7D;
  if ( KeGetCurrentIrql() < 2u && !*(_QWORD *)(v51 + 48) && *(_QWORD *)(v51 + 40) && *(_DWORD *)(v51 + 36) )
    USBPORT_LockBufferPagesInUrbForDMA(v51);
  if ( !*(_QWORD *)(v9 + 48) )
  {
    v64 = *(_DWORD *)(v9 + 36);
    if ( v64 )
    {
      Mdl = IoAllocateMdl(*(PVOID *)(v9 + 40), v64, 0, 0, 0LL);
      v66 = v124;
      *(_QWORD *)(v9 + 48) = Mdl;
      if ( !Mdl )
      {
        if ( (*(_DWORD *)(v9 + 32) & 0x10) != 0 )
        {
          v91 = *(_QWORD *)(v66 + 696);
          if ( !v91
            || *(_DWORD *)(v9 + 36) > *(_DWORD *)v91
            || _InterlockedCompareExchange((volatile signed __int32 *)(v91 + 4), 1, 0) )
          {
            v92 = 0LL;
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)(v66 + 696) + 16LL) = KeGetCurrentThread();
            v92 = *(_QWORD *)(*(_QWORD *)(v66 + 696) + 8LL);
          }
          *(_QWORD *)(v9 + 48) = v92;
          if ( v92 )
          {
            v93 = *(_QWORD *)(v9 + 40);
            v94 = *(unsigned int *)(v9 + 36);
            *(_QWORD *)v92 = 0LL;
            *(_WORD *)(v92 + 10) = 0;
            *(_DWORD *)(v92 + 40) = v94;
            *(_QWORD *)(v92 + 32) = v93 & 0xFFFFFFFFFFFFF000uLL;
            *(_WORD *)(v92 + 8) = 8 * ((((unsigned __int64)(v93 & 0xFFF) + v94 + 4095) >> 12) + 6);
            *(_DWORD *)(v92 + 44) = v93 & 0xFFF;
          }
        }
        else
        {
          *(_QWORD *)(v9 + 48) = 0LL;
        }
      }
      if ( !*(_QWORD *)(v9 + 48) )
      {
        v95 = USBPORT_SetUSBDError(v9, -1073737728);
        v97 = a2[8];
        LODWORD(v43) = v95;
        v122 = v95;
        if ( *(_QWORD *)(v97 + 40) )
        {
          v98 = *(_QWORD *)(v97 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v97 + 24)) & *(_DWORD *)(v97 + 32));
          *(_DWORD *)v98 = 1061311061;
          *(_QWORD *)(v98 + 8) = BugCheckParameter4;
          *(_QWORD *)(v98 + 16) = v125;
          *(_QWORD *)(v98 + 24) = (unsigned __int16)v17;
        }
        USBPORT_EtwWriteHcDeviceEndpointData3(
          (__int64)a2,
          v8,
          v96,
          &USBPORT_ETW_EVENT_DISPATCH_URB_ALLOCATE_MDL_FAILURE,
          ActivityId,
          (__int64)&v125,
          v118,
          (__int64)&BugCheckParameter4,
          v119,
          BugCheckParameter4,
          24);
        goto LABEL_53;
      }
      _InterlockedOr((volatile signed __int32 *)(v9 + 16), 2u);
      MmBuildMdlForNonPagedPool(*(PMDL *)(v9 + 48));
    }
  }
  v52 = USBPORT_Core_AllocTransferEx((_DWORD)a2, v9, v8, (_DWORD)v125, 0LL, 0, 0LL, 0LL);
  if ( v52 >= 0 )
  {
    v53 = v124;
LABEL_81:
    USBPORT_Core_DetectActiveUrb(a2, (ULONG_PTR)v125, BugCheckParameter4);
    v54 = a2[8];
    if ( *(_QWORD *)(v54 + 40) )
    {
      v55 = *(_QWORD *)(v54 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v54 + 24)) & *(_DWORD *)(v54 + 32));
      *(_QWORD *)(v55 + 8) = 0LL;
      *(_QWORD *)(v55 + 16) = (unsigned __int16)v17;
      *(_DWORD *)v55 = 1046639189;
      *(_QWORD *)(v55 + 24) = v125;
    }
    v56 = ((__int64 (__fastcall *)(_QWORD *, PIRP, ULONG_PTR, ULONG_PTR, __int64, ULONG_PTR, LPCGUID))*(&UrbDispatchTable + 3 * (unsigned __int16)v17))(
            a2,
            v125,
            BugCheckParameter4,
            v8,
            v6,
            v53,
            ActivityId);
    v57 = a2[8];
    v44 = v124;
    v122 = v56;
    if ( *(_QWORD *)(v57 + 40) )
    {
      v58 = _InterlockedExchangeAdd((volatile signed __int32 *)(v57 + 24), 0xFFFFFFFF);
      v43 = v122;
      v59 = *(_QWORD *)(v57 + 40) + 32LL * ((unsigned int)(v58 - 1) & *(_DWORD *)(v57 + 32));
      *(_QWORD *)(v59 + 16) = (unsigned __int16)v17;
      *(_QWORD *)(v59 + 24) = 0LL;
      *(_DWORD *)v59 = 1013084757;
      *(_QWORD *)(v59 + 8) = v43;
    }
    else
    {
      LODWORD(v43) = v56;
    }
    goto LABEL_85;
  }
  v73 = USBPORT_SetUSBDError(v9, v52);
  v75 = a2[8];
  LODWORD(v43) = v73;
  v122 = v73;
  if ( *(_QWORD *)(v75 + 40) )
  {
    v99 = *(_QWORD *)(v75 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v75 + 24)) & *(_DWORD *)(v75 + 32));
    *(_DWORD *)v99 = 557994581;
    *(_QWORD *)(v99 + 8) = BugCheckParameter4;
    *(_QWORD *)(v99 + 16) = v74;
    *(_QWORD *)(v99 + 24) = v73;
  }
  v76 = BugCheckParameter4;
  if ( !EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_DISPATCH_URB_ALLOCATE_TRANSFER_CONTEXT_FAILURE) )
    goto LABEL_53;
  UserData.Ptr = a2[8] + 5984LL;
  v139 = v8 + 480;
  v141 = v124 + 604;
  v143 = v124 + 628;
  v145 = &v125;
  p_BugCheckParameter4 = &BugCheckParameter4;
  *(_QWORD *)&UserData.Size = 20LL;
  v140 = 48LL;
  v142 = 24LL;
  v144 = 7LL;
  v146 = 8LL;
  v148 = 8LL;
  v149 = v76;
  v150 = 24LL;
  EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_DISPATCH_URB_ALLOCATE_TRANSFER_CONTEXT_FAILURE, ActivityId, 7u, &UserData);
  v44 = v124;
LABEL_85:
  if ( (_DWORD)v43 == 259 )
  {
    v60 = a2[8];
    LODWORD(v61) = v122;
    if ( *(_QWORD *)(v60 + 40) )
    {
      v62 = *(_QWORD *)(v60 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v60 + 24)) & *(_DWORD *)(v60 + 32));
      *(_DWORD *)v62 = 1112692048;
      *(_QWORD *)(v62 + 8) = BugCheckParameter4;
      *(_QWORD *)(v62 + 16) = v125;
      *(_QWORD *)(v62 + 24) = (unsigned __int16)v17;
    }
    goto LABEL_88;
  }
LABEL_104:
  if ( (*(_DWORD *)(BugCheckParameter4 + 16) & 0x20) != 0 )
  {
    v103 = USBPORT_Core_UnlinkTransfer(a2, BugCheckParameter4, *(_QWORD *)(BugCheckParameter4 + 64));
    v105 = v103;
    v106 = *(_QWORD *)(v103 + 880);
    v107 = *(_LIST_ENTRY ***)(v103 + 440);
    if ( v106 )
    {
      v108 = *(_QWORD *)(USBPORT_EndpointFromHandle(*(_QWORD *)(v103 + 440)) + 696);
      if ( v108 && *(_QWORD *)(v108 + 56) == v106 )
      {
        v104 = v124;
        v106 = 0LL;
        *(_DWORD *)(v108 + 48) = 0;
      }
      else
      {
        UsbFreeToLookaside(*(_QWORD *)(v105 + 880));
        v104 = v124;
        v106 = 0LL;
        *(_QWORD *)(v105 + 880) = 0LL;
      }
    }
    if ( *(_BYTE *)(v105 + 69) )
    {
      if ( !*(_DWORD *)(v104 + 448) || *(_DWORD *)(v104 + 444) == 1 )
      {
        v109 = *(_DWORD *)(v105 + 196);
        if ( v109 )
          memmove(*(void **)(v105 + 96), *(const void **)(v105 + 72), v109);
      }
      IoFreeMdl(*(PMDL *)(v105 + 80));
      ExFreePoolWithTag(*(PVOID *)(v105 + 72), 0);
      v104 = v124;
      *(_QWORD *)(v105 + 384) = *(_QWORD *)(v105 + 88);
      *(_QWORD *)(v105 + 80) = v106;
      *(_QWORD *)(v105 + 96) = v106;
      *(_QWORD *)(v105 + 88) = v106;
      *(_BYTE *)(v105 + 69) = 0;
    }
    if ( *((_BYTE *)v130 + 5776) )
      USBPORT_Core_RevertIsoTegraDoubleBuffers(v105, v104);
    v110 = *(_QWORD *)(USBPORT_EndpointFromHandle((ULONG_PTR)v107) + 696);
    if ( v110 && *(_QWORD *)(v110 + 32) == v105 )
    {
      *(_DWORD *)(v110 + 24) = v106;
      USBPORT_DereferenceEndpoint((__int64)a2, v107);
    }
    else
    {
      USBPORT_DereferenceEndpoint((__int64)a2, v107);
      if ( v105 )
        UsbFreeToLookaside(v105);
    }
    LOWORD(v17) = v123;
    v44 = v124;
  }
  if ( v9 )
  {
    v111 = *(_DWORD *)(v9 + 16);
    if ( (v111 & 0x80u) != 0 )
    {
      MmUnlockPages(*(PMDL *)(v9 + 48));
      *(_DWORD *)(v9 + 16) &= ~0x80u;
      v111 = *(_DWORD *)(v9 + 16);
      v44 = v124;
    }
    if ( (v111 & 2) != 0 )
    {
      v112 = *(_QWORD *)(v44 + 696);
      if ( v112 && *(_QWORD *)(v112 + 8) == *(_QWORD *)(v9 + 48) )
        *(_DWORD *)(v112 + 4) = 0;
      else
        IoFreeMdl(*(PMDL *)(v9 + 48));
      *(_DWORD *)(v9 + 16) &= ~2u;
      *(_QWORD *)(v9 + 48) = 0LL;
    }
  }
  if ( v8 )
  {
    USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x48766544u);
    USBPORT_DereferenceDeviceHandle((__int64)a2, (char *)v8, BugCheckParameter4, 0x54627255u, 1);
  }
  v67 = a2[8];
  if ( *(_QWORD *)(v67 + 40) )
  {
    v68 = _InterlockedExchangeAdd((volatile signed __int32 *)(v67 + 24), 0xFFFFFFFF);
    v61 = v122;
    v69 = *(_QWORD *)(v67 + 40) + 32LL * ((unsigned int)(v68 - 1) & *(_DWORD *)(v67 + 32));
    *(_DWORD *)v69 = 1920099669;
    *(_QWORD *)(v69 + 8) = v61;
    *(_QWORD *)(v69 + 16) = (unsigned __int16)v17;
    *(_QWORD *)(v69 + 24) = v125;
  }
  else
  {
    LODWORD(v61) = v122;
  }
  v70 = v125;
  v125->IoStatus.Information = 0LL;
  v71 = P;
  v70->IoStatus.Status = v61;
  if ( v71 )
  {
    USBPORT_Core_GetIoRequestFromObject(v71[2], (__int64)v70);
    USBPORT_Core_FreeIoRequest(v71);
  }
  IofCompleteRequest(v70, 0);
LABEL_88:
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v135 = USBPort_GetTimeStampInMicroSeconds();
    v113 = L"PROCESS_URB";
    v136 = v135 - TimeStampInMicroSeconds;
    v114 = L"PROCESS_URB";
    v115 = 0x7FFFLL;
    v133 = 0LL;
    do
    {
      if ( !*v114 )
        break;
      ++v114;
      --v115;
    }
    while ( v115 );
    v116 = -1073741811;
    if ( v115 )
    {
      v116 = 0;
      v117 = 2 * (0x7FFF - v115);
    }
    else
    {
      LODWORD(v113) = DWORD2(v133);
      v117 = v133;
    }
    if ( v116 >= 0 )
      USBPORT_EtwWriteCodeExecutionTime((_DWORD)a2, (unsigned int)&TimeStampInMicroSeconds, 0, (_DWORD)v113, v117);
  }
  return (unsigned int)v61;
}
