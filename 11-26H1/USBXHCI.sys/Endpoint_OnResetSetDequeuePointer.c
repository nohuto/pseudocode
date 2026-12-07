/*
 * XREFs of Endpoint_OnResetSetDequeuePointer
 * Callers:
 *     Endpoint_OnResetEndpointResetCompletion
 * Callees:
 *     Command_SendCommand
 *     Endpoint_GetDequeuePointer
 *     Endpoint_IsTransferRingEmpty
 *     Endpoint_StreamsOnResetSetDequeuePointerComplete
 *     memset
 */

void __fastcall Endpoint_OnResetSetDequeuePointer(__int64 *a1, unsigned int a2)
{
  __int64 v2; // rbx
  void *v5; // rbp
  _WORD *v6; // r14
  _QWORD *v7; // r15
  _QWORD *v8; // rax
  _DWORD *v9; // r12
  _DWORD *v10; // r13
  int v11; // r9d
  int *v12; // r10
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned __int64 *v15; // [rsp+20h] [rbp-58h]
  _BYTE *v16; // [rsp+28h] [rbp-50h]
  _QWORD *v17; // [rsp+30h] [rbp-48h]
  _QWORD *v18; // [rsp+80h] [rbp+8h]
  __int64 **v19; // [rsp+90h] [rbp+18h]
  unsigned int *v20; // [rsp+98h] [rbp+20h]

  v2 = *a1;
  if ( *(_BYTE *)(*a1 + 41) )
  {
    if ( Endpoint_IsTransferRingEmpty(*a1, a2) )
    {
      Endpoint_StreamsOnResetSetDequeuePointerComplete(a1, a2);
      return;
    }
    v13 = *(_QWORD *)(v2 + 152);
    v14 = 104LL * (a2 - 1);
    v18 = (_QWORD *)(v14 + v13 + 96);
    v5 = (void *)(v14 + v13 + 56);
    v19 = (__int64 **)(v14 + v13 + 104);
    v6 = (_WORD *)(v14 + v13 + 90);
    v20 = (unsigned int *)(v14 + v13 + 92);
    v7 = (_QWORD *)(v14 + v13 + 128);
    v9 = (_DWORD *)(v14 + v13 + 136);
    v10 = (_DWORD *)(v14 + v13 + 140);
    v15 = (unsigned __int64 *)(v14 + v13 + 80);
    v16 = (_BYTE *)(v14 + v13 + 95);
    v8 = (_QWORD *)(v14 + v13 + 144);
  }
  else
  {
    v18 = (_QWORD *)(v2 + 224);
    v20 = (unsigned int *)(v2 + 220);
    v19 = (__int64 **)(v2 + 232);
    v5 = (void *)(v2 + 184);
    v15 = (unsigned __int64 *)(v2 + 208);
    v6 = (_WORD *)(v2 + 218);
    v16 = (_BYTE *)(v2 + 223);
    v7 = (_QWORD *)(v2 + 256);
    v8 = (_QWORD *)(v2 + 272);
    v9 = (_DWORD *)(v2 + 264);
    v10 = (_DWORD *)(v2 + 268);
  }
  v17 = v8;
  memset(v5, 0, 0x60uLL);
  *v18 = Endpoint_OnResetSetDequeuePointerCompletion;
  *v20 = *v20 & 0xFFFF03FF | 0x4000;
  *v19 = a1;
  *v15 = Endpoint_GetDequeuePointer(v2, a2);
  *v12 = v11 ^ (v11 ^ (*(_DWORD *)(v2 + 160) << 16)) & 0x1F0000;
  *v16 = *(_BYTE *)(*(_QWORD *)(v2 + 16) + 143LL);
  if ( *(_BYTE *)(v2 + 41) )
  {
    *v6 = a2;
  }
  *v7 = 0LL;
  *v9 = 0;
  *v10 = 0;
  *v17 = 0LL;
  Command_SendCommand(*(_QWORD *)(*(_QWORD *)v2 + 144LL), (__int64)v5);
}
