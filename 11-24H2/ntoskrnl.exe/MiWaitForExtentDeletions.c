/*
 * XREFs of MiWaitForExtentDeletions
 * Callers:
 *     MiDeleteExtentPfns
 * Callees:
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeWaitForGate
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiWaitForExtentDeletions(__int64 a1, unsigned __int8 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  _KLOCK_ENTRY *v5; // rbx
  __int64 result; // rax
  ULONG_PTR v7; // [rsp+20h] [rbp-20h] BYREF
  __int16 v8; // [rsp+28h] [rbp-18h] BYREF
  char v9; // [rsp+2Ah] [rbp-16h]
  char v10; // [rsp+2Bh] [rbp-15h]
  int v11; // [rsp+2Ch] [rbp-14h]
  _QWORD v12[2]; // [rsp+30h] [rbp-10h] BYREF

  v10 = 0;
  v3 = KeAbPreAcquire((__int64)&qword_140E2D760, 0LL);
  v5 = (_KLOCK_ENTRY *)v3;
  if ( v3 )
  {
    KeAbPreWait((char *)v3, v4);
  }
  v11 = 0;
  v12[1] = v12;
  v8 = 263;
  v12[0] = v12;
  v7 = qword_140E2D760;
  qword_140E2D760 = (ULONG_PTR)&v7;
  v9 = 6;
  MiReleaseSpinLockExclusive(dword_140E3A920, a2);
  result = KeWaitForGate((__int64)&v8, 18, 0);
  if ( v5 )
  {
    KeAbPreAcquire((__int64)&qword_140E2D760, v5);
    return KeAbPostReleaseEx((ULONG_PTR)&qword_140E2D760, (ULONG_PTR)v5);
  }
  return result;
}
