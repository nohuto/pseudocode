/*
 * XREFs of PopPowerTransitionTimesInMs
 * Callers:
 *     PopCalculateWakeTimeAdjustment
 *     PopDiagTracePowerTransitionTime
 * Callees:
 *     PopQpcTimeInMs
 */

unsigned __int64 __fastcall PopPowerTransitionTimesInMs(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        __int64 a5,
        _DWORD *a6)
{
  unsigned __int64 result; // rax
  unsigned __int64 v11; // r11
  _DWORD *v12; // r10

  result = (unsigned __int64)KeGetCurrentPrcb();
  v11 = 1000LL * *(unsigned int *)(result + 68);
  if ( a1 )
  {
    result = PopQpcTimeInMs(&qword_140F0C908, &qword_140F0C910);
    *a1 = result;
  }
  if ( a2 )
  {
    result = PopQpcTimeInMs(&qword_140F0C928, &qword_140F0C930);
    *a2 = result;
  }
  if ( a5 )
  {
    a5 = 0LL;
    result = PopQpcTimeInMs(&a5, &qword_140F0C948);
    *v12 = result;
    if ( dword_140F0CB70 )
    {
      result = (unsigned int)(qword_140F0C9D0 + result);
      *v12 = result;
    }
  }
  if ( a3 )
  {
    result = qword_140F0C990 / v11;
    *a3 = qword_140F0C990 / v11;
  }
  if ( a4 )
  {
    result = (qword_140F0CAE8 + qword_140F0CA08) / v11;
    *a4 = result;
  }
  if ( a6 )
  {
    result = qword_140F0C970 / v11;
    *a6 = qword_140F0C970 / v11;
  }
  return result;
}
