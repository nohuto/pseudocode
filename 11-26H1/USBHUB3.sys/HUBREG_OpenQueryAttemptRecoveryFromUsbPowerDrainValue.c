/*
 * XREFs of HUBREG_OpenQueryAttemptRecoveryFromUsbPowerDrainValue
 * Callers:
 *     HUBFDO_LowPowerEpochCallback
 *     HUBPDO_EvtWorkItemDripsWatchDogCallback
 * Callees:
 *     _guard_dispatch_icall
 *     RtlUnicodeStringInit
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBREG_OpenQueryAttemptRecoveryFromUsbPowerDrainValue(_DWORD *a1)
{
  __int64 v2; // rsi
  WCHAR *TargetPath; // r14
  char v4; // r13
  char v5; // r12
  int v6; // ebx
  int v7; // eax
  NTSTATUS PersistedStateLocation; // eax
  USHORT v9; // r9
  ULONG BufferLengthIn[2]; // [rsp+28h] [rbp-28h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  ULONG BufferLengthOut; // [rsp+98h] [rbp+48h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+58h] BYREF

  DestinationString = 0LL;
  BufferLengthOut = 0;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         WdfDriverGlobals->Driver,
         off_14006C270);
  v14 = 0LL;
  v15 = 0LL;
  TargetPath = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *, __int64, _QWORD, __int64 *))(WdfFunctions_01015
                                                                                                  + 1832))(
         WdfDriverGlobals,
         0LL,
         &g_UsbAutomaticSurpriseRemovalKeyName,
         131097LL,
         0LL,
         &v14);
  if ( v6 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *, _DWORD *))(WdfFunctions_01015 + 1920))(
           WdfDriverGlobals,
           v14,
           L"@B",
           a1);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v4 = 1;
    }
    else
    {
      *a1 = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        BufferLengthIn[0] = v7;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v2 + 64),
          2u,
          2u,
          0x8Au,
          &WPP_8d96bf4c75ea395135242ab09d20af03_Traceguids,
          *(_QWORD *)BufferLengthIn);
      }
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1848))(WdfDriverGlobals, v14);
    v14 = 0LL;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    BufferLengthIn[0] = v6;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v2 + 64),
      2u,
      2u,
      0x89u,
      &WPP_8d96bf4c75ea395135242ab09d20af03_Traceguids,
      *(_QWORD *)BufferLengthIn);
  }
  if ( RtlIsStateSeparationEnabled() == 1 )
  {
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               L"USB",
                               0LL,
                               L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\usb",
                               LocationTypeRegistry,
                               0LL,
                               0,
                               &BufferLengthOut);
    v6 = PersistedStateLocation;
    if ( PersistedStateLocation == STATUS_BUFFER_OVERFLOW )
    {
      TargetPath = (WCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, BufferLengthOut, 'd3HU');
      if ( TargetPath )
      {
        PersistedStateLocation = RtlGetPersistedStateLocation(
                                   L"USB",
                                   0LL,
                                   L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\usb",
                                   LocationTypeRegistry,
                                   TargetPath,
                                   BufferLengthOut,
                                   0LL);
        v6 = PersistedStateLocation;
        if ( PersistedStateLocation >= 0 )
        {
          PersistedStateLocation = RtlUnicodeStringInit(&DestinationString, TargetPath);
          v6 = PersistedStateLocation;
          if ( PersistedStateLocation < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_34;
            }
            v9 = 142;
            goto LABEL_19;
          }
          PersistedStateLocation = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, UNICODE_STRING *, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 1832))(
                                     WdfDriverGlobals,
                                     0LL,
                                     &DestinationString,
                                     131097LL,
                                     0LL,
                                     &v15);
          v6 = PersistedStateLocation;
          if ( PersistedStateLocation < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_34;
            }
            v9 = 143;
            goto LABEL_19;
          }
          PersistedStateLocation = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 1832))(
                                     WdfDriverGlobals,
                                     v15,
                                     L"02",
                                     131097LL,
                                     0LL,
                                     &v14);
          v6 = PersistedStateLocation;
          if ( PersistedStateLocation < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_34;
            }
            v9 = 144;
            goto LABEL_19;
          }
          PersistedStateLocation = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *, _DWORD *))(WdfFunctions_01015 + 1920))(
                                     WdfDriverGlobals,
                                     v14,
                                     L"@B",
                                     a1);
          v6 = PersistedStateLocation;
          if ( PersistedStateLocation >= 0 )
          {
            v5 = 1;
            goto LABEL_34;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v9 = 145;
            goto LABEL_19;
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v9 = 141;
          goto LABEL_19;
        }
      }
      else
      {
        v6 = -1073741670;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v9 = 140;
          BufferLengthIn[0] = -1073741670;
LABEL_20:
          WPP_RECORDER_SF_d(
            *(PVOID *)(v2 + 64),
            2u,
            2u,
            v9,
            &WPP_8d96bf4c75ea395135242ab09d20af03_Traceguids,
            *(_QWORD *)BufferLengthIn);
        }
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 139;
LABEL_19:
      BufferLengthIn[0] = PersistedStateLocation;
      goto LABEL_20;
    }
  }
LABEL_34:
  if ( v4 && !v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      BufferLengthIn[0] = v6;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v2 + 64),
        3u,
        2u,
        0x92u,
        &WPP_8d96bf4c75ea395135242ab09d20af03_Traceguids,
        *(_QWORD *)BufferLengthIn);
    }
    v6 = 0;
  }
  if ( TargetPath )
  {
    ExFreePoolWithTag(TargetPath, 'd3HU');
  }
  if ( v15 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
  }
  if ( v14 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
  }
  return (unsigned int)v6;
}
