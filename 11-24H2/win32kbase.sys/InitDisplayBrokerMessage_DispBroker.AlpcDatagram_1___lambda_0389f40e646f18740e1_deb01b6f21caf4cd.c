/*
 * XREFs of InitDisplayBrokerMessage_DispBroker::AlpcDatagram_1___lambda_0389f40e646f18740e1f12cb9d5b37a1__&DrvSampleDisplayState_
 * Callers:
 *     DispBroker::DispBrokerClient::AsyncMessageNoAlloc_1__lambda_0389f40e646f18740e1f12cb9d5b37a1___
 * Callees:
 *     DrvSampleDisplayState
 *     IsRemoteConnection
 *     memmove
 *     memset
 */

__int64 __fastcall InitDisplayBrokerMessage_DispBroker::AlpcDatagram_1___lambda_0389f40e646f18740e1f12cb9d5b37a1___DrvSampleDisplayState_(
        _DWORD *a1,
        const void *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  int v12; // ecx

  memset(a1, 0, 0x60uLL);
  a1[10] = 1;
  a1[11] = 1;
  result = DrvSampleDisplayState((__int64)(a1 + 12));
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      memmove(a1 + 15, a2, 0x10uLL);
    }
    *a1 = 6291512;
    *((_WORD *)a1 + 2) = 0x8000;
    v7 = *(unsigned int *)(W32GetUserSessionState(v6, v5) + 56332);
    a1[20] = v7;
    a1[21] = (unsigned int)IsRemoteConnection(v7, v8, v9, v10);
    v12 = *(_DWORD *)(W32GetUserGdiSessionState(v11) + 28);
    result = 0LL;
    a1[22] = v12;
  }
  return result;
}
