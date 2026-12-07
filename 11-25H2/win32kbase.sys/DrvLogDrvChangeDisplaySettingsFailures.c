/*
 * XREFs of DrvLogDrvChangeDisplaySettingsFailures
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 * Callees:
 *     DrvDxgkLogCodePointPacket
 */

__int64 __fastcall DrvLogDrvChangeDisplaySettingsFailures(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r14d
  int v5; // r15d
  __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 v8; // rsi
  ULONG TimeIncrement; // eax

  v4 = a2;
  v5 = a1;
  v6 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v7 = ((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 1272), 1u) + 1) & 7;
  v8 = 56 * v7;
  TimeIncrement = KeQueryTimeIncrement();
  *(_DWORD *)(v8 + v6 + 1292) = v4;
  *(_QWORD *)(v8 + v6 + 1280) = SharedUserData.TickCountQuad * TimeIncrement;
  *(_DWORD *)(56 * (v7 + 23) + v6) = v5;
  *(_DWORD *)(v8 + v6 + 1296) = (unsigned int)PsGetCurrentThreadId();
  RtlCaptureStackBackTrace(1u, 4u, (PVOID *)(56 * v7 + v6 + 1304), 0LL);
  return DrvDxgkLogCodePointPacket(119LL, v5, 0, 0);
}
