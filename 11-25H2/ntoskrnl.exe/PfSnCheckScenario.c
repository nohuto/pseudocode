/*
 * XREFs of PfSnCheckScenario
 * Callers:
 *     PfSnBeginAppLaunch
 *     PfSnOperationProcess
 *     PfSnSetAltPrefetchParam
 * Callees:
 *     <none>
 */

__int64 __fastcall PfSnCheckScenario(int a1, int *a2)
{
  __int64 v2; // rax
  unsigned int v3; // ecx
  int v4; // r8d

  v2 = a1;
  v3 = 0;
  v4 = dword_140E67080[v2];
  if ( v4 )
  {
    if ( (dword_140E674D0 & 1) == 0 || (dword_140E67210 & 1) != 0 )
    {
      if ( dword_140E67424 == 1 )
      {
        return (unsigned int)-1073741296;
      }
      else if ( qword_140E67358 )
      {
        *a2 = v4;
      }
      else
      {
        return (unsigned int)-1073741127;
      }
    }
    else
    {
      return (unsigned int)-1073741725;
    }
  }
  else
  {
    return (unsigned int)-1073741399;
  }
  return v3;
}
