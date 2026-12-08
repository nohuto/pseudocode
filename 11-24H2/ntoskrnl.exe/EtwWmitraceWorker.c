/*
 * XREFs of EtwWmitraceWorker
 * Callers:
 *     ExpDebuggerWorker
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     EtwEnableTrace
 *     EtwpPrepareWmitraceLoggerInfo
 *     EtwpQueryTrace
 *     EtwpStartTrace
 *     EtwpStopTrace
 *     EtwpUpdateTrace
 *     memset_0
 *     PsGetSiloBySessionId
 *     RtlAnsiStringToUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitAnsiString
 */

void EtwWmitraceWorker()
{
  struct _ETW_SILODRIVERSTATE *v0; // rdi
  int SiloBySessionId; // ebx
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int updated; // eax
  int v6; // eax
  int started; // eax
  __int64 v8; // [rsp+40h] [rbp-C0h] BYREF
  STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  int v10; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v11; // [rsp+68h] [rbp-98h]
  int v12; // [rsp+90h] [rbp-70h]
  int v13; // [rsp+94h] [rbp-6Ch]
  int v14; // [rsp+98h] [rbp-68h]
  int v15; // [rsp+9Ch] [rbp-64h]
  int v16; // [rsp+A0h] [rbp-60h]
  int v17; // [rsp+A4h] [rbp-5Ch]
  UNICODE_STRING v18; // [rsp+E0h] [rbp-20h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+F0h] [rbp-10h] BYREF

  memset_0(&v10, 0, 0xB0uLL);
  v8 = 0LL;
  DestinationString = 0LL;
  if ( dword_140EFF6A4 )
  {
    SiloBySessionId = PsGetSiloBySessionId(dword_140EFF6A4, &v8);
    if ( SiloBySessionId < 0 || !v8 )
    {
      goto LABEL_34;
    }
    v0 = *(struct _ETW_SILODRIVERSTATE **)(*(_QWORD *)(v8 + 1504) + 832LL);
  }
  else
  {
    v0 = (struct _ETW_SILODRIVERSTATE *)EtwpHostSiloState;
  }
  switch ( EtwWmitraceWork )
  {
    case 1:
      EtwpPrepareWmitraceLoggerInfo(&v10);
      RtlInitAnsiString(&DestinationString, qword_140EFF6A8);
      RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
      v13 = dword_140EFF770;
      v14 = dword_140EFF774;
      v12 = dword_140EFF778;
      v16 = dword_140EFF77C;
      v17 = dword_140EFF780;
      v15 = dword_140EFF76C;
      if ( byte_140EFF6E9 )
      {
        RtlInitAnsiString(&DestinationString, &byte_140EFF6E9);
        RtlAnsiStringToUnicodeString(&v18, &DestinationString, 1u);
      }
      started = EtwpStartTrace(v0, (__int64)&v10);
      SiloBySessionId = started;
      if ( started >= 0 )
      {
        EtwpWmitraceParams = v11;
      }
      else
      {
        DbgPrintEx(0x17u, 3u, "wmitrace: EtwpStartTrace failed: 0x%x\n", started);
      }
      RtlFreeAnsiString(&UnicodeString);
      if ( byte_140EFF6E9 )
      {
        RtlFreeAnsiString(&v18);
      }
      break;
    case 2:
      EtwpPrepareWmitraceLoggerInfo(&v10);
      v2 = EtwpQueryTrace((__int64)v0, &v10);
      SiloBySessionId = v2;
      if ( v2 < 0 )
      {
        goto LABEL_24;
      }
      v6 = EtwpStopTrace(v0, &v10, 0);
      SiloBySessionId = v6;
      if ( v6 < 0 )
      {
        DbgPrintEx(0x17u, 3u, "wmitrace: EtwpStopTrace failed: 0x%x\n", (unsigned int)v6);
      }
      break;
    case 3:
      EtwpPrepareWmitraceLoggerInfo(&v10);
      v2 = EtwpQueryTrace((__int64)v0, &v10);
      SiloBySessionId = v2;
      if ( v2 < 0 )
      {
        goto LABEL_24;
      }
      v16 |= 0x80000u;
      updated = EtwpUpdateTrace((__int64)v0, (__int64)&v10);
      SiloBySessionId = updated;
      if ( updated < 0 )
      {
        DbgPrintEx(0x17u, 3u, "wmitrace: failed to enable KD_FILTER 0x%x\n", (unsigned int)updated);
      }
      break;
    default:
      if ( EtwWmitraceWork != 4 && (unsigned int)(unsigned __int8)EtwWmitraceWork - 5 >= 2 )
      {
        SiloBySessionId = -1073741637;
        DbgPrintEx(0x17u, 3u, "Unknown command passed to EtwWmitraceWorker.\n");
        break;
      }
      EtwpPrepareWmitraceLoggerInfo(&v10);
      v2 = EtwpQueryTrace((__int64)v0, &v10);
      SiloBySessionId = v2;
      if ( v2 >= 0 )
      {
        if ( EtwWmitraceWork == 4 )
        {
          v3 = 1;
        }
        else if ( EtwWmitraceWork == 5 )
        {
          v3 = 0;
        }
        else
        {
          v3 = 2;
        }
        v4 = EtwEnableTrace(
               (__int64)&unk_140EFF6BC,
               0LL,
               (unsigned int)EtwpWmitraceParams,
               v3,
               byte_140EFF6CC,
               *(__int64 *)qword_140EFF6A8,
               qword_140EFF6B0,
               dword_140EFF6B8);
        SiloBySessionId = v4;
        if ( v4 < 0 )
        {
          DbgPrintEx(0x17u, 3u, "wmitrace: EtwpEnableTraceEx failed: 0x%x\n", (unsigned int)v4);
        }
        break;
      }
LABEL_24:
      DbgPrintEx(0x17u, 3u, "wmitrace: EtwpQueryTrace failed: 0x%x\n", (unsigned int)v2);
      break;
  }
LABEL_34:
  dword_140EFF788 = SiloBySessionId;
  EtwWmitraceWork = 0;
}
