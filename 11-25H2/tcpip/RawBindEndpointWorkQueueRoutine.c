/*
 * XREFs of RawBindEndpointWorkQueueRoutine @ 0x1400F1080
 * Callers:
 *     RawBindEndpoint @ 0x1400F0F08 (RawBindEndpoint.c)
 * Callees:
 *     InetInspectBindEndpointRequest @ 0x140080300 (InetInspectBindEndpointRequest.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1400F1140 (RawBindEndpointRequestInspectComplete.c)
 */

__int64 __fastcall RawBindEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rsi
  unsigned __int64 v3; // rbx
  __int64 result; // rax
  char v5; // [rsp+50h] [rbp+8h] BYREF

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v5 = 0;
    v3 = v2[1];
    KeWaitForSingleObject((PVOID)(v3 + 224), Executive, 0, 0, 0LL);
    result = InetInspectBindEndpointRequest(
               v3,
               (int)RawBindEndpointRequestInspectComplete,
               (int)v2,
               *(_QWORD *)(v3 + 88),
               (__int64)v2 + 52,
               0LL,
               (__int64)&v5);
    if ( (_DWORD)result != 259 )
      result = RawBindEndpointRequestInspectComplete(v2);
  }
  while ( a1 );
  return result;
}
