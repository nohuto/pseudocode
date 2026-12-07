/*
 * XREFs of ?NdisTelemetryBudgetInitialize@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     memset
 */

void NdisTelemetryBudgetInitialize(void)
{
  ULONGLONG UnbiasedInterruptTime; // rbp
  char *v1; // rbx
  __int64 v2; // rsi
  KSPIN_LOCK *v3; // rdi
  KSPIN_LOCK *v4; // rbx
  __int64 v5; // rdi

  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  KeInitializeSpinLock(&qword_140132AE0);
  v1 = (char *)&unk_14012494C;
  v2 = 13LL;
  v3 = &qword_140124940;
  do
  {
    KeInitializeSpinLock(v3);
    *((_DWORD *)v1 + 3) = 0;
    v3 += 4;
    *((_DWORD *)v1 - 1) = 800;
    *(_DWORD *)v1 = 100;
    *(_QWORD *)(v1 + 4) = UnbiasedInterruptTime;
    v1 += 32;
    --v2;
  }
  while ( v2 );
  memset(&unk_140124AE0, 0, 0xE000uLL);
  v4 = &qword_140124AE8;
  v5 = 256LL;
  do
  {
    KeInitializeSpinLock(v4);
    v4 += 28;
    --v5;
  }
  while ( v5 );
}
