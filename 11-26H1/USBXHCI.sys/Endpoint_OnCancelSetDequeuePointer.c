/*
 * XREFs of Endpoint_OnCancelSetDequeuePointer
 * Callers:
 *     Endpoint_SM_UpdateTransferRingDequeuePointers
 * Callees:
 *     Command_SendCommand
 *     Endpoint_InitializeTransferRing
 *     Endpoint_IsTransferRingEmpty
 *     Endpoint_StreamsOnCancelSetDequeuePointerComplete
 *     memset
 *     TR_GetDequeuePointer
 *     WPP_RECORDER_SF_dddi
 */

void __fastcall Endpoint_OnCancelSetDequeuePointer(__int64 a1, unsigned int a2)
{
  __int64 v3; // r10
  void *v5; // rbp
  _QWORD *v6; // r15
  __int64 *v7; // r12
  _DWORD *v8; // rsi
  _WORD *v9; // r13
  _QWORD *v10; // rax
  unsigned int v11; // r14d
  __int64 v12; // r9
  __int64 v13; // r10
  __int64 v14; // rcx
  unsigned __int64 DequeuePointer; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // [rsp+20h] [rbp-88h]
  _DWORD *v21; // [rsp+50h] [rbp-58h]
  _DWORD *v22; // [rsp+58h] [rbp-50h]
  _QWORD *v23; // [rsp+60h] [rbp-48h]
  __int64 v24; // [rsp+68h] [rbp-40h]
  unsigned __int64 *v25; // [rsp+B0h] [rbp+8h]
  _BYTE *v26; // [rsp+C0h] [rbp+18h]
  _QWORD *v27; // [rsp+C8h] [rbp+20h]

  v3 = *(_QWORD *)a1;
  if ( *(_BYTE *)(a1 + 41) )
  {
    if ( Endpoint_IsTransferRingEmpty(a1, a2) && (*(_DWORD *)(v3 + 736) & 0x200000) == 0 )
    {
      Endpoint_StreamsOnCancelSetDequeuePointerComplete(a1, a2);
      return;
    }
    v11 = a2 - 1;
    v18 = 104LL * (a2 - 1);
    v19 = *(_QWORD *)(a1 + 152);
    v25 = (unsigned __int64 *)(v18 + v19 + 80);
    v5 = (void *)(v18 + v19 + 56);
    v26 = (_BYTE *)(v18 + v19 + 95);
    v6 = (_QWORD *)(v18 + v19 + 96);
    v27 = (_QWORD *)(v18 + v19 + 128);
    v7 = (__int64 *)(v18 + v19 + 104);
    v8 = (_DWORD *)(v18 + v19 + 92);
    v9 = (_WORD *)(v18 + v19 + 90);
    v21 = (_DWORD *)(v18 + v19 + 136);
    v22 = (_DWORD *)(v18 + v19 + 140);
    v10 = (_QWORD *)(v18 + v19 + 144);
  }
  else
  {
    v25 = (unsigned __int64 *)(a1 + 208);
    v5 = (void *)(a1 + 184);
    v26 = (_BYTE *)(a1 + 223);
    v6 = (_QWORD *)(a1 + 224);
    v27 = (_QWORD *)(a1 + 256);
    v7 = (__int64 *)(a1 + 232);
    v21 = (_DWORD *)(a1 + 264);
    v8 = (_DWORD *)(a1 + 220);
    v22 = (_DWORD *)(a1 + 268);
    v9 = (_WORD *)(a1 + 218);
    v10 = (_QWORD *)(a1 + 272);
    v11 = a2 - 1;
  }
  v23 = v10;
  v24 = *(_QWORD *)(v3 + 144);
  Endpoint_InitializeTransferRing(a1, a2);
  memset(v5, 0, 0x60uLL);
  v12 = *v8 & 0xFFFF43FF;
  *v6 = Endpoint_OnCancelSetDequeuePointerCompletion;
  LODWORD(v12) = v12 | 0x4000;
  *v7 = a1;
  v13 = 0LL;
  *v8 = v12;
  if ( *(_BYTE *)(a1 + 41) )
  {
    v17 = *(_QWORD *)(a1 + 152);
    if ( !a2 )
    {
      DequeuePointer = *(_QWORD *)(*(_QWORD *)(v17 + 32) + 24LL);
      goto LABEL_6;
    }
    v14 = *(_QWORD *)(104LL * v11 + v17 + 48);
  }
  else
  {
    v14 = *(_QWORD *)(a1 + 96);
  }
  DequeuePointer = TR_GetDequeuePointer(v14);
LABEL_6:
  *v25 = DequeuePointer;
  *v8 = v12 ^ (v12 ^ (*(_DWORD *)(a1 + 160) << 16)) & 0x1F0000;
  v16 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 16) + 143LL);
  *v26 = v16;
  if ( *(_BYTE *)(a1 + 41) != (_BYTE)v13 )
  {
    *v9 = a2;
  }
  *v27 = v13;
  *v21 = v13;
  *v22 = v13;
  *v23 = v13;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dddi(*(PVOID *)(a1 + 88), v16, HIWORD(*v8) & 0x1F, v12, v20);
  }
  Command_SendCommand(v24, (__int64)v5);
}
