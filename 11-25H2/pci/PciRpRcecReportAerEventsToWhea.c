/*
 * XREFs of PciRpRcecReportAerEventsToWhea @ 0x14000750C
 * Callers:
 *     ExpressRootPortMessageRoutine @ 0x140006AF0 (ExpressRootPortMessageRoutine.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x14001A370 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressAerWorkQueueWorkerRoutine @ 0x14002D080 (ExpressAerWorkQueueWorkerRoutine.c)
 *     PciRcecInterruptRoutine @ 0x140030680 (PciRcecInterruptRoutine.c)
 * Callees:
 *     PciClearAerStatus @ 0x140017FAC (PciClearAerStatus.c)
 *     PciWheaReportSpuriousError @ 0x14001D494 (PciWheaReportSpuriousError.c)
 *     PciInitWheaErrorPacket @ 0x140033208 (PciInitWheaErrorPacket.c)
 */

__int64 __fastcall PciRpRcecReportAerEventsToWhea(__int64 a1, char a2)
{
  int v4; // ecx
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // r9
  _DWORD *v8; // r9
  __int64 v9; // r8
  __int64 v11; // rdi
  int v12; // edx
  __int64 v13; // rsi
  __int64 v14; // rdi
  __int64 ErrorSource; // rax
  unsigned __int8 i; // si
  __int64 v17; // rcx

  v4 = *(_DWORD *)(a1 + 20);
  v5 = *(_QWORD *)(a1 + 120);
  v6 = *(_QWORD *)(a1 + 56);
  v7 = 180LL;
  if ( v4 != 4 )
    v7 = 268LL;
  v8 = (_DWORD *)(v5 + v7);
  v9 = 132LL;
  if ( v4 != 4 )
    v9 = 220LL;
  if ( !v6 )
    return PciWheaReportSpuriousError(
             v4,
             *(_DWORD *)(a1 + 36),
             *(_DWORD *)(a1 + 52),
             *(_DWORD *)(a1 + 28),
             *(_DWORD *)(a1 + 24),
             a1 + 16);
  v11 = *(_QWORD *)(v6 + 216);
  v12 = *(_DWORD *)(a1 + 24);
  v13 = v11 + 116;
  if ( *(_DWORD *)(v9 + v5) == 1 )
  {
    *(_DWORD *)(v11 + 160) = v12;
    v14 = v11 + 444;
    *(_DWORD *)(v13 + 48) = *(_DWORD *)(a1 + 28);
    *(_DWORD *)(v13 + 52) = *(_DWORD *)(a1 + 32);
    PciInitWheaErrorPacket(*(_QWORD *)(a1 + 56), v14, v13, *(unsigned int *)(a1 + 36), *v8);
    ErrorSource = WheaGetErrorSource(*(unsigned int *)(v14 + 24));
    PshedRetrieveErrorInfo(v14, ErrorSource);
    PciClearAerStatus(*(_QWORD *)(a1 + 56), v13);
    for ( i = 0; i < *(_BYTE *)(a1 + 112); ++i )
    {
      v17 = *(_QWORD *)(a1 + 16LL * i + 72);
      PciClearAerStatus(v17, *(_QWORD *)(v17 + 216) + 116LL);
    }
    if ( a2 )
    {
      *(_BYTE *)(v14 + 360) = 1;
      *(_QWORD *)(v14 + 48) = *(_QWORD *)(a1 + 56);
    }
    return WheaReportHwError(v14);
  }
  else
  {
    PciWheaReportSpuriousError(v4, *(_DWORD *)(a1 + 36), *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 28), v12, a1 + 16);
    return PciClearAerStatus(*(_QWORD *)(a1 + 56), v11 + 116);
  }
}
