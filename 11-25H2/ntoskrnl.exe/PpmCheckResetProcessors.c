/*
 * XREFs of PpmCheckResetProcessors
 * Callers:
 *     PpmCheckArmPeriod
 *     PpmRegisterPerfStates
 * Callees:
 *     PopExecuteOnTargetProcessors
 *     PpmResetPerfTimes
 */

__int64 __fastcall PpmCheckResetProcessors(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 result; // rax
  __int64 v4; // rcx
  PBOOLEAN i; // rdi
  unsigned int j; // esi
  __int64 v7; // rcx

  v1 = 0;
  if ( a1 )
  {
    result = PopExecuteOnTargetProcessors((struct _KAFFINITY_EX *)(a1 + 24), (__int64)PpmCheckReset, 0LL, 0LL);
    if ( *(_DWORD *)(a1 + 296) )
    {
      do
      {
        result = v1;
        v4 = *(_QWORD *)(a1 + 312) + 1192LL * v1;
        if ( *(_DWORD *)(v4 + 16) == 1 )
        {
          result = PpmResetPerfTimes(*(_QWORD *)v4);
        }
        ++v1;
      }
      while ( v1 < *(_DWORD *)(a1 + 296) );
    }
  }
  else
  {
    result = PopExecuteOnTargetProcessors(&PpmCheckRegistered, (__int64)PpmCheckReset, 0LL, 0LL);
    for ( i = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
          i != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4);
          i = *(PBOOLEAN *)i )
    {
      for ( j = 0; j < *((_DWORD *)i + 74); ++j )
      {
        result = j;
        v7 = *((_QWORD *)i + 39) + 1192LL * j;
        if ( *(_DWORD *)(v7 + 16) == 1 )
        {
          result = PpmResetPerfTimes(*(_QWORD *)v7);
        }
      }
    }
  }
  return result;
}
