/*
 * XREFs of ?SendComplexSyncRequest@CPortClient@@QEAAJKPEBXFPEAXI1FPEAJ@Z
 * Callers:
 *     ?LpcSyncFlush@CDwmAppHost@@AEAAJXZ
 * Callees:
 *     ?CheckStatus@CPortClient@@AEAAJJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CPortClient::SendComplexSyncRequest(
        CPortClient *this,
        ULONG a2,
        HANDLE *a3,
        __int64 a4,
        ULONG_PTR BufferLength,
        unsigned int a6,
        void *a7,
        __int16 a8,
        int *a9)
{
  HANDLE ProcessHeap; // rax
  _PORT_MESSAGE *ReceiveMessage; // rax
  ULONG *v14; // rdi
  unsigned int v15; // ebx
  void *v16; // rcx
  NTSTATUS v17; // eax
  int v18; // eax
  HANDLE v19; // rax
  _BYTE SendMessageAttributes[20]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v22; // [rsp+54h] [rbp-44h]
  int v23; // [rsp+64h] [rbp-34h]

  memset(SendMessageAttributes, 0, sizeof(SendMessageAttributes));
  v23 = 0;
  v22 = 0LL;
  ProcessHeap = GetProcessHeap();
  ReceiveMessage = (_PORT_MESSAGE *)HeapAlloc(ProcessHeap, 8u, 0x38uLL);
  v14 = (ULONG *)ReceiveMessage;
  if ( ReceiveMessage )
  {
    ReceiveMessage[1].u1.Length = a2;
    ReceiveMessage->u1.Length = 3670032;
    ReceiveMessage[1].ClientId.UniqueProcess = *a3;
    v16 = (void *)*((_QWORD *)this + 2);
    *(_DWORD *)SendMessageAttributes = 0x40000000;
    BufferLength = 56LL;
    v17 = NtAlpcSendWaitReceivePort(
            v16,
            0x20000u,
            ReceiveMessage,
            (PALPC_MESSAGE_ATTRIBUTES)SendMessageAttributes,
            ReceiveMessage,
            &BufferLength,
            0LL,
            0LL);
    v18 = CPortClient::CheckStatus(this, v17);
    if ( v18 >= 0 )
    {
      v15 = 0;
      *a9 = v14[11];
    }
    else
    {
      v15 = v18 | 0x10000000;
      MilInstrumentationCheckHR_MaybeFailFast(
        4u,
        &CPortClient::MILINSTRUMENTATIONHRESULTLIST,
        9LL,
        v18 | 0x10000000,
        0x215u,
        0LL);
    }
    v19 = GetProcessHeap();
    HeapFree(v19, 0, v14);
  }
  else
  {
    v15 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(
      4u,
      &CPortClient::MILINSTRUMENTATIONHRESULTLIST,
      9LL,
      0x8007000E,
      0x1FAu,
      0LL);
  }
  return v15;
}
