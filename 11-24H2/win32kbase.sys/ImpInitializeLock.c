/*
 * XREFs of ImpInitializeLock
 * Callers:
 *     ImpInitializeWork
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall ImpInitializeLock(_ERESOURCE **a1, __int64 a2)
{
  _ERESOURCE *Pool2; // rax
  _ERESOURCE *v4; // rsi
  NTSTATUS v5; // ebx

  if ( *a1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(a1, a2);
  }
  Pool2 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'mpnI');
  v4 = Pool2;
  if ( Pool2 )
  {
    v5 = ExInitializeResourceLite(Pool2);
    if ( v5 >= 0 )
    {
      a1[1] = 0LL;
      *a1 = v4;
    }
    else
    {
      ExFreePoolWithTag(v4, 0);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v5;
}
