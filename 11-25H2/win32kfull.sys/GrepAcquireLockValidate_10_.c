/*
 * XREFs of ??$GrepAcquireLockValidate@$09@@YAXXZ
 * Callers:
 *     ??0?$SEMOBJ@$09@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 *GrepAcquireLockValidate<10>()
{
  __int64 *result; // rax
  __int64 *v1; // rbx
  __int64 v2; // rcx
  unsigned __int64 v3; // rdx
  int v4; // r8d
  int v5; // eax

  result = (__int64 *)GreGetCurrentThreadCrossSessionCheck();
  v1 = result;
  if ( result )
  {
    v2 = *result;
    if ( (*result & 0xFFFFFFFFFFFFFC00uLL) != 0 && (v2 & 0x400) == 0 )
    {
      v3 = 0LL;
      v4 = 37;
      do
      {
        v5 = v3;
        if ( !_bittest64(&v2, v3) )
        {
          v5 = v4;
        }
        ++v3;
        v4 = v5;
      }
      while ( v3 < 0x40 );
      if ( v5 > 10 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v2, v3, (unsigned int)v5);
      }
    }
    LOBYTE(v2) = *((_BYTE *)v1 + 18);
    result = (__int64 *)(unsigned int)(v2 + 1);
    *((_BYTE *)v1 + 18) = v2 + 1;
    if ( !(_BYTE)v2 )
    {
      *v1 |= 0x400uLL;
    }
  }
  return result;
}
