/*
 * XREFs of PciRcecInterruptRoutine @ 0x140030680
 * Callers:
 *     PciRcecMessageServiceRoutine @ 0x1400307B0 (PciRcecMessageServiceRoutine.c)
 * Callees:
 *     PciRpRcecReportAerEventsToWhea @ 0x14000750C (PciRpRcecReportAerEventsToWhea.c)
 *     PciRpRcecPreProcessAerInterrupt @ 0x1400076A4 (PciRpRcecPreProcessAerInterrupt.c)
 *     PciClearAerRootErrorStatus @ 0x140020EA8 (PciClearAerRootErrorStatus.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     memset @ 0x140034780 (memset.c)
 */

char __fastcall PciRcecInterruptRoutine(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  _DWORD v5[32]; // [rsp+40h] [rbp-98h] BYREF

  memset(v5, 0, sizeof(v5));
  if ( !*(_WORD *)(a2 + 152) )
    return 0;
  v3 = *(_QWORD *)(a2 + 72);
  if ( !v3
    || (*(_BYTE *)(*(_QWORD *)(v3 + 136) + 72LL) & 8) == 0
    && (PciSystemWideHackFlags & 0x80u) == 0
    && (TestOscOverride & 8) == 0 )
  {
    return 0;
  }
  if ( !PciRpRcecPreProcessAerInterrupt(
          *(_QWORD *)(a2 + 72),
          *(_DWORD *)(a2 + 80),
          0,
          a2,
          *(_WORD *)(a2 + 152),
          (_DWORD *)(a2 + 212),
          (unsigned __int8 *)v5) )
    return 0;
  *(_DWORD *)(a2 + 200) = v5[6];
  *(_DWORD *)(a2 + 204) = v5[7];
  *(_DWORD *)(a2 + 208) = v5[8];
  PciRpRcecReportAerEventsToWhea((__int64)v5, 0);
  PciClearAerRootErrorStatus(
    *(_QWORD *)(a2 + 72),
    *(_DWORD *)(a2 + 80),
    *(_WORD *)(a2 + 152),
    (unsigned __int8 *)(a2 + 204));
  return 1;
}
