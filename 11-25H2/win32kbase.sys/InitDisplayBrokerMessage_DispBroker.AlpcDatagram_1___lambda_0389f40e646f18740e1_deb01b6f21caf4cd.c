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
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  int v15; // ecx

  memset(a1, 0, 0x60uLL);
  a1[10] = 1;
  a1[11] = 1;
  result = DrvSampleDisplayState((__int64)(a1 + 12), v4, v5, v6);
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      memmove(a1 + 15, a2, 0x10uLL);
    }
    *a1 = 6291512;
    *((_WORD *)a1 + 2) = 0x8000;
    v10 = *(unsigned int *)(W32GetUserSessionState(v9, v8) + 56332);
    a1[20] = v10;
    a1[21] = (unsigned int)IsRemoteConnection(v10, v11, v12, v13);
    v15 = *(_DWORD *)(W32GetUserGdiSessionState(v14) + 28);
    result = 0LL;
    a1[22] = v15;
  }
  return result;
}
