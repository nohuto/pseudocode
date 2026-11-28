/*
 * XREFs of RawActivateEndpoint @ 0x140101D84
 * Callers:
 *     RawTlProviderMessage @ 0x140101CE0 (RawTlProviderMessage.c)
 *     RawCreateAndActivateEndpointCreateRequestComplete @ 0x1401595F0 (RawCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     RawBindEndpoint @ 0x1400F1008 (RawBindEndpoint.c)
 *     RawActivateEndpointBindRequestComplete @ 0x140101E80 (RawActivateEndpointBindRequestComplete.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall RawActivateEndpoint(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, __int64 a5, __int64 a6)
{
  _QWORD *Pool2; // rbx
  unsigned int v11; // esi
  _BYTE P[80]; // [rsp+20h] [rbp-68h] BYREF

  memset(P, 0, sizeof(P));
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0 )
  {
    Pool2 = P;
  }
  else
  {
    Pool2 = (_QWORD *)ExAllocatePool2(64LL, 80LL, 1464164690LL);
    if ( !Pool2 )
      return (unsigned int)-1073741801;
  }
  Pool2[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  Pool2[4] = a5;
  Pool2[3] = a3;
  v11 = 259;
  Pool2[5] = a6;
  Pool2[2] = a2;
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0
    || !a4
    || (unsigned int)RawBindEndpoint(a1, (__int64)RawActivateEndpointBindRequestComplete, (__int64)Pool2, a4) != 259 )
  {
    RawActivateEndpointBindRequestComplete(Pool2);
  }
  return v11;
}
