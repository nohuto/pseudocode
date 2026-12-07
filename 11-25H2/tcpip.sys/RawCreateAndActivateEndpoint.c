/*
 * XREFs of RawCreateAndActivateEndpoint
 * Callers:
 *     RawTlProviderMessage
 * Callees:
 *     memmove
 *     RawCreateAndActivateEndpointCreateRequestComplete
 *     RawCreateEndpoint
 *     SOCKADDR_SIZE
 */

__int64 __fastcall RawCreateAndActivateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ADDRESS_FAMILY a4,
        unsigned int a5,
        _KPROCESS *Process,
        PVOID Object,
        void *Src,
        __int64 a9,
        __int64 a10)
{
  _QWORD *Pool2; // rax
  __int64 v15; // rbx
  UCHAR v17; // al
  unsigned int Endpoint; // eax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEaR');
  v15 = (__int64)Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  Pool2[2] = a2;
  Pool2[3] = a3;
  Pool2[4] = a9;
  Pool2[5] = a10;
  v17 = SOCKADDR_SIZE(a4);
  memmove((void *)(v15 + 48), Src, v17);
  Endpoint = RawCreateEndpoint(
               a1,
               (__int64)RawCreateAndActivateEndpointCreateRequestComplete,
               v15,
               a4,
               a5,
               Process,
               Object);
  if ( Endpoint != 259 )
  {
    RawCreateAndActivateEndpointCreateRequestComplete((PVOID)v15, Endpoint, 0LL);
  }
  return 259LL;
}
