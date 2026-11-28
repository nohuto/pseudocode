/*
 * XREFs of NtfsInitializeNtfsMcb @ 0x1400269D0
 * Callers:
 *     NtfsMoveMcb @ 0x14004BD70 (NtfsMoveMcb.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     NtfsCloseAttributesFromRestart @ 0x1401C93F0 (NtfsCloseAttributesFromRestart.c)
 *     NtfsCreatePrerestartScb @ 0x140220FD8 (NtfsCreatePrerestartScb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsInitializeNtfsMcb(__int64 a1, __int64 a2, __int64 a3, __int16 a4, __int16 a5)
{
  __int64 result; // rax

  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_OWORD *)(a3 + 32) = 0LL;
  *(_OWORD *)(a3 + 48) = 0LL;
  *(_OWORD *)(a3 + 64) = 0LL;
  *(_OWORD *)(a3 + 80) = 0LL;
  *(_QWORD *)a1 = a2;
  *(_WORD *)(a1 + 8) = a4;
  *(_WORD *)(a1 + 10) = a5;
  *(_QWORD *)(a1 + 24) = a3;
  *(_DWORD *)(a1 + 16) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  result = ExInitializeAutoExpandPushLock(a1 + 32, 1LL);
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 8) = -1LL;
  return result;
}
