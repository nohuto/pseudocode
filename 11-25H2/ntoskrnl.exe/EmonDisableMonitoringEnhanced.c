/*
 * XREFs of EmonDisableMonitoringEnhanced
 * Callers:
 *     <none>
 * Callees:
 *     EmonConfigureCounter
 *     EmonFindCounterToDisableEnhanced
 *     EmonFreeCounterEnhanced
 */

char __fastcall EmonDisableMonitoringEnhanced(int a1, unsigned int *a2)
{
  __int64 v2; // rax
  unsigned int v4; // ebx
  int v5; // edi
  __int64 v6; // rdi
  char result; // al
  int v8; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0;
  v9 = 0;
  LODWORD(v2) = KeGetPcr()->Prcb.Number;
  if ( a2 )
  {
    v4 = *a2;
    if ( (*a2 & 0x40000000) != 0 )
    {
      v5 = 1;
      v4 &= ~0x40000000u;
      v8 = 1;
    }
    else
    {
      v5 = v8;
    }
    v9 = v4;
    goto LABEL_9;
  }
  v6 = *(_QWORD *)(*((_QWORD *)&KiProcessorBlock + v2) + 88LL);
  if ( EmonFindCounterToDisableEnhanced(v6, a1, &v9, &v8)
    || (result = EmonFindCounterToDisableEnhanced(v6 + 24, a1, &v9, &v8)) != 0 )
  {
    v5 = v8;
    v4 = v9;
LABEL_9:
    EmonConfigureCounter(v4, v5, 0, 0LL, 0, 0);
    result = EmonFreeCounterEnhanced(v4, v5);
    _InterlockedAdd((volatile signed __int32 *)&KeGetCurrentPrcb()->HalReserved[3], 0xFFFFFFFE);
  }
  return result;
}
