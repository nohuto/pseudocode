/*
 * XREFs of PciRpRcecReportAerEventsToWhea
 * Callers:
 *     ExpressAerWorkQueueWorkerRoutine
 *     ExpressRootPortAerInterruptRoutine
 *     ExpressRootPortMessageRoutine
 *     PciRcecInterruptRoutine
 * Callees:
 *     PciClearAerStatus
 *     PciInitWheaErrorPacket
 *     PciWheaReportSpuriousError
 */

void __fastcall PciRpRcecReportAerEventsToWhea(__int64 a1, char a2)
{
  int v4; // ecx
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // r9
  int *v8; // r9
  __int64 v9; // r8
  __int64 v10; // rdi
  int v11; // edx
  __int64 v12; // rsi
  _WHEA_ERROR_PACKET_V2 *v13; // rdi
  __int64 ErrorSource; // rax
  unsigned __int8 i; // si
  __int64 v16; // rcx
  __int16 v17; // [rsp+28h] [rbp-30h]

  v4 = *(_DWORD *)(a1 + 20);
  v5 = *(_QWORD *)(a1 + 120);
  v6 = *(_QWORD *)(a1 + 56);
  v7 = 180LL;
  if ( v4 != 4 )
  {
    v7 = 268LL;
  }
  v8 = (int *)(v5 + v7);
  v9 = 132LL;
  if ( v4 != 4 )
  {
    v9 = 220LL;
  }
  if ( v6 )
  {
    v10 = *(_QWORD *)(v6 + 216);
    v11 = *(_DWORD *)(a1 + 24);
    v12 = v10 + 116;
    if ( *(_DWORD *)(v9 + v5) == 1 )
    {
      *(_DWORD *)(v10 + 160) = v11;
      v13 = (_WHEA_ERROR_PACKET_V2 *)(v10 + 444);
      *(_DWORD *)(v12 + 48) = *(_DWORD *)(a1 + 28);
      *(_DWORD *)(v12 + 52) = *(_DWORD *)(a1 + 32);
      PciInitWheaErrorPacket(
        *(_QWORD *)(a1 + 56),
        (GUID *)v13,
        v12,
        *(_DWORD *)(a1 + 36),
        *v8,
        v17,
        *(_BYTE *)(a1 + 41),
        *(_BYTE *)(a1 + 112),
        a1 + 64);
      ErrorSource = WheaGetErrorSource(v13->ErrorSourceId);
      PshedRetrieveErrorInfo((__int64)v13, ErrorSource);
      PciClearAerStatus(*(_QWORD *)(a1 + 56), v12);
      for ( i = 0; i < *(_BYTE *)(a1 + 112); ++i )
      {
        v16 = *(_QWORD *)(a1 + 16LL * i + 72);
        PciClearAerStatus(v16, *(_QWORD *)(v16 + 216) + 116LL);
      }
      if ( a2 )
      {
        v13[4].NotifyType.Data4[0] = 1;
        v13->Context = *(_QWORD *)(a1 + 56);
      }
      WheaReportHwError(v13);
    }
    else
    {
      PciWheaReportSpuriousError(
        v4,
        *(_DWORD *)(a1 + 36),
        *(_DWORD *)(a1 + 52),
        *(_DWORD *)(a1 + 28),
        v11,
        (int *)(a1 + 16));
      PciClearAerStatus(*(_QWORD *)(a1 + 56), v10 + 116);
    }
  }
  else
  {
    PciWheaReportSpuriousError(
      v4,
      *(_DWORD *)(a1 + 36),
      *(_DWORD *)(a1 + 52),
      *(_DWORD *)(a1 + 28),
      *(_DWORD *)(a1 + 24),
      (int *)(a1 + 16));
  }
}
