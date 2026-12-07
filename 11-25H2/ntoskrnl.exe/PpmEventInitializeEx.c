/*
 * XREFs of PpmEventInitializeEx
 * Callers:
 *     PpmEventInitialize
 * Callees:
 *     EtwRegister
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 PpmEventInitializeEx()
{
  unsigned int v0; // ebx
  struct _EVENT_DATA_DESCRIPTOR *Pool2; // rdi
  NTSTATUS v2; // esi

  v0 = 0;
  Pool2 = (struct _EVENT_DATA_DESCRIPTOR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28F0uLL, 'pMPP');
  if ( Pool2 )
  {
    v2 = EtwRegister(&PPM_ETW_PROVIDER, PpmEventTraceControlCallback, 0LL, &PpmEtwHandle);
    if ( v2 < 0 )
    {
      ExFreePoolWithTag(Pool2, 'pMPP');
      return (unsigned int)v2;
    }
    else
    {
      PpmEtwRegistered = 1;
      PpmEventPerfCheckData = Pool2;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v0;
}
