/*
 * XREFs of RawStartInetModule
 * Callers:
 *     <none>
 * Callees:
 *     InetInitializeTransport
 */

__int64 RawStartInetModule()
{
  KSPIN_LOCK *v0; // rax
  __int64 result; // rax

  KeInitializeSpinLock(&RawEndpointMrswLock);
  dword_140230FB8 = 0;
  v0 = (KSPIN_LOCK *)&RawEndpointTable;
  do
  {
    v0[1] = (KSPIN_LOCK)v0;
    *v0 = (KSPIN_LOCK)v0;
    v0 += 2;
  }
  while ( (__int64)v0 < (__int64)RawInetTransport );
  result = InetInitializeTransport(
             (KSPIN_LOCK)&NPI_MS_RAW_MODULEID,
             255,
             (KSPIN_LOCK)RawInitializeAf,
             (KSPIN_LOCK)RawCleanupAf,
             0LL,
             (__int64)RawInitializeClient,
             (__int64)RawNlClientAddInterface,
             RawInetTransport);
  if ( (int)result >= 0 )
  {
    RawStartedModules |= 1uLL;
  }
  return result;
}
