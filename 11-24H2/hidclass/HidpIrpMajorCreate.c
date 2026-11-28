/*
 * XREFs of HidpIrpMajorCreate @ 0x18000D2E0
 * Callers:
 *     HidpMajorHandler @ 0x180005EE0 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qqd @ 0x18000ADC4 (WPP_RECORDER_AND_TRACE_SF_qqd.c)
 *     HidpFdoUpdateOpenCounts @ 0x18000E3A0 (HidpFdoUpdateOpenCounts.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqLLLDL @ 0x18000E690 (WPP_RECORDER_AND_TRACE_SF_qdqqLLLDL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqdd @ 0x18000E8E8 (WPP_RECORDER_AND_TRACE_SF_qdqqdd.c)
 *     TraceLoggingIrpCreateFailed @ 0x18000EA5C (TraceLoggingIrpCreateFailed.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqd @ 0x18000EEA4 (WPP_RECORDER_AND_TRACE_SF_qdqqd.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqqq @ 0x180015FFC (WPP_RECORDER_AND_TRACE_SF_qdqqqq.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqqlllllL @ 0x18001C224 (WPP_RECORDER_AND_TRACE_SF_qdqqqlllllL.c)
 *     TraceLoggingPrivilegeNotFoundForCreateWithSFAC @ 0x18001EE68 (TraceLoggingPrivilegeNotFoundForCreateWithSFAC.c)
 *     TraceLoggingUnreadKeyboardReportsFlushed @ 0x18001F33C (TraceLoggingUnreadKeyboardReportsFlushed.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqLd @ 0x180020F04 (WPP_RECORDER_AND_TRACE_SF_qdqqLd.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x180023364 (TraceLoggingGetClassCollectionFailed.c)
 *     memmove @ 0x180028140 (memmove.c)
 */

__int64 __fastcall HidpIrpMajorCreate(__int64 a1, _IRP *a2, char *a3)
{
  char v3; // bl
  __int64 v4; // rbp
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  __int64 v7; // rsi
  int v8; // edx
  int v9; // r8d
  NTSTATUS RequestorSessionId; // r12d
  char *v11; // r15
  unsigned int i; // edx
  char *v13; // rax
  _IO_STACK_LOCATION *v14; // rdi
  KPROCESSOR_MODE RequestorMode; // dl
  int v16; // edx
  _UNKNOWN **v17; // r8
  int v18; // edx
  _QWORD *Pool2; // rdi
  int v20; // r8d
  _IO_SECURITY_CONTEXT *SecurityContext; // rax
  int ShareAccess; // r11d
  unsigned int DesiredAccess; // ebx
  __int64 v24; // r8
  char *v25; // rbx
  bool v26; // zf
  int v27; // eax
  _QWORD *v28; // rax
  __int64 v29; // rdx
  _QWORD *v30; // rcx
  __int64 v31; // rdx
  void *v32; // rcx
  int v33; // eax
  char *v34; // rcx
  char *v35; // rax
  __int64 v36; // rdx
  char **v37; // rdx
  __int64 v38; // rcx
  __int64 InitiatorProcess; // rax
  PEPROCESS RequestorProcess; // rcx
  HANDLE CurrentThreadId; // rax
  int v42; // edx
  int v43; // r8d
  char v44; // bl
  int v45; // ebx
  __int64 ProcessImageFileName; // rax
  const void *v48; // rsi
  __int64 v49; // rbx
  void *v50; // rax
  const char *v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdx
  char v54; // dl
  int v55; // [rsp+20h] [rbp-D8h]
  int v56; // [rsp+20h] [rbp-D8h]
  int v57; // [rsp+28h] [rbp-D0h]
  int v58; // [rsp+28h] [rbp-D0h]
  int v59; // [rsp+30h] [rbp-C8h]
  ULONG SessionId; // [rsp+A0h] [rbp-58h] BYREF
  unsigned int v61; // [rsp+A4h] [rbp-54h]
  int v62; // [rsp+A8h] [rbp-50h]
  __int64 v63; // [rsp+B0h] [rbp-48h]
  _FILE_OBJECT *FileObject; // [rsp+B8h] [rbp-40h]
  char PrivilegeValue; // [rsp+100h] [rbp+8h]
  BOOLEAN v66; // [rsp+110h] [rbp+18h]
  KIRQL v67; // [rsp+118h] [rbp+20h]

  v3 = 0;
  v4 = a1 + 32;
  SessionId = 0;
  if ( !*(_BYTE *)(a1 + 24) )
  {
    RequestorSessionId = -1073741823;
    v54 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v54 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qqd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v54,
        (char)a3,
        *(_QWORD *)(a1 + 704),
        3u,
        4u,
        0x18u,
        (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
        *(_QWORD *)(a1 + 32),
        a2,
        -1073741823);
    v51 = "Receive unexpected Open for FDO";
    v52 = v4;
    goto LABEL_208;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v7 = *(_QWORD *)(a1 + 96) + 32LL;
  v63 = v7;
  FileObject = CurrentStackLocation->FileObject;
  RequestorSessionId = IoGetRequestorSessionId(a2, &SessionId);
  if ( RequestorSessionId < 0 )
  {
    LOBYTE(v8) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqqd(
        WPP_GLOBAL_Control->AttachedDevice,
        v8,
        v9,
        *(_QWORD *)(v7 + 672),
        2,
        4,
        25,
        (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
        *(_DWORD *)(v4 + 8),
        *(_QWORD *)(v4 + 48),
        (char)a2,
        RequestorSessionId);
    }
    goto LABEL_103;
  }
  if ( !SessionId )
  {
    v31 = *(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 8);
    v32 = *(void **)(v31 + 32);
    if ( !v32 )
      v32 = *(void **)(v31 + 48);
    RequestorSessionId = SeQuerySessionIdToken(v32, &SessionId);
  }
  a2->IoStatus.Information = 0LL;
  v11 = 0LL;
  a3 = *(char **)(v7 + 152);
  if ( a3 && a3 != MmBadPointer )
  {
    for ( i = 0; i < *(_DWORD *)(v7 + 168); ++i )
    {
      v13 = &a3[424 * i];
      if ( *(_DWORD *)v13 == *(_DWORD *)(v4 + 8) )
      {
        v11 = &a3[424 * i];
        if ( !v13 )
          break;
        goto LABEL_10;
      }
    }
  }
  TraceLoggingGetClassCollectionFailed(v7);
LABEL_10:
  if ( !v11 )
  {
    RequestorSessionId = -1073741667;
    LOBYTE(i) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
             && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)i || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qdqqLd(WPP_GLOBAL_Control->AttachedDevice, i, (_DWORD)a3, *(_QWORD *)(v7 + 672));
    v51 = "Fail to find collection";
    v52 = v7;
LABEL_208:
    TraceLoggingIrpCreateFailed(v52, v51, a3);
    goto LABEL_103;
  }
  v14 = a2->Tail.Overlay.CurrentStackLocation;
  if ( (v14->Flags & 1) != 0 )
  {
    v3 = 1;
    RequestorMode = 1;
  }
  else
  {
    RequestorMode = a2->RequestorMode;
  }
  v66 = SeSinglePrivilegeCheck((LUID)7LL, RequestorMode);
  v17 = &WPP_RECORDER_INITIALIZED;
  if ( !v66 )
  {
    LOBYTE(v16) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( (_BYTE)v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v17) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqqdd(
        WPP_GLOBAL_Control->AttachedDevice,
        v16,
        (_DWORD)v17,
        *(_QWORD *)(v7 + 672),
        4,
        4,
        46);
    }
    if ( v3 )
    {
      v53 = *(_QWORD *)(v7 + 152) + 424LL * *(unsigned int *)(v4 + 12);
      TraceLoggingPrivilegeNotFoundForCreateWithSFAC(
        v7,
        *(unsigned __int16 *)(v53 + 8),
        *(unsigned __int16 *)(v53 + 10),
        (unsigned __int8)a2->RequestorMode,
        *(_DWORD *)(v14->Parameters.WMI.ProviderId + 16));
    }
  }
  Pool2 = (_QWORD *)ExAllocatePool2(65LL, 192LL, 1130654024LL);
  if ( Pool2 )
  {
    SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
    ShareAccess = CurrentStackLocation->Parameters.Create.ShareAccess;
    v62 = ShareAccess;
    DesiredAccess = SecurityContext->DesiredAccess;
    v61 = DesiredAccess;
    LOBYTE(v18) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( (_BYTE)v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v20) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqqLLLDL(
        WPP_GLOBAL_Control->AttachedDevice,
        v18,
        v20,
        *(_QWORD *)(v7 + 672),
        v55,
        v57,
        v59);
      ShareAccess = v62;
    }
    if ( *(_DWORD *)(v4 + 156) )
    {
      LOBYTE(v18) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
      if ( (_BYTE)v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v20) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qdqqqq(
          WPP_GLOBAL_Control->AttachedDevice,
          v18,
          v20,
          *(_QWORD *)(v7 + 672),
          v55,
          v57,
          29);
      }
LABEL_31:
      RequestorSessionId = -1073741757;
      LOBYTE(v18) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
      if ( (_BYTE)v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v20) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qdqqd(
          WPP_GLOBAL_Control->AttachedDevice,
          v18,
          v20,
          *(_QWORD *)(v7 + 672),
          3,
          4,
          35,
          (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
          *(_DWORD *)(v4 + 8),
          *(_QWORD *)(v4 + 48),
          (char)a2,
          67);
      }
      goto LABEL_102;
    }
    if ( *(_DWORD *)(v4 + 136) && !ShareAccess )
    {
      LOBYTE(v18) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
      if ( (_BYTE)v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v20) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qdqqqq(
          WPP_GLOBAL_Control->AttachedDevice,
          v18,
          v20,
          *(_QWORD *)(v7 + 672),
          v55,
          v57,
          30);
      }
      goto LABEL_31;
    }
    if ( *(_DWORD *)(v4 + 148) && (DesiredAccess & 1) != 0 )
    {
      LOBYTE(v18) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
      if ( (_BYTE)v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v20) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qdqqqq(
          WPP_GLOBAL_Control->AttachedDevice,
          v18,
          v20,
          *(_QWORD *)(v7 + 672),
          v55,
          v57,
          31);
      }
      goto LABEL_31;
    }
    if ( *(_DWORD *)(v4 + 152) && (DesiredAccess & 2) != 0 )
    {
      LOBYTE(v18) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
      if ( (_BYTE)v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v20) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qdqqqq(
          WPP_GLOBAL_Control->AttachedDevice,
          v18,
          v20,
          *(_QWORD *)(v7 + 672),
          v55,
          v57,
          32);
      }
      goto LABEL_31;
    }
    if ( *(_DWORD *)(v4 + 140) && (ShareAccess & 1) == 0 )
    {
      LOBYTE(v18) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
      if ( (_BYTE)v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v20) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qdqqqq(
          WPP_GLOBAL_Control->AttachedDevice,
          v18,
          v20,
          *(_QWORD *)(v7 + 672),
          v55,
          v57,
          33);
      }
      goto LABEL_31;
    }
    if ( *(_DWORD *)(v4 + 144) && (ShareAccess & 2) == 0 )
    {
      LOBYTE(v18) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
      if ( (_BYTE)v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v20) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qdqqqq(
          WPP_GLOBAL_Control->AttachedDevice,
          v18,
          v20,
          *(_QWORD *)(v7 + 672),
          v55,
          v57,
          34);
      }
      goto LABEL_31;
    }
    if ( (CurrentStackLocation->Parameters.Create.Options & 1) != 0 )
    {
      RequestorSessionId = -1073741565;
      LOBYTE(v18) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
      if ( (_BYTE)v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v20) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qdqqd(
          WPP_GLOBAL_Control->AttachedDevice,
          v18,
          v20,
          *(_QWORD *)(v7 + 672),
          3,
          4,
          36,
          (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
          *(_DWORD *)(v4 + 8),
          *(_QWORD *)(v4 + 48),
          (char)a2,
          3);
      }
      goto LABEL_102;
    }
    v67 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v11 + 5);
    if ( *(_DWORD *)(v7 + 1720) && (unsigned int)(*(_DWORD *)(v4 + 4) - 3) <= 2 )
    {
      *(_DWORD *)Pool2 = *(_DWORD *)(v4 + 8);
      v25 = (char *)(Pool2 + 5);
      Pool2[1] = v7;
      Pool2[2] = v4;
      Pool2[12] = CurrentStackLocation->FileObject;
      *((_BYTE *)Pool2 + 117) = 0;
      Pool2[6] = Pool2 + 5;
      Pool2[5] = Pool2 + 5;
      Pool2[4] = Pool2 + 3;
      Pool2[3] = Pool2 + 3;
      KeInitializeSpinLock(Pool2 + 9);
      v26 = (v61 & 1) == 0;
      *((_BYTE *)Pool2 + 114) = 0;
      if ( !v26 && *((_DWORD *)v11 + 3) == 2 )
      {
        v33 = *((_DWORD *)v11 + 16);
        if ( v33 )
        {
          *((_DWORD *)Pool2 + 22) = v33;
          if ( *((_DWORD *)v11 + 16) )
          {
            v34 = v11 + 48;
            while ( 1 )
            {
              v35 = *(char **)v34;
              if ( *(char **)(*(_QWORD *)v34 + 8LL) != v34 )
                break;
              v36 = *(_QWORD *)v35;
              if ( *(char **)(*(_QWORD *)v35 + 8LL) != v35 )
                break;
              *(_QWORD *)v34 = v36;
              *(_QWORD *)(v36 + 8) = v34;
              v37 = (char **)Pool2[6];
              if ( *v37 != v25 )
                break;
              *(_QWORD *)v35 = v25;
              *((_QWORD *)v35 + 1) = v37;
              *v37 = v35;
              Pool2[6] = v35;
              v26 = (*((_DWORD *)v11 + 16))-- == 1;
              if ( v26 )
                goto LABEL_71;
            }
LABEL_57:
            __fastfail(3u);
          }
LABEL_71:
          TraceLoggingUnreadKeyboardReportsFlushed(
            v7,
            *((unsigned int *)Pool2 + 22),
            (MEMORY[0xFFFFF78000000014] - *((_QWORD *)v11 + 9) + 5000LL) / 10000);
        }
      }
      *((_DWORD *)Pool2 + 37) = 1;
      v27 = *(_DWORD *)(v7 + 1764);
      if ( !v27 || (PrivilegeValue = 1, (v27 & 1) != 0) && *((_WORD *)v11 + 4) == 13 && *((_WORD *)v11 + 5) == 4 )
        PrivilegeValue = 0;
      *((_DWORD *)Pool2 + 23) = 32;
      v28 = v11 + 24;
      *((_DWORD *)Pool2 + 32) = 0;
      v29 = *((_QWORD *)v11 + 3);
      v30 = Pool2 + 7;
      if ( *(char **)(v29 + 8) != v11 + 24 )
        goto LABEL_57;
      Pool2[8] = v28;
      *v30 = v29;
      *(_QWORD *)(v29 + 8) = v30;
      *v28 = v30;
      *((_WORD *)Pool2 + 52) = CurrentStackLocation->Parameters.Create.FileAttributes;
      *((_DWORD *)Pool2 + 27) = *(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16);
      v38 = Pool2[12];
      *((_WORD *)Pool2 + 56) = CurrentStackLocation->Parameters.Create.ShareAccess;
      *((_BYTE *)Pool2 + 118) = v66;
      *((_DWORD *)Pool2 + 30) = 0;
      *((_DWORD *)Pool2 + 31) = SessionId;
      InitiatorProcess = IoGetInitiatorProcess(v38);
      Pool2[17] = InitiatorProcess;
      RequestorProcess = (PEPROCESS)InitiatorProcess;
      *((_DWORD *)Pool2 + 36) = 0;
      if ( (a2->RequestorMode == 1 || (CurrentStackLocation->Flags & 1) != 0)
        && (InitiatorProcess || (RequestorProcess = IoGetRequestorProcess(a2)) != 0LL) )
      {
        ProcessImageFileName = PsGetProcessImageFileName(RequestorProcess);
        v48 = (const void *)ProcessImageFileName;
        if ( ProcessImageFileName )
        {
          v49 = -1LL;
          do
            ++v49;
          while ( *(_BYTE *)(ProcessImageFileName + v49) );
          v50 = (void *)ExAllocatePool2(64LL, (unsigned int)(v49 + 1), 1130654024LL);
          Pool2[19] = v50;
          if ( v50 )
            memmove(v50, v48, (unsigned int)v49);
        }
        v7 = v63;
      }
      CurrentStackLocation->FileObject->FsContext = Pool2;
      *((_BYTE *)Pool2 + 160) = a2->RequestorMode;
      HidpFdoUpdateOpenCounts(v7, (_DWORD)v11, v4, (_DWORD)Pool2, 1, PrivilegeValue);
      *(_QWORD *)(v4 + 160) = PsGetCurrentProcessId();
      CurrentThreadId = PsGetCurrentThreadId();
      v44 = v61;
      *(_QWORD *)(v4 + 168) = CurrentThreadId;
      if ( (v44 & 1) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v4 + 140));
        if ( _InterlockedIncrement((volatile signed __int32 *)v11 + 89) == 1 )
          _InterlockedExchange64((volatile __int64 *)v11 + 51, 0LL);
        *(_QWORD *)(v4 + 176) = PsGetCurrentProcessId();
        *(_QWORD *)(v4 + 184) = PsGetCurrentThreadId();
      }
      if ( (v44 & 2) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v4 + 144));
        *(_QWORD *)(v4 + 192) = PsGetCurrentProcessId();
        *(_QWORD *)(v4 + 200) = PsGetCurrentThreadId();
      }
      v45 = v62;
      if ( (v62 & 1) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v4 + 148));
        *(_QWORD *)(v4 + 208) = PsGetCurrentProcessId();
        *(_QWORD *)(v4 + 216) = PsGetCurrentThreadId();
      }
      if ( (v45 & 2) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v4 + 152));
        *(_QWORD *)(v4 + 224) = PsGetCurrentProcessId();
        *(_QWORD *)(v4 + 232) = PsGetCurrentThreadId();
      }
      if ( !v45 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v4 + 156));
        *(_QWORD *)(v4 + 240) = PsGetCurrentProcessId();
        *(_QWORD *)(v4 + 248) = PsGetCurrentThreadId();
      }
      LOBYTE(v42) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
      if ( (_BYTE)v42 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v43) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qdqqqlllllL(
          WPP_GLOBAL_Control->AttachedDevice,
          v42,
          v43,
          *(_QWORD *)(v7 + 672),
          v56,
          v58,
          v59);
      }
      Pool2 = 0LL;
    }
    else
    {
      RequestorSessionId = -1073741667;
      TraceLoggingIrpCreateFailed(v7, "Device not started", v24);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v11 + 5, v67);
    if ( Pool2 )
LABEL_102:
      ExFreePoolWithTag(Pool2, 0);
  }
  else
  {
    RequestorSessionId = -1073741670;
    LOBYTE(v18) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( (_BYTE)v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v20) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqqd(
        WPP_GLOBAL_Control->AttachedDevice,
        v18,
        v20,
        *(_QWORD *)(v7 + 672),
        2,
        4,
        27,
        (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
        *(_DWORD *)(v4 + 8),
        *(_QWORD *)(v4 + 48),
        (char)a2,
        154);
    }
  }
LABEL_103:
  a2->IoStatus.Status = RequestorSessionId;
  IofCompleteRequest(a2, 0);
  return (unsigned int)RequestorSessionId;
}
