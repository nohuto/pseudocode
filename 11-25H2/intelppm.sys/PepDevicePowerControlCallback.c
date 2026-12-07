/*
 * XREFs of PepDevicePowerControlCallback
 * Callers:
 *     <none>
 * Callees:
 *     PepGetParkingPageInfo
 *     PepPlatformIdleVeto
 *     PepProcessorIdleVeto
 *     PepUpdateIdleState
 *     PepUpdatePerformanceConstraint
 *     PepUpdatePlatformState
 */

NTSTATUS __fastcall PepDevicePowerControlCallback(
        __int64 a1,
        _QWORD *a2,
        unsigned int *a3,
        unsigned __int64 a4,
        _QWORD *a5,
        unsigned __int64 a6,
        _QWORD *a7)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  NTSTATUS result; // eax
  __int64 v12; // rax
  __int64 v13; // rax

  *a7 = 0LL;
  v7 = *a2 - *(_QWORD *)&GUID_PPM_PERF_CONSTRAINT_CHANGE.Data1;
  if ( *a2 == *(_QWORD *)&GUID_PPM_PERF_CONSTRAINT_CHANGE.Data1 )
  {
    v7 = a2[1] - *(_QWORD *)GUID_PPM_PERF_CONSTRAINT_CHANGE.Data4;
  }
  if ( !v7 )
  {
    return PepUpdatePerformanceConstraint(a1);
  }
  v8 = *a2 - PEP_PPM_POWER_CONTROL_QUERY_PARKING_PAGE;
  if ( *a2 == PEP_PPM_POWER_CONTROL_QUERY_PARKING_PAGE )
  {
    v8 = a2[1] + 0xC20B498CB535555LL;
  }
  if ( v8 )
  {
    v9 = *a2 - *(_QWORD *)&GUID_PROCESSOR_IDLE_VETO.Data1;
    if ( *a2 == *(_QWORD *)&GUID_PROCESSOR_IDLE_VETO.Data1 )
    {
      v9 = a2[1] - *(_QWORD *)GUID_PROCESSOR_IDLE_VETO.Data4;
    }
    if ( v9 )
    {
      v10 = *a2 - *(_QWORD *)&GUID_PLATFORM_IDLE_VETO.Data1;
      if ( *a2 == *(_QWORD *)&GUID_PLATFORM_IDLE_VETO.Data1 )
      {
        v10 = a2[1] - *(_QWORD *)GUID_PLATFORM_IDLE_VETO.Data4;
      }
      if ( v10 )
      {
        v12 = *a2 - *(_QWORD *)&GUID_PROCESSOR_IDLE_UPDATE.Data1;
        if ( *a2 == *(_QWORD *)&GUID_PROCESSOR_IDLE_UPDATE.Data1 )
        {
          v12 = a2[1] - *(_QWORD *)GUID_PROCESSOR_IDLE_UPDATE.Data4;
        }
        if ( v12 )
        {
          v13 = *a2 - *(_QWORD *)&GUID_PLATFORM_IDLE_UPDATE.Data1;
          if ( *a2 == *(_QWORD *)&GUID_PLATFORM_IDLE_UPDATE.Data1 )
          {
            v13 = a2[1] - *(_QWORD *)GUID_PLATFORM_IDLE_UPDATE.Data4;
          }
          if ( v13 )
          {
            return STATUS_NOT_SUPPORTED;
          }
          if ( a4 >= 0xC )
          {
            return PepUpdatePlatformState(a1, a3);
          }
        }
        else if ( a4 >= 0xC )
        {
          return PepUpdateIdleState(a1, a3);
        }
      }
      else if ( a4 >= 0xC )
      {
        return PepPlatformIdleVeto(a1, (int *)a3);
      }
    }
    else if ( a4 >= 0xC )
    {
      return PepProcessorIdleVeto(a1, (__int64)a3);
    }
    return STATUS_BUFFER_TOO_SMALL;
  }
  else if ( a6 >= 0x10 )
  {
    result = PepGetParkingPageInfo(a1, a5);
    if ( result < 0 )
    {
      *a7 = 0LL;
    }
  }
  else
  {
    *a7 = 16LL;
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  return result;
}
