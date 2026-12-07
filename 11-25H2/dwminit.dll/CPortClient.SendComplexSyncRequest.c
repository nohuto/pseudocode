/*
 * XREFs of ?SendComplexSyncRequest@CPortClient@@QEAAJKPEBXFPEAXI1FPEAJ@Z
 * Callers:
 *     ?SendRequest@CApiPortClient@@QEAAJPEBXFPEAXIPEAJ1F@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CPortClient::SendComplexSyncRequest(
        CPortClient *this,
        ULONG a2,
        _DWORD *a3,
        __int64 a4,
        ULONG_PTR BufferLength,
        unsigned int a6,
        void *a7,
        __int16 a8,
        int *a9)
{
  unsigned int v12; // ebx
  HANDLE ProcessHeap; // rax
  _PORT_MESSAGE *ReceiveMessage; // rax
  ULONG *v15; // rdi
  void *v16; // rcx
  NTSTATUS v17; // eax
  HANDLE v18; // rax
  _BYTE SendMessageAttributes[20]; // [rsp+40h] [rbp-48h] BYREF
  __int128 v21; // [rsp+54h] [rbp-34h]
  int v22; // [rsp+64h] [rbp-24h]

  *(_OWORD *)&SendMessageAttributes[4] = 0LL;
  v22 = 0;
  v21 = 0LL;
  v12 = 0;
  ProcessHeap = GetProcessHeap();
  ReceiveMessage = (_PORT_MESSAGE *)HeapAlloc(ProcessHeap, 8u, 0x34uLL);
  v15 = (ULONG *)ReceiveMessage;
  if ( ReceiveMessage )
  {
    ReceiveMessage[1].u1.Length = a2;
    ReceiveMessage->u1.Length = 3407884;
    LODWORD(ReceiveMessage[1].DoNotUseThisField) = *a3;
    v16 = (void *)*((_QWORD *)this + 2);
    *(_DWORD *)SendMessageAttributes = 0x40000000;
    BufferLength = 52LL;
    v17 = NtAlpcSendWaitReceivePort(
            v16,
            0x20000u,
            ReceiveMessage,
            (PALPC_MESSAGE_ATTRIBUTES)SendMessageAttributes,
            ReceiveMessage,
            &BufferLength,
            0LL,
            0LL);
    if ( v17 == STATUS_PORT_DISCONNECTED || v17 == STATUS_LPC_REPLY_LOST )
    {
      _InterlockedCompareExchange((volatile signed __int32 *)this + 2, 1, 0);
    }
    if ( v17 >= 0 )
    {
      *a9 = v15[11];
    }
    else
    {
      v12 = v17 | 0x10000000;
      MilInstrumentationCheckHR_MaybeFailFast(
        4u,
        &CPortClient::MILINSTRUMENTATIONHRESULTLIST,
        9u,
        v17 | 0x10000000,
        0x214u,
        0LL);
    }
    v18 = GetProcessHeap();
    HeapFree(v18, 0, v15);
  }
  else
  {
    v12 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(
      4u,
      &CPortClient::MILINSTRUMENTATIONHRESULTLIST,
      9u,
      0x8007000E,
      0x1F9u,
      0LL);
  }
  return v12;
}
