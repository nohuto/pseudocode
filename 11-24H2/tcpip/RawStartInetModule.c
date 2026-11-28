/*
 * XREFs of RawStartInetModule @ 0x140159240
 * Callers:
 *     <none>
 * Callees:
 *     InetInitializeTransport @ 0x1401B52AC (InetInitializeTransport.c)
 */

__int64 RawStartInetModule()
{
  _QWORD *v0; // rax
  __int64 result; // rax

  KeInitializeSpinLock(&RawEndpointMrswLock);
  dword_1402310D8 = 0;
  v0 = &RawEndpointTable;
  do
  {
    v0[1] = v0;
    *v0 = v0;
    v0 += 2;
  }
  while ( (__int64)v0 < (__int64)RawInetTransport );
  result = InetInitializeTransport(
             (int)&NPI_MS_RAW_MODULEID,
             255,
             (int)RawInitializeAf,
             (int)RawCleanupAf,
             0LL,
             (__int64)RawInitializeClient,
             (__int64)RawNlClientAddInterface,
             RawInetTransport);
  if ( (int)result >= 0 )
    RawStartedModules |= 1uLL;
  return result;
}
