/*
 * XREFs of VidSchiAllocateDmaPacket
 * Callers:
 *     VidSchiSubmitPagingCommand
 *     VidSchiSubmitPreemptionCommand
 *     VidSchiSubmitRenderCommand
 *     VidSchiSwitchNodeFromContext
 * Callees:
 *     memset
 *     VidSchiInterlockedRemoveHeadListIfExist
 *     VidSchWaitForCompletionEvent
 */

_QWORD *__fastcall VidSchiAllocateDmaPacket(__int64 a1)
{
  __int64 i; // rbx
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  int v6; // eax
  _DWORD v7[40]; // [rsp+20h] [rbp-B8h] BYREF

  for ( i = *(_QWORD *)(a1 + 24); ; VidSchWaitForCompletionEvent(i, v7, 20LL) )
  {
    *(_QWORD *)(i + 1712) = SharedUserData.TickCountQuad;
    KeResetEvent((PRKEVENT)(i + 1672));
    v3 = VidSchiInterlockedRemoveHeadListIfExist((KSPIN_LOCK *)(i + 1992), (_QWORD **)(a1 + 16528), 0LL);
    if ( v3 )
    {
      break;
    }
    memset(v7, 0, sizeof(v7));
    v6 = *(unsigned __int16 *)(a1 + 4);
    v7[8] |= 0x41u;
    v7[12] = v6;
    v7[5] = 1;
  }
  v4 = v3 - 2;
  memset(v3 - 2, 0, 0xD0uLL);
  return v4;
}
