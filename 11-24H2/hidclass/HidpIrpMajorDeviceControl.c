/*
 * XREFs of HidpIrpMajorDeviceControl @ 0x180007A30
 * Callers:
 *     HidpMajorHandler @ 0x180005EE0 (HidpMajorHandler.c)
 * Callees:
 *     GetHidclassCollection @ 0x180002010 (GetHidclassCollection.c)
 *     HidpFdoResumeIdleForIo @ 0x180004B20 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x180004BF0 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x180005060 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpWriteReport @ 0x180005500 (HidpWriteReport.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqcL @ 0x1800097B0 (WPP_RECORDER_AND_TRACE_SF_qdqqcL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqcLdd @ 0x180009970 (WPP_RECORDER_AND_TRACE_SF_qdqqcLdd.c)
 *     TraceLoggingIrpIoctlFailed @ 0x180009B98 (TraceLoggingIrpIoctlFailed.c)
 *     HidpGetSetReport @ 0x180009CA0 (HidpGetSetReport.c)
 *     HidpGetDeviceString @ 0x18000A7FC (HidpGetDeviceString.c)
 *     HidpCallDriverAsynchronous @ 0x18000A8F8 (HidpCallDriverAsynchronous.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqd @ 0x18000EEA4 (WPP_RECORDER_AND_TRACE_SF_qdqqd.c)
 *     HidpFdoNotifyPdoClientInputSuppression @ 0x1800108AC (HidpFdoNotifyPdoClientInputSuppression.c)
 *     HidpGetCollectionInformation @ 0x180012530 (HidpGetCollectionInformation.c)
 *     HidpFlushReportQueue @ 0x180012640 (HidpFlushReportQueue.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqcLd @ 0x180012AB0 (WPP_RECORDER_AND_TRACE_SF_qdqqcLd.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x180014368 (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1800146E4 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x1800155D8 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 *     QueuePowerEventIrp @ 0x180017EA4 (QueuePowerEventIrp.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqcqq @ 0x18001A784 (WPP_RECORDER_AND_TRACE_SF_qdqcqq.c)
 *     TlgAggrSoftIoctlInLpeOrMonitorOff @ 0x18001C448 (TlgAggrSoftIoctlInLpeOrMonitorOff.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x18001E794 (TraceLoggingGetCollectionDescFailed.c)
 *     TlgAggrSecureReadIoctl @ 0x180020A9C (TlgAggrSecureReadIoctl.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqc @ 0x180020DE8 (WPP_RECORDER_AND_TRACE_SF_qdqc.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqcLdl @ 0x180021060 (WPP_RECORDER_AND_TRACE_SF_qdqqcLdl.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqqqd @ 0x1800213A0 (WPP_RECORDER_AND_TRACE_SF_qdqqqqd.c)
 *     StartPollingLoop @ 0x180024E84 (StartPollingLoop.c)
 *     StopPollingLoop @ 0x180024F74 (StopPollingLoop.c)
 *     HidpFdoNotifyPdoIdleTimeout @ 0x1800262A8 (HidpFdoNotifyPdoIdleTimeout.c)
 *     RtlCopyVolatileMemory @ 0x180028030 (RtlCopyVolatileMemory.c)
 *     memmove @ 0x180028140 (memmove.c)
 *     RtlCopyToUser @ 0x18003834C (RtlCopyToUser.c)
 */

__int64 __fastcall HidpIrpMajorDeviceControl(__int64 a1, ULONG_PTR a2)
{
  unsigned int *v4; // rsi
  __int64 v5; // rdx
  char v6; // r12
  _QWORD *v7; // r14
  __int64 v8; // r15
  bool v9; // cl
  __int64 v10; // rdi
  int v11; // ecx
  char v12; // al
  int v13; // ecx
  __int64 v14; // rcx
  KIRQL v15; // r8
  NTSTATUS CollectionInformation; // esi
  __int64 v17; // rdx
  int v18; // ecx
  _DWORD *v19; // r8
  bool v20; // zf
  _DEVICE_OBJECT *v21; // r10
  unsigned int v22; // r13d
  unsigned int v23; // esi
  __int64 v24; // r9
  unsigned int j; // edx
  size_t v26; // r8
  char v27; // r13
  bool v28; // al
  volatile void *v30; // rcx
  unsigned int v31; // r13d
  unsigned int *v32; // r11
  unsigned int v33; // r10d
  __int64 v34; // r9
  unsigned int i; // edx
  unsigned int v36; // eax
  size_t v37; // r8
  void *v38; // rdx
  NTSTATUS SetReport; // eax
  _QWORD *v40; // rcx
  _QWORD *v41; // r9
  __int64 v42; // r8
  NTSTATUS DeviceString; // eax
  const char *v44; // r8
  char v45; // al
  bool v46; // r11
  _QWORD *v47; // rcx
  char *HidclassCollection; // rax
  int v49; // r8d
  __int64 v50; // r8
  char *v51; // rax
  char *v52; // rsi
  unsigned int *v53; // r13
  unsigned int v54; // r13d
  __int64 v55; // rcx
  int *v56; // rax
  const char *v57; // r8
  const char *v58; // r8
  _QWORD *v59; // rcx
  _BYTE *v60; // rax
  _DWORD *v61; // rax
  signed __int32 v62; // r13d
  bool v63; // r10
  bool v64; // r11
  __int64 v65; // rcx
  __int64 v66; // r13
  unsigned __int8 *v67; // rax
  unsigned __int8 v68; // si
  bool v69; // r10
  bool v70; // r10
  bool v71; // r10
  char *v72; // rax
  int v73; // ecx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rcx
  bool v78; // r10
  __int64 v79; // rcx
  __int64 v80; // rdx
  _DEVICE_OBJECT *v81; // r10
  ULONG v82; // esi
  __int64 v83; // rcx
  PVOID v84; // rax
  __int64 v85; // r13
  bool v86; // r10
  char *v87; // rax
  int v88; // edx
  KSPIN_LOCK *v89; // rdi
  KIRQL v90; // al
  __int64 v91; // rdx
  __int64 v92; // rdi
  bool v93; // r10
  char *v94; // rax
  int v95; // edx
  char *v96; // r13
  KIRQL v97; // al
  int v98; // edx
  __int64 v99; // rdx
  _BYTE *v100; // r9
  char *v101; // rax
  char *v102; // rax
  int BugCheckOnFailure; // [rsp+20h] [rbp-D8h]
  ULONG Priority; // [rsp+28h] [rbp-D0h]
  int v105; // [rsp+30h] [rbp-C8h]
  int v106; // [rsp+38h] [rbp-C0h]
  int v107; // [rsp+60h] [rbp-98h]
  unsigned int v108; // [rsp+80h] [rbp-78h]
  char v109; // [rsp+84h] [rbp-74h] BYREF
  char v110; // [rsp+85h] [rbp-73h]
  char v111; // [rsp+86h] [rbp-72h]
  unsigned int *v112; // [rsp+88h] [rbp-70h]
  __int64 Src; // [rsp+90h] [rbp-68h] BYREF
  int v114; // [rsp+98h] [rbp-60h]
  unsigned int v115; // [rsp+A0h] [rbp-58h]
  _QWORD *v116; // [rsp+A8h] [rbp-50h]
  NTSTATUS v117; // [rsp+B0h] [rbp-48h]
  unsigned int v118; // [rsp+B4h] [rbp-44h]
  __int64 v119; // [rsp+B8h] [rbp-40h]
  bool v120; // [rsp+100h] [rbp+8h]
  char v121; // [rsp+100h] [rbp+8h]
  _DEVICE_OBJECT *ResultLength; // [rsp+108h] [rbp+10h] BYREF
  char v123; // [rsp+110h] [rbp+18h] BYREF
  char v124; // [rsp+118h] [rbp+20h]

  ResultLength = (_DEVICE_OBJECT *)a2;
  v120 = 1;
  v109 = 0;
  v123 = 0;
  v4 = *(unsigned int **)(a2 + 184);
  v112 = v4;
  v5 = v4[6];
  v108 = v4[6];
  v118 = v108;
  v6 = *(_BYTE *)(a1 + 24);
  v111 = v6;
  v124 = 0;
  v110 = 0;
  v7 = (_QWORD *)(a1 + 32);
  if ( !v6 )
  {
    CollectionInformation = -1073741585;
    v8 = 0LL;
    v44 = "Ioctl sent to FDO";
    goto LABEL_89;
  }
  v8 = a1 + 32;
  Src = a1 + 32;
  v7 = (_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL);
  v116 = v7;
  v9 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qdqqcL(
      WPP_GLOBAL_Control->AttachedDevice,
      v9,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      v7[84]);
    v5 = v108;
  }
  if ( !*((_DWORD *)v7 + 430) || *(_DWORD *)(v8 + 4) != 3 )
  {
    CollectionInformation = -1073741667;
    v44 = "Device not started";
LABEL_89:
    TraceLoggingIrpIoctlFailed(v7, v5, v44);
    goto LABEL_29;
  }
  v10 = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( (_DWORD)v5 != 721320 )
  {
    if ( (_DWORD)v5 == 721299 )
    {
      v30 = *(volatile void **)(a2 + 112);
      if ( v30 )
      {
        v31 = v4[2];
        if ( *(_BYTE *)(a2 + 64) )
          ProbeForWrite(v30, v31, 1u);
        v121 = *(_BYTE *)(a2 + 64);
        v32 = *(unsigned int **)(a2 + 112);
        v112 = v32;
        v33 = *(_DWORD *)(v8 + 8);
        v119 = 0LL;
        v115 = 0;
        v34 = v7[20];
        if ( v34 )
        {
          for ( i = 0; ; ++i )
          {
            v115 = i;
            if ( i >= *((_DWORD *)v7 + 42) )
              break;
            if ( *(unsigned __int8 *)(v34 + 40LL * i + 4) == v33 )
            {
              v10 = v34 + 40LL * i;
              v119 = v10;
              break;
            }
          }
        }
        if ( v10 )
        {
          v36 = *(unsigned __int16 *)(v10 + 26);
          v37 = *(unsigned __int16 *)(v10 + 26);
          if ( v31 < v36 )
            v37 = v31;
          CollectionInformation = v31 < v36 ? 0xC0000206 : 0;
          v38 = *(void **)(v10 + 32);
          if ( v121 )
            RtlCopyToUser(v32, v38, v37);
          else
            RtlCopyVolatileMemory(v32, v38, v37);
          v31 = *(unsigned __int16 *)(v10 + 26);
        }
        else
        {
          TraceLoggingGetCollectionDescFailed(v7, v33);
          CollectionInformation = -1073741762;
        }
        v117 = CollectionInformation;
        *(_QWORD *)(a2 + 56) = v31;
        v27 = v108;
        goto LABEL_65;
      }
      CollectionInformation = -1073741306;
      v69 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
      if ( v69 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_qdqL(
          WPP_GLOBAL_Control->AttachedDevice,
          v69,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          v7[84],
          3,
          4,
          43,
          (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
          *(_DWORD *)(v8 + 8),
          *(_QWORD *)(v8 + 48),
          6);
        v5 = v108;
      }
      v57 = "Invalid buffer";
      v47 = v7;
LABEL_137:
      TraceLoggingIrpIoctlFailed(v47, v5, v57);
      goto LABEL_139;
    }
    v19 = (_DWORD *)0x180000000LL;
    switch ( (int)v5 )
    {
      case 721324:
        v120 = 1;
        if ( v4[4] == 1 )
        {
          v60 = *(_BYTE **)(a2 + 24);
          if ( v60 )
          {
            *(_BYTE *)(v8 + 258) = *v60;
            LOBYTE(v5) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
            if ( (_BYTE)v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_AND_TRACE_SF_qdqc(
                WPP_GLOBAL_Control->AttachedDevice,
                v5,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                v7[84]);
LABEL_160:
            CollectionInformation = 0;
            goto LABEL_29;
          }
          v58 = "Null Buffer";
        }
        else
        {
          v58 = "Input size incorrect";
        }
        v5 = 721324LL;
        goto LABEL_147;
      case 721328:
        v120 = 1;
        if ( v4[4] != 4 )
        {
          v58 = "Input size incorrect";
          v5 = 721328LL;
          goto LABEL_147;
        }
        v61 = *(_DWORD **)(a2 + 24);
        if ( !v61 )
        {
          v58 = "Null Buffer";
          v5 = 721328LL;
          goto LABEL_147;
        }
        v59 = v7;
        if ( *v61 > 0x186A0u )
        {
          v58 = "Timeout too long";
          v5 = 721328LL;
          goto LABEL_149;
        }
        HidpFdoNotifyPdoIdleTimeout(v7, v8);
        CollectionInformation = 0;
        goto LABEL_29;
      case 721459:
        v47 = v7;
        if ( !v4[4] )
        {
          CollectionInformation = HidpFdoEnqueuePdoDeviceResetNotification(v7, v8, a2, &v109);
          v120 = CollectionInformation != 259;
          goto LABEL_29;
        }
        v5 = 721459LL;
        goto LABEL_134;
      case 721499:
        v62 = _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 264), 1u);
        if ( (v62 + 1 < 0) ^ __OFADD__(1, v62) | (v62 == -1) )
        {
          CollectionInformation = -1073741436;
          v63 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
             && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
          if ( v63 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOWORD(v105) = 40;
            WPP_RECORDER_AND_TRACE_SF_qdqqcLdl(
              WPP_GLOBAL_Control->AttachedDevice,
              v63,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              v7[84]);
          }
        }
        else
        {
          HidpFdoAcquirePoFxPowerReferenceWithTag((__int64)v7, 0x10u);
          CollectionInformation = 0;
        }
        goto LABEL_29;
      case 721503:
        if ( _InterlockedDecrement((volatile signed __int32 *)(v8 + 264)) < 0 )
        {
          CollectionInformation = -1073741436;
          v64 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
             && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
          if ( v64 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOWORD(v105) = 41;
            WPP_RECORDER_AND_TRACE_SF_qdqqcLdl(
              WPP_GLOBAL_Control->AttachedDevice,
              v64,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              v7[84]);
          }
        }
        else
        {
          HidpFdoReleasePoFxPowerReferenceWithTag((__int64)v7, 16);
          CollectionInformation = 0;
        }
        goto LABEL_29;
      case 721511:
        v47 = v7;
        if ( !v4[4] )
        {
          CollectionInformation = HidpFdoEnqueuePdoDevicePresenceNotification(v7, v8, a2);
          v120 = CollectionInformation != 259;
          goto LABEL_29;
        }
        v5 = 721511LL;
LABEL_134:
        v57 = "Invalid input length";
        CollectionInformation = -1073741808;
        goto LABEL_137;
      case 721512:
        v120 = 1;
        v65 = *((_QWORD *)v4 + 6);
        if ( v65 && (v66 = *(_QWORD *)(v65 + 24)) != 0 )
        {
          if ( v4[4] == 1 )
          {
            v67 = *(unsigned __int8 **)(a2 + 24);
            if ( v67 )
            {
              v68 = *v67;
              LOBYTE(v5) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
              if ( (_BYTE)v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v107 = v65;
                WPP_RECORDER_AND_TRACE_SF_qdqcqq(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v5,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  v7[84]);
              }
              HidpFdoNotifyPdoClientInputSuppression(v7, v8, v66, v68);
              CollectionInformation = 0;
              goto LABEL_29;
            }
            v58 = "Null Buffer";
          }
          else
          {
            v58 = "Input size incorrect";
          }
LABEL_147:
          v59 = v7;
LABEL_149:
          TraceLoggingIrpIoctlFailed(v59, v5, v58);
          CollectionInformation = -1073741811;
        }
        else
        {
          CollectionInformation = -1073741727;
          LOBYTE(v5) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
          if ( (_BYTE)v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v107 = v65;
            WPP_RECORDER_AND_TRACE_SF_qdqqqqd(
              WPP_GLOBAL_Control->AttachedDevice,
              v5,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              v7[84]);
          }
        }
        goto LABEL_29;
      default:
        goto LABEL_11;
    }
  }
  v11 = *((_DWORD *)v7 + 442);
  v12 = v11;
  v110 = (v11 & 4) != 0;
  v13 = v11 & 0x10;
  LOBYTE(ResultLength) = v13 != 0;
  if ( (v12 & 4) != 0 || v13 )
  {
    HidclassCollection = GetHidclassCollection((__int64)v7, *(_DWORD *)(v8 + 8));
    if ( HidclassCollection )
    {
      LOWORD(v10) = *((_WORD *)HidclassCollection + 4);
      v49 = *((unsigned __int16 *)HidclassCollection + 5);
    }
    else
    {
      v49 = 0;
    }
    v27 = v108;
    TlgAggrSoftIoctlInLpeOrMonitorOff((_DWORD)v7, (unsigned __int16)v10, v49, v108, v110, (char)ResultLength);
    v50 = *(_QWORD *)(a2 + 24);
    if ( v50 )
    {
      LODWORD(ResultLength) = v4[2];
      CollectionInformation = HidpGetCollectionInformation(v7, *(unsigned int *)(v8 + 8), v50, &ResultLength);
      *(_QWORD *)(a2 + 56) = (unsigned int)ResultLength;
    }
    else
    {
      CollectionInformation = -1073741811;
      TraceLoggingIrpIoctlFailed(v7, v108, "Invalid buffer");
    }
    goto LABEL_65;
  }
LABEL_11:
  v116 = (_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL);
  v14 = MEMORY[0xFFFFF78000000014];
  _InterlockedExchange64(v116 + 265, MEMORY[0xFFFFF78000000014]);
  _InterlockedExchange64((volatile __int64 *)(a1 + 368), v14);
  HidpFdoAcquirePoFxPowerReferenceWithTag((__int64)v116, 8u);
  v124 = 1;
  v15 = KeAcquireSpinLockRaiseToDpc(v116 + 48);
  CollectionInformation = 0;
  v17 = (__int64)v116;
  v18 = *((_DWORD *)v116 + 430);
  if ( v18 == 1 )
  {
    ++*((_DWORD *)v116 + 465);
    goto LABEL_13;
  }
  if ( v18 )
  {
    if ( v18 != 2 )
      goto LABEL_13;
    _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)&PowerDelayedCancelRoutine);
    if ( !*(_BYTE *)(a2 + 68) )
    {
      v40 = (_QWORD *)(a2 + 168);
      v41 = (_QWORD *)v116[50];
      if ( (_QWORD *)*v41 != v116 + 49 )
        __fastfail(3u);
      *v40 = v116 + 49;
      *(_QWORD *)(a2 + 176) = v41;
      *v41 = v40;
      *(_QWORD *)(v17 + 400) = v40;
      goto LABEL_79;
    }
    if ( !_InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) )
    {
      *(_QWORD *)(a2 + 176) = a2 + 168;
      *(_QWORD *)(a2 + 168) = a2 + 168;
LABEL_79:
      ++*(_DWORD *)(v17 + 408);
      *(_QWORD *)(a2 + 120) = a1;
      *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
      CollectionInformation = 259;
      goto LABEL_13;
    }
    CollectionInformation = -1073741536;
  }
  else
  {
    CollectionInformation = -1073741811;
  }
LABEL_13:
  KeReleaseSpinLock((PKSPIN_LOCK)(v17 + 384), v15);
  v20 = CollectionInformation == 0;
  if ( CollectionInformation < 0 )
  {
    HidpFdoReleasePoFxPowerReferenceWithTag((__int64)v116, 8);
    v124 = 0;
    v20 = CollectionInformation == 0;
  }
  if ( !v20 )
  {
    v120 = CollectionInformation != 259;
    goto LABEL_29;
  }
  v5 = v108;
  if ( v108 == 721320 )
  {
    v21 = *(_DEVICE_OBJECT **)(a2 + 24);
    ResultLength = v21;
    if ( v21 )
    {
      v22 = v112[2];
      v23 = *(_DWORD *)(v8 + 8);
      Src = 0LL;
      v114 = 0;
      v24 = v7[20];
      if ( v24 )
      {
        for ( j = 0; j < *((_DWORD *)v7 + 42); ++j )
        {
          if ( *(unsigned __int8 *)(v24 + 40LL * j + 4) == v23 )
          {
            v10 = v24 + 40LL * j;
            break;
          }
        }
      }
      if ( v10 )
      {
        LODWORD(Src) = *(unsigned __int16 *)(v10 + 26);
        BYTE4(Src) = *(_BYTE *)(v7[1] + 296LL);
        HIWORD(Src) = *((_WORD *)v7 + 54);
        v114 = *(_DWORD *)((char *)v7 + 110);
        v26 = 12LL;
        if ( v22 < 0xC )
          v26 = v22;
        CollectionInformation = v22 < 0xC ? 0xC0000206 : 0;
        memmove(v21, &Src, v26);
        v22 = 12;
      }
      else
      {
        TraceLoggingGetCollectionDescFailed(v7, v23);
        CollectionInformation = -1073741762;
      }
      *(_QWORD *)(a2 + 56) = v22;
    }
    else
    {
LABEL_130:
      CollectionInformation = -1073741811;
      TraceLoggingIrpIoctlFailed(v7, v108, "Invalid buffer");
    }
    goto LABEL_29;
  }
  if ( v108 != 721301 )
  {
    if ( v108 <= 0x294140 )
    {
      if ( v108 != 2703680 )
      {
        v19 = (_DWORD *)0x180000000LL;
        switch ( v108 )
        {
          case 0xB0190u:
          case 0xB0194u:
            v70 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
            if ( v70 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_AND_TRACE_SF_qdqL(
                WPP_GLOBAL_Control->AttachedDevice,
                v70,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                v7[84],
                3,
                4,
                46,
                (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
                *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
                *(_DWORD *)(v8 + 8),
                *(_QWORD *)(v8 + 48),
                v108);
            CollectionInformation = -1073741822;
            goto LABEL_29;
          case 0xB0191u:
          case 0xB0192u:
          case 0xB01A2u:
          case 0xB01A6u:
            goto LABEL_71;
          case 0xB0197u:
            if ( *(_QWORD *)(*((_QWORD *)v112 + 6) + 24LL) )
            {
              HidpFlushReportQueue();
              CollectionInformation = 0;
              goto LABEL_29;
            }
            CollectionInformation = -1073741727;
            v71 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
            if ( v71 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_qdqL(
                WPP_GLOBAL_Control->AttachedDevice,
                v71,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                v7[84],
                3,
                4,
                47,
                (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
                *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
                *(_DWORD *)(v8 + 8),
                *(_QWORD *)(v8 + 48),
                97);
              v5 = v108;
            }
            goto LABEL_236;
          case 0xB0198u:
            v72 = GetHidclassCollection((__int64)v7, *(_DWORD *)(v8 + 8));
            if ( !v72 || !v72[292] )
              goto LABEL_115;
            v5 = *(_QWORD *)(a2 + 24);
            if ( !v5 || v112[2] < 4 )
              goto LABEL_243;
            *(_DWORD *)v5 = *((_DWORD *)v72 + 20);
            *(_QWORD *)(a2 + 56) = 4LL;
            CollectionInformation = 0;
            goto LABEL_29;
          case 0xB019Au:
            v79 = *(_QWORD *)(a1 + 96);
            v80 = *(_QWORD *)(a2 + 184);
            *(_BYTE *)(v80 - 72) = 15;
            *(_DWORD *)(v80 - 48) = 721306;
            *(_DWORD *)(v80 - 64) = *(_DWORD *)(v80 + 8);
            DeviceString = HidpCallDriverAsynchronous(*(_QWORD *)(v79 + 32), a2);
            goto LABEL_86;
          case 0xB019Cu:
            v51 = GetHidclassCollection((__int64)v7, *(_DWORD *)(v8 + 8));
            v52 = v51;
            if ( !v51 || !v51[292] )
            {
LABEL_115:
              CollectionInformation = -1073741808;
              v27 = v108;
              TraceLoggingIrpIoctlFailed(v7, v108, "Cannot find collection for poll");
              goto LABEL_30;
            }
            v53 = *(unsigned int **)(a2 + 24);
            if ( !v53 || v112[4] < 4 )
            {
LABEL_243:
              CollectionInformation = -1073741306;
              v27 = v108;
              TraceLoggingIrpIoctlFailed(v7, v108, "Invalid buffer size");
              goto LABEL_30;
            }
            v54 = *v53;
            v55 = *(_QWORD *)(*((_QWORD *)v112 + 6) + 24LL);
            if ( !v55 )
            {
              CollectionInformation = -1073741727;
              LOBYTE(v5) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                        && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
              if ( (_BYTE)v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                WPP_RECORDER_AND_TRACE_SF_qdqL(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v5,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  v7[84],
                  3,
                  4,
                  48,
                  (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
                  *(_DWORD *)(v8 + 8),
                  *(_QWORD *)(v8 + 48),
                  97);
              v27 = v108;
              TraceLoggingIrpIoctlFailed(v7, v108, "FsContext NULL");
              goto LABEL_30;
            }
            if ( !v54 )
            {
              *(_BYTE *)(v55 + 117) = 1;
              goto LABEL_160;
            }
            if ( v54 > 0x2710 )
              v54 = 10000;
            *((_DWORD *)v51 + 20) = v54;
            *(_BYTE *)(v55 + 117) = 0;
            StopPollingLoop(v51, 0LL);
            StartPollingLoop(v7, v52, 0LL);
            CollectionInformation = 0;
            goto LABEL_29;
          case 0xB019Eu:
            v81 = **(_DEVICE_OBJECT ***)(v8 + 64);
            ResultLength = v81;
            v82 = v112[2];
            v83 = *(_QWORD *)(a2 + 8);
            v84 = 0LL;
            if ( v83 )
            {
              if ( (*(_BYTE *)(v83 + 10) & 5) != 0 )
              {
                v84 = *(PVOID *)(v83 + 24);
              }
              else
              {
                v84 = MmMapLockedPagesSpecifyCache((PMDL)v83, 0, MmCached, 0LL, 0, 0x40000010u);
                v81 = ResultLength;
              }
            }
            if ( !v84 || !v82 )
            {
              CollectionInformation = -1073741592;
              goto LABEL_29;
            }
            LODWORD(ResultLength) = 0;
            CollectionInformation = IoGetDeviceProperty(v81, DevicePropertyHardwareID, v82, v84, (PULONG)&ResultLength);
            if ( CollectionInformation < 0 )
              goto LABEL_267;
            *(_QWORD *)(a2 + 56) = (unsigned int)ResultLength;
            v27 = v108;
            goto LABEL_30;
          case 0xB01A0u:
            v19 = *(_DWORD **)(a2 + 24);
            if ( !v19 || v112[2] < 4 )
              goto LABEL_130;
            v76 = *(_QWORD *)(*((_QWORD *)v112 + 6) + 24LL);
            if ( v76 )
            {
              *v19 = *(_DWORD *)(v76 + 92);
              *(_QWORD *)(a2 + 56) = 4LL;
              CollectionInformation = 0;
              v27 = v108;
              goto LABEL_30;
            }
            CollectionInformation = -1073741727;
            LOBYTE(v5) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                      && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
            if ( (_BYTE)v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_qdqL(
                WPP_GLOBAL_Control->AttachedDevice,
                v5,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                v7[84],
                3,
                4,
                49,
                (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
                *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
                *(_DWORD *)(v8 + 8),
                *(_QWORD *)(v8 + 48),
                97);
              goto LABEL_29;
            }
            goto LABEL_267;
          case 0xB01A4u:
            v19 = *(_DWORD **)(a2 + 24);
            if ( !v19 || v112[4] < 4 )
              goto LABEL_130;
            LODWORD(v19) = *v19;
            v77 = *(_QWORD *)(*((_QWORD *)v112 + 6) + 24LL);
            if ( !v77 )
            {
              CollectionInformation = -1073741727;
              v78 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
              if ( v78 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_qdqL(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v78,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  v7[84],
                  3,
                  4,
                  50,
                  (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
                  *(_DWORD *)(v8 + 8),
                  *(_QWORD *)(v8 + 48),
                  97);
                v5 = v108;
                v44 = "FsContext NULL";
                goto LABEL_89;
              }
              goto LABEL_236;
            }
            if ( (unsigned int)((_DWORD)v19 - 2) <= 0x1FE )
            {
              *(_DWORD *)(v77 + 92) = (_DWORD)v19;
              CollectionInformation = 0;
              v27 = v108;
              goto LABEL_30;
            }
            CollectionInformation = -1073741811;
            v44 = "Invalid input report queue size";
            goto LABEL_89;
          case 0xB01BAu:
            v42 = 14LL;
            goto LABEL_85;
          case 0xB01BEu:
            v42 = 15LL;
            goto LABEL_85;
          case 0xB01C2u:
            v42 = 16LL;
LABEL_85:
            DeviceString = HidpGetDeviceString(v7, a2, v42);
            goto LABEL_86;
          case 0xB01E2u:
            v56 = *(int **)(a2 + 24);
            if ( !v56 || v112[4] < 4 )
              goto LABEL_130;
            v73 = *v56;
            v74 = *(_QWORD *)(a2 + 184);
            *(_BYTE *)(v74 - 72) = 15;
            *(_DWORD *)(v74 - 48) = 721378;
            *(_DWORD *)(v74 - 64) = *(_DWORD *)(v74 + 8);
            *(_QWORD *)(v74 - 40) = (unsigned int)(v73 + 67698688);
            DeviceString = HidpCallDriverAsynchronous(*v7, a2);
            goto LABEL_86;
          case 0xB01E6u:
            v75 = *(_QWORD *)(a2 + 184);
            *(_BYTE *)(v75 - 72) = 15;
            *(_DWORD *)(v75 - 48) = 721382;
            *(_DWORD *)(v75 - 64) = *(_DWORD *)(v75 + 8);
            DeviceString = HidpCallDriverAsynchronous(*v7, a2);
LABEL_86:
            CollectionInformation = DeviceString;
            v27 = v108;
            goto LABEL_87;
          case 0xB020Bu:
            v85 = *(_QWORD *)(*((_QWORD *)v112 + 6) + 24LL);
            if ( !v85 )
            {
              CollectionInformation = -1073741727;
              v86 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
              if ( v86 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_qdqL(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v86,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  v7[84],
                  3,
                  4,
                  51,
                  (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
                  *(_DWORD *)(v8 + 8),
                  *(_QWORD *)(v8 + 48),
                  97);
                v5 = v108;
                v44 = "FsContext NULL";
                goto LABEL_89;
              }
              goto LABEL_236;
            }
            v87 = GetHidclassCollection((__int64)v7, *(_DWORD *)(v8 + 8));
            ResultLength = (_DEVICE_OBJECT *)v87;
            if ( !v87 )
            {
              CollectionInformation = -1073741823;
              LOBYTE(v88) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                         && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
              if ( (_BYTE)v88 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                WPP_RECORDER_AND_TRACE_SF_qdqL(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v88,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  v7[84],
                  3,
                  4,
                  52,
                  (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
                  *(_DWORD *)(v8 + 8),
                  *(_QWORD *)(v8 + 48),
                  1);
              goto LABEL_335;
            }
            if ( !*(_BYTE *)(v85 + 118) )
            {
              v27 = v108;
              TraceLoggingIrpIoctlFailed(v7, v108, "Secure open not enabled");
              CollectionInformation = -1073741727;
              goto LABEL_30;
            }
            v89 = (KSPIN_LOCK *)(v87 + 344);
            v90 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v87 + 43);
            ++*(_DWORD *)(v85 + 120);
            ++*(_DWORD *)&ResultLength[1].Type;
            KeReleaseSpinLock(v89, v90);
            LOBYTE(v91) = 1;
            TlgAggrSecureReadIoctl(v7, v91);
            goto LABEL_29;
          case 0xB020Fu:
            v92 = *(_QWORD *)(*((_QWORD *)v112 + 6) + 24LL);
            if ( !v92 )
            {
              CollectionInformation = -1073741727;
              v93 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
              if ( !v93 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
LABEL_236:
                v44 = "FsContext NULL";
              }
              else
              {
                WPP_RECORDER_AND_TRACE_SF_qdqL(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v93,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  v7[84],
                  3,
                  4,
                  53,
                  (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
                  *(_DWORD *)(v8 + 8),
                  *(_QWORD *)(v8 + 48),
                  97);
                v5 = v108;
                v44 = "FsContext NULL";
              }
              goto LABEL_89;
            }
            v94 = GetHidclassCollection((__int64)v7, *(_DWORD *)(v8 + 8));
            v96 = v94;
            if ( !v94 )
            {
              CollectionInformation = -1073741823;
              LOBYTE(v95) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                         && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
              if ( (_BYTE)v95 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                WPP_RECORDER_AND_TRACE_SF_qdqL(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v95,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  v7[84],
                  3,
                  4,
                  54,
                  (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
                  *(_DWORD *)(v8 + 8),
                  *(_QWORD *)(v8 + 48),
                  1);
              goto LABEL_335;
            }
            if ( !*(_BYTE *)(v92 + 118) )
            {
              CollectionInformation = -1073741727;
              v27 = v108;
              TraceLoggingIrpIoctlFailed(v7, v108, "Secure open not enabled");
              goto LABEL_30;
            }
            v97 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v94 + 43);
            v98 = *(_DWORD *)(v92 + 120);
            if ( v98 )
            {
              *(_DWORD *)(v92 + 120) = v98 - 1;
              --*((_DWORD *)v96 + 84);
            }
            KeReleaseSpinLock((PKSPIN_LOCK)v96 + 43, v97);
            TlgAggrSecureReadIoctl(v7, 0LL);
            goto LABEL_29;
          case 0xB0263u:
            v99 = *(_QWORD *)(a2 + 8);
            if ( v99 )
            {
              v100 = (_BYTE *)*((_QWORD *)v112 + 4);
              if ( (_BYTE *)(*(_QWORD *)(v99 + 32) + *(unsigned int *)(v99 + 44)) == v100 )
              {
                SetReport = HidpWriteReport(v7, v8, a2, v100, v112[4], *((_BYTE *)v7 + 1976), &v123);
                goto LABEL_72;
              }
            }
            CollectionInformation = -1073741808;
            LOBYTE(v99) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                       && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
            if ( (_BYTE)v99 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_AND_TRACE_SF_qdqqd(
                WPP_GLOBAL_Control->AttachedDevice,
                v99,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                v7[84],
                2,
                4,
                55,
                (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
                *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
                *(_DWORD *)(v8 + 8),
                *(_QWORD *)(v8 + 48),
                a2,
                16);
            break;
          default:
            goto LABEL_100;
        }
LABEL_139:
        v27 = v108;
LABEL_65:
        v120 = 1;
        goto LABEL_66;
      }
      v101 = GetHidclassCollection((__int64)v7, *(_DWORD *)(v8 + 8));
      if ( v101 )
      {
        if ( v112[2] >= 4 )
        {
          LODWORD(ResultLength) = 0;
          CollectionInformation = HidP_SysPowerCaps(*((PHIDP_PREPARSED_DATA *)v101 + 38), (PULONG)&ResultLength);
          if ( CollectionInformation >= 0 )
          {
            **(_DWORD **)(a2 + 24) = (_DWORD)ResultLength;
            *(_QWORD *)(a2 + 56) = 4LL;
            v27 = v108;
            goto LABEL_30;
          }
LABEL_267:
          v27 = v108;
          goto LABEL_30;
        }
        CollectionInformation = -1073741306;
        *(_QWORD *)(a2 + 56) = 4LL;
        v27 = v108;
        TraceLoggingIrpIoctlFailed(v7, v108, "Invalid Buffer");
LABEL_30:
        v28 = v120;
        if ( !v120 )
          goto LABEL_31;
        goto LABEL_66;
      }
      goto LABEL_312;
    }
    if ( v108 == 2703684 )
    {
      v102 = GetHidclassCollection((__int64)v7, *(_DWORD *)(v8 + 8));
      if ( v102 )
      {
        CollectionInformation = QueuePowerEventIrp(v102, a2);
        if ( CollectionInformation != 259 )
          goto LABEL_267;
        v120 = 0;
        HidpFdoResumeIdleForIo((__int64)v7, a2);
        v27 = v108;
        goto LABEL_30;
      }
LABEL_312:
      CollectionInformation = -1073741667;
LABEL_335:
      v27 = v108;
      TraceLoggingIrpIoctlFailed(v7, v108, "Cannot find collection");
      goto LABEL_30;
    }
LABEL_100:
    v46 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    if ( v46 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qdqL(
        WPP_GLOBAL_Control->AttachedDevice,
        v46,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        v7[84],
        3,
        4,
        56,
        (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
        *(_DWORD *)(v8 + 8),
        *(_QWORD *)(v8 + 48),
        v108);
    CollectionInformation = -1073741808;
LABEL_29:
    v27 = v108;
    goto LABEL_30;
  }
LABEL_71:
  SetReport = HidpGetSetReport(a1, a2, v112[6], &v123);
LABEL_72:
  CollectionInformation = SetReport;
  v27 = v108;
  if ( v123 )
  {
LABEL_87:
    v28 = 0;
    goto LABEL_31;
  }
  v120 = 1;
LABEL_66:
  *(_DWORD *)(a2 + 48) = CollectionInformation;
  IofCompleteRequest((PIRP)a2, 0);
  if ( v124 )
    HidpFdoResumeIdleForIo((__int64)v7, a2);
  v28 = v120;
LABEL_31:
  if ( v6 )
  {
    if ( v28 )
    {
      LOBYTE(v5) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
      if ( (_BYTE)v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v19) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qdqqcLdd(
          WPP_GLOBAL_Control->AttachedDevice,
          v5,
          (_DWORD)v19,
          v7[84],
          BugCheckOnFailure,
          Priority,
          v105,
          v106,
          *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
          *(_DWORD *)(v8 + 8),
          *(_QWORD *)(v8 + 48),
          a2,
          v107,
          v27,
          CollectionInformation,
          v109);
      }
    }
    else
    {
      LOBYTE(v5) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
      if ( (_BYTE)v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v45 = CollectionInformation;
        if ( v109 )
          v45 = 3;
        LOBYTE(v19) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qdqqcLd(
          WPP_GLOBAL_Control->AttachedDevice,
          v5,
          (_DWORD)v19,
          v7[84],
          BugCheckOnFailure,
          Priority,
          v105,
          v106,
          *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
          *(_DWORD *)(v8 + 8),
          *(_QWORD *)(v8 + 48),
          a2,
          v107,
          v27,
          v45);
      }
    }
  }
  if ( v109 )
    return 259;
  return (unsigned int)CollectionInformation;
}
