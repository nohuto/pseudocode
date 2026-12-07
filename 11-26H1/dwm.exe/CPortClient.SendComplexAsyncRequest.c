/*
 * XREFs of ?SendComplexAsyncRequest@CPortClient@@QEAAJKPEBXF@Z
 * Callers:
 *     ?LpcNotifySettingsChange@CDwmAppHost@@AEAAJK@Z
 * Callees:
 *     ?CheckStatus@CPortClient@@AEAAJJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CPortClient::SendComplexAsyncRequest(HANDLE *this, ULONG a2, HANDLE *a3)
{
  unsigned int v6; // ebx
  HANDLE ProcessHeap; // rax
  _PORT_MESSAGE *v8; // rax
  _PORT_MESSAGE *v9; // rdi
  NTSTATUS v10; // eax
  int v11; // eax
  HANDLE v12; // rax

  if ( a3 )
  {
    ProcessHeap = GetProcessHeap();
    v8 = (_PORT_MESSAGE *)HeapAlloc(ProcessHeap, 8u, 0x38uLL);
    v9 = v8;
    if ( v8 )
    {
      v8[1].u1.Length = a2;
      v8->u1.Length = 3670032;
      v8[1].ClientId.UniqueProcess = *a3;
      v10 = NtAlpcSendWaitReceivePort(this[2], 0x10000u, v8, 0LL, 0LL, 0LL, 0LL, 0LL);
      v11 = CPortClient::CheckStatus((CPortClient *)this, v10);
      if ( v11 >= 0 )
      {
        v6 = 0;
      }
      else
      {
        v6 = v11 | 0x10000000;
        MilInstrumentationCheckHR_MaybeFailFast(
          4u,
          &CPortClient::MILINSTRUMENTATIONHRESULTLIST,
          9LL,
          v11 | 0x10000000,
          0x1B1u,
          0LL);
      }
      v12 = GetProcessHeap();
      HeapFree(v12, 0, v9);
    }
    else
    {
      v6 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(
        4u,
        &CPortClient::MILINSTRUMENTATIONHRESULTLIST,
        9LL,
        0x8007000E,
        0x1A0u,
        0LL);
    }
  }
  else
  {
    v6 = -2147024890;
    MilInstrumentationCheckHR_MaybeFailFast(
      4u,
      &CPortClient::MILINSTRUMENTATIONHRESULTLIST,
      9LL,
      0x80070006,
      0x19Du,
      0LL);
  }
  return v6;
}
