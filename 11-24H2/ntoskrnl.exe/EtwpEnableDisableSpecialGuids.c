/*
 * XREFs of EtwpEnableDisableSpecialGuids
 * Callers:
 *     EtwpEnableGuid
 * Callees:
 *     EtwpCheckGuidAccessAndDoRundown
 *     EtwpCheckLoggerAccessAndDoRundown
 *     EtwpEnableDisableUMGL
 *     EtwpLogFileNameRundown
 */

__int64 __fastcall EtwpEnableDisableSpecialGuids(
        struct _ETW_SILODRIVERSTATE *a1,
        _QWORD *a2,
        unsigned __int16 a3,
        int a4,
        int a5,
        unsigned __int16 **a6,
        unsigned int a7,
        _BYTE *a8)
{
  unsigned __int8 v8; // r10
  unsigned int v9; // r15d
  unsigned int v12; // r11d
  unsigned int LoggerId; // edx
  unsigned int *v14; // rcx
  char v15; // bp
  unsigned int i; // r8d
  GUID *v17; // r12
  __int64 v18; // rsi
  unsigned int j; // edx
  unsigned int v20; // edx
  __int64 v22; // r8
  __int64 v23; // r8
  unsigned int v24; // ecx

  v8 = 1;
  v9 = a3;
  v12 = -1073741275;
  LoggerId = 2;
  *a8 = 1;
  if ( a4 == 2 )
  {
    v23 = *(_QWORD *)&SystemTraceControlGuid.Data1 - *a2;
    if ( *(_QWORD *)&SystemTraceControlGuid.Data1 == *a2 )
    {
      v23 = *(_QWORD *)SystemTraceControlGuid.Data4 - a2[1];
    }
    v24 = 0;
    if ( v23 || a1 != (struct _ETW_SILODRIVERSTATE *)EtwpHostSiloState )
    {
      goto LABEL_17;
    }
    if ( a5 != 1 )
    {
      if ( a5 != 2 )
      {
        return v24;
      }
      v8 = 0;
    }
    return (unsigned int)EtwpCheckGuidAccessAndDoRundown(a1, 2LL, v9, v8, a6, a7);
  }
  v14 = 0LL;
  if ( a4 == 1 )
  {
    v15 = 1;
  }
  else
  {
    if ( a4 )
    {
LABEL_17:
      *a8 = 0;
      return v12;
    }
    v15 = 0;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= 0xA )
    {
      v22 = *(_QWORD *)&KernelRundownGuid.Data1 - *a2;
      if ( *(_QWORD *)&KernelRundownGuid.Data1 == *a2 )
      {
        v22 = *(_QWORD *)KernelRundownGuid.Data4 - a2[1];
      }
      if ( v22 )
      {
        goto LABEL_17;
      }
      if ( !v15 )
      {
        return 0;
      }
      switch ( a5 )
      {
        case 1:
          LoggerId = a1->SystemLoggerSettings.EtwpSystemLogger[0].LoggerId;
          break;
        case 2:
          LoggerId = a1->SystemLoggerSettings.EtwpSystemLogger[0].LoggerId;
          return (unsigned int)EtwpCheckLoggerAccessAndDoRundown(a1, LoggerId, v9, (unsigned __int8)v14);
        case 4:
          break;
        case 16:
          return (unsigned int)EtwpLogFileNameRundown(a1, v9);
        default:
          return (unsigned int)EtwpCheckLoggerAccessAndDoRundown(a1, LoggerId, v9, (unsigned __int8)v14);
      }
      LOBYTE(v14) = 1;
      return (unsigned int)EtwpCheckLoggerAccessAndDoRundown(a1, LoggerId, v9, (unsigned __int8)v14);
    }
    v17 = (&EtwpUmglProviders)[2 * i];
    v18 = *(_QWORD *)&v17->Data1 - *a2;
    if ( *(_QWORD *)&v17->Data1 == *a2 )
    {
      v18 = *(_QWORD *)v17->Data4 - a2[1];
    }
    if ( !v18 )
    {
      break;
    }
  }
  for ( j = 0; ; ++j )
  {
    if ( j >= a7 )
    {
      v20 = 0;
      return EtwpEnableDisableUMGL(a1, v15, v9, a5, *((unsigned __int8 *)&(&EtwpUmglProviders)[2 * i] + 8), v14, v20);
    }
    if ( HIDWORD(a6[2 * j + 1]) == -2147483644 )
    {
      break;
    }
  }
  v14 = (unsigned int *)a6[2 * j];
  v20 = LODWORD(a6[2 * j + 1]) >> 2;
  return EtwpEnableDisableUMGL(a1, v15, v9, a5, *((unsigned __int8 *)&(&EtwpUmglProviders)[2 * i] + 8), v14, v20);
}
