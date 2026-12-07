/*
 * XREFs of NdisTelemetryBudgetConsume
 * Callers:
 *     ?NdisTelemetryShouldEmit@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_TELEMETRY_EVENT_ID@@K@Z
 *     NdisTelemetryShouldEmitBudgetOnlyMeasures
 * Callees:
 *     <none>
 */

char __fastcall NdisTelemetryBudgetConsume(int a1, char a2)
{
  KSPIN_LOCK *v3; // rbx
  char v4; // di
  KIRQL v5; // bp
  ULONGLONG UnbiasedInterruptTime; // rax
  ULONGLONG v7; // rdx
  int v8; // eax
  int v9; // eax
  int v10; // edx

  v3 = &qword_140124940 + 4 * a1;
  v4 = 0;
  v5 = KeAcquireSpinLockRaiseToDpc(v3);
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v7 = v3[2];
  if ( UnbiasedInterruptTime >= v7 && UnbiasedInterruptTime - v7 >= 0xC92A69C000LL )
  {
    *((_DWORD *)v3 + 2) = 800;
    *((_DWORD *)v3 + 3) = 100;
    *((_DWORD *)v3 + 6) = 0;
    v3[2] = UnbiasedInterruptTime;
  }
  v8 = *((_DWORD *)v3 + 2);
  if ( v8 > 0 )
  {
    *((_DWORD *)v3 + 2) = v8 - 1;
LABEL_9:
    v4 = 1;
    goto LABEL_12;
  }
  if ( a2 )
  {
    v9 = *((_DWORD *)v3 + 3);
    if ( v9 > 0 )
    {
      *((_DWORD *)v3 + 3) = v9 - 1;
      goto LABEL_9;
    }
  }
  v10 = *((_DWORD *)v3 + 6);
  if ( v10 != -1 )
  {
    *((_DWORD *)v3 + 6) = v10 + 1;
  }
LABEL_12:
  KeReleaseSpinLock(v3, v5);
  return v4;
}
