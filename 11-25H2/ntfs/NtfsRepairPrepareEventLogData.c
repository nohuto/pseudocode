/*
 * XREFs of NtfsRepairPrepareEventLogData @ 0x1400F8F0C
 * Callers:
 *     NtfsRepairItem @ 0x1400F7470 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRepairLogExpandMsgs @ 0x1400F8300 (NtfsRepairLogExpandMsgs.c)
 */

__int64 __fastcall NtfsRepairPrepareEventLogData(_DWORD *a1, unsigned int a2, __int64 a3, _DWORD *a4, __int64 a5)
{
  __int64 result; // rax

  *(_OWORD *)(a5 + 28) = NtfsRepairStatistics;
  *(_OWORD *)(a5 + 44) = xmmword_140098F50;
  *(_OWORD *)(a5 + 60) = xmmword_140098F60;
  *(_OWORD *)(a5 + 76) = xmmword_140098F70;
  *(_OWORD *)(a5 + 92) = xmmword_140098F80;
  *(_OWORD *)(a5 + 108) = xmmword_140098F90;
  *(_OWORD *)(a5 + 124) = xmmword_140098FA0;
  *(_QWORD *)(a5 + 140) = qword_140098FB0;
  result = (unsigned int)dword_140098FB8;
  *(_DWORD *)(a5 + 148) = dword_140098FB8;
  if ( a3 )
    return NtfsRepairLogExpandMsgs(a1, a2, a3, a4);
  *a4 = 0;
  return result;
}
