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
  __int64 v2; // rdi
  __int64 v5; // rbx
  unsigned int v6; // r9d
  int v7; // r9d

  v2 = *a1;
  if ( *(_BYTE *)(*a1 + 41) )
  {
    if ( Endpoint_IsTransferRingEmpty(v2, a2) )
    {
      Endpoint_StreamsOnResetSetDequeuePointerComplete(a1, a2);
      return;
    }
    v5 = 104LL * (a2 - 1) + *(_QWORD *)(v2 + 152) + 56LL;
  }
  else
  {
    v5 = v2 + 184;
  }
  memset((void *)v5, 0, 0x60uLL);
  v6 = *(_DWORD *)(v5 + 36) & 0xFFFF43FF;
  *(_QWORD *)(v5 + 40) = Endpoint_OnResetSetDequeuePointerCompletion;
  *(_QWORD *)(v5 + 48) = a1;
  *(_DWORD *)(v5 + 36) = v6 | 0x4000;
  *(_QWORD *)(v5 + 24) = Endpoint_GetDequeuePointer(v2, a2);
  *(_DWORD *)(v5 + 36) = v7 ^ (v7 ^ (*(_DWORD *)(v2 + 160) << 16)) & 0x1F0000;
  *(_BYTE *)(v5 + 39) = *(_BYTE *)(*(_QWORD *)(v2 + 16) + 143LL);
  if ( *(_BYTE *)(v2 + 41) )
  {
    *(_WORD *)(v5 + 34) = a2;
  }
  *(_QWORD *)(v5 + 72) = 0LL;
  *(_DWORD *)(v5 + 80) = 0;
  *(_DWORD *)(v5 + 84) = 0;
  *(_QWORD *)(v5 + 88) = 0LL;
  Command_SendCommand(*(_QWORD *)(*(_QWORD *)v2 + 144LL), v5);
}
