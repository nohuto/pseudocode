/*
 * XREFs of CrmGlobalsRegistrationRundownHelper
 * Callers:
 *     CrmGlobalsRundown
 * Callees:
 *     CempLockAcquireExclusive
 *     CrmActivityTelemetryUpdateCurrentStates
 *     CrmLogActivityCoordinatorTelemetry
 *     CrmLogActivityUpdate
 *     CrmLogRegistrationRundownStart
 *     CrmLogRegistrationRundownStop
 */

__int64 __fastcall CrmGlobalsRegistrationRundownHelper(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rdi
  __int64 i; // rbx

  v2 = a1 - 32;
  CrmLogRegistrationRundownStart(a1 - 32);
  CempLockAcquireExclusive(v2);
  for ( i = *(_QWORD *)(v2 + 56); i != v2 + 56; i = *(_QWORD *)i )
  {
    CrmLogActivityUpdate(
      *(_QWORD *)(i + 56),
      *(unsigned int *)(i + 68),
      *(_QWORD *)(v2 + 16),
      0LL,
      0,
      0,
      3,
      3,
      *(_DWORD *)(i + 96),
      *(_DWORD *)(i + 100),
      *(_DWORD *)(i + 100),
      *(_DWORD *)(i + 104),
      *(_DWORD *)(i + 104),
      0,
      *(_QWORD *)(i + 136),
      *(__int64 *)&SharedUserData.InterruptTime.LowPart);
    CrmActivityTelemetryUpdateCurrentStates(i);
    if ( v2 == qword_1800E4A80 )
    {
      CrmLogActivityCoordinatorTelemetry(
        (_QWORD *)(i + 240),
        *(const wchar_t **)(v2 + 144),
        *(__int64 *)&SharedUserData.InterruptTime.LowPart);
    }
    else if ( *(_DWORD *)(i + 64) == 1301 && *a2 < 2u )
    {
      if ( (unsigned int)CrmLogActivityCoordinatorTelemetry(
                           (_QWORD *)(i + 240),
                           *(const wchar_t **)(v2 + 144),
                           *(__int64 *)&SharedUserData.InterruptTime.LowPart) )
      {
        ++*a2;
      }
    }
    *(_QWORD *)(i + 136) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  *(_DWORD *)(v2 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v2);
  CrmLogRegistrationRundownStop(v2);
  return 0LL;
}
