/*
 * XREFs of NtSetSystemTime
 * Callers:
 *     ExpSetTimeZoneInformation
 * Callees:
 *     __security_check_cookie
 *     ExAcquireTimeRefreshLockExclusive
 *     ExLocalTimeToSystemTime
 *     ExpRefreshTimeZoneInformation
 *     ExpSetSystemTime
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseTimeRefreshLockExclusive
 *     ExSystemTimeToLocalTime
 *     HalQueryRealTimeClock
 *     HalSetRealTimeClock
 *     KeSetSystemTime
 *     PoNotifySystemTimeSet
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 *     RtlCapabilityCheck
 *     RtlIsMultiSessionSku
 *     RtlTimeFieldsToTime
 *     RtlTimeToTimeFields
 *     SeAuditSystemTimeChange
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtSetSystemTime(PLARGE_INTEGER SystemTime, PLARGE_INTEGER PreviousTime)
{
  _QWORD *CurrentServerSiloGlobals; // rsi
  KPROCESSOR_MODE PreviousMode; // si
  __int64 v7; // rcx
  LONGLONG QuadPart; // rax
  NTSTATUS v9; // ebx
  unsigned __int8 v10; // di
  LARGE_INTEGER v11; // rax
  int v12; // [rsp+28h] [rbp-70h]
  BOOLEAN HasCapability[8]; // [rsp+40h] [rbp-58h] BYREF
  LARGE_INTEGER SystemTimea; // [rsp+48h] [rbp-50h] BYREF
  LARGE_INTEGER v15; // [rsp+50h] [rbp-48h] BYREF
  LARGE_INTEGER Time; // [rsp+58h] [rbp-40h] BYREF
  UNICODE_STRING CapabilityName; // [rsp+60h] [rbp-38h] BYREF
  TIME_FIELDS TimeFields; // [rsp+70h] [rbp-28h] BYREF

  SystemTimea.QuadPart = 0LL;
  v15.QuadPart = 0LL;
  Time.QuadPart = 0LL;
  TimeFields = 0LL;
  HasCapability[0] = 0;
  *(_QWORD *)&CapabilityName.Length = 2228256LL;
  CapabilityName.Buffer = L"systemManagement";
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  if ( SystemTime )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( !SeSinglePrivilegeCheck(SeSystemtimePrivilege, PreviousMode)
      && (RtlIsMultiSessionSku() || RtlCapabilityCheck(0LL, &CapabilityName, HasCapability) < 0 || !HasCapability[0])
      || PsIsCurrentThreadInServerSilo() )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
    if ( !PreviousMode )
    {
      QuadPart = SystemTime->QuadPart;
      v15 = *SystemTime;
      goto LABEL_18;
    }
    if ( ((unsigned __int8)SystemTime & 3) == 0 )
    {
      v7 = 0x7FFFFFFF0000LL;
      if ( !PreviousTime )
      {
LABEL_15:
        QuadPart = SystemTime->QuadPart;
        v15 = *SystemTime;
LABEL_18:
        if ( HIDWORD(QuadPart) > 0x20000000 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        ExAcquireTimeRefreshLockExclusive();
        ExpSetSystemTime(1, 0, 1, v15.QuadPart, &SystemTimea);
        SeAuditSystemTimeChange(SystemTimea.QuadPart, v15.QuadPart);
        ExReleaseTimeRefreshLockExclusive();
        if ( PreviousTime )
        {
          *PreviousTime = SystemTimea;
        }
        return 0;
      }
      if ( ((unsigned __int8)PreviousTime & 3) == 0 )
      {
        if ( (unsigned __int64)PreviousTime < 0x7FFFFFFF0000LL )
        {
          v7 = (__int64)PreviousTime;
        }
        *(_BYTE *)v7 = *(_BYTE *)v7;
        *(_BYTE *)(v7 + 7) = *(_BYTE *)(v7 + 7);
        goto LABEL_15;
      }
    }
    ExRaiseDatatypeMisalignment();
  }
  if ( PsIsCurrentThreadInServerSilo() )
  {
    ExAcquireTimeRefreshLockExclusive();
    ExpRefreshTimeZoneInformation(0);
    ExReleaseTimeRefreshLockExclusive();
    return 0;
  }
  v9 = STATUS_INVALID_PARAMETER;
  ExAcquireTimeRefreshLockExclusive();
  v10 = ExpSystemIsInCmosMode;
  if ( HalQueryRealTimeClock(&TimeFields) && RtlTimeFieldsToTime(&TimeFields, &Time) && ExpRefreshTimeZoneInformation(0) )
  {
    v11 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
    SystemTimea = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
    if ( !ExpRealTimeIsUniversal )
    {
      if ( v10 )
      {
        ExLocalTimeToSystemTime(&Time, &v15);
        KeSetSystemTime((__int64)&v15, (__int64)&SystemTimea, 0);
        goto LABEL_30;
      }
      ExSystemTimeToLocalTime(&SystemTimea, &Time);
      RtlTimeToTimeFields(&Time, &TimeFields);
      HalSetRealTimeClock(&TimeFields.Year);
      v11 = SystemTimea;
    }
    v15 = v11;
LABEL_30:
    PoNotifySystemTimeSet(
      (__int64 *)&v15,
      (__int64 *)&SystemTimea,
      3,
      &Time,
      *(_DWORD *)(CurrentServerSiloGlobals[153] + 436LL),
      v12,
      v10);
    v9 = 0;
  }
  ExReleaseTimeRefreshLockExclusive();
  return v9;
}
