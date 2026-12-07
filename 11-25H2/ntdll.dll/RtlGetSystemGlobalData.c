/*
 * XREFs of RtlGetSystemGlobalData
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetCurrentServiceSessionId
 */

DWORD RtlGetSystemGlobalData(RTL_SYSTEM_GLOBAL_DATA_ID DataId, PVOID Buffer, DWORD Size)
{
  char *v5; // rdx
  __int64 i; // [rsp+48h] [rbp+20h]

  if ( DataId != GlobalDataIdRngSeedVersion )
  {
    switch ( DataId )
    {
      case GlobalDataIdInterruptTime:
        if ( Size != 8 )
        {
          return -1073741306;
        }
        for ( i = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
              SharedUserData.InterruptTime.High1Time != SharedUserData.InterruptTime.High2Time;
              i = *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
        {
          _mm_pause();
        }
        goto LABEL_16;
      case GlobalDataIdTimeZoneBias:
        if ( Size != 8 )
        {
          return -1073741306;
        }
        if ( RtlGetCurrentServiceSessionId() )
        {
          v5 = (char *)NtCurrentPeb()->SharedData + 592;
        }
        else
        {
          v5 = (_BYTE *)(&SharedUserData + 32);
        }
        i = *(_QWORD *)v5;
        if ( HIDWORD(*(_QWORD *)v5) == *((_DWORD *)v5 + 2) )
        {
LABEL_16:
          *(_QWORD *)Buffer = i;
        }
        else
        {
          do
          {
            _mm_pause();
          }
          while ( HIDWORD(*(_QWORD *)v5) != *((_DWORD *)v5 + 2) );
          *(_QWORD *)Buffer = *(_QWORD *)v5;
        }
        return 0;
      case GlobalDataIdImageNumberLow:
        if ( Size != 2 )
        {
          return -1073741306;
        }
        *(_WORD *)Buffer = SharedUserData.ImageNumberLow;
        return 0;
      case GlobalDataIdImageNumberHigh:
        if ( Size != 2 )
        {
          return -1073741306;
        }
        *(_WORD *)Buffer = SharedUserData.ImageNumberHigh;
        return 0;
      case GlobalDataIdTimeZoneId:
        if ( Size != 4 )
        {
          return -1073741306;
        }
        if ( RtlGetCurrentServiceSessionId() )
        {
          *(_DWORD *)Buffer = *((_DWORD *)NtCurrentPeb()->SharedData + 146);
        }
        else
        {
          *(_DWORD *)Buffer = SharedUserData.TimeZoneId;
        }
        return 0;
      case GlobalDataIdNtMajorVersion:
        if ( Size != 4 )
        {
          return -1073741306;
        }
        *(_DWORD *)Buffer = SharedUserData.NtMajorVersion;
        return 0;
      case GlobalDataIdNtMinorVersion:
        if ( Size != 4 )
        {
          return -1073741306;
        }
        *(_DWORD *)Buffer = SharedUserData.NtMinorVersion;
        return 0;
      case GlobalDataIdSystemExpirationDate:
        if ( Size != 8 )
        {
          return -1073741306;
        }
        *(_QWORD *)Buffer = SharedUserData.SystemExpirationDate.QuadPart;
        return 0;
      case GlobalDataIdKdDebuggerEnabled:
        if ( Size != 1 )
        {
          return -1073741306;
        }
        *(_BYTE *)Buffer = SharedUserData.KdDebuggerEnabled;
        return 0;
      case GlobalDataIdCyclesPerYield:
        if ( Size != 2 )
        {
          return -1073741306;
        }
        *(_WORD *)Buffer = SharedUserData.CyclesPerYield;
        return 0;
      case GlobalDataIdSafeBootMode:
        if ( Size != 1 )
        {
          return -1073741306;
        }
        *(_BYTE *)Buffer = SharedUserData.SafeBootMode;
        return 0;
      case GlobalDataIdLastSystemRITEventTickCount:
        if ( Size != 4 )
        {
          return -1073741306;
        }
        *(_DWORD *)Buffer = SharedUserData.LastSystemRITEventTickCount;
        return 0;
      case GlobalDataIdConsoleSharedDataFlags:
        if ( Size != 4 )
        {
          return -1073741306;
        }
        *(_DWORD *)Buffer = SharedUserData.SharedDataFlags;
        return 0;
      case GlobalDataIdQpcBypassEnabled:
        if ( Size != 1 )
        {
          return -1073741306;
        }
        *(_BYTE *)Buffer = SharedUserData.QpcBypassEnabled;
        return 0;
      case GlobalDataIdQpcData:
        if ( Size != 2 )
        {
          return -1073741306;
        }
        *(_WORD *)Buffer = SharedUserData.QpcData;
        return 0;
      case GlobalDataIdQpcBias:
        if ( Size != 8 )
        {
          return -1073741306;
        }
        *(_QWORD *)Buffer = SharedUserData.QpcBias;
        return 0;
      default:
        return -1073741811;
    }
  }
  if ( Size != 8 )
  {
    return -1073741306;
  }
  *(_QWORD *)Buffer = SharedUserData.RNGSeedVersion;
  return 0;
}
