/*
 * XREFs of HidpFdoSendDxIrpsToAllPDOs @ 0x18000BCE4
 * Callers:
 *     HIDSM_WaitingForPDOsToPowerOff @ 0x18000BCC0 (HIDSM_WaitingForPDOsToPowerOff.c)
 * Callees:
 *     HidpPdoRequestDIrp @ 0x18000BDB8 (HidpPdoRequestDIrp.c)
 *     HIDSM_AddHidsmEvent @ 0x18000C0A4 (HIDSM_AddHidsmEvent.c)
 *     HIDSM_AddEvent @ 0x18000C0C0 (HIDSM_AddEvent.c)
 */

__int64 __fastcall HidpFdoSendDxIrpsToAllPDOs(__int64 a1)
{
  unsigned int v2; // esi
  _DWORD *v3; // rcx
  unsigned int v4; // ebx
  __int64 result; // rax

  v2 = 0;
  v3 = *(_DWORD **)(a1 + 272);
  if ( !v3 || v3 == MmBadPointer )
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 464), 0);
    return HIDSM_AddHidsmEvent(a1, 2018LL);
  }
  else
  {
    v4 = 4;
    if ( *(int *)(a1 + 344) > 1 )
      v4 = *(_DWORD *)(a1 + 344);
    _InterlockedExchange((volatile __int32 *)(a1 + 464), *v3 + 1);
    if ( **(_DWORD **)(a1 + 272) )
    {
      do
        HidpPdoRequestDIrp(*(_QWORD *)(*(_QWORD *)(a1 + 288) + 8LL * v2++) + 32LL, v4, HidpPdoIdleOutComplete);
      while ( v2 < **(_DWORD **)(a1 + 272) );
    }
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 464), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      return HIDSM_AddEvent((PVOID)(a1 + 704));
  }
  return result;
}
