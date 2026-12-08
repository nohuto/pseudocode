/*
 * XREFs of EtwpFlushTrace
 * Callers:
 *     NtTraceControl
 * Callees:
 *     EtwEventEnabled
 *     EtwpAcquireLoggerContext
 *     EtwpBufferingModeFlush
 *     EtwpCaptureString
 *     EtwpCCSwapStop
 *     EtwpCheckLoggerControlAccess
 *     EtwpEventWriteTemplateSession
 *     EtwpGetLoggerInfoFromContext
 *     EtwpReleaseLoggerContext
 *     EtwpSynchronizeWithLogger
 *     EtwpValidateLoggerInfo
 *     Feature_1899207995__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     RtlFreeAnsiString
 */

__int64 __fastcall EtwpFlushTrace(struct _ETW_SILODRIVERSTATE *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  struct _KTHREAD *CurrentThread; // rax
  int LoggerInfoFromContext; // ebx
  unsigned int *v8; // rdi
  unsigned int v9; // r15d
  ACCESS_MASK v10; // r8d
  unsigned __int16 *v11; // rbp
  UNICODE_STRING v12; // xmm0
  unsigned int v13; // eax
  _PERFINFO_GROUPMASK *v14; // rcx
  unsigned int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-38h] BYREF
  unsigned int *v19; // [rsp+70h] [rbp+18h] BYREF

  v19 = 0LL;
  UnicodeString = 0LL;
  result = EtwpValidateLoggerInfo((_DWORD *)a2);
  if ( (int)result >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    LoggerInfoFromContext = EtwpAcquireLoggerContext((__int64)a1, v5, &v19);
    if ( LoggerInfoFromContext < 0 )
    {
LABEL_30:
      RtlFreeAnsiString(&UnicodeString);
      KeLeaveCriticalRegion();
      return (unsigned int)LoggerInfoFromContext;
    }
    v8 = v19;
    v9 = v19[3];
    v10 = ((v9 & 0x100 | 0x400) >> 3) | 0x40;
    if ( !*((_QWORD *)v19 + 100) )
    {
      v10 = (v19[3] & 0x100 | 0x400) >> 3;
    }
    if ( (v9 & 0x400) != 0 )
    {
      if ( !*(_QWORD *)(a2 + 136) || (v11 = (unsigned __int16 *)(a2 + 128), !*(_WORD *)(a2 + 128)) )
      {
        LoggerInfoFromContext = -1073741809;
        goto LABEL_29;
      }
      v10 |= 0x40u;
    }
    else
    {
      v11 = (unsigned __int16 *)(a2 + 128);
    }
    LoggerInfoFromContext = EtwpCheckLoggerControlAccess(v10, (__int64)v19);
    if ( LoggerInfoFromContext >= 0 )
    {
      if ( (v9 & 0x400) == 0 )
      {
        if ( (v9 & 0x40000) != 0 )
        {
          LoggerInfoFromContext = -1073741637;
          goto LABEL_29;
        }
        v16 = EtwpSynchronizeWithLogger((__int64)v8, 4u);
        goto LABEL_26;
      }
      LoggerInfoFromContext = EtwpCaptureString(v11, &UnicodeString);
      if ( LoggerInfoFromContext >= 0 )
      {
        if ( (unsigned int)Feature_1899207995__private_IsEnabledDeviceUsageNoInline()
          && UnicodeString.Length + (unsigned int)*((unsigned __int16 *)v8 + 68) > 0x7FFF )
        {
          LoggerInfoFromContext = -1073741811;
          goto LABEL_29;
        }
        v12 = UnicodeString;
        UnicodeString.Buffer = 0LL;
        *(UNICODE_STRING *)(v8 + 46) = v12;
        _InterlockedOr((volatile signed __int32 *)v8 + 206, 1u);
        v13 = v8[3];
        v8 = v19;
        if ( (v13 & 0x2000000) != 0 )
        {
          v14 = &a1->SystemLoggerSettings.EtwpGroupMasks[*((unsigned __int8 *)v19 + 818)];
          if ( v14 )
          {
            v15 = v14->Masks[1];
            if ( (v15 & 4) != 0 && (v15 & 0x100) != 0 )
            {
              EtwpCCSwapStop(v19[50], 0);
            }
          }
        }
        v16 = EtwpBufferingModeFlush(v8);
LABEL_26:
        LoggerInfoFromContext = v16;
        if ( v16 >= 0 )
        {
          LoggerInfoFromContext = EtwpGetLoggerInfoFromContext(a2, (__int64)v8);
          if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_FLUSH_TRACE) )
          {
            EtwpEventWriteTemplateSession(v17, &ETW_EVENT_FLUSH_TRACE, (__int64)v8);
          }
        }
      }
    }
LABEL_29:
    EtwpReleaseLoggerContext(v8, 1);
    goto LABEL_30;
  }
  return result;
}
