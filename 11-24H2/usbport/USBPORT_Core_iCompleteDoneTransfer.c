/*
 * XREFs of USBPORT_Core_iCompleteDoneTransfer @ 0x1800163C0
 * Callers:
 *     USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x180003060 (USBPORT_Core_iIrpCsqCompleteDoneTransfer.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x180009790 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_Rh_CtrlEp_Worker @ 0x180015FA0 (USBPORT_Rh_CtrlEp_Worker.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x18001C5E4 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORTSVC_Rh_Complete @ 0x180038FF0 (USBPORTSVC_Rh_Complete.c)
 *     USBPORT_RhIntrEp_CompleteCanceled_TxqIrp @ 0x180039DC0 (USBPORT_RhIntrEp_CompleteCanceled_TxqIrp.c)
 * Callees:
 *     USBPORT_SetDeviceHandleState @ 0x18000AD7C (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18000D7B0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1800162A0 (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     USBPORT_Core_iCheckAbortList @ 0x180017EA0 (USBPORT_Core_iCheckAbortList.c)
 *     USBPORT_ClearMiniDumpData @ 0x180018130 (USBPORT_ClearMiniDumpData.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018868 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x180018A10 (USBPORT_DereferenceDeviceHandle.c)
 *     UsbFreeToLookaside @ 0x180018CC0 (UsbFreeToLookaside.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x180027BF4 (USBPort_GetTimeStampInMicroSeconds.c)
 *     USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x180032CA8 (USBPORT_Core_RevertIsoTegraDoubleBuffers.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x18003E9C4 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 *     memmove @ 0x180044440 (memmove.c)
 */

void __fastcall USBPORT_Core_iCompleteDoneTransfer(_QWORD *Object, _IRP *a2, ULONG_PTR a3, __int64 a4, KIRQL a5)
{
  _DWORD *v6; // rcx
  ULONG_PTR v8; // rdi
  ULONG_PTR v9; // rax
  _DWORD *v10; // r12
  ULONG_PTR v11; // r13
  __int64 v12; // rdx
  __int64 v13; // rcx
  _DWORD *v14; // rax
  int v15; // ecx
  __int64 v16; // rcx
  __int64 v17; // rcx
  ULONG_PTR v18; // rsi
  __int64 v19; // rcx
  int v20; // eax
  int v21; // ebx
  KIRQL v22; // al
  int v23; // edx
  int v24; // edx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // r13d
  __int64 v29; // r15
  KIRQL v30; // r12
  ULONG_PTR v31; // rdx
  void *v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  KIRQL v36; // al
  __int64 v37; // rbx
  KIRQL v38; // r13
  unsigned int v39; // r15d
  void (__fastcall *v40)(__int64, _QWORD, bool); // rsi
  __int64 v41; // r13
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // rcx
  _QWORD **v49; // rbx
  _QWORD *v50; // rdx
  __int64 v51; // rdx
  __int64 v52; // rcx
  PIRP v53; // r8
  int ActivityIdIrp; // eax
  GUID *p_ActivityId; // r15
  __int16 v56; // cx
  __int64 v57; // r15
  _DWORD *v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rcx
  void (__fastcall *v61)(_QWORD, _QWORD, _QWORD, _QWORD); // r10
  void (__fastcall *v62)(__int64, _QWORD, bool); // r11
  _LIST_ENTRY **v63; // r12
  __int64 v64; // r8
  __int64 v65; // rdx
  __int64 v66; // rcx
  PIRP v67; // rbx
  __int64 v68; // r15
  KIRQL v69; // al
  _QWORD *i; // rcx
  void *v71; // rsi
  _IRP *v72; // rdx
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rdx
  ULONG_PTR v76; // r15
  __int64 v77; // rcx
  __int64 v78; // rax
  char v79; // cl
  ULONG_PTR v80; // rax
  PVOID v81; // rbx
  KIRQL v82; // al
  __int64 v83; // r9
  ULONG_PTR v84; // r10
  __int64 v85; // rdx
  _QWORD *v86; // rax
  _QWORD *v87; // rdx
  _QWORD *v88; // rcx
  _QWORD *v89; // r8
  char v90; // bl
  KIRQL v91; // bl
  _DWORD *v92; // r8
  struct _KEVENT *v93; // rcx
  ULONG_PTR v94; // rbx
  KIRQL v95; // al
  KIRQL v96; // si
  _DWORD *v97; // r8
  struct _KEVENT *v98; // rbx
  _LIST_ENTRY *v99; // rax
  _LIST_ENTRY *v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // rdx
  signed __int32 v103; // r13d
  __int64 v104; // rax
  __int64 v105; // rcx
  __int64 v106; // rbx
  _QWORD *v107; // rax
  __int64 v108; // r8
  __int64 v109; // rcx
  unsigned int *v110; // r15
  PVOID v111; // rbx
  unsigned __int64 v112; // rax
  __int64 v113; // rax
  __int64 v114; // rax
  PVOID v115; // rbx
  int v116; // r12d
  char *v117; // r13
  unsigned __int64 v118; // rax
  const EVENT_DESCRIPTOR *v119; // r9
  unsigned int v120; // edx
  _DWORD *v121; // r10
  _DWORD *v122; // r9
  int v123; // ecx
  int v124; // ecx
  int v125; // edx
  int v126; // ecx
  int v127; // edx
  unsigned __int64 v128; // rax
  __int64 v129; // rdx
  const wchar_t *v130; // rax
  int v131; // eax
  __int16 v132; // cx
  const wchar_t *v133; // rdx
  unsigned __int16 v134; // cx
  __int64 v135; // rcx
  __int64 v136; // rdx
  unsigned int v137; // eax
  int v138; // eax
  ULONG_PTR v139; // rbx
  _QWORD *v140; // rax
  __int64 v141; // rdx
  _QWORD *v142; // rcx
  KIRQL v143; // dl
  void *v144; // rcx
  int v145; // r8d
  const wchar_t *v146; // r9
  __int64 v147; // rax
  const wchar_t *v148; // rcx
  int v149; // ecx
  unsigned __int16 v150; // dx
  __int64 v151; // r8
  __int64 v152; // rdx
  volatile int Lock; // eax
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-E0h]
  const GUID *UserDataa; // [rsp+20h] [rbp-E0h]
  __int64 v156; // [rsp+30h] [rbp-D0h]
  __int64 v157; // [rsp+40h] [rbp-C0h]
  bool v158; // [rsp+60h] [rbp-A0h] BYREF
  char v159; // [rsp+61h] [rbp-9Fh]
  KIRQL v160; // [rsp+62h] [rbp-9Eh]
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  int v162; // [rsp+70h] [rbp-90h]
  unsigned int v163; // [rsp+74h] [rbp-8Ch] BYREF
  PIRP Irp; // [rsp+78h] [rbp-88h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+80h] [rbp-80h]
  __int128 v166; // [rsp+88h] [rbp-78h]
  __int16 v167; // [rsp+98h] [rbp-68h] BYREF
  int v168; // [rsp+9Ch] [rbp-64h] BYREF
  __int64 v169; // [rsp+A0h] [rbp-60h] BYREF
  void (__fastcall *v170)(_QWORD, _QWORD, _QWORD, _QWORD); // [rsp+A8h] [rbp-58h]
  void (__fastcall *v171)(__int64, _QWORD, bool); // [rsp+B0h] [rbp-50h]
  int v172; // [rsp+B8h] [rbp-48h]
  unsigned int v173; // [rsp+BCh] [rbp-44h]
  __int64 v174; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v175; // [rsp+C8h] [rbp-38h]
  PRKEVENT Event; // [rsp+D8h] [rbp-28h]
  __int64 TimeStampInMicroSeconds; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v178; // [rsp+E8h] [rbp-18h]
  __int64 v179; // [rsp+F0h] [rbp-10h]
  GUID ActivityId; // [rsp+F8h] [rbp-8h] BYREF
  _EVENT_DATA_DESCRIPTOR v181; // [rsp+110h] [rbp+10h] BYREF
  ULONG_PTR v182; // [rsp+120h] [rbp+20h]
  __int64 v183; // [rsp+128h] [rbp+28h]
  __int64 v184; // [rsp+130h] [rbp+30h]
  __int64 v185; // [rsp+138h] [rbp+38h]
  __int64 v186; // [rsp+140h] [rbp+40h]
  __int64 v187; // [rsp+148h] [rbp+48h]
  PIRP *p_Irp; // [rsp+150h] [rbp+50h]
  __int64 v189; // [rsp+158h] [rbp+58h]
  PVOID *p_P; // [rsp+160h] [rbp+60h]
  __int64 v191; // [rsp+168h] [rbp+68h]
  PVOID v192; // [rsp+170h] [rbp+70h]
  __int64 v193; // [rsp+178h] [rbp+78h]
  _EVENT_DATA_DESCRIPTOR v194; // [rsp+180h] [rbp+80h] BYREF
  ULONG_PTR v195; // [rsp+190h] [rbp+90h]
  __int64 v196; // [rsp+198h] [rbp+98h]
  __int64 v197; // [rsp+1A0h] [rbp+A0h]
  __int64 v198; // [rsp+1A8h] [rbp+A8h]
  __int64 v199; // [rsp+1B0h] [rbp+B0h]
  __int64 v200; // [rsp+1B8h] [rbp+B8h]
  PIRP *v201; // [rsp+1C0h] [rbp+C0h]
  __int64 v202; // [rsp+1C8h] [rbp+C8h]
  PVOID *v203; // [rsp+1D0h] [rbp+D0h]
  __int64 v204; // [rsp+1D8h] [rbp+D8h]
  __int16 *v205; // [rsp+1E0h] [rbp+E0h]
  __int64 v206; // [rsp+1E8h] [rbp+E8h]
  PVOID v207; // [rsp+1F0h] [rbp+F0h]
  __int64 v208; // [rsp+1F8h] [rbp+F8h]
  char *v209; // [rsp+200h] [rbp+100h]
  int v210; // [rsp+208h] [rbp+108h]
  int v211; // [rsp+20Ch] [rbp+10Ch]
  _EVENT_DATA_DESCRIPTOR v212; // [rsp+210h] [rbp+110h] BYREF
  ULONG_PTR v213; // [rsp+220h] [rbp+120h]
  __int64 v214; // [rsp+228h] [rbp+128h]
  __int64 v215; // [rsp+230h] [rbp+130h]
  __int64 v216; // [rsp+238h] [rbp+138h]
  __int64 v217; // [rsp+240h] [rbp+140h]
  __int64 v218; // [rsp+248h] [rbp+148h]
  __int64 *p_TimeStampInMicroSeconds; // [rsp+250h] [rbp+150h]
  __int64 v220; // [rsp+258h] [rbp+158h]
  __int64 *v221; // [rsp+260h] [rbp+160h]
  __int64 v222; // [rsp+268h] [rbp+168h]
  int *v223; // [rsp+270h] [rbp+170h]
  __int64 v224; // [rsp+278h] [rbp+178h]
  bool *v225; // [rsp+280h] [rbp+180h]
  __int64 v226; // [rsp+288h] [rbp+188h]
  unsigned int *v227; // [rsp+290h] [rbp+190h]
  __int64 v228; // [rsp+298h] [rbp+198h]
  __int64 *v229; // [rsp+2A0h] [rbp+1A0h]
  __int64 v230; // [rsp+2A8h] [rbp+1A8h]
  const wchar_t *v231; // [rsp+2B0h] [rbp+1B0h]
  int v232; // [rsp+2B8h] [rbp+1B8h]
  int v233; // [rsp+2BCh] [rbp+1BCh]

  Irp = a2;
  v163 = 0;
  v6 = *(_DWORD **)(a3 + 232);
  v169 = 0LL;
  v8 = a3;
  v158 = 0;
  v174 = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v178 = 0LL;
  v179 = 0LL;
  P = v6;
  v168 = 0;
  if ( v6 )
    v6[1] = *(_DWORD *)(a3 + 200);
  v9 = *(_QWORD *)(a3 + 440);
  v10 = *(_DWORD **)(a3 + 256);
  BugCheckParameter2 = (ULONG_PTR)v10;
  if ( *(_DWORD *)(v9 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v9, 0x66725045uLL, 0LL);
  v11 = *(_QWORD *)(v9 + 24);
  *(_QWORD *)&v166 = v11;
  if ( *(_DWORD *)(v11 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v11, 0x50456368uLL, 0LL);
  v12 = Object[8];
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 812929908;
    *(_QWORD *)(v13 + 8) = a3;
    *(_QWORD *)(v13 + 16) = 11LL;
    *(_QWORD *)(v13 + 24) = 15LL;
  }
  v14 = (_DWORD *)Object[8];
  if ( *v14 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v14, 0x4F444648uLL, 0LL);
  v15 = *(_DWORD *)(a3 + 112);
  if ( v15 == 4 || v15 == 1 )
    --v14[1092];
  v16 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
  *(_DWORD *)(a3 + 616) = v16;
  v16 *= 2LL;
  *(_DWORD *)(a3 + 8 * v16 + 620) = 11;
  *(_DWORD *)(a3 + 8 * v16 + 624) = *(_DWORD *)(a3 + 112);
  *(_DWORD *)(a3 + 8 * v16 + 628) = 15;
  *(_DWORD *)(a3 + 112) = 15;
  USBPORT_Core_iCheckAbortList(Object);
  if ( a4 )
    *(_DWORD *)(a4 + 296) = 0;
  v17 = Object[8];
  if ( *(_DWORD *)v17 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v17 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v17 + 4608), a5);
  v18 = Object[8];
  Event = *(PRKEVENT *)(v8 + 224);
  v170 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v18;
  if ( *(_DWORD *)v18 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v18, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v18 + 40) )
  {
    v19 = *(_QWORD *)(v18 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
    *(_DWORD *)v19 = 1433694307;
    *(_QWORD *)(v19 + 8) = P;
    *(_QWORD *)(v19 + 16) = *(int *)(v8 + 200);
    *(_QWORD *)(v19 + 24) = v8;
  }
  *((_DWORD *)P + 9) = *(_DWORD *)(v8 + 196);
  v20 = *(_DWORD *)(v8 + 200);
  if ( P )
    *((_DWORD *)P + 1) = v20;
  if ( !v20 )
  {
    v21 = 0;
    goto LABEL_20;
  }
  if ( v20 > -1073738240 )
  {
    switch ( v20 )
    {
      case -1073737728:
        v21 = -1073741670;
        break;
      case -1073713152:
        v21 = -1073741667;
        break;
      case -1073676288:
        v21 = -1073741536;
        break;
      default:
LABEL_193:
        v21 = -1073741823;
        break;
    }
  }
  else
  {
    if ( v20 != -1073738240 )
    {
      if ( v20 == -1073739264 || v20 == -2147483136 || v20 == -2147482880 || v20 == -2147482112 )
      {
        v21 = -1073741811;
        goto LABEL_20;
      }
      goto LABEL_193;
    }
    v21 = -1073741637;
  }
LABEL_20:
  v162 = v21;
  if ( USBPORT_TxTrapMask )
  {
    v124 = 3;
    if ( *(_DWORD *)(v8 + 196) )
      v124 = 1;
    v125 = v124 | 0x10;
    if ( *(_DWORD *)(v8 + 200) )
      v125 = v124;
    v126 = v125 | 4;
    if ( !*(_QWORD *)(v8 + 208) )
      v126 = v125;
    v127 = v126 | 8;
    if ( v21 < 0 )
      v127 = v126;
    if ( v127 == USBPORT_TxTrapMask )
    {
      DbgPrint("USBPORT Transfer trapped mask = %x, transfer: !usbtx %p\n", v127, (const void *)v8);
      DbgPrint("\tHcFdo %p\n", Object);
    }
  }
  if ( v21 < 0 )
  {
    ++v10[78];
    ++*(_DWORD *)(v18 + 5344);
  }
  v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v18 + 5304));
  v23 = *(_DWORD *)(v11 + 444);
  if ( v23 == 2 )
  {
    *(_DWORD *)(v18 + 5312) += *(_DWORD *)(v8 + 196);
    ++*(_DWORD *)(v18 + 5316);
    v10[70] += *(_DWORD *)(v8 + 196);
    ++v10[71];
LABEL_29:
    v163 = *(_DWORD *)(v8 + 196);
    goto LABEL_30;
  }
  if ( v23 )
  {
    v24 = v23 - 1;
    if ( v24 )
    {
      if ( v24 != 2 )
        goto LABEL_30;
      *(_DWORD *)(v18 + 5328) += *(_DWORD *)(v8 + 196);
      ++*(_DWORD *)(v18 + 5332);
      v10[74] += *(_DWORD *)(v8 + 196);
      ++v10[75];
    }
    else
    {
      *(_DWORD *)(v18 + 5336) += *(_DWORD *)(v8 + 196);
      ++*(_DWORD *)(v18 + 5340);
      v10[76] += *(_DWORD *)(v8 + 196);
      ++v10[77];
    }
    goto LABEL_29;
  }
  *(_DWORD *)(v18 + 5320) += *(_DWORD *)(v8 + 196);
  v120 = 0;
  ++*(_DWORD *)(v18 + 5324);
  v10[72] += *(_DWORD *)(v8 + 196);
  ++v10[73];
  v121 = P;
  if ( *((_DWORD *)P + 33) )
  {
    do
    {
      v122 = &v121[3 * v120];
      v123 = v122[36];
      if ( v123 )
        v163 = v122[35] + v123;
      if ( v122[37] )
      {
        ++v10[79];
        ++*(_DWORD *)(v18 + 5348);
        v121 = P;
      }
      ++v120;
    }
    while ( v120 < v121[33] );
  }
LABEL_30:
  KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 5304), v22);
  v25 = Object[8];
  if ( *(_QWORD *)(v25 + 40) )
  {
    v26 = *(_QWORD *)(v25 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
    *(_DWORD *)v26 = 1484025923;
    *(_QWORD *)(v26 + 8) = Irp;
    *(_QWORD *)(v26 + 16) = *(int *)(v8 + 200);
    *(_QWORD *)(v26 + 24) = v162;
  }
  v27 = Object[8];
  if ( *(_DWORD *)v27 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  v28 = *(_DWORD *)(v8 + 116);
  *(_DWORD *)(v8 + 60) = *(_DWORD *)(v27 + 1372);
  *(_WORD *)(v8 + 64) = *(_WORD *)(v27 + 1364);
  *(_WORD *)(v8 + 66) = *(_WORD *)(v27 + 1366);
  *(_BYTE *)(v8 + 68) = *(_BYTE *)(v27 + 1368);
  v29 = Object[8];
  if ( *(_DWORD *)v29 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v29 + 512));
  ObfReferenceObject(Object);
  *(_DWORD *)(v29 + 5960) = v28;
  v31 = v8;
  if ( !v28 )
    v31 = 0LL;
  *(_QWORD *)(v29 + 5952) = v31;
  v32 = (void *)_InterlockedExchange64(&USBPORT_CurrentFdo, (__int64)Object);
  if ( v32 )
    ObfDereferenceObject(v32);
  KeReleaseSpinLock((PKSPIN_LOCK)(v29 + 512), v30);
  if ( (*(_DWORD *)(v8 + 108) & 2) != 0 )
  {
    v33 = *(_QWORD *)(v8 + 384);
    v34 = Object[8];
    v158 = *(_DWORD *)(v8 + 128) == 2;
    v174 = *(_QWORD *)(v33 + 32) + *(unsigned int *)(v33 + 44);
    if ( *(_QWORD *)(v34 + 40) )
    {
      v35 = *(_QWORD *)(v34 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
      *(_DWORD *)v35 = 1044802916;
      *(_QWORD *)(v35 + 8) = v174;
      *(_QWORD *)(v35 + 16) = v163;
      *(_QWORD *)(v35 + 24) = v158;
    }
    v169 = *(_QWORD *)(v18 + 2144);
    v171 = *(void (__fastcall **)(__int64, _QWORD, bool))(*(_QWORD *)(v169 + 8) + 96LL);
    v36 = KfRaiseIrql(2u);
    v37 = *(_QWORD *)(v8 + 568);
    v38 = v36;
    v159 = v36;
    v39 = 0;
    if ( *(_DWORD *)(v8 + 560) )
    {
      v40 = v171;
      v41 = v166;
      do
      {
        v42 = Object[8];
        if ( *(_QWORD *)(v42 + 40) )
        {
          v43 = *(_QWORD *)(v42 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v42 + 24)) & *(_DWORD *)(v42 + 32));
          *(_DWORD *)v43 = 826699108;
          *(_QWORD *)(v43 + 8) = v37;
          *(_QWORD *)(v43 + 16) = v169;
          *(_QWORD *)(v43 + 24) = v39;
        }
        v44 = Object[8];
        if ( *(_QWORD *)(v44 + 40) )
        {
          v45 = *(_QWORD *)(v44 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v44 + 24)) & *(_DWORD *)(v44 + 32));
          *(_DWORD *)v45 = 843476324;
          *(_QWORD *)(v45 + 8) = *(_QWORD *)(v37 + 144);
          *(_QWORD *)(v45 + 16) = 0LL;
          *(_QWORD *)(v45 + 24) = 0LL;
        }
        if ( *(_QWORD *)(v37 + 144) )
        {
          TimeStampInMicroSeconds = 0LL;
          v178 = 0LL;
          v179 = 0LL;
          if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
          {
            TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
            v178 = 0LL;
            v179 = 0LL;
          }
          v40(v169, *(_QWORD *)(v37 + 144), v158);
          if ( EtwPerfLoggingEnabled
            && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
            && TimeStampInMicroSeconds )
          {
            v178 = USBPort_GetTimeStampInMicroSeconds();
            v179 = v178 - TimeStampInMicroSeconds;
          }
          v46 = EtwLoggingEnabled;
          *(_QWORD *)(v37 + 144) = 0LL;
          *(_DWORD *)v37 = 2019718005;
          ++v168;
          if ( v46 )
          {
            if ( EtwPerfLoggingEnabled )
            {
              v175 = 0LL;
              if ( EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_PUT_SGLIST_EXECUTION_TIME) )
              {
                if ( TimeStampInMicroSeconds )
                {
                  v128 = Object[8] + 5984LL;
                  *(_QWORD *)&v212.Size = 20LL;
                  v212.Ptr = v128;
                  v129 = 0x7FFFLL;
                  v214 = 48LL;
                  v213 = BugCheckParameter2 + 480;
                  v215 = v41 + 604;
                  v217 = v41 + 628;
                  p_TimeStampInMicroSeconds = &TimeStampInMicroSeconds;
                  v221 = &v169;
                  v223 = &v168;
                  v225 = &v158;
                  v227 = &v163;
                  v229 = &v174;
                  v130 = L"PUT_SGLIST";
                  v216 = 24LL;
                  v218 = 7LL;
                  v220 = 24LL;
                  v222 = 8LL;
                  v224 = 4LL;
                  v226 = 1LL;
                  v228 = 4LL;
                  v230 = 8LL;
                  do
                  {
                    if ( !*v130 )
                      break;
                    ++v130;
                    --v129;
                  }
                  while ( v129 );
                  v131 = -1073741811;
                  if ( v129 )
                  {
                    v131 = 0;
                    v132 = 0x7FFF - v129;
                    v133 = L"PUT_SGLIST";
                    v134 = 2 * v132;
                    *((_QWORD *)&v175 + 1) = L"PUT_SGLIST";
                    LOWORD(v175) = v134;
                  }
                  else
                  {
                    v133 = (const wchar_t *)*((_QWORD *)&v175 + 1);
                    v134 = v175;
                  }
                  if ( v131 >= 0 )
                  {
                    v232 = v134;
                    v231 = v133;
                    v233 = 0;
                    EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_PUT_SGLIST_EXECUTION_TIME, 0LL, 0xBu, &v212);
                  }
                }
              }
            }
          }
        }
        ++v39;
        v37 += 152LL;
      }
      while ( v39 < *(_DWORD *)(v8 + 560) );
      v18 = (ULONG_PTR)v170;
      v38 = v159;
    }
    KeLowerIrql(v38);
    v47 = Object[8];
    if ( *(_DWORD *)v47 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
    if ( *(_DWORD *)(v8 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v8, 0x43787254uLL, 0LL);
    if ( *(_QWORD *)(v47 + 40) )
    {
      v48 = *(_QWORD *)(v47 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32));
      *(_DWORD *)v48 = 1111780454;
      *(_QWORD *)(v48 + 8) = v8;
      *(_QWORD *)(v48 + 16) = 0LL;
      *(_QWORD *)(v48 + 24) = 0LL;
    }
    v49 = (_QWORD **)(v8 + 400);
    while ( 1 )
    {
      v50 = *v49;
      if ( *v49 == v49 )
        break;
      if ( (_QWORD **)v50[1] != v49 )
        goto LABEL_148;
      v107 = (_QWORD *)*v50;
      if ( *(_QWORD **)(*v50 + 8LL) != v50 )
        goto LABEL_148;
      *v49 = v107;
      v107[1] = v49;
      v108 = Object[8];
      if ( *(_QWORD *)(v108 + 40) )
      {
        v135 = *(_QWORD *)(v108 + 40)
             + 32LL
             * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v108 + 24)) & *(_DWORD *)(v108 + 32));
        *(_DWORD *)v135 = 1701604454;
        *(_QWORD *)(v135 + 8) = v8;
        *(_QWORD *)(v135 + 16) = v50;
        *(_QWORD *)(v135 + 24) = 0LL;
      }
      v109 = Object[8];
      v110 = (unsigned int *)(v50 - 1);
      if ( *(_QWORD *)(v109 + 40) )
      {
        v136 = *(_QWORD *)(v109 + 40)
             + 32LL
             * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v109 + 24)) & *(_DWORD *)(v109 + 32));
        *(_DWORD *)v136 = 1716011588;
        *(_QWORD *)(v136 + 8) = v8;
        *(_QWORD *)(v136 + 16) = v110;
        *(_QWORD *)(v136 + 24) = 0LL;
      }
      if ( *v110 != 1111651189 )
        KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v110, 0x42427375uLL, 0LL);
      memmove(*((void **)v110 + 3), *((const void **)v110 + 5), v110[8]);
      ExFreePoolWithTag(v110, 0x70627375u);
    }
    v51 = Object[8];
    if ( *(_QWORD *)(v51 + 40) )
    {
      v52 = *(_QWORD *)(v51 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v51 + 24)) & *(_DWORD *)(v51 + 32));
      *(_DWORD *)v52 = 1180790116;
      *(_QWORD *)(v52 + 8) = v8;
      *(_QWORD *)(v52 + 16) = *(unsigned int *)(v8 + 560);
      *(_QWORD *)(v52 + 24) = 0LL;
    }
  }
  if ( !EtwLoggingEnabled )
    goto LABEL_71;
  v53 = Irp;
  ActivityId = 0LL;
  if ( Irp
    && g_IoGetActivityIdIrp
    && (ActivityIdIrp = g_IoGetActivityIdIrp(Irp, &ActivityId), v53 = Irp, ActivityIdIrp >= 0) )
  {
    p_ActivityId = &ActivityId;
  }
  else
  {
    p_ActivityId = 0LL;
  }
  v56 = *((_WORD *)P + 1);
  if ( v56 == 9 )
  {
    v111 = P;
    if ( EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER) )
    {
      v112 = Object[8] + 5984LL;
      *(_QWORD *)&v181.Size = 20LL;
      v181.Ptr = v112;
      v183 = 48LL;
      v182 = BugCheckParameter2 + 480;
      v184 = v166 + 604;
      v186 = v166 + 628;
      p_Irp = &Irp;
      p_P = &P;
      v185 = 24LL;
      v187 = 7LL;
      v189 = 8LL;
      v191 = 8LL;
      v192 = v111;
      v193 = 128LL;
      EtwWrite(
        EtwRegHandle,
        &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER,
        p_ActivityId,
        7u,
        &v181);
    }
    goto LABEL_71;
  }
  if ( v56 != 50 )
  {
    if ( v56 == 10 )
    {
      v115 = P;
      v116 = *((unsigned __int16 *)P + 66);
      v117 = (char *)P + 140;
      v167 = *((_WORD *)P + 66);
      if ( EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_ISOCH_TRANSFER) )
      {
        v118 = Object[8] + 5984LL;
        v207 = v115;
        v194.Ptr = v118;
        *(_QWORD *)&v194.Size = 20LL;
        v195 = BugCheckParameter2 + 480;
        v197 = v166 + 604;
        v196 = 48LL;
        v199 = v166 + 628;
        v201 = &Irp;
        v203 = &P;
        v205 = &v167;
        v210 = 12 * v116;
        v198 = 24LL;
        v200 = 7LL;
        v202 = 8LL;
        v204 = 8LL;
        v206 = 2LL;
        v208 = 140LL;
        v209 = v117;
        v211 = 0;
        EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_ISOCH_TRANSFER, p_ActivityId, 9u, &v194);
      }
      goto LABEL_71;
    }
    if ( v56 != 8 )
    {
LABEL_71:
      v57 = v166;
      goto LABEL_72;
    }
  }
  if ( v53 )
  {
    v119 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER;
    if ( v56 != 8 )
      v119 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER_EX;
    UserDataa = p_ActivityId;
    v57 = v166;
    USBPORT_EtwWriteHcDeviceEndpointData3(
      (__int64)Object,
      BugCheckParameter2,
      v166,
      v119,
      UserDataa,
      (__int64)&Irp,
      v156,
      (__int64)&P,
      v157,
      (__int64)P,
      136);
  }
  else
  {
    v57 = v166;
    USBPORT_EtwWriteHcDeviceEndpointData2(
      (__int64)Object,
      BugCheckParameter2,
      v166,
      &USBPORT_ETW_EVENT_COMPLETE_INTERNAL_URB_FUNCTION_CONTROL_TRANSFER,
      (__int64)UserData,
      (__int64)&P,
      v156,
      (__int64)P);
  }
LABEL_72:
  if ( *(_BYTE *)(v8 + 69) )
  {
    if ( !*(_DWORD *)(v57 + 448) || *(_DWORD *)(v57 + 444) == 1 )
    {
      v137 = *(_DWORD *)(v8 + 196);
      if ( v137 )
        memmove(*(void **)(v8 + 96), *(const void **)(v8 + 72), v137);
    }
    IoFreeMdl(*(PMDL *)(v8 + 80));
    ExFreePoolWithTag(*(PVOID *)(v8 + 72), 0);
    *(_QWORD *)(v8 + 384) = *(_QWORD *)(v8 + 88);
    *(_QWORD *)(v8 + 80) = 0LL;
    *(_QWORD *)(v8 + 96) = 0LL;
    *(_QWORD *)(v8 + 88) = 0LL;
    *(_BYTE *)(v8 + 69) = 0;
  }
  if ( *(_BYTE *)(v18 + 5776) )
    USBPORT_Core_RevertIsoTegraDoubleBuffers(v8, v57);
  if ( (*(_DWORD *)(v8 + 108) & 0x8000) != 0 )
  {
    MmUnlockPages(*(PMDL *)(v8 + 384));
    v58 = P;
    *(_DWORD *)(v8 + 108) &= ~0x8000u;
    v58[4] &= ~0x80u;
  }
  if ( (*(_DWORD *)(v8 + 108) & 8) != 0 )
  {
    v59 = *(_QWORD *)(v57 + 696);
    if ( v59 && *(_QWORD *)(v59 + 8) == *(_QWORD *)(v8 + 384) )
    {
      *(_DWORD *)(v59 + 4) = 0;
    }
    else
    {
      IoFreeMdl(*(PMDL *)(v8 + 384));
      *((_QWORD *)P + 6) = 0LL;
      *((_DWORD *)P + 4) &= ~2u;
    }
  }
  v60 = *(_QWORD *)(v8 + 880);
  if ( v60 )
  {
    v113 = *(_QWORD *)(v57 + 696);
    if ( v113 && *(_QWORD *)(v113 + 56) == v60 )
      *(_DWORD *)(v113 + 48) = 0;
    else
      UsbFreeToLookaside();
  }
  v61 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v8 + 240);
  v62 = *(void (__fastcall **)(__int64, _QWORD, bool))(v8 + 248);
  v63 = *(_LIST_ENTRY ***)(v8 + 440);
  v172 = *(_DWORD *)(v8 + 108);
  v173 = *(_DWORD *)(v8 + 196);
  v170 = v61;
  v171 = v62;
  v64 = *((_QWORD *)P + 8);
  *((_QWORD *)P + 8) = -1LL;
  v65 = Object[8];
  if ( *(_QWORD *)(v65 + 40) )
  {
    v66 = *(_QWORD *)(v65 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v65 + 24)) & *(_DWORD *)(v65 + 32));
    *(_DWORD *)v66 = 1920224341;
    *(_QWORD *)(v66 + 8) = v64;
    *(_QWORD *)(v66 + 16) = 0LL;
    *(_QWORD *)(v66 + 24) = v8;
  }
  v67 = Irp;
  if ( Irp )
  {
    v68 = *(_QWORD *)(*(_QWORD *)(v18 + 1040) + 64LL);
    v69 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v68 + 512));
    for ( i = *(_QWORD **)(v68 + 528); ; i = (_QWORD *)*i )
    {
      v71 = 0LL;
      if ( i == (_QWORD *)(v68 + 528) )
        break;
      v72 = (_IRP *)i[4];
      v71 = i;
      if ( v72 == v67 && v72 )
      {
        *((_BYTE *)i + 49) = 1;
        i[4] = 0LL;
        goto LABEL_90;
      }
    }
    if ( *(_DWORD *)(v68 + 544) )
      v71 = (void *)(v68 + 552);
LABEL_90:
    KeReleaseSpinLock((PKSPIN_LOCK)(v68 + 512), v69);
    v73 = Object[8];
    if ( *(_QWORD *)(v73 + 40) )
    {
      v74 = *(_QWORD *)(v73 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v73 + 24)) & *(_DWORD *)(v73 + 32));
      *(_DWORD *)v74 = 843281001;
      *(_QWORD *)(v74 + 8) = Irp;
      *(_QWORD *)(v74 + 16) = v71;
      *(_QWORD *)(v74 + 24) = 0LL;
    }
    v75 = v162;
    Irp->IoStatus.Status = v162;
    Irp->IoStatus.Information = 0LL;
    v76 = Object[8];
    if ( *(_QWORD *)(v76 + 40) )
    {
      v77 = *(_QWORD *)(v76 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v76 + 24)) & *(_DWORD *)(v76 + 32));
      *(_DWORD *)v77 = 1131442793;
      *(_QWORD *)(v77 + 8) = Irp;
      *(_QWORD *)(v77 + 16) = v75;
      *(_QWORD *)(v77 + 24) = P;
      v76 = Object[8];
    }
    v78 = *(_QWORD *)(v166 + 696);
    if ( v78 && *(_QWORD *)(v78 + 32) == v8 )
    {
      *(_DWORD *)(v78 + 24) = 0;
      v79 = 1;
      v76 = Object[8];
    }
    else
    {
      v79 = 0;
    }
    v159 = 0;
    v80 = 0LL;
    v81 = P;
    if ( !v79 )
      v80 = v8;
    v8 = v80;
    if ( *(_DWORD *)v76 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v76, 0x4F444648uLL, 0LL);
    v82 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v76 + 4672));
    v83 = Object[8];
    v84 = BugCheckParameter2;
    v160 = v82;
    if ( *(_QWORD *)(v83 + 40) )
    {
      v85 = *(_QWORD *)(v83 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v83 + 24)) & *(_DWORD *)(v83 + 32));
      *(_DWORD *)v85 = 728134244;
      *(_QWORD *)(v85 + 8) = v84;
      *(_QWORD *)(v85 + 16) = v81;
      *(_QWORD *)(v85 + 24) = 1415737941LL;
    }
    if ( *(_DWORD *)v84 != 1215718724 )
      KeBugCheckEx(0xFEu, 6uLL, v84, 0x48766544uLL, 0LL);
    v86 = *(_QWORD **)(v84 + 216);
    while ( 1 )
    {
      v87 = v86;
      if ( v86 == (_QWORD *)(v84 + 216) )
        break;
      v88 = v86 - 4;
      v86 = (_QWORD *)*v86;
      if ( (PVOID)v88[2] == v81 && *((_DWORD *)v88 + 1) == 1415737941 )
      {
        v159 = 1;
        if ( (_QWORD *)v86[1] == v87 )
        {
          v89 = (_QWORD *)v87[1];
          if ( (_QWORD *)*v89 == v87 )
          {
            *v89 = v86;
            v86[1] = v89;
            v90 = *((_BYTE *)v88 + 48);
            ExFreePoolWithTag(v88, 0x70627375u);
            v84 = BugCheckParameter2;
            if ( v90 )
              goto LABEL_109;
            goto LABEL_111;
          }
        }
LABEL_148:
        __fastfail(3u);
      }
    }
    v138 = *(_DWORD *)(v84 + 232);
    if ( v138 )
      *(_DWORD *)(v84 + 232) = v138 - 1;
LABEL_109:
    if ( _InterlockedDecrement((volatile signed __int32 *)(v84 + 48)) < 0 )
    {
      KeSetEvent((PRKEVENT)(v84 + 24), 0, 0);
      v84 = BugCheckParameter2;
    }
LABEL_111:
    if ( *(_QWORD *)(v84 + 216) != v84 + 216 || *(_DWORD *)(v84 + 232) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v76 + 4672), v160);
    }
    else
    {
      USBPORT_SetDeviceHandleState((__int64)Object, v84, 32, 10);
      v139 = BugCheckParameter2;
      v140 = (_QWORD *)(BugCheckParameter2 + 160);
      v141 = *(_QWORD *)(BugCheckParameter2 + 160);
      if ( *(_QWORD *)(v141 + 8) != BugCheckParameter2 + 160 )
        goto LABEL_148;
      v142 = *(_QWORD **)(BugCheckParameter2 + 168);
      if ( (_QWORD *)*v142 != v140 )
        goto LABEL_148;
      *v142 = v141;
      *(_QWORD *)(v141 + 8) = v142;
      v143 = v160;
      v140[1] = v140;
      *v140 = v140;
      *(_DWORD *)(v139 + 20) = 32;
      KeReleaseSpinLock((PKSPIN_LOCK)(v76 + 4672), v143);
      if ( v159 )
      {
        v144 = *(void **)(v139 + 472);
        if ( v144 )
        {
          ExFreePoolWithTag(v144, 0x70627375u);
          *(_QWORD *)(v139 + 472) = 0LL;
        }
        ExFreePoolWithTag((PVOID)v139, 0x70627375u);
      }
    }
    v91 = KfRaiseIrql(2u);
    TimeStampInMicroSeconds = 0LL;
    v178 = 0LL;
    v179 = 0LL;
    if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    {
      TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
      v178 = 0LL;
      v179 = 0LL;
    }
    IofCompleteRequest(Irp, 0);
    if ( EtwPerfLoggingEnabled
      && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
      && TimeStampInMicroSeconds )
    {
      v178 = USBPort_GetTimeStampInMicroSeconds();
      v146 = L"IOCDPC_IO_COMPLETE_REQUEST";
      v179 = v178 - TimeStampInMicroSeconds;
      v147 = 0x7FFFLL;
      v148 = L"IOCDPC_IO_COMPLETE_REQUEST";
      v166 = 0LL;
      do
      {
        if ( !*v148 )
          break;
        ++v148;
        --v147;
      }
      while ( v147 );
      v149 = -1073741811;
      if ( v147 )
      {
        v149 = 0;
        *((_QWORD *)&v166 + 1) = L"IOCDPC_IO_COMPLETE_REQUEST";
        v150 = 2 * (0x7FFF - v147);
        LOWORD(v166) = v150;
      }
      else
      {
        LODWORD(v146) = DWORD2(v166);
        v150 = v166;
      }
      if ( v149 >= 0 )
        USBPORT_EtwWriteCodeExecutionTime(
          (_DWORD)Object,
          (unsigned int)&TimeStampInMicroSeconds,
          v145,
          (_DWORD)v146,
          v150);
    }
    KeLowerIrql(v91);
    v92 = (_DWORD *)Object[8];
    if ( *v92 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v92, 0x4F444648uLL, 0LL);
    USBPORT_ClearMiniDumpData(Object);
    USBPORT_Core_FreeIoRequest(v71);
    v61 = v170;
    v62 = v171;
  }
  else
  {
    v114 = *(_QWORD *)(v57 + 696);
    if ( v114 && *(_QWORD *)(v114 + 32) == v8 )
    {
      *(_DWORD *)(v114 + 24) = 0;
      v8 = 0LL;
    }
  }
  v93 = Event;
  if ( Event )
  {
    v151 = Object[8];
    if ( *(_QWORD *)(v151 + 40) )
    {
      v152 = *(_QWORD *)(v151 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v151 + 24)) & *(_DWORD *)(v151 + 32));
      *(_DWORD *)v152 = 1447389043;
      *(_QWORD *)(v152 + 8) = v93;
      *(_QWORD *)(v152 + 16) = 0LL;
      *(_QWORD *)(v152 + 24) = 0LL;
    }
    KeSetEvent(v93, 1, 0);
    v61 = v170;
    v62 = v171;
  }
  if ( (v172 & 0x4000) != 0 )
  {
    v61(Object, P, v62, (unsigned int)v162);
    LOBYTE(UserData) = 1;
    USBPORT_DereferenceDeviceHandle(Object, BugCheckParameter2, P, 1701667667LL, (_DWORD)UserData);
    ExFreePoolWithTag(P, 0x70627375u);
  }
  v94 = Object[8];
  if ( *(_DWORD *)v94 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v94, 0x4F444648uLL, 0LL);
  v95 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v94 + 4608));
  *(_DWORD *)(v94 + 4616) = 1;
  v96 = v95;
  v97 = (_DWORD *)Object[8];
  if ( *v97 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v97, 0x4F444648uLL, 0LL);
  v98 = (struct _KEVENT *)v63[3];
  if ( v63 == &v98[26].Header.WaitListHead.Blink )
  {
    Lock = v98[23].Header.Lock;
    if ( Lock )
      v98[23].Header.LockNV = Lock - 1;
  }
  else
  {
    v99 = *v63;
    if ( (_LIST_ENTRY **)(*v63)->Blink != v63 )
      goto LABEL_148;
    v100 = v63[1];
    if ( (_LIST_ENTRY **)v100->Flink != v63 )
      goto LABEL_148;
    v100->Flink = v99;
    v99->Blink = v100;
    *v63 = 0LL;
    v63[1] = 0LL;
    ExFreePoolWithTag(v63, 0x70627375u);
  }
  if ( v98[21].Header.WaitListHead.Flink == &v98[21].Header.WaitListHead && !v98[23].Header.LockNV )
    KeSetEvent(v98 + 22, 0, 0);
  v101 = Object[8];
  if ( *(_DWORD *)v101 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v101 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v101 + 4608), v96);
  v102 = Object[8];
  if ( *(_QWORD *)(v102 + 40) )
  {
    v103 = _InterlockedExchangeAdd((volatile signed __int32 *)(v102 + 24), 0xFFFFFFFF);
    v104 = v173;
    v105 = *(_QWORD *)(v102 + 40) + 32LL * ((unsigned int)(v103 - 1) & *(_DWORD *)(v102 + 32));
    *(_DWORD *)v105 = 1415934566;
    *(_QWORD *)(v105 + 8) = v8;
    *(_QWORD *)(v105 + 16) = v104;
    *(_QWORD *)(v105 + 24) = 0LL;
  }
  if ( v8 )
  {
    v106 = *(_QWORD *)(v8 - 12);
    if ( v106 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v106 + 4));
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v106 + 16), (PVOID)(v8 - 12));
      if ( MEMORY[0xFFFFF78000000008] - *(_QWORD *)(v106 + 112) > 0x47868C00uLL )
      {
        ExFlushLookasideListEx((PLOOKASIDE_LIST_EX)(v106 + 16));
        *(_QWORD *)(v106 + 112) = MEMORY[0xFFFFF78000000008];
      }
    }
    else
    {
      ExFreePoolWithTag((PVOID)(v8 - 12), 0x70627375u);
    }
  }
}
