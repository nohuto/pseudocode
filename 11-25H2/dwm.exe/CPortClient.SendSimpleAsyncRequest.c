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
  unsigned int v3; // edi
  NTSTATUS v4; // eax
  int v5; // eax
  _BYTE SendMessageW[18]; // [rsp+40h] [rbp-38h] BYREF
  __int128 SendMessageW_18; // [rsp+52h] [rbp-26h]
  _TBYTE SendMessageW_34; // [rsp+62h] [rbp-16h]
  __int16 v10; // [rsp+6Ch] [rbp-Ch]
  __int16 v11; // [rsp+6Eh] [rbp-Ah]

  *(_QWORD *)&SendMessageW_34 = 0LL;
  *(_OWORD *)&SendMessageW[2] = 0LL;
  v10 = 0;
  *(_DWORD *)((char *)&SendMessageW_34 + 6) = a2;
  v3 = 0;
  *(_DWORD *)SendMessageW = 3145736;
  SendMessageW_18 = 0LL;
  v11 = 0;
  LpcVerifyOutgoingPayloadSize((const struct _PORT_MESSAGE *)SendMessageW);
  v4 = NtAlpcSendWaitReceivePort(this[2], 0x10000u, (PPORT_MESSAGE)SendMessageW, 0LL, 0LL, 0LL, 0LL, 0LL);
  v5 = CPortClient::CheckStatus((CPortClient *)this, v4);
  if ( v5 < 0 )
  {
    v3 = v5 | 0x10000000;
    MilInstrumentationCheckHR_MaybeFailFast(
      4u,
      &CPortClient::MILINSTRUMENTATIONHRESULTLIST,
      9LL,
      v5 | 0x10000000,
      0x16Eu,
      0LL);
  }
  return v3;
}
