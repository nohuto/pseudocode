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
  v4 = dword_140E66FD0[v2];
  if ( v4 )
  {
    if ( (dword_140E67420 & 1) == 0 || (dword_140E67160 & 1) != 0 )
    {
      if ( dword_140E67374 == 1 )
      {
        return (unsigned int)-1073741296;
      }
      else if ( qword_140E672A8 )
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
