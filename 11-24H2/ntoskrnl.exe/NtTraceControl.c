/*
 * XREFs of NtTraceControl
 * Callers:
 *     PerfDiagpProxyWorker
 *     PerfDiagpSaveActiveDCLLogFileName
 *     PerfDiagpUpdatePerfDiagLoggerEnableFlags
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpAddNotificationEvent
 *     EtwpCreateActivityId
 *     EtwpEnableGuid
 *     EtwpEnumerateTraceGuids
 *     EtwpFlushTrace
 *     EtwpGetCompressionSettings
 *     EtwpGetDisallowList
 *     EtwpGetGuidList
 *     EtwpGetPmcOwnership
 *     EtwpGetPmcSessions
 *     EtwpGetPrivateSessionTraceHandle
 *     EtwpGetTraceGroupInfo
 *     EtwpGetTraceGuidInfo
 *     EtwpGetTraceGuidList
 *     EtwpIncrementTraceFile
 *     EtwpNotifyGuid
 *     EtwpQueryReferenceTime
 *     EtwpQuerySessionDemuxObject
 *     EtwpQueryTrace
 *     EtwpQueryUsedProcessorCount
 *     EtwpRealtimeConnect
 *     EtwpRealtimeDisconnectConsumerByHandle
 *     EtwpReceiveNotification
 *     EtwpReceiveReplyDataBlock
 *     EtwpRegisterPrivateSession
 *     EtwpRegisterUMProvider
 *     EtwpReleaseLoggerContext
 *     EtwpSendReplyDataBlock
 *     EtwpSetCompressionSettings
 *     EtwpSetProviderBinaryTracking
 *     EtwpSetProviderTraitsUm
 *     EtwpStartTrace
 *     EtwpStopTrace
 *     EtwpTrackProviderBinary
 *     EtwpTransitionToRealtime
 *     EtwpUpdateDisallowList
 *     EtwpUpdatePeriodicCaptureState
 *     EtwpUpdateTrace
 *     EtwpUseDescriptorTypeUm
 *     EtwpValidateLoggerInfo
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ProbeForWrite
 *     PsGetCurrentServerSiloGlobals
 *     PsGetCurrentThreadProcessId
 *     WdiDispatchControl
 *     WdiUpdateSem
 */

NTSTATUS NtTraceControl(
        ETWTRACECONTROLCODE FunctionCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        PULONG ReturnLength)
{
  unsigned __int64 v6; // r13
  int *v7; // rdi
  __int64 v8; // rdx
  int v9; // r10d
  volatile void *v10; // r11
  struct _ETW_SILODRIVERSTATE *v11; // r12
  NTSTATUS PrivateSessionTraceHandle; // ebx
  char v13; // r8
  __int64 v14; // rbx
  int v15; // eax
  ULONG v16; // r15d
  ULONG v17; // esi
  SIZE_T v18; // rdx
  int *Pool2; // rax
  unsigned int *v20; // rcx
  NTSTATUS updated; // eax
  PVOID v22; // rcx
  NTSTATUS started; // eax
  NTSTATUS v24; // eax
  NTSTATUS GuidList; // eax
  void *v26; // rcx
  __int64 v27; // r8
  unsigned int v28; // edx
  const void *v29; // r9
  int MaxLoggers; // eax
  unsigned int LoggerId; // edx
  unsigned int *v32; // rcx
  unsigned int *v33; // rcx
  __int64 v34; // rcx
  ULONG Size; // [rsp+30h] [rbp-68h] BYREF
  unsigned int Size_4; // [rsp+34h] [rbp-64h] BYREF
  unsigned int v38; // [rsp+38h] [rbp-60h]
  int v39; // [rsp+3Ch] [rbp-5Ch]
  unsigned int *v40; // [rsp+40h] [rbp-58h]
  struct _ETW_SILODRIVERSTATE *v41; // [rsp+48h] [rbp-50h]
  void *v42; // [rsp+50h] [rbp-48h]
  void *v43; // [rsp+58h] [rbp-40h]

  v6 = (unsigned int)FunctionCode;
  v7 = 0LL;
  v40 = 0LL;
  Size = 0;
  v11 = (struct _ETW_SILODRIVERSTATE *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  v41 = v11;
  PrivateSessionTraceHandle = 0;
  v39 = 0;
  LOBYTE(v38) = 0;
  if ( v13 )
  {
    v38 = (unsigned int)v9 >> 31;
    LODWORD(v6) = v6 & 0x7FFFFFFF;
    if ( v9 >= 0 )
    {
      v6 = (unsigned int)v9;
    }
    v14 = 0x7FFFFFFF0000LL;
    if ( !v8 )
    {
      InputBufferLength = 0;
    }
    if ( v10 )
    {
      ProbeForWrite(v10, OutputBufferLength, 1u);
    }
    else
    {
      OutputBufferLength = 0;
    }
    if ( !ReturnLength )
    {
      PrivateSessionTraceHandle = STATUS_INVALID_PARAMETER;
      v39 = -1073741811;
      goto LABEL_222;
    }
    if ( (unsigned __int64)ReturnLength < 0x7FFFFFFF0000LL )
    {
      v14 = (__int64)ReturnLength;
    }
    *(_DWORD *)v14 = *(_DWORD *)v14;
    PrivateSessionTraceHandle = v39;
  }
  if ( (unsigned int)v6 <= 0x1B )
  {
    v15 = 134238208;
    if ( _bittest(&v15, v6) )
    {
      v16 = OutputBufferLength;
      v17 = InputBufferLength;
LABEL_25:
      v20 = (unsigned int *)InputBuffer;
      goto LABEL_26;
    }
  }
  v17 = InputBufferLength;
  v16 = OutputBufferLength;
  if ( !InputBufferLength && !OutputBufferLength )
  {
    goto LABEL_25;
  }
  v18 = OutputBufferLength;
  if ( InputBufferLength > OutputBufferLength )
  {
    v18 = InputBufferLength;
  }
  Pool2 = (int *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v18, 'PwtE');
  v7 = Pool2;
  v40 = (unsigned int *)Pool2;
  if ( !Pool2 )
  {
    PrivateSessionTraceHandle = STATUS_NO_MEMORY;
    goto LABEL_222;
  }
  v20 = (unsigned int *)InputBuffer;
  if ( InputBuffer )
  {
    memmove(Pool2, InputBuffer, InputBufferLength);
    v20 = (unsigned int *)InputBuffer;
  }
LABEL_26:
  if ( (unsigned int)v6 > 0x19 )
  {
    if ( (unsigned int)v6 <= 0x25 )
    {
      if ( (_DWORD)v6 == 37 )
      {
        if ( v17 < 0xC )
        {
          goto LABEL_208;
        }
        v27 = *((unsigned __int16 *)v7 + 4);
        if ( (unsigned __int16)v27 > 0x10u )
        {
          goto LABEL_208;
        }
        v28 = v7[1];
        if ( v28 - 1 <= 3 )
        {
          goto LABEL_208;
        }
        if ( (_WORD)v27 )
        {
          if ( !v28 )
          {
            goto LABEL_208;
          }
        }
        else if ( v28 )
        {
          goto LABEL_208;
        }
        if ( 16 * v27 + 12 == v17 )
        {
          v29 = 0LL;
          if ( (_WORD)v27 )
          {
            v29 = v7 + 3;
          }
          updated = EtwpUpdatePeriodicCaptureState((unsigned int)*v7, v28, v27, v29);
          goto LABEL_48;
        }
        goto LABEL_208;
      }
      if ( (unsigned int)v6 > 0x20 )
      {
        switch ( (_DWORD)v6 )
        {
          case '!':
            if ( v17 == 16 )
            {
              Size = v16;
              updated = EtwpGetTraceGroupInfo((__int64)v41, v7, v7, &Size);
              goto LABEL_48;
            }
            break;
          case '"':
            if ( v17 == 8 )
            {
              Size = v16;
              updated = EtwpGetDisallowList((__int64)v11, (unsigned __int16 *)v7, v7, &Size);
              goto LABEL_48;
            }
            break;
          case '#':
            if ( v17 == 16 && !v16 )
            {
              updated = EtwpSetCompressionSettings((unsigned int *)v7);
              goto LABEL_48;
            }
            break;
          default:
            if ( v17 == 8 && v16 == 16 )
            {
              Size = 16;
              updated = EtwpGetCompressionSettings((unsigned __int16 *)v7, (unsigned int *)v7);
              goto LABEL_48;
            }
            break;
        }
        goto LABEL_208;
      }
      if ( (_DWORD)v6 == 32 )
      {
        GuidList = EtwpGetGuidList((__int64)v11, 2u, (__int64)v7, v16 >> 4, &Size);
        goto LABEL_116;
      }
      if ( (_DWORD)v6 != 26 )
      {
        switch ( (_DWORD)v6 )
        {
          case 0x1B:
            if ( v17 == 4 )
            {
              v26 = (void *)*v20;
              v43 = v26;
              if ( v26 )
              {
                updated = EtwpAddNotificationEvent(v26, v38);
                goto LABEL_48;
              }
            }
            break;
          case 0x1C:
            if ( v17 >= 8 && 16LL * (unsigned int)v7[1] + 8 == v17 )
            {
              updated = EtwpUpdateDisallowList(
                          (__int64)v11,
                          *v7,
                          v7[1],
                          (const void *)((unsigned __int64)(v7 + 2) & -(__int64)(v7[1] != 0)));
              goto LABEL_48;
            }
            break;
          case 0x1E:
            if ( v17 == 24 && v16 - 120 <= 0xFF88 )
            {
              updated = EtwpSetProviderTraitsUm((__int64)v7, v16, &Size);
              goto LABEL_48;
            }
            break;
          case 0x1F:
            if ( v17 == 16 && !v16 )
            {
              updated = EtwpUseDescriptorTypeUm((__int64)v7);
              goto LABEL_48;
            }
            break;
          default:
            goto LABEL_197;
        }
        goto LABEL_208;
      }
LABEL_198:
      if ( v17 == 8 )
      {
        updated = EtwpTrackProviderBinary(v20, (void **)v7, (_DWORD)v6 == 47);
        goto LABEL_48;
      }
      goto LABEL_208;
    }
    if ( (unsigned int)v6 > 0x2B )
    {
      switch ( (_DWORD)v6 )
      {
        case ',':
          if ( v17 == 8 && v16 >= 4 )
          {
            LoggerId = *(unsigned __int16 *)v7;
            if ( LoggerId == 0xFFFF )
            {
              LoggerId = v11->SystemLoggerSettings.EtwpSystemLogger[0].LoggerId;
            }
            v32 = EtwpAcquireLoggerContextByLoggerId((__int64)v11, LoggerId, 0);
            if ( v32 )
            {
              Size = 4;
              *v7 = EtwpQueryUsedProcessorCount((__int64)v32);
              EtwpReleaseLoggerContext(v33, 0);
              goto LABEL_209;
            }
          }
          goto LABEL_208;
        case '-':
          Size = v16;
          updated = EtwpGetPmcOwnership(v7, &Size);
          goto LABEL_48;
        case '.':
          Size = v16;
          updated = EtwpGetPmcSessions((__int64)v7, &Size);
          goto LABEL_48;
      }
      if ( (_DWORD)v6 != 47 )
      {
        goto LABEL_197;
      }
      goto LABEL_198;
    }
    switch ( (_DWORD)v6 )
    {
      case '+':
        v22 = OutputBuffer;
        if ( v16 >= 4 )
        {
          MaxLoggers = EtwpMaxPmcCounter;
          goto LABEL_174;
        }
        break;
      case '&':
        if ( v17 >= 8 && (v17 & 7) == 0 && v16 >= 2 )
        {
          LOWORD(Size_4) = 0;
          PrivateSessionTraceHandle = EtwpGetPrivateSessionTraceHandle(v7, v17 >> 3, (unsigned __int16 *)&Size_4);
          if ( !PrivateSessionTraceHandle )
          {
            Size = 2;
            *(_WORD *)v7 = Size_4;
          }
          goto LABEL_209;
        }
        goto LABEL_208;
      case '\'':
        if ( v17 >= 2 && v16 >= 8 )
        {
          PrivateSessionTraceHandle = EtwpRegisterPrivateSession((__int64)v11, *(_WORD *)v7, (_WORD *)v7 + 2, v7);
          if ( !PrivateSessionTraceHandle )
          {
            Size = 8;
          }
          goto LABEL_209;
        }
        goto LABEL_208;
      case '(':
        if ( v17 >= 8 && v16 >= 2 )
        {
          PrivateSessionTraceHandle = EtwpQuerySessionDemuxObject(*(void **)v7, v7);
          if ( !PrivateSessionTraceHandle )
          {
            Size = 2;
          }
          goto LABEL_209;
        }
        goto LABEL_208;
      case ')':
        if ( v17 >= 8 )
        {
          updated = EtwpSetProviderBinaryTracking((__int64)v11, *v7, *((_BYTE *)v7 + 4));
          goto LABEL_48;
        }
        goto LABEL_208;
      default:
        v22 = OutputBuffer;
        if ( v16 >= 4 )
        {
          MaxLoggers = v11->MaxLoggers;
LABEL_174:
          *v7 = MaxLoggers;
          Size = 4;
          PrivateSessionTraceHandle = 0;
          goto LABEL_210;
        }
        break;
    }
    PrivateSessionTraceHandle = STATUS_INVALID_PARAMETER;
    goto LABEL_210;
  }
  if ( (_DWORD)v6 == 25 )
  {
    if ( v17 == 4 && v16 == 16 )
    {
      PrivateSessionTraceHandle = EtwpQueryReferenceTime((__int64)v41, *v7, v7);
      Size = 16;
      goto LABEL_209;
    }
    goto LABEL_208;
  }
  if ( (unsigned int)v6 > 0xE )
  {
    if ( (unsigned int)v6 <= 0x14 )
    {
      switch ( (_DWORD)v6 )
      {
        case 0x14:
          if ( !v17 && !v16 )
          {
            updated = WdiUpdateSem();
            goto LABEL_48;
          }
          break;
        case 0xF:
          if ( v17 == 160 && v16 - 160 <= 0xFF60 )
          {
            updated = EtwpRegisterUMProvider((__int64)v11, (ULONGLONG)v7, v16, v38, (__int64)&Size);
            goto LABEL_48;
          }
          break;
        case 0x10:
          if ( !v17 && v16 - 72 <= 0xFFB8 )
          {
            updated = EtwpReceiveNotification(v7, v16, v38, &Size);
            goto LABEL_48;
          }
          break;
        case 0x11:
          if ( v17 < 0x48 || v16 != 72 || v7[1] != v17 )
          {
            break;
          }
          if ( *v7 == 3 )
          {
            if ( v17 < 0x78 )
            {
              break;
            }
            v24 = EtwpEnableGuid(v11, (__int64)v7, 1);
          }
          else
          {
            v24 = EtwpNotifyGuid((__int64)v11, (__int64)v7, 1);
          }
          PrivateSessionTraceHandle = v24;
          Size = 72;
          goto LABEL_209;
        case 0x12:
          if ( v17 >= 0x48 && v7[1] == v17 )
          {
            v7[9] = PsGetCurrentThreadProcessId();
            updated = EtwpSendReplyDataBlock((__int64)v7);
            goto LABEL_48;
          }
          break;
        default:
          if ( v17 == 8 )
          {
            Size_4 = 0;
            PrivateSessionTraceHandle = EtwpReceiveReplyDataBlock((unsigned int *)v7, v16, &Size_4);
            Size = Size_4;
            goto LABEL_209;
          }
          break;
      }
LABEL_208:
      PrivateSessionTraceHandle = STATUS_INVALID_PARAMETER;
      goto LABEL_209;
    }
    if ( (_DWORD)v6 != 21 )
    {
      if ( (_DWORD)v6 == 22 )
      {
        if ( v17 == 16 )
        {
          Size = v16;
          updated = EtwpGetTraceGuidInfo((__int64)v41, v7, v7, &Size);
          goto LABEL_48;
        }
      }
      else
      {
        if ( (_DWORD)v6 == 23 )
        {
          PrivateSessionTraceHandle = EtwpEnumerateTraceGuids((__int64)v11, (__int64)v7, v16 / 0x24, &Size);
          Size *= 36;
          goto LABEL_209;
        }
        if ( !v17 && !v16 )
        {
          if ( v11->EtwpSecurityProviderPID )
          {
            PrivateSessionTraceHandle = STATUS_ACCESS_DENIED;
          }
          else
          {
            v11->EtwpSecurityProviderPID = PsGetCurrentThreadProcessId();
            PrivateSessionTraceHandle = 0;
          }
          goto LABEL_209;
        }
      }
      goto LABEL_208;
    }
    GuidList = EtwpGetTraceGuidList((__int64)v11, (__int64)v7, v16 >> 4, &Size);
LABEL_116:
    PrivateSessionTraceHandle = GuidList;
    Size *= 16;
    goto LABEL_209;
  }
  if ( (_DWORD)v6 == 14 )
  {
    if ( v17 == 8 && !v16 )
    {
      v42 = (void *)*v20;
      updated = EtwpRealtimeDisconnectConsumerByHandle(v42);
      goto LABEL_48;
    }
    goto LABEL_208;
  }
  if ( (unsigned int)v6 <= 6 )
  {
    if ( (_DWORD)v6 == 6 || (_DWORD)v6 == 1 || (_DWORD)v6 == 2 || (_DWORD)v6 == 3 || (unsigned int)(v6 - 4) <= 1 )
    {
LABEL_36:
      if ( v17 < 0xB0 || v16 < 0xB0 )
      {
        PrivateSessionTraceHandle = STATUS_INVALID_BUFFER_SIZE;
      }
      else
      {
        PrivateSessionTraceHandle = EtwpValidateLoggerInfo(v7);
        if ( PrivateSessionTraceHandle >= 0 )
        {
          if ( *v7 > v17 )
          {
            PrivateSessionTraceHandle = STATUS_INVALID_BUFFER_SIZE;
LABEL_209:
            v22 = OutputBuffer;
            goto LABEL_210;
          }
          PrivateSessionTraceHandle = 0;
        }
      }
      if ( PrivateSessionTraceHandle < 0 )
      {
        goto LABEL_209;
      }
      switch ( (_DWORD)v6 )
      {
        case 1:
          *((_QWORD *)v7 + 10) = (unsigned __int8)v38 | *((_QWORD *)v7 + 10) & 0xFFFFFFFFFFFFFFFEuLL;
          started = EtwpStartTrace((__int64)v11, (__int64)v7);
          break;
        case 2:
          started = EtwpStopTrace((__int64)v11, v7, 0);
          break;
        case 3:
          started = EtwpQueryTrace((__int64)v11, v7);
          break;
        case 4:
          started = EtwpUpdateTrace((__int64)v11, (__int64)v7);
          break;
        case 5:
          started = EtwpFlushTrace((__int64)v11, (__int64)v7);
          break;
        case 6:
          started = EtwpIncrementTraceFile((__int64)v11, v7);
          break;
        case 7:
          started = EtwpTransitionToRealtime((__int64)v11, (__int64)v7);
          break;
        default:
LABEL_72:
          Size = 176;
          goto LABEL_209;
      }
      PrivateSessionTraceHandle = started;
      goto LABEL_72;
    }
LABEL_197:
    PrivateSessionTraceHandle = STATUS_INVALID_DEVICE_REQUEST;
    goto LABEL_209;
  }
  if ( (_DWORD)v6 == 7 )
  {
    goto LABEL_36;
  }
  if ( (_DWORD)v6 == 11 )
  {
    if ( v17 == 96 && v16 == 96 )
    {
      PrivateSessionTraceHandle = EtwpRealtimeConnect((__int64)v7);
      Size = 96;
      goto LABEL_209;
    }
    goto LABEL_208;
  }
  if ( (_DWORD)v6 != 12 )
  {
    if ( (_DWORD)v6 != 13 )
    {
      goto LABEL_197;
    }
    if ( v17 == 48 && !v16 )
    {
      updated = WdiDispatchControl((unsigned int *)v7);
LABEL_48:
      PrivateSessionTraceHandle = updated;
      goto LABEL_209;
    }
    goto LABEL_208;
  }
  if ( v16 != 16 )
  {
    goto LABEL_208;
  }
  PrivateSessionTraceHandle = 0;
  EtwpCreateActivityId((volatile signed __int64 *)OutputBuffer);
LABEL_210:
  if ( PrivateSessionTraceHandle >= 0 )
  {
    if ( Size )
    {
      if ( Size > v16 )
      {
        PrivateSessionTraceHandle = STATUS_BUFFER_TOO_SMALL;
        v39 = -1073741789;
      }
      else
      {
        memmove(v22, v7, Size);
      }
    }
    *ReturnLength = Size;
  }
  if ( PrivateSessionTraceHandle == STATUS_BUFFER_TOO_SMALL
    && ((unsigned int)(v6 - 15) <= 1 || (unsigned int)(v6 - 21) <= 1)
    || (unsigned int)v6 <= 0x2E && (v34 = 0x41D700880000LL, _bittest64(&v34, v6)) )
  {
    *ReturnLength = Size;
  }
LABEL_222:
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return PrivateSessionTraceHandle;
}
