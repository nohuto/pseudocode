/*
 * XREFs of ?SendSimpleAsyncRequest@CPortClient@@QEAAJK@Z
 * Callers:
 *     ?StartKernelRedirection@CDwmAppHost@@AEAAJXZ
 * Callees:
 *     ?CheckStatus@CPortClient@@AEAAJJ@Z
 *     ?LpcVerifyOutgoingPayloadSize@@YAXPEBU_PORT_MESSAGE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CPortClient::SendSimpleAsyncRequest(HANDLE *this, int a2)
{
  NTSTATUS v3; // eax
  int v4; // eax
  unsigned int v5; // ebx
  _BYTE SendMessageW[48]; // [rsp+40h] [rbp-38h] BYREF

  memset(&SendMessageW[18], 0, 30);
  *(_DWORD *)&SendMessageW[40] = a2;
  *(_OWORD *)&SendMessageW[2] = 0LL;
  *(_DWORD *)SendMessageW = 3145736;
  LpcVerifyOutgoingPayloadSize((const struct _PORT_MESSAGE *)SendMessageW);
  v3 = NtAlpcSendWaitReceivePort(this[2], 0x10000u, (PPORT_MESSAGE)SendMessageW, 0LL, 0LL, 0LL, 0LL, 0LL);
  v4 = CPortClient::CheckStatus((CPortClient *)this, v3);
  if ( v4 < 0 )
  {
    v5 = v4 | 0x10000000;
    MilInstrumentationCheckHR_MaybeFailFast(
      4u,
      &CPortClient::MILINSTRUMENTATIONHRESULTLIST,
      9LL,
      v4 | 0x10000000,
      0x16Fu,
      0LL);
  }
  else
  {
    return 0;
  }
  return v5;
}
