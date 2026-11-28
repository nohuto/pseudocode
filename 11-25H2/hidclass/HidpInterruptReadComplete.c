/*
 * XREFs of HidpInterruptReadComplete @ 0x18001B0E0
 * Callers:
 *     <none>
 * Callees:
 *     CheckReportPowerEvent @ 0x180001AB0 (CheckReportPowerEvent.c)
 *     GetReportIdentifier @ 0x1800021F0 (GetReportIdentifier.c)
 *     HidpSubmitInterruptRead @ 0x1800043A0 (HidpSubmitInterruptRead.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqd @ 0x18000ADC4 (WPP_RECORDER_AND_TRACE_SF_qqd.c)
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x18000B768 (WPP_RECORDER_AND_TRACE_SF_q.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     HidpDistributeInterruptReport @ 0x180011260 (HidpDistributeInterruptReport.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLL @ 0x180016EDC (WPP_RECORDER_AND_TRACE_SF_qLL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qq @ 0x180019C7C (WPP_RECORDER_AND_TRACE_SF_qq.c)
 *     HidpProcessInterruptReportForCollection @ 0x18001E570 (HidpProcessInterruptReportForCollection.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001E884 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     HidpDbgBreak @ 0x18001EC30 (HidpDbgBreak.c)
 *     Feature_96623931__private_IsEnabledDeviceUsageNoInline @ 0x180021894 (Feature_96623931__private_IsEnabledDeviceUsageNoInline.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqLc @ 0x180021B04 (WPP_RECORDER_AND_TRACE_SF_qdqLc.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 *     memmove @ 0x180028140 (memmove.c)
 */

__int64 __fastcall HidpInterruptReadComplete(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  volatile signed __int32 *v4; // rsi
  __int64 v5; // rbx
  unsigned int v6; // r9d
  unsigned int v7; // edx
  __int64 v8; // r10
  bool v9; // al
  __int64 v10; // r14
  _BYTE *v11; // rcx
  int v12; // r13d
  unsigned __int8 v13; // r15
  __int64 ReportIdentifier; // rax
  __int64 v15; // rdi
  int v16; // r12d
  unsigned __int8 *v17; // r8
  __int64 v18; // r13
  int v19; // r10d
  __int64 v20; // r15
  unsigned int v21; // r9d
  unsigned __int8 *v22; // rax
  __int64 v23; // r11
  __int64 v25; // r10
  int v26; // ebx
  unsigned int v27; // r9d
  unsigned int v29; // edi
  int v30; // eax
  unsigned int v31; // ecx
  char v32; // dl
  _QWORD *v33; // rcx
  char *v34; // rbx
  char *v35; // rbx
  int v36; // r10d
  signed __int32 v37; // r11d
  PDEVICE_OBJECT v38; // rcx
  int v39; // eax
  size_t v40; // r8
  __int64 v41; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  size_t v43; // r8
  KIRQL v44; // bl
  PDEVICE_OBJECT v45; // rcx
  int v46; // edx
  char v48; // r10
  char v49; // r10
  ULONG UserDataCount; // [rsp+20h] [rbp-E0h]
  int UserData; // [rsp+28h] [rbp-D8h]
  int v53; // [rsp+30h] [rbp-D0h]
  int v54; // [rsp+38h] [rbp-C8h]
  __int64 v55; // [rsp+50h] [rbp-B0h]
  bool v56; // [rsp+70h] [rbp-90h]
  unsigned __int8 v57; // [rsp+71h] [rbp-8Fh]
  _WORD v58[2]; // [rsp+74h] [rbp-8Ch] BYREF
  __int16 v59; // [rsp+78h] [rbp-88h] BYREF
  __int16 v60; // [rsp+7Ch] [rbp-84h] BYREF
  __int16 v61; // [rsp+80h] [rbp-80h] BYREF
  __int16 v62; // [rsp+84h] [rbp-7Ch] BYREF
  __int16 v63; // [rsp+88h] [rbp-78h] BYREF
  signed __int32 v64; // [rsp+8Ch] [rbp-74h]
  int v65; // [rsp+90h] [rbp-70h]
  unsigned int v66; // [rsp+94h] [rbp-6Ch]
  void *Src; // [rsp+98h] [rbp-68h]
  unsigned int v68; // [rsp+A0h] [rbp-60h]
  EVENT_DESCRIPTOR v69; // [rsp+A8h] [rbp-58h] BYREF
  int v70; // [rsp+B8h] [rbp-48h] BYREF
  int v71; // [rsp+BCh] [rbp-44h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+C0h] [rbp-40h] BYREF
  EVENT_DESCRIPTOR v73; // [rsp+D0h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v74; // [rsp+E0h] [rbp-20h] BYREF
  void *v75; // [rsp+F0h] [rbp-10h]
  int v76; // [rsp+F8h] [rbp-8h]
  int v77; // [rsp+FCh] [rbp-4h]
  __int16 *v78; // [rsp+100h] [rbp+0h]
  __int64 v79; // [rsp+108h] [rbp+8h]
  __int16 *v80; // [rsp+110h] [rbp+10h]
  __int64 v81; // [rsp+118h] [rbp+18h]
  int *v82; // [rsp+120h] [rbp+20h]
  __int64 v83; // [rsp+128h] [rbp+28h]
  _EVENT_DATA_DESCRIPTOR v84; // [rsp+130h] [rbp+30h] BYREF
  void *v85; // [rsp+140h] [rbp+40h]
  int v86; // [rsp+148h] [rbp+48h]
  int v87; // [rsp+14Ch] [rbp+4Ch]
  __int16 *v88; // [rsp+150h] [rbp+50h]
  __int64 v89; // [rsp+158h] [rbp+58h]
  __int16 *v90; // [rsp+160h] [rbp+60h]
  __int64 v91; // [rsp+168h] [rbp+68h]
  int *v92; // [rsp+170h] [rbp+70h]
  __int64 v93; // [rsp+178h] [rbp+78h]
  _EVENT_DATA_DESCRIPTOR v94; // [rsp+180h] [rbp+80h] BYREF
  void *v95; // [rsp+190h] [rbp+90h]
  int v96; // [rsp+198h] [rbp+98h]
  int v97; // [rsp+19Ch] [rbp+9Ch]
  _WORD *v98; // [rsp+1A0h] [rbp+A0h]
  __int64 v99; // [rsp+1A8h] [rbp+A8h]
  __int16 *v100; // [rsp+1B0h] [rbp+B0h]
  __int64 v101; // [rsp+1B8h] [rbp+B8h]
  const char *v102; // [rsp+1C0h] [rbp+C0h]
  __int64 v103; // [rsp+1C8h] [rbp+C8h]

  v3 = *(_BYTE *)(a3 + 2128) == 0;
  v4 = (volatile signed __int32 *)a3;
  v5 = a2;
  *(_QWORD *)&v69.Id = a2;
  if ( !v3 )
    HidpDbgBreak("User configured debug break on interrupt read completion.");
  v6 = *((_DWORD *)v4 + 58);
  v7 = 0;
  if ( !v6 )
    goto LABEL_7;
  v8 = *((_QWORD *)v4 + 30);
  while ( 1 )
  {
    a3 = v8 + 224LL * v7;
    if ( *(_QWORD *)(a3 + 8) == v5 )
      break;
    if ( ++v7 >= v6 )
      goto LABEL_7;
  }
  if ( !a3 )
  {
LABEL_7:
    LOBYTE(v7) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( (_BYTE)v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->AttachedDevice,
        v7,
        a3,
        *((_QWORD *)v4 + 86),
        2,
        5,
        26,
        (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
        *(_QWORD *)v4);
    }
    if ( (unsigned int)dword_1800310E8 > 5
      && (qword_1800310F8 & 0x400000000000LL) != 0
      && (qword_180031100 & 0x400000000000LL) == qword_180031100 )
    {
      v58[0] = *((_WORD *)v4 + 54);
      v69.Keyword = 0x400000000000LL;
      v98 = v58;
      v63 = *((_WORD *)v4 + 55);
      v100 = &v63;
      v102 = "Pingpong is NULL";
      v94.Ptr = (unsigned __int64)off_1800310F0;
      *(_DWORD *)&v69.Level = 5;
      v99 = 2LL;
      v101 = 2LL;
      v103 = 17LL;
      *(_DWORD *)&v69.Id = 184549376;
      v94.Size = *(unsigned __int16 *)off_1800310F0;
      v95 = &unk_18002CAF0;
      v94.Reserved = 2;
      v96 = 50;
      v97 = 1;
      v68 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(RegHandle, &v69, 0LL, 0LL, 5u, &v94);
    }
    return 3221225494LL;
  }
  _InterlockedIncrement64((volatile signed __int64 *)v4 + 258);
  _InterlockedIncrement64((volatile signed __int64 *)v4 + 259);
  _InterlockedIncrement64((volatile signed __int64 *)v4 + 261);
  _InterlockedIncrement64((volatile signed __int64 *)v4 + 260);
  _InterlockedIncrement64((volatile signed __int64 *)v4 + 262);
  if ( *(int *)(v5 + 48) >= 0 )
    *((_QWORD *)v4 + 263) = MEMORY[0xFFFFF78000000014];
  *((_DWORD *)v4 + 528) = *(_DWORD *)(v5 + 48);
  v64 = _InterlockedCompareExchange(v4 + 146, 0, 0);
  v9 = _InterlockedCompareExchange((volatile signed __int32 *)(a3 + 4), 3, 1) != 1;
  v56 = v9;
  v10 = v8 + 224LL * v7;
  if ( *(int *)(v5 + 48) < 0 )
    goto LABEL_112;
  v11 = *(_BYTE **)(v5 + 112);
  v12 = *(_DWORD *)(v5 + 56);
  Src = v11;
  v65 = v12;
  if ( v12 <= 0 )
    goto LABEL_111;
  do
  {
    if ( **((_BYTE **)v4 + 22) )
    {
      v13 = *v11;
      --v12;
      Src = v11 + 1;
      v65 = v12;
    }
    else
    {
      v13 = 0;
    }
    v57 = v13;
    v68 = v13;
    ReportIdentifier = GetReportIdentifier((__int64)v4, v13);
    v15 = ReportIdentifier;
    if ( !ReportIdentifier )
      break;
    v16 = *(unsigned __int16 *)(ReportIdentifier + 2) - 1;
    if ( !v13 )
      v16 = *(unsigned __int16 *)(ReportIdentifier + 2);
    if ( v16 <= 0 )
    {
      if ( v16 <= v12 )
        break;
LABEL_128:
      LOBYTE(v7) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
      LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && LOWORD(WPP_GLOBAL_Control->DeviceType);
      if ( (_BYTE)v7 || (_BYTE)a3 )
        WPP_RECORDER_AND_TRACE_SF_qL(
          WPP_GLOBAL_Control->AttachedDevice,
          v7,
          a3,
          *((_QWORD *)v4 + 86),
          5,
          5,
          31,
          (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
          *(_QWORD *)v4,
          v16);
      break;
    }
    if ( v16 > v12 )
      goto LABEL_128;
    v17 = (unsigned __int8 *)*((_QWORD *)v4 + 19);
    v18 = 0LL;
    v19 = *(unsigned __int8 *)(ReportIdentifier + 1);
    v20 = 0LL;
    if ( !v17 )
      goto LABEL_31;
    if ( v17 == MmBadPointer )
      goto LABEL_31;
    v21 = *((_DWORD *)v4 + 42);
    v7 = 0;
    if ( !v21 )
      goto LABEL_31;
    while ( 1 )
    {
      v22 = &v17[424 * v7];
      if ( *(_DWORD *)v22 == v19 )
        break;
      if ( ++v7 >= v21 )
        goto LABEL_31;
    }
    v20 = (__int64)&v17[424 * v7];
    if ( !v22 )
    {
LABEL_31:
      if ( (unsigned int)dword_1800310E8 > 5 )
      {
        v23 = qword_180031100;
        v7 = 0;
        if ( (qword_1800310F8 & 0x400000000000LL) == 0 || (qword_180031100 & 0x400000000000LL) != qword_180031100 )
          goto LABEL_39;
        v59 = *((_WORD *)v4 + 54);
        EventDescriptor.Keyword = 0x400000000000LL;
        v78 = &v59;
        v60 = *((_WORD *)v4 + 55);
        v80 = &v60;
        v82 = &v70;
        *(_DWORD *)&EventDescriptor.Level = 5;
        v74.Ptr = (unsigned __int64)off_1800310F0;
        v79 = 2LL;
        v81 = 2LL;
        v70 = v19;
        v83 = 4LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        v74.Size = *(unsigned __int16 *)off_1800310F0;
        v75 = &unk_18002CB81;
        v74.Reserved = 2;
        v76 = 53;
        v77 = 1;
        v66 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 5u, &v74);
      }
    }
    v23 = qword_180031100;
LABEL_39:
    v25 = *((_QWORD *)v4 + 20);
    v26 = *(unsigned __int8 *)(v15 + 1);
    if ( !v25 )
      goto LABEL_45;
    v27 = *((_DWORD *)v4 + 42);
    v7 = 0;
    if ( !v27 )
      goto LABEL_45;
    while ( 1 )
    {
      v17 = (unsigned __int8 *)(v25 + 40LL * v7);
      if ( v17[4] == v26 )
        break;
      if ( ++v7 >= v27 )
        goto LABEL_45;
    }
    v18 = v25 + 40LL * v7;
    if ( !v17 )
    {
LABEL_45:
      if ( (unsigned int)dword_1800310E8 > 5 )
      {
        v7 = 0;
        if ( (qword_1800310F8 & 0x400000000000LL) != 0 && (v23 & 0x400000000000LL) == v23 )
        {
          v61 = *((_WORD *)v4 + 54);
          v73.Keyword = 0x400000000000LL;
          v88 = &v61;
          v62 = *((_WORD *)v4 + 55);
          v90 = &v62;
          v92 = &v71;
          *(_DWORD *)&v73.Level = 5;
          v84.Ptr = (unsigned __int64)off_1800310F0;
          v89 = 2LL;
          v91 = 2LL;
          v71 = v26;
          v93 = 4LL;
          *(_DWORD *)&v73.Id = 184549376;
          v84.Size = *(unsigned __int16 *)off_1800310F0;
          v85 = &unk_18002CC7C;
          v84.Reserved = 2;
          v86 = 52;
          v87 = 1;
          v66 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EtwWriteTransfer(RegHandle, &v73, 0LL, 0LL, 5u, &v84);
        }
      }
    }
    if ( !v20 || !v18 )
    {
      v45 = WPP_GLOBAL_Control;
      LOBYTE(v7) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      if ( (_BYTE)v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v17) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->AttachedDevice,
          v7,
          (_DWORD)v17,
          *((_QWORD *)v4 + 86),
          2,
          5,
          30,
          (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
          *(_QWORD *)v4);
      }
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        v45,
        0LL,
        *((unsigned __int16 *)v4 + 55) | (*((unsigned __int16 *)v4 + 54) << 16),
        "Report dropped due to uninitialized HIDCLASS_COLLECTION.");
      break;
    }
    v29 = v16;
    if ( (unsigned int)Feature_96623931__private_IsEnabledDeviceUsageNoInline() )
    {
      v30 = *(unsigned __int16 *)(v18 + 20);
      v31 = (_WORD)v30 ? v30 - 1 : 0;
      if ( v16 > v31 )
      {
        v29 = v31;
        v32 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
        if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_AND_TRACE_SF_qLL(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v32,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            *((_QWORD *)v4 + 86),
            3u,
            5u,
            0x1Bu,
            (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids);
      }
    }
    v33 = (_QWORD *)*((_QWORD *)v4 + 36);
    if ( !v33
      || (v7 = (unsigned int)MmBadPointer, v33 == MmBadPointer)
      || (v34 = (char *)v33[*(unsigned int *)(v20 + 4)]) == 0LL
      || v34 == MmBadPointer )
    {
      if ( *(_DWORD *)(v20 + 12) == 2 )
      {
        **(_BYTE **)(v20 + 312) = v57;
        IsEnabledDeviceUsageNoInline = Feature_96623931__private_IsEnabledDeviceUsageNoInline();
        v43 = v16;
        if ( IsEnabledDeviceUsageNoInline )
          v43 = v29;
        memmove((void *)(*(_QWORD *)(v20 + 312) + 1LL), Src, v43);
        v44 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v20 + 40));
        HidpProcessInterruptReportForCollection(v4, v20, *(_QWORD *)(v20 + 312), *(unsigned __int16 *)(v18 + 20));
        KeReleaseSpinLock((PKSPIN_LOCK)(v20 + 40), v44);
      }
      else
      {
        LOBYTE(v7) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                  && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
        LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && LOWORD(WPP_GLOBAL_Control->DeviceType);
        if ( (_BYTE)v7 || (_BYTE)a3 )
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->AttachedDevice,
            v7,
            a3,
            *((_QWORD *)v4 + 86),
            5,
            5,
            29,
            (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids);
      }
      goto LABEL_109;
    }
    v35 = v34 + 32;
    if ( v35 && v35 != MmBadPointer
      || (MicrosoftTelemetryAssertTriggeredArgsMsgKM(
            v33,
            0LL,
            0LL,
            "Unexpected code path: HIDCLASS_DEVICE_EXTENSION to PDO_EXTENSION."),
          v35) )
    {
      if ( v35 != MmBadPointer )
      {
        v36 = *((_DWORD *)v35 + 1);
        if ( v36 == 3 )
        {
          if ( !v64 )
            MicrosoftTelemetryAssertTriggeredArgsMsgKM(
              v33,
              *(unsigned __int16 *)(v20 + 10) | (*(unsigned __int16 *)(v20 + 8) << 16),
              *((unsigned __int16 *)v4 + 55) | (*((unsigned __int16 *)v4 + 54) << 16),
              "Received an input report after NotifyPresence(FALSE) but before PDO removal");
LABEL_90:
          **(_BYTE **)(v20 + 312) = v57;
          v39 = Feature_96623931__private_IsEnabledDeviceUsageNoInline();
          v40 = v16;
          if ( v39 )
            v40 = v29;
          memmove((void *)(*(_QWORD *)(v20 + 312) + 1LL), Src, v40);
          CheckReportPowerEvent(v41, (_QWORD *)v20, *(CHAR **)(v20 + 312), *(_WORD *)(v18 + 20));
          HidpDistributeInterruptReport(
            (__int64)v4,
            v20,
            *(_QWORD *)(v20 + 312),
            *(unsigned __int16 *)(v18 + 20),
            v35[257]);
          goto LABEL_109;
        }
        v37 = v64;
        if ( v64 == 1 )
          goto LABEL_90;
        v38 = WPP_GLOBAL_Control;
        LOBYTE(v7) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                  && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
        if ( (_BYTE)v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qdqLc(
            WPP_GLOBAL_Control->AttachedDevice,
            v7,
            a3,
            *((_QWORD *)v4 + 86),
            UserDataCount,
            UserData,
            v53,
            v54,
            *(_QWORD *)(*((_QWORD *)v35 + 8) + 32LL),
            *((_DWORD *)v35 + 2),
            *((_QWORD *)v35 + 6),
            v36,
            v64);
          v37 = v64;
        }
        if ( !v37 && *(_DWORD *)(v20 + 12) == 2 )
          MicrosoftTelemetryAssertTriggeredArgsMsgKM(
            v38,
            (unsigned int)(*((_DWORD *)v35 + 1) << 16),
            *((unsigned __int16 *)v4 + 55) | (*((unsigned __int16 *)v4 + 54) << 16),
            "Keyboard report dropped: Unexpected PDO/FDO state");
      }
    }
LABEL_109:
    v12 = v65 - v16;
    v11 = (char *)Src + v16;
    v65 = v12;
    Src = v11;
  }
  while ( v12 > 0 );
  v5 = *(_QWORD *)&v69.Id;
  v9 = v56;
LABEL_111:
  *(_QWORD *)(v10 + 216) = -10000000LL;
LABEL_112:
  if ( v9 )
  {
    if ( *(_DWORD *)(v10 + 24) )
    {
      LOBYTE(v7) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
      LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && LOWORD(WPP_GLOBAL_Control->DeviceType);
      if ( (_BYTE)v7 || (_BYTE)a3 )
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->AttachedDevice,
          v7,
          a3,
          *((_QWORD *)v4 + 86),
          5,
          5,
          32,
          (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
          *(_QWORD *)v4,
          v5);
      goto LABEL_175;
    }
    v46 = *(_DWORD *)(v5 + 48);
    if ( v46 < 0 )
    {
      if ( v46 == -1073741438 && (v4[439] & 0x100) != 0 )
      {
        v48 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
        if ( v48 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v55) = -1073741438;
          WPP_RECORDER_AND_TRACE_SF_qqd(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v48,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            *((_QWORD *)v4 + 86),
            3u,
            5u,
            0x22u,
            (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
            *(_QWORD *)v4,
            v5,
            v55);
        }
        KeSetEvent((PRKEVENT)(v10 + 32), 0, 0);
LABEL_175:
        KeSetEvent((PRKEVENT)(v10 + 56), 0, 0);
      }
      else
      {
        v49 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
        if ( v49 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v55) = *(_DWORD *)(v5 + 48);
          WPP_RECORDER_AND_TRACE_SF_qqd(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v49,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            *((_QWORD *)v4 + 86),
            2u,
            5u,
            0x23u,
            (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
            *(_QWORD *)v4,
            v5,
            v55);
        }
        KeSetTimer((PKTIMER)(v10 + 88), *(LARGE_INTEGER *)(v10 + 216), (PKDPC)(v10 + 152));
      }
    }
    else
    {
      LOBYTE(v58[0]) = 0;
      LOBYTE(v46) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
      LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && LOWORD(WPP_GLOBAL_Control->DeviceType);
      if ( (_BYTE)v46 || (_BYTE)a3 )
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->AttachedDevice,
          v46,
          a3,
          *((_QWORD *)v4 + 86),
          5,
          5,
          33,
          (__int64)&WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
          *(_QWORD *)v4,
          v5);
      HidpSubmitInterruptRead(v4, v10, v58);
    }
  }
  return 3221225494LL;
}
