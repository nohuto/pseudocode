/*
 * XREFs of ImpInitializeLock
 * Callers:
 *     ImpInitializeWork
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall ImpInitializeLock(_ERESOURCE **a1, __int64 a2, __int64 a3)
{
  _ERESOURCE *Pool2; // rax
  _ERESOURCE *v5; // rsi
  NTSTATUS v6; // ebx

  if ( *a1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(a1, a2, a3);
  }
  Pool2 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'mpnI');
  v5 = Pool2;
  if ( Pool2 )
  {
    v6 = ExInitializeResourceLite(Pool2);
    if ( v6 >= 0 )
    {
      a1[1] = 0LL;
      *a1 = v5;
    }
    else
    {
      ExFreePoolWithTag(v5, 0);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v6;
}
