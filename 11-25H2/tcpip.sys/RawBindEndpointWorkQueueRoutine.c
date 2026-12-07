/*
 * XREFs of RawBindEndpointWorkQueueRoutine
 * Callers:
 *     RawBindEndpoint
 * Callees:
 *     InetInspectBindEndpointRequest
 *     RawBindEndpointRequestInspectComplete
 */

void __fastcall RawBindEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rsi
  unsigned __int64 v3; // rbx
  int v4; // eax
  char v5; // [rsp+50h] [rbp+8h] BYREF

  do
  {
    v2 = (__int64)a1;
    a1 = (_QWORD *)*a1;
    v5 = 0;
    v3 = *(_QWORD *)(v2 + 8);
    KeWaitForSingleObject((PVOID)(v3 + 224), Executive, 0, 0, 0LL);
    v4 = InetInspectBindEndpointRequest(
           v3,
           (__int64)RawBindEndpointRequestInspectComplete,
           v2,
           *(_QWORD *)(v3 + 88),
           (__int128 *)(v2 + 52),
           0LL,
           &v5);
    if ( v4 != 259 )
    {
      RawBindEndpointRequestInspectComplete((_QWORD *)v2, v4, v5, (SOCKADDR_IN6 *)(v2 + 52), 0LL);
    }
  }
  while ( a1 );
}
